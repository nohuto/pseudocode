/*
 * XREFs of ?FilterByText@CDefView@@UEAAJPEBG0@Z @ 0x180106160
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18005EA68 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHLocalStrDupW @ 0x1800BFCB0 (SHLocalStrDupW.c)
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x1801072A8 (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::FilterByText(CDefView *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  int v5; // esi
  WCHAR *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  UINT v13; // r14d
  __int64 v15; // [rsp+20h] [rbp-30h]
  __int64 v16; // [rsp+20h] [rbp-30h]
  UINT v17; // [rsp+30h] [rbp-20h] BYREF
  PWSTR psz; // [rsp+38h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-10h] BYREF

  v5 = SHLocalStrDupW(a2, &psz);
  if ( v5 >= 0 )
  {
    v6 = psz;
    StrTrimW(psz, Str);
    CoTaskMemFree(*((LPVOID *)this + 132));
    v9 = -1LL;
    v10 = -1LL;
    do
      ++v10;
    while ( v6[v10] );
    v5 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v6, v10, v15, (char **)this + 132);
    if ( v5 >= 0 )
    {
      CoTaskMemFree(*((LPVOID *)this + 133));
      do
        ++v9;
      while ( a3[v9] );
      v5 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, a3, v9, v16, (char **)this + 133);
      if ( v5 >= 0 )
      {
        if ( *((_DWORD *)this + 210) )
        {
          CDefView::_OnDelayedFilterContents((CDefView *)((char *)this - 40), 1);
        }
        else
        {
          v13 = (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 161)) & 0x40000000) != 0 ? 500 : 250;
          psz = 0LL;
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, PWSTR *))(**((_QWORD **)this + 87) + 24LL))(
                 *((_QWORD *)this + 87),
                 0LL,
                 &BHID_SFObject,
                 &GUID_9838aab6_32fd_455a_823d_83cfe06e4d48,
                 &psz) >= 0
            && (*(int (__fastcall **)(PWSTR, UINT *))(*(_QWORD *)psz + 48LL))(psz, &v17) >= 0 )
          {
            v13 = v17;
          }
          ppvOut = 0LL;
          if ( IUnknown_QueryService(
                 *((IUnknown **)this + 13),
                 &IID_IBrowserSettings,
                 &GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad,
                 &ppvOut) >= 0
            && (*(int (__fastcall **)(void *, UINT *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v17) >= 0 )
          {
            v13 = v17;
          }
          SetTimer(*((HWND *)this + 75), 5uLL, v13, 0LL);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&psz);
        }
      }
      if ( v6 && *v6 )
      {
        if ( !*((_DWORD *)this + 276) )
        {
          *((_DWORD *)this + 276) = 1;
          WinSqmIncrementDWORD(0LL, 547LL, 1LL);
        }
      }
      else
      {
        *((_DWORD *)this + 276) = 0;
      }
    }
    LocalFree(v6);
  }
  return (unsigned int)v5;
}
