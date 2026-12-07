/*
 * XREFs of _UndockedSearchAppExperienceManager::RuntimeClassInitialize_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VISearchAppActivator@@U?$default_delete@VISearchAppActivator@@@wistd@@@wistd@@QEAA@XZ
 */

__int64 __fastcall UndockedSearchAppExperienceManager::RuntimeClassInitialize_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<ISearchAppActivator,wistd::default_delete<ISearchAppActivator>>::~unique_ptr<ISearchAppActivator,wistd::default_delete<ISearchAppActivator>>(*(__int64 (__fastcall *****)(_QWORD, __int64))(a2 + 216));
}
