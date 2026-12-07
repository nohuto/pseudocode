/*
 * XREFs of ??_G?$Nullable@W4AppViewExecutionState@WindowManagement@ApplicationModel@Internal@Windows@@@details@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$Nullable@W4AppViewExecutionState@WindowManagement@ApplicationModel@Internal@Windows@@@details@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void *__fastcall details::Nullable<enum Windows::Internal::ApplicationModel::WindowManagement::AppViewExecutionState>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  details::Nullable<enum Windows::Internal::ApplicationModel::WindowManagement::AppViewExecutionState>::~Nullable<enum Windows::Internal::ApplicationModel::WindowManagement::AppViewExecutionState>((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
