/*
 * XREFs of ExpressInitializeLtrValue @ 0x1C00782AC
 * Callers:
 *     PciDeviceStartWorker @ 0x1C004C100 (PciDeviceStartWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0002450 (WPP_RECORDER_SF_DD.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 *     ExpressSaveLtrCapability @ 0x1C002B108 (ExpressSaveLtrCapability.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C007C47C (PciEvaluateDsmMethodForLtr.c)
 */

char __fastcall ExpressInitializeLtrValue(__int64 a1)
{
  _UNKNOWN **v1; // rax
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  __int64 v9; // rdi
  _DWORD *v10; // rsi
  _DWORD *v11; // rdx
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rcx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  v1 = &retaddr;
  v3 = *(_DWORD *)a1;
  v17 = 0LL;
  if ( !v3 )
    goto LABEL_25;
  v4 = v3 - 1;
  if ( !v4 )
    goto LABEL_25;
  v5 = v4 - 3;
  if ( !v5 )
  {
    v9 = a1 + 8;
    goto LABEL_13;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
LABEL_25:
    if ( *(_WORD *)(a1 + 1812) )
    {
      ExpressSaveLtrCapability(a1, (unsigned __int8 *)&v17, 0);
      ExpressSaveLtrCapability(a1, (unsigned __int8 *)&v17, 1);
      if ( !*(_DWORD *)(a1 + 1820) )
      {
        v13 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 144LL) + 992LL) + 1484LL);
        if ( v13 )
        {
          *(_DWORD *)(a1 + 1820) = v13;
          *(_WORD *)(a1 + 46) |= 0x400u;
        }
      }
      v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 144LL) + 992LL);
      v1 = *(_UNKNOWN ***)(v14 + 64);
      if ( v1 && *(_DWORD *)(v14 + 1484) )
      {
        LOBYTE(v12) = 1;
        LOBYTE(v1) = ((__int64 (__fastcall *)(_QWORD, __int64))v1)(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 1024LL), v12);
      }
    }
    return (char)v1;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( (unsigned int)(v8 - 2) <= 1 && *(_WORD *)(a1 + 1812) )
      {
        ExpressSaveLtrCapability(a1, (unsigned __int8 *)&v17, 0);
        LOBYTE(v1) = ExpressSaveLtrCapability(a1, (unsigned __int8 *)&v17, 1);
      }
      return (char)v1;
    }
    goto LABEL_25;
  }
  v9 = a1 + 8;
  if ( !*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 144LL) + 992LL) + 1484LL) )
  {
    v10 = (_DWORD *)(a1 + 1812);
    v11 = (_DWORD *)(a1 + 1812);
    goto LABEL_14;
  }
LABEL_13:
  v10 = (_DWORD *)(a1 + 1812);
  LODWORD(v1) = PciEvaluateDsmMethodForLtr(*(_QWORD *)(*(_QWORD *)v9 + 128LL), a1 + 1812);
  v11 = (_DWORD *)(a1 + 1812);
  if ( (int)v1 >= 0 )
  {
    if ( (*(_DWORD *)(a1 + 52) & 0x800) == 0 )
    {
      v1 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v1) = *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4);
        if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
          LOBYTE(v1) = WPP_RECORDER_SF_DD(
                         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v9 + 144LL) + 864LL),
                         3u,
                         4u,
                         0xAu,
                         (__int64)&WPP_b86bba52ac0b34c31442061fe7860a18_Traceguids,
                         *(_DWORD *)(*(_QWORD *)v9 + 32LL) & 0x1F,
                         (unsigned __int8)*(_DWORD *)(*(_QWORD *)v9 + 32LL) >> 5);
      }
    }
    goto LABEL_23;
  }
LABEL_14:
  if ( *(_DWORD *)a1 == 4 || (*(_DWORD *)(a1 + 52) & 0x800) == 0 )
    LODWORD(v1) = 0;
  else
    LODWORD(v1) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v9 + 144LL) + 144LL) + 992LL) + 1484LL);
  *v11 = (_DWORD)v1;
LABEL_23:
  if ( *v10 )
  {
    LOBYTE(v1) = 0;
    *(_WORD *)(a1 + 46) |= 0x400u;
  }
  return (char)v1;
}
