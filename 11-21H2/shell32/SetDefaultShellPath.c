/*
 * XREFs of SetDefaultShellPath @ 0x1805A32AC
 * Callers:
 *     ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z @ 0x1803AA868 (-AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z.c)
 *     ?Initialize@CACLIShellFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803BF110 (-Initialize@CACLIShellFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     CreateItemFromUserInput @ 0x18059D36C (CreateItemFromUserInput.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SetDefaultShellPath(__int64 a1)
{
  unsigned int v2; // ebx
  int *v3; // rdi
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(__int64, const ITEMIDLIST *))(*(_QWORD *)a1 + 88LL))(a1, &c_idlDesktop);
  v2 = 0;
  v3 = (int *)&unk_1806D0208;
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
