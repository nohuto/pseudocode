/*
 * XREFs of ??1?$unique_ptr@VISearchAppPositioner@@U?$default_delete@VISearchAppPositioner@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     _CreateSearchAppPositioner_::_1_::dtor$0
 *     _UndockedSearchAppExperienceManager::RuntimeClassInitialize_::_1_::dtor$1
 *     _UndockedSearchAppExperienceManager::RuntimeClassInitialize_::_1_::dtor$2
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wistd::unique_ptr<ISearchAppPositioner,wistd::default_delete<ISearchAppPositioner>>::~unique_ptr<ISearchAppPositioner,wistd::default_delete<ISearchAppPositioner>>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // r8
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return (**v1)(v1, 1LL);
  }
  return result;
}
