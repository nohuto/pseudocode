/*
 * XREFs of ?_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z @ 0x180261124
 * Callers:
 *     ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z @ 0x1802632F4 (-_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHBindToObject @ 0x1800A4290 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z @ 0x18019F77A (-_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z.c)
 *     ILCreateFromPathEx @ 0x1801AADA8 (ILCreateFromPathEx.c)
 *     ?GetSpace@CCDBurn@@UEAAJPEA_K0@Z @ 0x18025EB10 (-GetSpace@CCDBurn@@UEAAJPEA_K0@Z.c)
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x1802612E8 (-_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorag.c)
 *     ?_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z @ 0x18026B510 (-_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCDBurn::_AddStagedFilesToJolietImage(CCDBurn *this, struct IFileSystemImage *a2)
{
  __int64 v4; // rdx
  int BurnStagingPath; // ebx
  unsigned __int64 v6; // rdx
  unsigned __int64 v8; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v9; // [rsp+38h] [rbp-C8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  struct IFsiDirectoryItem *v11; // [rsp+48h] [rbp-B8h] BYREF
  struct IStorage *ppv[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszName[264]; // [rsp+60h] [rbp-A0h] BYREF

  BurnStagingPath = CCDBurn::_GetBurnStagingPath((const unsigned __int16 *)this + 66, pszName);
  if ( BurnStagingPath >= 0 )
  {
    BurnStagingPath = ILCreateFromPathEx(pszName, v4, 2u, (LPITEMIDLIST *)&pidl, 0LL);
    if ( BurnStagingPath >= 0 )
    {
      ppv[0] = 0LL;
      BurnStagingPath = SHBindToObject(0LL, pidl, 0LL, &GUID_0000000b_0000_0000_c000_000000000046, (void **)ppv);
      if ( BurnStagingPath >= 0 )
      {
        v11 = 0LL;
        BurnStagingPath = ((__int64 (__fastcall *)(struct IFileSystemImage *, struct IFsiDirectoryItem **))a2->lpVtbl->get_Root)(
                            a2,
                            &v11);
        if ( BurnStagingPath >= 0 )
        {
          *((_DWORD *)this + 191) = 0;
          BurnStagingPath = CCDBurn::_AddStorageToJolietImage(this, a2, v11, ppv[0], pszName, 0);
          if ( *((_QWORD *)this + 94) )
          {
            if ( (int)CCDBurn::GetSpace((CCDBurn *)((char *)this + 80), &v9, &v8) < 0
              || (v6 = *((_QWORD *)this + 94) + *((_QWORD *)this + 93) + *((_QWORD *)this + 94) / 0x14uLL, v6 <= v8) )
            {
              BurnStagingPath = -1062555360;
            }
            else
            {
              BurnStagingPath = CCDBurn::_SetDiscFullError(this, v6, v8);
            }
          }
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v11);
      }
      CoTaskMemFree((LPVOID)pidl);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)ppv);
    }
  }
  return (unsigned int)BurnStagingPath;
}
