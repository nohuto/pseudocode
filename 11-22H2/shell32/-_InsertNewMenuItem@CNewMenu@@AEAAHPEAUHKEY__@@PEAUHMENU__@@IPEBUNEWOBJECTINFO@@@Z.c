/*
 * XREFs of ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x1805EAA34
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1805EA434 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z @ 0x180024BB0 (-AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DB8C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 *     ?AppendPtr@?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAJPEAUNEWOBJECTINFO@@PEAH@Z @ 0x1805E3B98 (-AppendPtr@-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAJPEA.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1805E6570 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_N.c)
 *     ?_BeforeSeparator@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@@Z @ 0x1805E8454 (-_BeforeSeparator@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@@Z.c)
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x1805E9434 (-_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z.c)
 */

__int64 __fastcall CNewMenu::_InsertNewMenuItem(
        HDPA *this,
        HKEY a2,
        HMENU a3,
        UINT a4,
        const struct NEWOBJECTINFO *Src)
{
  char *v9; // rbx
  CNewMenu *v10; // rcx
  UINT v11; // r9d
  int v12; // esi
  bool v13; // zf
  int v14; // eax
  UINT v15; // edx
  void *v16; // rcx
  HLOCAL hMem; // [rsp+20h] [rbp-61h] BYREF
  MENUITEMINFOW mi; // [rsp+30h] [rbp-51h] BYREF

  if ( *((_WORD *)Src + 10) && (int)CTLocalAllocPolicy::Alloc(this, 64, 0xDC8uLL, &hMem) >= 0 )
  {
    v9 = (char *)hMem;
    memcpy_0(hMem, Src, 0xDC8uLL);
    *(_QWORD *)v9 = CNewMenu::_GetImage(v10, a2, (const WCHAR *)v9, v11);
    memset_0(&mi, 0, sizeof(mi));
    mi.cbSize = 80;
    mi.dwTypeData = (LPWSTR)(v9 + 20);
    *(_QWORD *)&mi.fMask = 482LL;
    mi.fState = 0;
    mi.wID = a4;
    mi.dwItemData = (ULONG_PTR)v9;
    mi.hbmpItem = *(HBITMAP *)v9;
    if ( (int)CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::AppendPtr(this + 11, v9) < 0 )
    {
      LocalFree(v9);
      return 0LL;
    }
    if ( (unsigned int)CNewMenu::_BeforeSeparator((CNewMenu *)this, (const struct NEWOBJECTINFO *)v9) )
    {
      v12 = *((_DWORD *)this + 24);
      *((_DWORD *)this + 24) = v12 + 1;
    }
    else
    {
      v12 = -1;
    }
    if ( !(unsigned int)CNewMenu::_BeforeSeparator((CNewMenu *)this, (const struct NEWOBJECTINFO *)v9)
      || (v13 = StrCmpICW((LPCWSTR)v9 + 1508, L"Folder") == 0, v14 = 1, !v13) )
    {
      v14 = 0;
    }
    v15 = 0;
    if ( !v14 )
      v15 = v12;
    InsertMenuItemW(a3, v15, 1, &mi);
    if ( (v9[16] & 0x40) != 0 )
    {
      v16 = (void *)*((_QWORD *)v9 + 1);
      if ( v16 )
      {
        DeleteObject(v16);
        *((_QWORD *)v9 + 1) = 0LL;
      }
      AddShieldToMenuItem(a3, mi.wID, (HBITMAP *)v9 + 1);
    }
  }
  if ( !a2 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
      1u,
      0);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
      1u,
      2u);
  }
  return 1LL;
}
