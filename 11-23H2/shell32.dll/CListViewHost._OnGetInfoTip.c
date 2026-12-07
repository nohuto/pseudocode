/*
 * XREFs of ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHGetSetSettings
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
  {
    goto LABEL_14;
  }
  v11 = 0LL;
  if ( (int)CListViewHost::_GetVisibleItem(this, a2->iItem, &v11) >= 0 )
  {
    pszText = 0LL;
    if ( (a2->dwFlags & 1) == 0 && *a2->pszText )
    {
      pszText = a2->pszText;
    }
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
        {
          SHStrDupW(pszText, v5);
        }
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
  {
LABEL_14:
    *a2->pszText = 0;
  }
}
