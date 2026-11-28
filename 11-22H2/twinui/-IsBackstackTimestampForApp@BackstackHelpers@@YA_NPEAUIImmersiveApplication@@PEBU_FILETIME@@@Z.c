/*
 * XREFs of ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x180004A38
 * Callers:
 *     ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x1800064B8 (-_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180006A50 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 *     ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x1801A5420 (-ClearBackstack@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     ?GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z @ 0x180004B38 (-GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z.c)
 */

bool __fastcall BackstackHelpers::IsBackstackTimestampForApp(
        BackstackHelpers *this,
        const FILETIME *a2,
        struct _FILETIME *a3)
{
  FILETIME FileTime1; // [rsp+40h] [rbp+18h] BYREF

  BackstackHelpers::GetBackstackTimestampForApp(this, (struct IImmersiveApplication *)&FileTime1, a3);
  return CompareFileTime(&FileTime1, a2) == 0;
}
