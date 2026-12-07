/*
 * XREFs of ??1?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@std@@QEAA@XZ
 * Callers:
 *     _IsUiLanguageRtl_::_1_::dtor$0
 * Callees:
 *     <none>
 */

__int64 __fastcall std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>(__int64 *a1)
{
  return operator delete[](*a1);
}
