/*
 * XREFs of ?ndisOidPreLinkState@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

unsigned __int8 __fastcall ndisOidPreLinkState(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rsi
  __int64 v3; // r14
  __int64 v4; // rdi
  _DWORD *v5; // rcx
  int v6; // eax
  __int64 v7; // rax
  __int64 v9; // [rsp+30h] [rbp-40h]
  char v10[4]; // [rsp+38h] [rbp-38h]
  __int128 v11; // [rsp+40h] [rbp-30h]
  __int128 v12; // [rsp+50h] [rbp-20h]
  __int64 v13; // [rsp+60h] [rbp-10h]

  v1 = *(_QWORD *)a1;
  v3 = *((_QWORD *)a1 + 2);
  v4 = *((_QWORD *)a1 + 4);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x93u,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      v1,
      v4);
  }
  v5 = (_DWORD *)((char *)a1 + 40);
  if ( (*(_DWORD *)(v4 + 4) & 0xFFFFFFFD) != 0 )
  {
    *v5 = -1073741637;
  }
  else
  {
    *v5 = 0;
    if ( *(_DWORD *)(v4 + 48) >= 0x28u )
    {
      HIDWORD(v11) = 0;
      LODWORD(v11) = 2621824;
      if ( *((_QWORD *)a1 + 2) )
      {
        DWORD1(v11) = *(_DWORD *)(v3 + 380);
        v12 = *(_OWORD *)(v3 + 392);
        DWORD2(v11) = *(_DWORD *)(v3 + 384);
        LODWORD(v13) = *(_DWORD *)(v3 + 408);
        v6 = *(_DWORD *)(v3 + 412);
      }
      else
      {
        DWORD1(v11) = *(_DWORD *)(v1 + 480);
        v12 = *(_OWORD *)(v1 + 792);
        DWORD2(v11) = *(_DWORD *)(v1 + 488);
        LODWORD(v13) = *(_DWORD *)(v1 + 808);
        v6 = *(_DWORD *)(v1 + 468);
      }
      HIDWORD(v13) = v6;
      v7 = *(_QWORD *)(v4 + 40);
      *(_OWORD *)v7 = v11;
      *(_OWORD *)(v7 + 16) = v12;
      *(_QWORD *)(v7 + 32) = v13;
      *v5 = 0;
      *(_QWORD *)(v4 + 52) = 40LL;
    }
    else
    {
      *(_DWORD *)(v4 + 56) = 40;
      *v5 = -1073676268;
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v10 = *v5;
    LODWORD(v9) = 1;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x94u,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      v1,
      v9,
      *(_DWORD *)v10);
  }
  return 1;
}
