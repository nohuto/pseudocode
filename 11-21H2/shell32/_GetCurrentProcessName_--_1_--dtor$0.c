/*
 * XREFs of _GetCurrentProcessName_::_1_::dtor$0 @ 0x1801528ED
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCurrentProcessName_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return CAutoHandle<void *>::~CAutoHandle<void *>(a2 + 32);
}
