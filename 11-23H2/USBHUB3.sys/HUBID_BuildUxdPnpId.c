/*
 * XREFs of HUBID_BuildUxdPnpId
 * Callers:
 *     HUBPDO_AssignPDOIds
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HUBREG_GetUxdPnpValue
 *     memmove
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

int __fastcall HUBID_BuildUxdPnpId(__int64 a1, const void **a2)
{
  PVOID Pool2; // rax
  PVOID v5; // rsi
  GUID v7; // [rsp+30h] [rbp-18h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = 0LL;
  LODWORD(Pool2) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64 *))(WdfFunctions_01015 + 2464))(
                     WdfDriverGlobals,
                     0LL,
                     0LL,
                     &v8);
  if ( (int)Pool2 >= 0 )
  {
    v7 = *(GUID *)(a1 + 1668);
    LODWORD(Pool2) = HUBREG_GetUxdPnpValue(a1, &v7, v8);
    if ( (int)Pool2 >= 0 )
    {
      if ( !v8 )
      {
        return (int)Pool2;
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const void **))(WdfFunctions_01015 + 2472))(
        WdfDriverGlobals,
        v8,
        a2);
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)a2 + 2LL, 'd3HU');
      v5 = Pool2;
      if ( Pool2 )
      {
        LODWORD(Pool2) = (unsigned int)memmove(Pool2, a2[1], *(unsigned __int16 *)a2);
        *(_WORD *)a2 += 2;
        a2[1] = v5;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(Pool2) = WPP_RECORDER_SF_(
                           *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
                           3u,
                           5u,
                           0xBu,
                           &WPP_bdf3ab4397113be5813bb2cc4e6ee38f_Traceguids);
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(Pool2) = WPP_RECORDER_SF_d(
                       *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
                       3u,
                       5u,
                       0xAu,
                       &WPP_bdf3ab4397113be5813bb2cc4e6ee38f_Traceguids,
                       (_DWORD)Pool2);
  }
  if ( v8 )
  {
    LODWORD(Pool2) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  }
  return (int)Pool2;
}
