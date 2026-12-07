/*
 * XREFs of rimHidP_GetCollectionDescription
 * Callers:
 *     ?BuildReportDescriptor@@YAHGGPEAUtagUSAGE_PROPERTIES@@KKPEAU_HIDP_DEVICE_DESC@@@Z
 *     RIMCreateHidDesc
 *     RIMIDE_CreateGenericHidDevice
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall rimHidP_GetCollectionDescription(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rcx
  __int64 v8; // rax

  if ( !*(_QWORD *)(SGDGetUserSessionState(a1) + 144) )
  {
    return 3221225659LL;
  }
  v8 = SGDGetUserSessionState(v7);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(v8 + 144))(a1, a2, 1LL, a4);
}
