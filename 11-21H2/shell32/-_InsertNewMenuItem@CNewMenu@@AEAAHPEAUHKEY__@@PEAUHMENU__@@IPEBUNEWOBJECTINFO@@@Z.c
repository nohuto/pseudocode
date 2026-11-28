/*
 * XREFs of ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x180014620
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x180014018 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?_PreferredAtTop@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@@Z @ 0x180014798 (-_PreferredAtTop@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@@Z.c)
 *     ?_BeforeSeparator@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@@Z @ 0x1800147E8 (-_BeforeSeparator@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAJPEAUNEWOBJECTINFO@@PEAH@Z @ 0x180014834 (-AppendPtr@-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAJPEA.c)
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x180014864 (-_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180016810 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_N.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     ?AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z @ 0x180598348 (-AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CNewMenu::_InsertNewMenuItem(
        CNewMenu *this,
        HKEY a2,
        HMENU a3,
        UINT a4,
        const struct NEWOBJECTINFO *Src)
{
  HKEY v7; // r15
  char *v9; // rbx
  CNewMenu *v10; // rcx
  UINT v11; // edi
  __int64 v13; // r8
  __int64 v14; // rdx
  void *v15; // rcx
  HLOCAL hMem; // [rsp+20h] [rbp-61h] BYREF
  MENUITEMINFOW mi; // [rsp+30h] [rbp-51h] BYREF

  v7 = a2;
  if ( *((_WORD *)Src + 10) && CTLocalAllocPolicy::Alloc(this, 0x40u, 0xDC8uLL, &hMem) >= 0 )
  {
    v9 = (char *)hMem;
    memcpy_0(hMem, Src, 0xDC8uLL);
    *(_QWORD *)v9 = CNewMenu::_GetImage(v10, v7, (const struct NEWOBJECTINFO *)v9);
    memset_0(&mi, 0, sizeof(mi));
    mi.cbSize = 80;
    mi.dwTypeData = (LPWSTR)(v9 + 20);
    *(_QWORD *)&mi.fMask = 482LL;
    mi.fState = 0;
    mi.wID = a4;
    mi.dwItemData = (ULONG_PTR)v9;
    mi.hbmpItem = *(HBITMAP *)v9;
    if ( (int)CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::AppendPtr((char *)this + 88, v9) < 0 )
    {
      LocalFree(v9);
      return 0LL;
    }
    if ( (unsigned int)CNewMenu::_BeforeSeparator(this, (const struct NEWOBJECTINFO *)v9) )
    {
      v11 = *((_DWORD *)this + 24);
      *((_DWORD *)this + 24) = v11 + 1;
    }
    else
    {
      v11 = -1;
    }
    if ( (unsigned int)CNewMenu::_PreferredAtTop(this, (const struct NEWOBJECTINFO *)v9) )
      v11 = 0;
    InsertMenuItemW(a3, v11, 1, &mi);
    if ( (v9[16] & 0x40) != 0 )
    {
      v15 = (void *)*((_QWORD *)v9 + 1);
      if ( v15 )
      {
        DeleteObject(v15);
        *((_QWORD *)v9 + 1) = 0LL;
      }
      AddShieldToMenuItem(a3, mi.wID, (HBITMAP *)v9 + 1);
    }
  }
  if ( !v7 )
  {
    LOBYTE(a2) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
      a2,
      0LL);
    LOBYTE(v13) = 2;
    LOBYTE(v14) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
      v14,
      v13);
  }
  return 1LL;
}
