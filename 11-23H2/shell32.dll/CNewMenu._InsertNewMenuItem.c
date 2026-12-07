/*
 * XREFs of ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 * Callees:
 *     ?_BeforeSeparator@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@@Z
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z
 *     ?AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?AppendPtr@?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAJPEAUNEWOBJECTINFO@@PEAH@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall CNewMenu::_InsertNewMenuItem(
        HDPA *this,
        HKEY a2,
        HMENU a3,
        int *a4,
        const struct NEWOBJECTINFO *Src)
{
  UINT v5; // r12d
  char *v9; // rbx
  CNewMenu *v10; // rcx
  UINT v11; // r9d
  int v12; // esi
  bool v13; // zf
  int v14; // eax
  UINT v15; // edx
  void *v16; // rcx
  int *v17; // r9
  HLOCAL hMem; // [rsp+20h] [rbp-61h] BYREF
  MENUITEMINFOW mi; // [rsp+30h] [rbp-51h] BYREF

  v5 = (unsigned int)a4;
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
    mi.wID = v5;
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
    {
      v15 = v12;
    }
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
      `wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
      1u,
      0,
      a4);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
      1u,
      2u,
      v17);
  }
  return 1LL;
}
