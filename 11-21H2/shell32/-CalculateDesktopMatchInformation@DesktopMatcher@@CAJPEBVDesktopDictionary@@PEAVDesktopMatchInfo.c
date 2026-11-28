/*
 * XREFs of ?CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInformation@@@Z @ 0x180094D30
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x180094758 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x180094EA0 (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLa.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800DCA24 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@.c)
 */

__int64 __fastcall DesktopMatcher::CalculateDesktopMatchInformation(
        const struct DesktopDictionary *a1,
        struct DesktopMatchInformation *a2)
{
  int i; // r13d
  int j; // r12d
  int v6; // r15d
  char v7; // r14
  unsigned __int64 v8; // rbx
  struct DesktopData *v9; // rsi
  int v10; // eax
  int Compatibility; // eax
  unsigned int v13; // esi
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  bool v15; // [rsp+80h] [rbp+18h] BYREF
  int v16; // [rsp+88h] [rbp+20h] BYREF

  for ( i = 4; i >= 0; --i )
  {
    for ( j = 0; j <= 4; ++j )
    {
      *((_DWORD *)a2 + 5) = j;
      v6 = 0;
      *((_BYTE *)a2 + 57) = 1;
      do
      {
        v7 = 0;
        v16 = 0;
        v8 = 0LL;
        if ( *((_QWORD *)a1 + 7) )
        {
          do
          {
            v9 = *(struct DesktopData **)(*((_QWORD *)a1 + 6) + 8 * v8);
            if ( v9 != *((struct DesktopData **)a2 + 1) && !*((_BYTE *)v9 + 100) )
            {
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsage(
                &`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetImpl'::`2'::impl,
                0LL,
                0LL);
              Compatibility = DesktopMatcher::GetCompatibility(a2, v9, 0, (enum IconLayoutCompatibility *)&v16, &v15);
              v13 = Compatibility;
              if ( Compatibility < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1A2,
                  (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
                  (const char *)(unsigned int)Compatibility);
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xE4,
                  (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
                  (const char *)v13);
                return v13;
              }
              v7 |= v15;
            }
            ++v8;
          }
          while ( v8 < *((_QWORD *)a1 + 7) );
          if ( v7 )
          {
            if ( !*((_DWORD *)a2 + 5) && *((_DWORD *)a2 + 4) == 3 )
              *((_DWORD *)a2 + 4) = 4;
            if ( *((_BYTE *)a2 + 57) && *((_DWORD *)a2 + 4) == 3 )
            {
              *((_DWORD *)a2 + 4) = 4;
              v10 = *((_DWORD *)a2 + 4);
              goto LABEL_23;
            }
          }
        }
        v10 = *((_DWORD *)a2 + 4);
        if ( v7 )
        {
LABEL_23:
          if ( v10 == i )
            return 0LL;
        }
        ++v6;
        *((_BYTE *)a2 + 57) = 0;
      }
      while ( v6 < 2 );
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetImpl'::`2'::impl,
        0LL,
        0LL);
    }
  }
  *((_DWORD *)a2 + 4) = 0;
  return 0LL;
}
