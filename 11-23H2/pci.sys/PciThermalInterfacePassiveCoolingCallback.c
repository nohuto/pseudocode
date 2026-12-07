/*
 * XREFs of PciThermalInterfacePassiveCoolingCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExpressBridgeSetTargetLinkSpeed
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddd
 */

char __fastcall PciThermalInterfacePassiveCoolingCallback(__int64 a1, unsigned int a2)
{
  __int64 v3; // r8
  _UNKNOWN **v4; // rax
  signed int v5; // ebx
  unsigned __int8 v6; // cl
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  int MessageGuid; // [rsp+20h] [rbp-28h]

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 992LL);
  if ( *(_BYTE *)(v3 + 1780) )
  {
    v4 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = PciSkipWppTracing[0];
      if ( !PciSkipWppTracing[0] )
      {
        LOBYTE(v4) = WPP_RECORDER_SF_dd(
                       *(PVOID *)(a1 + 864),
                       2u,
                       6u,
                       0xAu,
                       (LPGUID)&WPP_7957f825c63d3fa7428bfaa8f8526a8a_Traceguids,
                       a2,
                       -1073741637);
      }
    }
  }
  else
  {
    v5 = *(_DWORD *)(v3 + 1788);
    v6 = 100;
    while ( v5 > 0 )
    {
      if ( !v6 )
      {
        v5 = 0;
        break;
      }
      if ( a2 >= v6 )
      {
        v7 = *(_DWORD *)(v3 + 1784);
        if ( _bittest(&v7, v5) )
        {
          break;
        }
      }
      v6 >>= 1;
      --v5;
    }
    LODWORD(v4) = ExpressBridgeSetTargetLinkSpeed(v3, v5);
    v10 = (unsigned int)v4;
    if ( (int)v4 < 0 )
    {
      v4 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        LOBYTE(v4) = WPP_RECORDER_SF_ddd(*(PVOID *)(a1 + 864), v10, v8, v9, MessageGuid);
      }
    }
  }
  return (char)v4;
}
