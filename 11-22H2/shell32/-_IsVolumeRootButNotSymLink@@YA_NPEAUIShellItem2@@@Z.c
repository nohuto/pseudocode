/*
 * XREFs of ?_IsVolumeRootButNotSymLink@@YA_NPEAUIShellItem2@@@Z @ 0x18055D85C
 * Callers:
 *     ?_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z @ 0x18055E8B0 (-_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall _IsVolumeRootButNotSymLink(struct IShellItem2 *a1)
{
  char v1; // bl
  int v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+24h] [rbp-14h] BYREF

  v1 = 0;
  if ( ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, int *))a1->lpVtbl->GetBool)(
         a1,
         &PKEY_Volume_IsRoot,
         &v4) >= 0 )
  {
    if ( v4 )
    {
      v1 = 1;
      if ( ((int (__fastcall *)(struct IShellItem2 *, const struct _tagpropertykey *, int *))a1->lpVtbl->GetUInt32)(
             a1,
             &PKEY_FileReparsePointTag,
             &v5) >= 0 )
        return v5 != -1610612724;
    }
  }
  return v1;
}
