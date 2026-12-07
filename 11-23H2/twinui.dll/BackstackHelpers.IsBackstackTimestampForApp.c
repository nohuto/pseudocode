/*
 * XREFs of ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z
 * Callers:
 *     ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 *     ?ClearBackstack@CBackstackManager@@UEAAJXZ
 * Callees:
 *     ?GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z
 */

bool __fastcall BackstackHelpers::IsBackstackTimestampForApp(
        BackstackHelpers *this,
        const FILETIME *a2,
        struct _FILETIME *a3)
{
  FILETIME FileTime1; // [rsp+40h] [rbp+18h] BYREF

  BackstackHelpers::GetBackstackTimestampForApp(this, &FileTime1, a3);
  return CompareFileTime(&FileTime1, a2) == 0;
}
