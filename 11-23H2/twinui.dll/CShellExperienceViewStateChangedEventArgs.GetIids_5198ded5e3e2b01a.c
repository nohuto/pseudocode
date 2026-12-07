/*
 * XREFs of ?GetIids@CShellExperienceViewStateChangedEventArgs@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIids@CShellExperienceViewStateChangedEventArgs@@UEAAJPEAKPEAPEAU_GUID@@@Z
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::GetIids(__int64 a1, unsigned int *a2, struct _GUID **a3)
{
  return CShellExperienceViewStateChangedEventArgs::GetIids(
           (CShellExperienceViewStateChangedEventArgs *)(a1 - 48),
           a2,
           a3);
}
