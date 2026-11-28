/*
 * XREFs of ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@1PEA_N2@Z @ 0x1800B93F0
 * Callers:
 *     ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@W4NamespaceRestrictionCategory@@PEA_N@Z @ 0x18030C2B0 (-ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@W4NamespaceRestricti.c)
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEA_N@Z @ 0x180345F18 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEA_.c)
 * Callees:
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18000D468 (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@Z @ 0x1800B959C (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileSystemPolicy_2021@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18030B238 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileSystemPolicy_2021@@@details@wil@@QEAA.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::KeyShouldAllowAccessToKnownFolder(
        NamespaceRestrictionHelper *this,
        const struct _GUID *a2,
        HKEY a3,
        HKEY a4,
        bool *a5,
        bool *a6)
{
  bool *v6; // rdi
  bool *v7; // r15
  __int64 v11; // rdx
  int v12; // ebx
  __int64 v13; // rdx
  char v15; // al
  char v16; // al
  __int64 v17; // r9
  const GUID *v18; // rcx
  const GUID **v19; // rbx
  bool v20; // [rsp+30h] [rbp-30h] BYREF
  bool v21; // [rsp+31h] [rbp-2Fh] BYREF
  char v22[2]; // [rsp+32h] [rbp-2Eh] BYREF
  int v23; // [rsp+34h] [rbp-2Ch] BYREF
  const GUID *v24; // [rsp+38h] [rbp-28h] BYREF
  int v25; // [rsp+40h] [rbp-20h]
  int v26; // [rsp+44h] [rbp-1Ch]
  const GUID *v27; // [rsp+48h] [rbp-18h]
  int v28; // [rsp+50h] [rbp-10h]
  int v29; // [rsp+54h] [rbp-Ch]
  char v30; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v6 = a5;
  v7 = a6;
  LOBYTE(a5) = 0;
  LOBYTE(a6) = 0;
  *v6 = 0;
  *v7 = 0;
  v20 = 0;
  v21 = 0;
  v12 = NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, a2, a3, (bool *)&a5, &v20);
  if ( v12 < 0 )
  {
    v13 = 805LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v12);
    return (unsigned int)v12;
  }
  if ( a4 )
  {
    v12 = NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, a2, a4, (bool *)&a6, &v21);
    if ( v12 < 0 )
    {
      v13 = 808LL;
      goto LABEL_3;
    }
  }
  if ( !(_BYTE)a5 || (v15 = 1, (_BYTE)a6) )
    v15 = 0;
  *v6 = v15;
  if ( v20 || (v16 = 0, v21) )
    v16 = 1;
  LOBYTE(v11) = 1;
  *v7 = v16;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileSystemPolicy_2021>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_FileSystemPolicy_2021>::GetImpl'::`2'::impl,
    v11);
  if ( !*v6 )
  {
    v18 = &FOLDERID_ComputerFolder;
    v25 = 1;
    v24 = &FOLDERID_ComputerFolder;
    v27 = &FOLDERID_NetworkFolder;
    v19 = &v24;
    v26 = 2;
    v28 = 4;
    v29 = 8;
    while ( *(_QWORD *)&a2->Data1 != *(_QWORD *)&v18->Data1 || *(_QWORD *)a2->Data4 != *(_QWORD *)v18->Data4 )
    {
      v19 += 2;
      if ( v19 == (const GUID **)&v30 )
        return 0LL;
      v18 = *v19;
    }
    v22[0] = 0;
    v23 = 0;
    if ( (int)wil::wnf_query_nothrow<unsigned long>(&WNF_SHEL_FILE_EXPLORER_PINNED_FOLDERS, v22, &v23, v17) >= 0
      && v22[0]
      && ((*((_DWORD *)v19 + 2) | *((_DWORD *)v19 + 3)) & v23) != 0
      && (v23 & (_DWORD)v19[1]) != 0 )
    {
      *v6 = 1;
      *v7 = 1;
    }
  }
  return 0LL;
}
