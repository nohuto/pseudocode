/*
 * XREFs of ?OnGetWorkingDir@CCDBurnFolderViewCB@@AEAAJKIPEAG@Z @ 0x18044D3A0
 * Callers:
 *     ?RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z @ 0x18044D590 (-RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x18000FA50 (SHGetPathFromIDListEx.c)
 *     SHBindToFolderIDListParentEx @ 0x180026F00 (SHBindToFolderIDListParentEx.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     GetTargetItemFromMergedFolderIDList @ 0x1802A2FCC (GetTargetItemFromMergedFolderIDList.c)
 */

__int64 __fastcall CCDBurnFolderViewCB::OnGetWorkingDir(
        CCDBurnFolderViewCB *this,
        __int64 a2,
        unsigned int a3,
        char *a4)
{
  __int64 v5; // rdi
  HRESULT v7; // eax
  int TargetItemFromMergedFolderIDList; // ebx
  __int64 v9; // r8
  GUID *v10; // rdx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  v5 = a3;
  v7 = SHBindToFolderIDListParentEx(
         0LL,
         *(LPCITEMIDLIST *)(*((_QWORD *)this + 12) + 88LL),
         0LL,
         &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66,
         &ppv,
         &ppidlLast);
  TargetItemFromMergedFolderIDList = v7;
  if ( v7 < 0 )
  {
    if ( v7 == -2147467262 )
    {
      TargetItemFromMergedFolderIDList = -2147467259;
      if ( SHGetPathFromIDListEx(*(LPCITEMIDLIST *)(*((_QWORD *)this + 12) + 88LL), pszPath, 0x104u, 2) )
        return (unsigned int)StringCchCopyW(a4, v5, (char *)pszPath);
    }
  }
  else
  {
    v15 = 0;
    (*(void (__fastcall **)(void *, LPCITEMIDLIST, GUID *, int *))(*(_QWORD *)ppv + 160LL))(
      ppv,
      ppidlLast,
      &CLSID_CDBurn,
      &v15);
    v10 = &CLSID_StagingFolder;
    if ( (v15 & 1) == 0 )
      v10 = &CLSID_CDBurn;
    TargetItemFromMergedFolderIDList = GetTargetItemFromMergedFolderIDList(
                                         *(const ITEMIDLIST **)(*((_QWORD *)this + 12) + 88LL),
                                         v10,
                                         v9,
                                         (void **)&ppidlLast);
    if ( TargetItemFromMergedFolderIDList >= 0 )
    {
      TargetItemFromMergedFolderIDList = (*(__int64 (__fastcall **)(LPCITEMIDLIST, __int64, LPVOID *))(*(_QWORD *)&ppidlLast->mkid.cb + 40LL))(
                                           ppidlLast,
                                           2147844096LL,
                                           &pv);
      if ( TargetItemFromMergedFolderIDList >= 0 )
      {
        TargetItemFromMergedFolderIDList = StringCchCopyW(a4, (unsigned int)v5, (char *)pv);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&ppidlLast->mkid.cb + 16LL))(ppidlLast);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)TargetItemFromMergedFolderIDList;
}
