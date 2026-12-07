/*
 * XREFs of _CFSTransfer::CFSTransfer_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 */

int __fastcall CFSTransfer::CFSTransfer_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return CAutoHandle<void *>::~CAutoHandle<void *>((void **)(*(_QWORD *)(a2 + 32) + 104LL));
}
