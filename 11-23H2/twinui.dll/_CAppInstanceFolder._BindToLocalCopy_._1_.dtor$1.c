/*
 * XREFs of _CAppInstanceFolder::_BindToLocalCopy_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 */

int __fastcall CAppInstanceFolder::_BindToLocalCopy_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return CAutoHandle<void *>::~CAutoHandle<void *>((void **)(a2 + 72));
}
