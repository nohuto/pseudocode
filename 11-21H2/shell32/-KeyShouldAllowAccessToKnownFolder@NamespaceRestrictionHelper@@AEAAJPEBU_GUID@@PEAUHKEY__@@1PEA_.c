/*
 * XREFs of ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@1PEA_N2@Z @ 0x180118894
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEA_N@Z @ 0x1802DCACC (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEA_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180117D0C (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@Z @ 0x180118A3C (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileSystemPolicy_2021@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802DDE34 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileSystemPolicy_2021@@@details@wil@@QEAA.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::KeyShouldAllowAccessToKnownFolder(
        NamespaceRestrictionHelper *this,
        const struct _GUID *a2,
        HKEY a3,
        HKEY a4,
        bool *a5,
        bool *a6)
{
  __int64 v9; // rdx
  int v10; // ebx
  __int64 v11; // rdx
  bool v13; // al
  bool v14; // al
  const GUID *v15; // rcx
  const GUID **v16; // rbx
  char v17; // [rsp+30h] [rbp-48h] BYREF
  bool v18; // [rsp+31h] [rbp-47h] BYREF
  bool v19; // [rsp+32h] [rbp-46h] BYREF
  bool v20[5]; // [rsp+33h] [rbp-45h] BYREF
  int v21; // [rsp+38h] [rbp-40h] BYREF
  const GUID *v22; // [rsp+40h] [rbp-38h] BYREF
  int v23; // [rsp+48h] [rbp-30h]
  int v24; // [rsp+4Ch] [rbp-2Ch]
  const GUID *v25; // [rsp+50h] [rbp-28h]
  int v26; // [rsp+58h] [rbp-20h]
  int v27; // [rsp+5Ch] [rbp-1Ch]
  __int64 v28; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]

  v18 = 0;
  v19 = 0;
  *a5 = 0;
  *a6 = 0;
  v20[0] = 0;
  v20[1] = 0;
  v10 = NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, a2, a3, &v18, v20);
  if ( v10 < 0 )
  {
    v11 = 805LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  if ( a4 )
  {
    v10 = NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, a2, a4, &v19, &v20[1]);
    if ( v10 < 0 )
    {
      v11 = 808LL;
      goto LABEL_3;
    }
  }
  if ( !v18 || (v13 = 1, v19) )
    v13 = 0;
  *a5 = v13;
  if ( v20[0] || (v14 = 0, v20[1]) )
    v14 = 1;
  LOBYTE(v9) = 1;
  *a6 = v14;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileSystemPolicy_2021>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_FileSystemPolicy_2021>::GetImpl'::`2'::impl,
    v9);
  if ( !*a5 )
  {
    v15 = &FOLDERID_ComputerFolder;
    v23 = 1;
    v22 = &FOLDERID_ComputerFolder;
    v25 = &FOLDERID_NetworkFolder;
    v16 = &v22;
    v24 = 2;
    v26 = 4;
    v27 = 8;
    while ( *(_QWORD *)&a2->Data1 != *(_QWORD *)&v15->Data1 || *(_QWORD *)a2->Data4 != *(_QWORD *)v15->Data4 )
    {
      v16 += 2;
      if ( v16 == (const GUID **)&v28 )
        return 0LL;
      v15 = *v16;
    }
    v17 = 0;
    v21 = 0;
    if ( (int)wil::wnf_query_nothrow<unsigned long>((__int64)v15, &v17, &v21) >= 0
      && v17
      && ((*((_DWORD *)v16 + 2) | *((_DWORD *)v16 + 3)) & v21) != 0
      && (v21 & (_DWORD)v16[1]) != 0 )
    {
      *a5 = 1;
      *a6 = 1;
    }
  }
  return 0LL;
}
