/*
 * XREFs of SHGetTargetFolderItem @ 0x180594D1C
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x18049B7D0 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     SHGetTargetFolderIDList @ 0x180029F4C (SHGetTargetFolderIDList.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ @ 0x180116224 (--1-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SHGetTargetFolderItem(IUnknown *a1, __int64 a2, const ITEMIDLIST *a3, void **a4)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp+18h] BYREF
  LPCITEMIDLIST v12; // [rsp+48h] [rbp+20h] BYREF

  pidl = a3;
  *a4 = 0LL;
  v12 = 0LL;
  v5 = SHGetIDListFromObject(a1, (LPITEMIDLIST *)&v12);
  v6 = v5;
  if ( v5 >= 0 )
  {
    pidl = 0LL;
    v7 = SHGetTargetFolderIDList((const struct _ITEMIDLIST_RELATIVE *)v12, &pidl, 1);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v7 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a4);
      v6 = v7;
      if ( v7 >= 0 )
      {
        v6 = 0;
        goto LABEL_9;
      }
      v8 = 265LL;
    }
    else
    {
      v8 = 263LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecoreuap\\shell\\lib\\idllib.cpp",
      (const char *)(unsigned int)v7);
LABEL_9:
    CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&pidl);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x105,
    (int)"onecoreuap\\shell\\lib\\idllib.cpp",
    (const char *)(unsigned int)v5);
LABEL_10:
  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&v12);
  return v6;
}
