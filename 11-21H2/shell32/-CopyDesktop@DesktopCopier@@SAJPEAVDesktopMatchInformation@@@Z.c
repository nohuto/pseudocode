/*
 * XREFs of ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800DC8D8
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x180094758 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800DC980 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800DCA24 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x1800DCAC8 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x180608158 (-CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 *     ?ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1806083D8 (-ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 */

__int64 __fastcall DesktopCopier::CopyDesktop(struct DesktopMatchInformation *a1)
{
  int v1; // eax
  int BaseDesktopIfNeeded; // ebx
  unsigned __int64 v5; // rdi
  __int64 v6; // r14
  int v7; // eax
  unsigned int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 i; // rsi
  int v12; // eax
  unsigned int v13; // ebp
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_DWORD *)a1 + 4);
  if ( v1 >= 2 )
  {
    if ( v1 > 4 )
    {
      if ( v1 > 6 )
      {
        if ( v1 == 7 )
        {
          BaseDesktopIfNeeded = DesktopCopier::GenerateBaseDesktopIfNeeded(a1);
          if ( BaseDesktopIfNeeded >= 0 )
            return 0LL;
          v9 = 32LL;
          goto LABEL_22;
        }
        goto LABEL_23;
      }
      v5 = 0LL;
      if ( *((_QWORD *)a1 + 6) )
      {
        v6 = 0LL;
        while ( 1 )
        {
          v7 = DesktopCopier::ReLink(a1, (const struct MatchingWorkspaceMapping *)(v6 + *((_QWORD *)a1 + 5)));
          v8 = v7;
          if ( v7 < 0 )
            break;
          ++v5;
          v6 += 24LL;
          if ( v5 >= *((_QWORD *)a1 + 6) )
          {
            v1 = *((_DWORD *)a1 + 4);
            goto LABEL_16;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2C,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
          (const char *)(unsigned int)v7);
        return v8;
      }
LABEL_16:
      if ( v1 == 5 )
      {
        BaseDesktopIfNeeded = DesktopData::LinkTo(*((DesktopData **)a1 + 1), *((const struct DesktopData **)a1 + 4), a1);
        if ( BaseDesktopIfNeeded >= 0 )
          return 0LL;
        v9 = 49LL;
      }
      else
      {
        BaseDesktopIfNeeded = DesktopData::LinkTo(*((DesktopData **)a1 + 4), *((const struct DesktopData **)a1 + 1), a1);
        if ( BaseDesktopIfNeeded >= 0 )
          return 0LL;
        v9 = 53LL;
      }
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
        (const char *)(unsigned int)BaseDesktopIfNeeded);
      return (unsigned int)BaseDesktopIfNeeded;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetImpl'::`2'::impl,
      0LL,
      0LL);
    if ( *((_DWORD *)a1 + 4) != 2 )
    {
      BaseDesktopIfNeeded = DesktopData::LinkTo(*((DesktopData **)a1 + 1), *((const struct DesktopData **)a1 + 4), a1);
      if ( BaseDesktopIfNeeded >= 0 )
        return 0LL;
      v9 = 27LL;
      goto LABEL_22;
    }
  }
LABEL_23:
  v10 = 0LL;
  if ( !*((_QWORD *)a1 + 6) )
    return 0LL;
  for ( i = 0LL; ; i += 24LL )
  {
    v12 = DesktopCopier::CopyLayout(a1, (const struct MatchingWorkspaceMapping *)(i + *((_QWORD *)a1 + 5)));
    v13 = v12;
    if ( v12 < 0 )
      break;
    if ( (unsigned __int64)++v10 >= *((_QWORD *)a1 + 6) )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x47,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
    (const char *)(unsigned int)v12);
  return v13;
}
