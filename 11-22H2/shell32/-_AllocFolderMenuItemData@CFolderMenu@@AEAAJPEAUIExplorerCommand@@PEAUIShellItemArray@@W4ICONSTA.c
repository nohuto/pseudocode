/*
 * XREFs of ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z @ 0x1804C21FC
 * Callers:
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x1804C2E84 (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x18000C348 (CreateBitmapFromIcon.c)
 *     Shell_GetCachedImageIndexW @ 0x180010610 (Shell_GetCachedImageIndexW.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1800150B4 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DB8C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFolderMenu::_AllocFolderMenuItemData(HBITMAP *a1, __int64 a2, __int64 a3, int a4, _QWORD *a5)
{
  int v8; // ebp
  char *v9; // rdi
  _BYTE *v10; // r15
  PCWSTR *v11; // rbx
  const WCHAR *v12; // rax
  int v13; // ebx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int CachedImageIndexW; // ebx
  __int64 v18; // rdx
  __int64 v19; // r8
  HBITMAP *v20; // rbx
  LPWSTR v21; // rcx
  void *v23; // [rsp+30h] [rbp-58h] BYREF
  HBITMAP *v24; // [rsp+38h] [rbp-50h]
  LPWSTR pszIconFile; // [rsp+40h] [rbp-48h] BYREF

  v24 = a1;
  *a5 = 0LL;
  v8 = CTLocalAllocPolicy::Alloc(a1, 64, 0x50uLL, &v23);
  if ( v8 >= 0 )
  {
    v9 = (char *)v23;
    v10 = (char *)v23 + 72;
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)a2 + 72LL))(a2, (char *)v23 + 72);
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)a2 + 48LL))(a2, v9 + 56);
    (*(void (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)a2 + 40LL))(a2, a3, v9 + 48);
    v11 = (PCWSTR *)(v9 + 40);
    if ( (*(int (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)a2 + 24LL))(a2, a3, v9 + 40) >= 0 )
    {
      *(_DWORD *)v9 = -1441927155;
      if ( StrChrW(*v11, 0x26u) )
      {
        v12 = *v11;
      }
      else
      {
        v12 = (const WCHAR *)(v9 + 32);
        *((_WORD *)v9 + 16) = 38;
      }
      *((_QWORD *)v9 + 1) = v12;
      *((_DWORD *)v9 + 1) = lstrlenW(v12);
    }
    if ( a4 == 1 || IsEqualGUID((const GUID *)(v9 + 56), &UICID_DefaultVerb) )
    {
      pszIconFile = 0LL;
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPWSTR *))(*(_QWORD *)a2 + 32LL))(a2, a3, &pszIconFile) )
      {
        if ( (*v10 & 0x10) != 0 )
        {
          v20 = v24;
          if ( v24[16] || (int)LoadShield(v24 + 16) >= 0 )
            *((_QWORD *)v9 + 3) = v20[16];
        }
      }
      else
      {
        v13 = *(_DWORD *)v10;
        v14 = PathParseIconLocationW(pszIconFile);
        CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v14, (v13 & 0x10) != 0 ? 512 : 1024);
        if ( CachedImageIndexW != -1 )
        {
          LODWORD(v23) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v16, v15) + 56);
          HIDWORD(v23) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v23, v18) + 60);
          CreateBitmapFromIcon(0LL, CachedImageIndexW, v19, (const struct tagSIZE *)&v23, (_QWORD *)v9 + 3);
        }
      }
      v21 = pszIconFile;
      pszIconFile = 0LL;
      CoTaskMemFree(v21);
    }
    *((_QWORD *)v9 + 2) = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    *a5 = v9;
  }
  return (unsigned int)v8;
}
