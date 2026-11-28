/*
 * XREFs of InvokeDeviceClassCallback @ 0x1C0026F20
 * Callers:
 *     CreateFunctionList @ 0x1C0026AB8 (CreateFunctionList.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00048E0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006690 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C00069C0 (WPP_RECORDER_SF_.c)
 *     RecordStartFailData @ 0x1C000F4B8 (RecordStartFailData.c)
 *     _guard_dispatch_icall_nop @ 0x1C000FC40 (_guard_dispatch_icall_nop.c)
 *     GetPdoRegistryParameter @ 0x1C0027790 (GetPdoRegistryParameter.c)
 *     ProcessFunctionDescriptors @ 0x1C002CB10 (ProcessFunctionDescriptors.c)
 */

__int64 __fastcall InvokeDeviceClassCallback(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  int v3; // eax
  __int64 v4; // r15
  int v7; // edx
  char v9; // di
  __int64 (__fastcall *v10)(__int64, _QWORD, PVOID *, int *, _QWORD, _QWORD); // r14
  char v11; // si
  unsigned __int8 v12; // r14
  unsigned __int8 v13; // r15
  int PdoRegistryParameter; // eax
  unsigned __int16 v15; // kr00_2
  unsigned int v16; // ecx
  char *v17; // rax
  int v18; // r9d
  int v19; // r8d
  int v21; // eax
  int v22; // edx
  unsigned int v23; // r14d
  void *Src; // [rsp+28h] [rbp-30h]
  size_t Size; // [rsp+30h] [rbp-28h]
  PVOID P[3]; // [rsp+40h] [rbp-18h] BYREF
  int v27; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int v28; // [rsp+A8h] [rbp+50h] BYREF
  int v29; // [rsp+B0h] [rbp+58h] BYREF
  int v30; // [rsp+B8h] [rbp+60h] BYREF

  v3 = *(_DWORD *)(a1 + 1228);
  v4 = a1 + 96;
  v7 = 0;
  P[0] = 0LL;
  v9 = 0;
  v30 = 0;
  *a2 = 0LL;
  v28 = 0;
  v29 = 0;
  v27 = 0;
  *a3 = 0;
  if ( (v3 & 2) == 0
    || (v10 = *(__int64 (__fastcall **)(__int64, _QWORD, PVOID *, int *, _QWORD, _QWORD))(a1 + 1272)) == 0LL )
  {
    v11 = *(_BYTE *)(a1 + 100);
    v12 = *(_BYTE *)(a1 + 101);
    v13 = *(_BYTE *)(a1 + 102);
    PdoRegistryParameter = GetPdoRegistryParameter(*(_QWORD *)(a1 + 24), L"EnumeratorClass", &v27, 4LL, &v29, &v28, 1);
    v7 = 0;
    v15 = __PAIR16__(v13, v12);
    if ( PdoRegistryParameter >= 0 && v28 >= 3 && v29 == 3 )
    {
      v11 = v27;
      v9 = 1;
      v15 = *(_WORD *)((char *)&v27 + 1);
    }
    v16 = 0;
    v17 = (char *)&callbackFunctionTable;
    while ( !v9 && !v17[16] || v11 != *v17 || v15 != *(_WORD *)(v17 + 1) )
    {
      ++v16;
      v17 += 24;
      if ( v16 )
        goto LABEL_13;
    }
    v10 = (__int64 (__fastcall *)(__int64, _QWORD, PVOID *, int *, _QWORD, _QWORD))*((_QWORD *)&callbackFunctionTable
                                                                                   + 3 * v16
                                                                                   + 1);
    if ( v10 )
    {
      v4 = a1 + 96;
      goto LABEL_19;
    }
LABEL_13:
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return 0LL;
    v18 = 15;
    LOBYTE(v7) = 4;
    v19 = 1;
    goto LABEL_15;
  }
LABEL_19:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 1368),
      v7,
      1,
      12,
      (__int64)&WPP_e8749e7517b2302104950dba271a6a56_Traceguids,
      *(_QWORD *)(a1 + 32));
  }
  v21 = v10(v4, *(_QWORD *)(a1 + 56), P, &v30, *(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 24));
  v23 = v21;
  if ( v21 >= 0 )
  {
    v7 = (int)P[0];
    if ( !P[0] || !v30 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return 0LL;
      v18 = 14;
      LOBYTE(v7) = 2;
      v19 = 8;
LABEL_15:
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v7, v19, v18, (__int64)&WPP_e8749e7517b2302104950dba271a6a56_Traceguids);
      return 0LL;
    }
    return ProcessFunctionDescriptors(a1, P[0], (__int64)a3);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(Src) = v21;
      LOBYTE(v22) = 4;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v22,
        1,
        13,
        (__int64)&WPP_e8749e7517b2302104950dba271a6a56_Traceguids,
        Src);
    }
    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
    RecordStartFailData(a1, v23, 0, -1610612726, 1179403074, *(void **)(a1 + 48), Size);
    return v23;
  }
}
