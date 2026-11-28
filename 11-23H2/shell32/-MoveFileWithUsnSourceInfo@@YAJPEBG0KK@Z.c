/*
 * XREFs of ?MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z @ 0x18054BBBC
 * Callers:
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x180552EB4 (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z @ 0x1805B4000 (-_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800880B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1801AB12A (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     _anonymous_namespace_::_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_ @ 0x180547280 (_anonymous_namespace_--_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall MoveFileWithUsnSourceInfo(const unsigned __int16 *a1, char *a2, char a3, int a4)
{
  HANDLE FileW; // rax
  void *v7; // rcx
  int v8; // ebp
  char *v9; // rdi
  __int64 v10; // rsi
  unsigned int v11; // esi
  LPVOID v12; // rbx
  HANDLE hObject; // [rsp+48h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-48h] BYREF

  hObject = 0LL;
  FileW = CreateFileW(a1, 0x10000u, 7u, 0LL, 3u, (a3 & 2 | 0x20u) << 20, 0LL);
  v8 = ResultFromWin32Handle(FileW, &hObject);
  v9 = (char *)hObject;
  if ( v8 >= 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)&a2[2 * v10] );
    v11 = v10 + 1;
    pv = 0LL;
    v8 = CTCoAllocPolicy::Alloc(v7, 1, 2 * v11 + 24, &pv);
    v12 = pv;
    if ( v8 >= 0 )
    {
      *(_BYTE *)pv = a3 & 1;
      *((_DWORD *)v12 + 4) = 2 * v11;
      v8 = StringCchCopyW((char *)v12 + 20, v11, a2);
      if ( v8 >= 0 )
        v8 = anonymous_namespace_::_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_(v9, v12, 2 * v11 + 24, a4);
    }
    CoTaskMemFree(v12);
  }
  if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v9);
  return (unsigned int)v8;
}
