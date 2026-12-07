/*
 * XREFs of rimHidP_GetCaps
 * Callers:
 *     ?IsHIDMouseDeviceRelative@@YAHPEAU_FILE_OBJECT@@PEAU_DEVICE_OBJECT@@@Z
 *     RIMIDECreateHIDDesc
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall rimHidP_GetCaps(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax

  if ( !*(_QWORD *)(SGDGetUserSessionState(a1) + 152) )
  {
    return 3221225659LL;
  }
  v5 = SGDGetUserSessionState(v4);
  return (*(__int64 (__fastcall **)(__int64, __int64))(v5 + 152))(a1, a2);
}
