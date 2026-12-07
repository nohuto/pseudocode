/*
 * XREFs of ??_GTaskbarLayoutPolicyManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TaskbarLayoutPolicyManager@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

TaskbarLayoutPolicyManager *__fastcall TaskbarLayoutPolicyManager::`scalar deleting destructor'(
        TaskbarLayoutPolicyManager *this,
        char a2)
{
  TaskbarLayoutPolicyManager::~TaskbarLayoutPolicyManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
