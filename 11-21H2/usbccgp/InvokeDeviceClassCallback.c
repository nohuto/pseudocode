/*
 * XREFs of InvokeDeviceClassCallback @ 0x1C00260BC
 * Callers:
 *     CreateFunctionList @ 0x1C0025B0C (CreateFunctionList.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00063F0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006720 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C00069B0 (WPP_RECORDER_SF_d.c)
 *     RecordStartFailData @ 0x1C000F078 (RecordStartFailData.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F810 (_guard_dispatch_icall_nop.c)
 *     GetPdoRegistryParameter @ 0x1C00274F0 (GetPdoRegistryParameter.c)
 *     ProcessFunctionDescriptors @ 0x1C002C9F0 (ProcessFunctionDescriptors.c)
 */

__int64 __fastcall InvokeDeviceClassCallback(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  char v5; // di
  int v6; // eax
  __int64 v7; // r15
  void *v8; // r14
  char v9; // si
  __int16 v10; // kr00_2
  int v11; // eax
  int v12; // edx
  unsigned int v13; // r14d
  int v15; // r9d
  int v16; // r8d
  void *Src; // [rsp+28h] [rbp-30h]
  size_t Size; // [rsp+30h] [rbp-28h]
  PVOID P[3]; // [rsp+40h] [rbp-18h] BYREF
  int v20; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int v21; // [rsp+A8h] [rbp+50h] BYREF
  int v22; // [rsp+B0h] [rbp+58h] BYREF
  int v23; // [rsp+B8h] [rbp+60h] BYREF

  P[0] = 0LL;
  v5 = 0;
  v23 = 0;
  v6 = *(_DWORD *)(a1 + 1228);
  v7 = a1 + 96;
  v21 = 0;
  v22 = 0;
  v20 = 0;
  *a2 = 0LL;
  *a3 = 0;
  if ( (v6 & 2) == 0 || (v8 = *(void **)(a1 + 1272)) == 0LL )
  {
    v9 = *(_BYTE *)(a1 + 100);
    v10 = *(_WORD *)(a1 + 101);
    if ( (int)GetPdoRegistryParameter(*(_QWORD *)(a1 + 24), L"EnumeratorClass", &v20, 4LL, &v22, &v21, 1) >= 0
      && v21 >= 3
      && v22 == 3 )
    {
      v9 = v20;
      v5 = 1;
      v10 = *(_WORD *)((char *)&v20 + 1);
    }
    if ( !v5 || v9 != callbackFunctionTable || v10 || (v8 = &CdcCallback) == 0LL )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return 0LL;
      v15 = 15;
      LOBYTE(a2) = 4;
      v16 = 1;
LABEL_25:
      WPP_RECORDER_SF_(
        *(_QWORD *)(a1 + 1368),
        (_DWORD)a2,
        v16,
        v15,
        (__int64)&WPP_e8749e7517b2302104950dba271a6a56_Traceguids);
      return 0LL;
    }
    v7 = a1 + 96;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 1368),
      (_DWORD)a2,
      1,
      12,
      (__int64)&WPP_e8749e7517b2302104950dba271a6a56_Traceguids,
      *(_QWORD *)(a1 + 32));
  }
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD, PVOID *, int *, _QWORD, _QWORD))v8)(
          v7,
          *(_QWORD *)(a1 + 56),
          P,
          &v23,
          *(_QWORD *)(a1 + 32),
          *(_QWORD *)(a1 + 24));
  v13 = v11;
  if ( v11 >= 0 )
  {
    LODWORD(a2) = P[0];
    if ( P[0] && v23 )
      return ProcessFunctionDescriptors(a1, P[0], (__int64)a3);
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return 0LL;
    v15 = 14;
    LOBYTE(a2) = 2;
    v16 = 8;
    goto LABEL_25;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(Src) = v11;
    LOBYTE(v12) = 4;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v12,
      1,
      13,
      (__int64)&WPP_e8749e7517b2302104950dba271a6a56_Traceguids,
      Src);
  }
  LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
  RecordStartFailData(a1, v13, 0, -1610612726, 1179403074, *(void **)(a1 + 48), Size);
  return v13;
}
