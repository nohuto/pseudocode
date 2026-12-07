/*
 * XREFs of SetDefaultShellPath
 * Callers:
 *     ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z
 *     ?Initialize@CACLIShellFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     CreateItemFromUserInput
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SetDefaultShellPath(__int64 a1)
{
  unsigned int v2; // ebx
  int *v3; // rdi
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(__int64, const ITEMIDLIST *))(*(_QWORD *)a1 + 88LL))(a1, &c_idlDesktop);
  v2 = 0;
  v3 = (int *)&unk_180795B20;
  do
  {
    if ( SHGetSpecialFolderLocation(0LL, *v3, &ppidl) >= 0 && ppidl )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 88LL))(a1);
      CoTaskMemFree(ppidl);
    }
    ++v2;
    ++v3;
  }
  while ( v2 < 3 );
  return 0LL;
}
