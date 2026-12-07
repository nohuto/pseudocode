/*
 * XREFs of HUBREG_DeleteUxdSubKeys
 * Callers:
 *     HUBREG_UxdShutdown
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memset
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall HUBREG_DeleteUxdSubKeys(__int64 a1, __int64 a2, __int64 a3)
{
  void *v6; // r15
  PVOID Pool2; // rbx
  ULONG v8; // edi
  ULONG v9; // esi
  ULONG ResultLength; // [rsp+40h] [rbp-A8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-A0h] BYREF
  _DWORD v13[20]; // [rsp+60h] [rbp-88h] BYREF

  memset(v13, 0, 0x44uLL);
  ResultLength = 0;
  DestinationString = 0LL;
  v6 = (void *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1856))(
                 WdfDriverGlobals,
                 a3);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x2AuLL, 'h3HU');
  if ( Pool2 )
  {
    v8 = 0;
    while ( 1 )
    {
      *(_OWORD *)Pool2 = 0LL;
      *((_OWORD *)Pool2 + 1) = 0LL;
      *((_QWORD *)Pool2 + 4) = 0LL;
      *((_WORD *)Pool2 + 20) = 0;
      v9 = v8;
      if ( ZwEnumerateValueKey(v6, v8, KeyValueBasicInformation, Pool2, 0x2Au, &ResultLength) < 0 )
      {
        break;
      }
      ++v8;
      if ( *((_DWORD *)Pool2 + 1) == 3 )
      {
        *((_WORD *)Pool2 + 18) = 0;
        RtlInitUnicodeString(&DestinationString, (PCWSTR)Pool2 + 6);
        memset(v13, 0, 0x44uLL);
        if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *, __int64, _DWORD *, _QWORD, _QWORD))(WdfFunctions_01015 + 1880))(
               WdfDriverGlobals,
               a3,
               &DestinationString,
               68LL,
               v13,
               0LL,
               0LL) < 0 )
        {
          break;
        }
        if ( v13[9] == 1 || (*(_DWORD *)(a2 + 4) & 0x100) != 0 )
        {
          if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *))(WdfFunctions_01015 + 1872))(
                 WdfDriverGlobals,
                 a3,
                 &DestinationString) < 0 )
          {
            break;
          }
          v8 = v9;
        }
      }
    }
    ExFreePoolWithTag(Pool2, 'h3HU');
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 2520), 2u, 3u, 0x71u, &WPP_7a0afab5c79d3741c23ff4ee70090e0b_Traceguids);
  }
  return 0LL;
}
