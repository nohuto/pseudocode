/*
 * XREFs of ExpressInitializeLtrValue @ 0x1C0053A20
 * Callers:
 *     PciDeviceStartWorker @ 0x1C0052090 (PciDeviceStartWorker.c)
 * Callees:
 *     ExpressSaveLtrCapability @ 0x1C0009514 (ExpressSaveLtrCapability.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0009558 (WPP_RECORDER_SF_DD.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C0055890 (PciEvaluateDsmMethodForLtr.c)
 */

void __fastcall ExpressInitializeLtrValue(__int64 a1)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  _DWORD *v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rcx
  void (__fastcall *v15)(_QWORD, __int64); // rax
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_DWORD *)a1;
  v16 = 0LL;
  if ( !v2 )
    goto LABEL_14;
  v3 = v2 - 1;
  if ( !v3 )
    goto LABEL_14;
  v4 = v3 - 3;
  if ( !v4 )
    goto LABEL_10;
  v5 = v4 - 1;
  if ( !v5 )
  {
LABEL_14:
    if ( *(_WORD *)(a1 + 1812) )
    {
      ExpressSaveLtrCapability(a1, (unsigned __int8 *)&v16, 0);
      ExpressSaveLtrCapability(a1, (unsigned __int8 *)&v16, 1);
      if ( !*(_DWORD *)(a1 + 1820) )
      {
        v13 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 144LL) + 936LL) + 1484LL);
        if ( v13 )
        {
          *(_DWORD *)(a1 + 1820) = v13;
          *(_WORD *)(a1 + 46) |= 0x400u;
        }
      }
      v10 = *(_QWORD *)(a1 + 8);
      v11 = *(_QWORD *)(v10 + 144);
      if ( (*(_DWORD *)(v11 + 728) & 0x20000000) != 0 || _bittest64((const signed __int64 *)(v10 + 1408), 0x27u) )
      {
        v14 = *(_QWORD *)(*(_QWORD *)(v11 + 144) + 936LL);
        v15 = *(void (__fastcall **)(_QWORD, __int64))(v14 + 64);
        if ( v15 )
        {
          if ( *(_DWORD *)(v14 + 1484) )
          {
            LOBYTE(v11) = 1;
            v15(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 968LL), v11);
          }
        }
      }
    }
    return;
  }
  v6 = v5 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 2;
      if ( !v8 || v8 == 1 )
      {
        if ( *(_WORD *)(a1 + 1812) )
        {
          ExpressSaveLtrCapability(a1, (unsigned __int8 *)&v16, 0);
          ExpressSaveLtrCapability(a1, (unsigned __int8 *)&v16, 1);
        }
      }
      return;
    }
    goto LABEL_14;
  }
  if ( !*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 144LL) + 936LL) + 1484LL) )
  {
    v9 = (_DWORD *)(a1 + 1812);
    goto LABEL_24;
  }
LABEL_10:
  v9 = (_DWORD *)(a1 + 1812);
  if ( (int)PciEvaluateDsmMethodForLtr(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 128LL), a1 + 1812) >= 0 )
  {
    if ( (*(_DWORD *)(a1 + 52) & 0x800) == 0
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 864LL),
        3u,
        4u,
        0xAu,
        (__int64)&WPP_c98ec781cefd3cf459b62fc9a7ba8897_Traceguids,
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) & 0x1F,
        (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) >> 5);
    }
    goto LABEL_12;
  }
LABEL_24:
  if ( *(_DWORD *)a1 == 4 || (*(_DWORD *)(a1 + 52) & 0x800) == 0 )
    v12 = 0;
  else
    v12 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 144LL) + 936LL) + 1484LL);
  *v9 = v12;
LABEL_12:
  if ( *v9 )
    *(_WORD *)(a1 + 46) |= 0x400u;
}
