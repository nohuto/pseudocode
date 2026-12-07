/*
 * XREFs of ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z
 * Callers:
 *     ?HampSystemGetProcessFullIdentity@@YAJPEAXPEAKPEAU_RM_PSM_HOST_INFO@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PackagedComElevationSupport_v2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

__int64 __fastcall AppModelPolicy_GetPolicy_Internal(
        void *a1,
        __int64 a2,
        _DWORD *a3,
        _PS_PKG_CLAIM *a4,
        unsigned __int64 *a5)
{
  NTSTATUS PackageClaims; // eax
  unsigned __int32 v8; // ebx
  _DWORD *v9; // rcx
  bool v10; // zf

  PackageClaims = RtlQueryPackageClaims(a1, 0LL, 0LL, 0LL, 0LL, 0LL, a4, a5);
  v8 = PackageClaims;
  if ( PackageClaims == STATUS_NOT_FOUND )
  {
    *a5 = 0LL;
    a4->Flags = 0;
    v8 = 0;
  }
  else
  {
    *a3 = 0;
    if ( PackageClaims < 0 )
    {
      return v8;
    }
  }
  if ( (*(_BYTE *)a5 & 1) != 0 )
  {
    if ( (*(_BYTE *)a5 & 8) != 0 )
    {
      v9 = &unk_1800C7930;
    }
    else if ( (a4->Flags & 0x10000) != 0 )
    {
      v9 = &unk_1800C792C;
    }
    else if ( (a4->Flags & 0x4000) != 0 )
    {
      v9 = &unk_1800C7934;
    }
    else if ( (a4->Flags & 4) != 0 )
    {
      v9 = &unk_1800C7914;
    }
    else if ( (a4->Flags & 0x400) != 0 )
    {
      v9 = &unk_1800C7924;
    }
    else if ( (a4->Flags & 0x800) != 0 )
    {
      v9 = &unk_1800C7928;
    }
    else if ( (a4->Flags & 0x40) != 0 )
    {
      v9 = &unk_1800C7920;
    }
    else if ( (a4->Flags & 8) != 0 )
    {
      v9 = &unk_1800C791C;
    }
    else
    {
      v9 = &unk_1800C7938;
      if ( (a4->Flags & 0x40000) == 0 )
      {
        v9 = &`AppModelPolicy_GetPolicy_Internal'::`2'::AppModelPolicy_PolicyValue_Table;
      }
    }
  }
  else
  {
    v9 = &unk_1800C7918;
  }
  v10 = (a4->Flags & 0x100000) == 0;
  *a3 = *v9;
  if ( !v10 )
  {
    *a3 = 65537;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PackagedComElevationSupport_v2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PackagedComElevationSupport_v2>::GetImpl'::`2'::impl);
  return v8;
}
