/*
 * XREFs of ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x18007ACFC
 * Callers:
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x180008F64 (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x18000AE4C (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 *     ?TipHookProcessLifecycle@@YAXXZ @ 0x180041C18 (-TipHookProcessLifecycle@@YAXXZ.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18006E370 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     ?GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z @ 0x18007F350 (-GetAppModelPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AppModelPolicy_GetPolicy_Internal(
        void *a1,
        int a2,
        _DWORD *a3,
        _PS_PKG_CLAIM *a4,
        unsigned __int64 *a5)
{
  NTSTATUS PackageClaims; // eax
  unsigned int v9; // r8d
  _DWORD *v10; // rax

  PackageClaims = RtlQueryPackageClaims(a1, 0LL, 0LL, 0LL, 0LL, 0LL, a4, a5);
  v9 = PackageClaims;
  if ( PackageClaims == -1073741275 )
  {
    *a5 = 0LL;
    a4->Flags = 0;
    v9 = 0;
  }
  else
  {
    *a3 = 0;
    if ( PackageClaims < 0 )
      return v9;
  }
  if ( (*(_BYTE *)a5 & 1) != 0 )
  {
    if ( (*(_BYTE *)a5 & 8) != 0 )
    {
      v10 = &unk_1802C5464;
    }
    else if ( (a4->Flags & 0x10000) != 0 )
    {
      v10 = &unk_1802C5460;
    }
    else if ( (a4->Flags & 0x4000) != 0 )
    {
      v10 = &unk_1802C5468;
    }
    else if ( (a4->Flags & 4) != 0 )
    {
      v10 = &unk_1802C5444;
    }
    else if ( (a4->Flags & 0x40400) != 0 )
    {
      v10 = &unk_1802C5454;
    }
    else if ( (a4->Flags & 0x800) != 0 )
    {
      v10 = &unk_1802C5458;
    }
    else if ( (a4->Flags & 0x40) != 0 )
    {
      v10 = &unk_1802C5450;
    }
    else if ( (a4->Flags & 0x1000) != 0 )
    {
      v10 = &unk_1802C545C;
    }
    else
    {
      v10 = &unk_1802C544C;
      if ( (a4->Flags & 8) == 0 )
        v10 = &`AppModelPolicy_GetPolicy_Internal'::`2'::AppModelPolicy_PolicyValue_Table;
    }
  }
  else
  {
    v10 = &unk_1802C5448;
  }
  *a3 = v10[11 * (a2 - 1)];
  return v9;
}
