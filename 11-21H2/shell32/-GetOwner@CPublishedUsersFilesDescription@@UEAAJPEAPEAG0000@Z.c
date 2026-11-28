/*
 * XREFs of ?GetOwner@CPublishedUsersFilesDescription@@UEAAJPEAPEAG0000@Z @ 0x180512440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedUsersFilesDescription::GetOwner(
        __int64 **this,
        unsigned __int16 **a2,
        LPVOID *a3,
        LPVOID *a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6)
{
  return CPublishBaseWithOwner::GetOwner(this + 2, a2, a3, a4, a5, a6);
}
