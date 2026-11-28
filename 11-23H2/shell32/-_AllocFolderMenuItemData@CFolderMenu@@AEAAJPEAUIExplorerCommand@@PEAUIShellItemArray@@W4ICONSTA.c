/*
 * XREFs of ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z @ 0x1804C1B6C
 * Callers:
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x1804C27F4 (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180013720 (Shell_GetCachedImageIndexW.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x180018B64 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     CreateBitmapFromIcon @ 0x180018CA0 (CreateBitmapFromIcon.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DBEB4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 v15; // rcx
  unsigned int CachedImageIndexW; // ebx
  __int64 v17; // r8
  HBITMAP *v18; // rbx
  LPWSTR v19; // rcx
  void *v21; // [rsp+30h] [rbp-58h] BYREF
  HBITMAP *v22; // [rsp+38h] [rbp-50h]
  LPWSTR pszIconFile; // [rsp+40h] [rbp-48h] BYREF

  v22 = a1;
  *a5 = 0LL;
  v8 = CTLocalAllocPolicy::Alloc(a1, 64, 0x50uLL, &v21);
  if ( v8 >= 0 )
  {
    v9 = (char *)v21;
    v10 = (char *)v21 + 72;
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)a2 + 72LL))(a2, (char *)v21 + 72);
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
          v18 = v22;
          if ( v22[16] || (int)LoadShield(v22 + 16) >= 0 )
            *((_QWORD *)v9 + 3) = v18[16];
        }
      }
      else
      {
        v13 = *(_DWORD *)v10;
        v14 = PathParseIconLocationW(pszIconFile);
        CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v14, (v13 & 0x10) != 0 ? 512 : 1024);
        if ( CachedImageIndexW != -1 )
        {
          LODWORD(v21) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v15) + 56);
          HIDWORD(v21) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v21) + 60);
          CreateBitmapFromIcon(0LL, CachedImageIndexW, v17, (const struct tagSIZE *)&v21, (_QWORD *)v9 + 3);
        }
      }
      v19 = pszIconFile;
      pszIconFile = 0LL;
      CoTaskMemFree(v19);
    }
    *((_QWORD *)v9 + 2) = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    *a5 = v9;
  }
  return (unsigned int)v8;
}
