/*
 * XREFs of ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x18056605C
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800A7CD0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x180091E2C (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetSetSettings @ 0x1800BA290 (SHGetSetSettings.c)
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800E1BBC (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z @ 0x180565048 (-_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CListViewHost::_OnGetInfoTip(CListViewHost *this, struct tagNMLVGETINFOTIPW *a2)
{
  struct IItem **v4; // r15
  LPWSTR *v5; // r14
  int v6; // esi
  CListViewHost *v7; // rcx
  const unsigned __int16 *pszText; // rbx
  int InfoTipText; // eax
  struct IItem *v10; // rcx
  struct IItem *v11; // [rsp+20h] [rbp-68h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-60h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v13; // [rsp+30h] [rbp-58h] BYREF

  v4 = (struct IItem **)((char *)this + 1056);
  SafeRelease<IItem>((__int64 *)this + 132);
  v5 = (LPWSTR *)((char *)this + 1064);
  CoTaskMemFree(*((LPVOID *)this + 133));
  *((_QWORD *)this + 133) = 0LL;
  v6 = 1;
  SHGetSetSettings(&v13, 0x2000u, 0);
  if ( (*(_WORD *)&v13 & 0x800) == 0 || !a2->pszText )
    goto LABEL_14;
  v11 = 0LL;
  if ( (int)CListViewHost::_GetVisibleItem(this, a2->iItem, &v11) >= 0 )
  {
    pszText = 0LL;
    if ( (a2->dwFlags & 1) == 0 && *a2->pszText )
      pszText = a2->pszText;
    pv = 0LL;
    InfoTipText = CListViewHost::_GetInfoTipText(v7, v11, pszText, &pv);
    if ( InfoTipText < 0 )
    {
      if ( InfoTipText == -2147483638 )
      {
        v10 = v11;
        *v4 = v11;
        (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v10 + 8LL))(v10);
        if ( pszText )
          SHStrDupW(pszText, v5);
      }
    }
    else
    {
      v6 = 0;
      StringCchCopyW((char *)a2->pszText, a2->cchTextMax, (char *)pv);
    }
    CoTaskMemFree(pv);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v11);
  if ( v6 )
LABEL_14:
    *a2->pszText = 0;
}
