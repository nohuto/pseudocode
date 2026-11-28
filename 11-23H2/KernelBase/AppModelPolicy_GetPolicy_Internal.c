/*
 * XREFs of AppModelPolicy_GetPolicy_Internal @ 0x1800859B4
 * Callers:
 *     AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway @ 0x180004920 (AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway.c)
 *     BasepCreateLowBox @ 0x180005B08 (BasepCreateLowBox.c)
 *     AppModelPolicy_GetPolicy @ 0x1800F7906 (AppModelPolicy_GetPolicy.c)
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
    v9 = 0;
    a4->Flags = 0;
    *a3 = 0;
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
