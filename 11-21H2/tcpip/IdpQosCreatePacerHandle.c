/*
 * XREFs of IdpQosCreatePacerHandle @ 0x1C0268FA8
 * Callers:
 *     IdpQosCreateFlow @ 0x1C0268CFC (IdpQosCreateFlow.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C016E96C (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C016E9E4 (WfpFreeToNPagedLookAsideList.c)
 */

__int64 __fastcall IdpQosCreatePacerHandle(unsigned __int8 a1, int a2, __int64 a3)
{
  int v5; // r15d
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // r13d
  __int64 v9; // rsi
  _OWORD *v10; // rdx
  char *v11; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  int QoSFlow; // eax
  __int64 v17; // rcx
  __int64 v19; // [rsp+30h] [rbp-29h]
  _OWORD v20[5]; // [rsp+40h] [rbp-19h] BYREF
  char *v21; // [rsp+D8h] [rbp+7Fh] BYREF

  v21 = 0LL;
  v5 = a1;
  v6 = 80LL;
  memset(v20, 0, sizeof(v20));
  v7 = 80;
  if ( a2 )
  {
    if ( a2 != -1 )
      v7 = 92;
  }
  else
  {
    a2 = -1;
  }
  v8 = v7 + 12;
  v9 = WfpAllocFromNPagedLookasideList(&gIdpQosPacerCreateLookaside, &v21);
  if ( !v9 )
  {
    v10 = v21;
    HIDWORD(v20[1]) = -1;
    LODWORD(v20[4]) = v8 - 80;
    LODWORD(v20[0]) = a2;
    v11 = v21 + 80;
    DWORD1(v20[0]) = a2;
    DWORD2(v20[0]) = a2;
    *(_QWORD *)((char *)&v20[1] + 4) = 0xFFFFFFFF00000001uLL;
    v12 = v20[1];
    *((_QWORD *)&v20[4] + 1) = v21 + 80;
    *(_OWORD *)v21 = v20[0];
    v13 = v20[2];
    v10[1] = v12;
    v14 = v20[3];
    v10[2] = v13;
    v15 = v20[4];
    v10[3] = v14;
    v10[4] = v15;
    if ( a2 != -1 )
    {
      v6 = 92LL;
      *(_QWORD *)v11 = 0xC000007D2LL;
      *((_DWORD *)v11 + 2) = 2;
    }
    HIDWORD(v19) = 12;
    if ( (_BYTE)v5 == 0xFF )
    {
      LODWORD(v19) = 5001;
      *(_QWORD *)((char *)v10 + v6) = v19;
      *(_DWORD *)((char *)v10 + v6 + 8) = 3;
    }
    else
    {
      LODWORD(v19) = 4001;
      *(_QWORD *)((char *)v10 + v6) = v19;
      *(_DWORD *)((char *)v10 + v6 + 8) = v5;
    }
    QoSFlow = NetioCreateQoSFlow(a3, 0LL, 3LL, 0LL, v10, v8);
    if ( QoSFlow )
      v9 = WfpReportSysErrorAsNtStatus(v17, (int)"NetioCreateQoSFlow", QoSFlow);
  }
  WfpFreeToNPagedLookAsideList(&gIdpQosPacerCreateLookaside, (PVOID *)&v21);
  if ( v9 )
    WfpReportError(v9, (int)"IdpQosCreatePacerHandle");
  return v9;
}
