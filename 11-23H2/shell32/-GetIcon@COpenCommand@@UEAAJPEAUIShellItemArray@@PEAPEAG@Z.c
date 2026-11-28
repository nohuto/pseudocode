/*
 * XREFs of ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1801A9A20
 * Callers:
 *     ?GetIcon@COpenWithExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18030B400 (-GetIcon@COpenWithExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAA_NXZ @ 0x18010E608 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAA_NXZ.c)
 *     ?_GetIconPath_Old@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180112594 (-_GetIconPath_Old@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53193030@@@details@wil@@QEAA_NXZ @ 0x18011288C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_53193030@@@details@wil@@QEAA_NXZ.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18025DC68 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ??I?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAAPEAPEAGXZ @ 0x1802FC360 (--I-$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAAPEAPEAGXZ.c)
 *     ?_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803114D4 (-_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x18031198C (-_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 *     ?_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z @ 0x1803124D4 (-_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall COpenCommand::GetIcon(COpenCommand *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  int LinkTargetFromFirstItem; // ebx
  unsigned __int16 **v5; // rax
  int IconPath; // eax
  unsigned __int16 **v7; // rax
  char IsEnabled; // al
  const WCHAR *v9; // rcx
  COpenCommand *v10; // rcx
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v13; // [rsp+38h] [rbp-18h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  LinkTargetFromFirstItem = _GetLinkTargetFromFirstItem(a2, &v13);
  if ( LinkTargetFromFirstItem >= 0 )
  {
    lpString1 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_53343352>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53343352>::GetImpl'::`2'::impl) )
    {
      v5 = (unsigned __int16 **)CMemString<CMemString_PolicyCoTaskMem>::operator&(&lpString1);
      IconPath = _GetIconPath(v13, v5);
    }
    else
    {
      v7 = (unsigned __int16 **)CMemString<CMemString_PolicyCoTaskMem>::operator&(&lpString1);
      IconPath = _GetIconPath_Old(v13, v7);
    }
    LinkTargetFromFirstItem = IconPath;
    if ( IconPath < 0 )
      goto LABEL_15;
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_53193030>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53193030>::GetImpl'::`2'::impl);
    v9 = lpString1;
    if ( !IsEnabled )
    {
      if ( CompareStringOrdinal(lpString1, -1, L"%1", -1, 0) == 2 )
        goto LABEL_10;
      v9 = lpString1;
    }
    if ( !PathIsNetworkPathW(v9) )
    {
      if ( CompareStringOrdinal(lpString1, -1, L"%1,0", -1, 0) == 2
        || COpenCommand::_IsAutoRunApplicationIcon(v10, v13, lpString1) )
      {
        LinkTargetFromFirstItem = CoAllocString(L"imageres.dll,-15", a3);
      }
      else
      {
        *a3 = (unsigned __int16 *)lpString1;
        lpString1 = 0LL;
      }
      goto LABEL_15;
    }
LABEL_10:
    LinkTargetFromFirstItem = -2147467263;
LABEL_15:
    CoTaskMemFree((LPVOID)lpString1);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v13);
  return (LinkTargetFromFirstItem >> 31) & 0x80004001;
}
