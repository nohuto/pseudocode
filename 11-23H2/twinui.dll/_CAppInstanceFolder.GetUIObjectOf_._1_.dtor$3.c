/*
 * XREFs of _CAppInstanceFolder::GetUIObjectOf_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 */

int __fastcall CAppInstanceFolder::GetUIObjectOf_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return CAutoHandle<void *>::~CAutoHandle<void *>((void **)(a2 + 72));
}
