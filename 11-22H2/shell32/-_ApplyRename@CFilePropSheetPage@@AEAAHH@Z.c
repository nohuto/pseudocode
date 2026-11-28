/*
 * XREFs of ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z @ 0x180469C0C
 * Callers:
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18047A770 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180011EE0 (SHBindToFolderIDListParentEx.c)
 *     DisplayNameOfW @ 0x180023050 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DisplayApplyError@CFilePropSheetPage@@AEAAXI@Z @ 0x18046A0C0 (-_DisplayApplyError@CFilePropSheetPage@@AEAAXI@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::_ApplyRename(CFilePropSheetPage *this, int a2)
{
  HWND DlgItem; // rax
  BOOL v5; // ecx
  const ITEMIDLIST *v6; // rdx
  const ITEMIDLIST *v7; // rdx
  void *v8; // rcx
  __int64 v9; // r9
  const WCHAR *v10; // r8
  const WCHAR *v11; // rax
  char *v12; // r10
  int v13; // ecx
  int v14; // edx
  unsigned int v15; // edx
  int v16; // esi
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  void *ppv; // [rsp+50h] [rbp-B8h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+58h] [rbp-B0h] BYREF
  LPCITEMIDLIST v21; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR String[264]; // [rsp+68h] [rbp-A0h] BYREF

  DlgItem = GetDlgItem(*((HWND *)this + 2), 13156);
  GetWindowTextW(DlgItem, String, 260);
  if ( StrCmpCW((LPCWSTR)this + 332, String) )
  {
    v5 = lstrcmpiW((LPCWSTR)this + 332, String) == 0;
    if ( *((_DWORD *)this + 321) )
    {
      if ( a2 )
      {
        v6 = (const ITEMIDLIST *)*((_QWORD *)this + 4);
        *((_DWORD *)this + 321) = 0;
        if ( SHBindToFolderIDListParentEx(0LL, v6, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
        {
          if ( (*(int (__fastcall **)(void *, _QWORD, LPCITEMIDLIST, WCHAR *, int, LPVOID *))(*(_QWORD *)ppv + 96LL))(
                 ppv,
                 *((_QWORD *)this + 2),
                 ppidlLast,
                 String,
                 1,
                 &pv) < 0 )
          {
            *((_DWORD *)this + 321) = 0;
          }
          else
          {
            v7 = (const ITEMIDLIST *)pv;
            v8 = ppv;
            *((_DWORD *)this + 321) = 1;
            if ( DisplayNameOfW((__int64)v8, v7, 0x8000LL, String, 0x104u) >= 0 )
            {
              v9 = *((_QWORD *)this + 3);
              v10 = &pszStart;
              v11 = &pszStart;
              if ( v9 )
                v11 = (const WCHAR *)*((_QWORD *)this + 3);
              v12 = (char *)((char *)String - (char *)v11);
              do
              {
                v13 = *(unsigned __int16 *)&v12[(_QWORD)v11];
                v14 = *v11 - v13;
                if ( v14 )
                  break;
                ++v11;
              }
              while ( v13 );
              if ( v14 )
              {
                if ( v9 )
                  v10 = (const WCHAR *)*((_QWORD *)this + 3);
                SHChangeNotify(1, 0x1005u, v10, String);
              }
            }
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
      else if ( !v5 )
      {
        *((_DWORD *)this + 321) = 0;
        if ( SHBindToFolderIDListParentEx(
               0LL,
               *((LPCITEMIDLIST *)this + 4),
               0LL,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &pv,
               0LL) >= 0 )
        {
          if ( (*(int (__fastcall **)(LPVOID, _QWORD, _QWORD, WCHAR *, _QWORD, LPCITEMIDLIST *, _QWORD))(*(_QWORD *)pv + 24LL))(
                 pv,
                 *((_QWORD *)this + 2),
                 0LL,
                 String,
                 0LL,
                 &ppidlLast,
                 0LL) < 0 )
            goto LABEL_25;
          LODWORD(ppv) = 0x1000000;
          v21 = ppidlLast;
          v16 = (*(__int64 (__fastcall **)(LPVOID, __int64, LPCITEMIDLIST *, void **))(*(_QWORD *)pv + 72LL))(
                  pv,
                  1LL,
                  &v21,
                  &ppv);
          if ( v16 >= 0 )
            CFilePropSheetPage::_DisplayApplyError(this, v15);
          CoTaskMemFree((LPVOID)ppidlLast);
          if ( v16 < 0 )
LABEL_25:
            *((_DWORD *)this + 321) = 1;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
      }
    }
  }
  return *((unsigned int *)this + 321);
}
