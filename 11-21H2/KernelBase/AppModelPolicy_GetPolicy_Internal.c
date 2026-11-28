/*
 * XREFs of AppModelPolicy_GetPolicy_Internal @ 0x180081BFC
 * Callers:
 *     AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway @ 0x180007254 (AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway.c)
 *     BasepCreateLowBox @ 0x18002DFA8 (BasepCreateLowBox.c)
 *     AppModelPolicy_GetPolicy @ 0x180149CA8 (AppModelPolicy_GetPolicy.c)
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
      v10 = &unk_180290B94;
    }
    else if ( (a4->Flags & 0x10000) != 0 )
    {
      v10 = &unk_180290B90;
    }
    else if ( (a4->Flags & 0x4000) != 0 )
    {
      v10 = &unk_180290B98;
    }
    else if ( (a4->Flags & 4) != 0 )
    {
      v10 = &unk_180290B74;
    }
    else if ( (a4->Flags & 0x400) != 0 )
    {
      v10 = &unk_180290B84;
    }
    else if ( (a4->Flags & 0x800) != 0 )
    {
      v10 = &unk_180290B88;
    }
    else if ( (a4->Flags & 0x40) != 0 )
    {
      v10 = &unk_180290B80;
    }
    else if ( (a4->Flags & 0x1000) != 0 )
    {
      v10 = &unk_180290B8C;
    }
    else
    {
      v10 = &unk_180290B7C;
      if ( (a4->Flags & 8) == 0 )
        v10 = &`AppModelPolicy_GetPolicy_Internal'::`2'::AppModelPolicy_PolicyValue_Table;
    }
  }
  else
  {
    v10 = &unk_180290B78;
  }
  *a3 = v10[11 * (a2 - 1)];
  return v9;
}
