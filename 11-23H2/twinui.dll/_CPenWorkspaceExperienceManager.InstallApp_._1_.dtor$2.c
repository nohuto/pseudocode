/*
 * XREFs of _CPenWorkspaceExperienceManager::InstallApp_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1task_options@Concurrency@@QEAA@XZ
 */

void __fastcall CPenWorkspaceExperienceManager::InstallApp_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Concurrency::task_options::~task_options((Concurrency::task_options *)(a2 + 104));
}
