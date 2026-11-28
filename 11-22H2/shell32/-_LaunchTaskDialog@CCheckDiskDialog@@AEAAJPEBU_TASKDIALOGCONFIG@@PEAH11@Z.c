/*
 * XREFs of ?_LaunchTaskDialog@CCheckDiskDialog@@AEAAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z @ 0x18010B880
 * Callers:
 *     ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1802AAE10 (-Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_OnInUseQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z @ 0x1802ACE28 (-_OnInUseQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z.c)
 *     ?_OnNeedRestartQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z @ 0x1802ACF60 (-_OnNeedRestartQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z.c)
 * Callees:
 *     MessageBoxHelper::TryTaskDialogIndirectScaled @ 0x18010B7B4 (MessageBoxHelper--TryTaskDialogIndirectScaled.c)
 *     SHFusionTaskDialogIndirect @ 0x18068C9F0 (SHFusionTaskDialogIndirect.c)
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
    return v8;
  else
    return SHFusionTaskDialogIndirect(a2, a3, a4);
}
