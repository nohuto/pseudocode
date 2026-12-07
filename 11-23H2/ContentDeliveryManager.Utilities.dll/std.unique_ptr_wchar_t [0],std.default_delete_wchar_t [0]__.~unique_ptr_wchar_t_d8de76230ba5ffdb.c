/*
 * XREFs of ??1?$unique_ptr@$$BY0A@_WU?$default_delete@$$BY0A@_W@std@@@std@@QEAA@XZ
 * Callers:
 *     _CreativeFramework::CommonHelper::StringUtils::StringFormat_::_1_::dtor$0
 * Callees:
 *     <none>
 */

__int64 __fastcall std::unique_ptr<wchar_t [0]>::~unique_ptr<wchar_t [0]>(__int64 *a1)
{
  return operator delete[](*a1);
}
