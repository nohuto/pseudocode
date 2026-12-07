/*
 * XREFs of ?_CanAutoplay@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckMountPointTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z
 */

__int64 __fastcall CDrivesViewCallback::_CanAutoplay(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        int *a4)
{
  return CDrivesViewCallback::_CheckMountPointTasks((__int64)a2, 1, a4);
}
