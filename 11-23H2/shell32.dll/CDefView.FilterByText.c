/*
 * XREFs of ?FilterByText@CDefView@@UEAAJPEBG0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHLocalStrDupW
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::FilterByText(CDefView *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  int v5; // edi
  WCHAR *v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  UINT v13; // esi
  int v15; // [rsp+20h] [rbp-30h]
  int v16; // [rsp+20h] [rbp-30h]
  UINT v17; // [rsp+30h] [rbp-20h] BYREF
  PWSTR psz; // [rsp+38h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-10h] BYREF

  v5 = SHLocalStrDupW(a2, &psz);
  if ( v5 >= 0 )
  {
    v6 = psz;
    StrTrimW(psz, Str);
    CoTaskMemFree(*((LPVOID *)this + 140));
    v9 = -1LL;
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( v6[v10] );
    v5 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v6, v10, v15, (char **)this + 140);
    if ( v5 >= 0 )
    {
      CoTaskMemFree(*((LPVOID *)this + 141));
      do
      {
        ++v9;
      }
      while ( a3[v9] );
      v5 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, a3, v9, v16, (char **)this + 141);
      if ( v5 >= 0 )
      {
        if ( *((_DWORD *)this + 224) )
        {
          CDefView::_OnDelayedFilterContents((CDefView *)((char *)this - 40), 1);
        }
        else
        {
          v13 = (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 164)) & 0x40000000) != 0 ? 500 : 250;
          psz = 0LL;
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, PWSTR *))(**((_QWORD **)this + 94) + 24LL))(
                 *((_QWORD *)this + 94),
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
          SetTimer(*((HWND *)this + 82), 5uLL, v13, 0LL);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&psz);
        }
      }
    }
    LocalFree(v6);
  }
  return (unsigned int)v5;
}
