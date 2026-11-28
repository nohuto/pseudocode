/*
 * XREFs of AllClientPDOsInitialized @ 0x1C0035DF0
 * Callers:
 *     HidpPdoStartDevice @ 0x1C0033D68 (HidpPdoStartDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqLd @ 0x1C0018BDC (WPP_RECORDER_SF_qdqLd.c)
 */

char __fastcall AllClientPDOsInitialized(__int64 a1)
{
  _DWORD *v1; // r9
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx

  v1 = *(_DWORD **)(a1 + 272);
  if ( v1 && v1 != MmBadPointer )
  {
    v3 = 0LL;
    if ( !*v1 )
      return 1;
    while ( 1 )
    {
      v4 = *(_QWORD *)(*(_QWORD *)&v1[2 * v3 + 2] + 64LL) + 32LL;
      if ( *(_QWORD *)(*(_QWORD *)&v1[2 * v3 + 2] + 64LL) == -32LL || (PVOID)v4 == MmBadPointer )
        break;
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v1[2 * v3 + 2] + 64LL) + 36LL) == 1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v1[2 * v3 + 2] + 64LL) + 96LL);
            v7 = *(_QWORD *)(v6 + 32);
            LOBYTE(v6) = 5;
            WPP_RECORDER_SF_qdqLd(
              *(_QWORD *)(a1 + 672),
              v6,
              2,
              49,
              (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids,
              v7,
              *(_DWORD *)(v4 + 8),
              *(_QWORD *)(v4 + 48),
              1,
              0);
          }
        }
        return 0;
      }
      v3 = (unsigned int)(v3 + 1);
      if ( (unsigned int)v3 >= *v1 )
        return 1;
    }
  }
  return 0;
}
