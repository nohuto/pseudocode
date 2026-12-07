/*
 * XREFs of ?_LaunchTaskDialog@CCheckDiskDialog@@AEAAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z
 * Callers:
 *     ?_OnInUseQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z
 *     ?_OnNeedRestartQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z
 *     ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z
 * Callees:
 *     MessageBoxHelper::TryTaskDialogIndirectScaled
 *     SHFusionTaskDialogIndirect
 */

__int64 __fastcall CCheckDiskDialog::_LaunchTaskDialog(
        CCheckDiskDialog *this,
        const struct _TASKDIALOGCONFIG *a2,
        int *a3,
        int *a4)
{
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+44h] [rbp+Ch]

  v9 = HIDWORD(this);
  v8 = -2147467263;
  if ( MessageBoxHelper::TryTaskDialogIndirectScaled((__int64)a2, (__int64)a3, (__int64)a4, (__int64)a4, &v8) )
  {
    return v8;
  }
  else
  {
    return SHFusionTaskDialogIndirect((__int64)a2, (__int64)a3, (__int64)a4);
  }
}
