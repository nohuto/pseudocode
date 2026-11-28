/*
 * XREFs of ?Reset@CShellUrl@@QEAAJXZ @ 0x1803ABE04
 * Callers:
 *     ??1CShellUrl@@AEAA@XZ @ 0x1803AA6F4 (--1CShellUrl@@AEAA@XZ.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1803AB730 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803ABEC0 (-SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetUrl@CShellUrl@@UEAAJPEBGK@Z @ 0x1803ABF60 (-SetUrl@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x18005A258 (Str_SetPtrW.c)
 *     Pidl_Set @ 0x1800E3E6C (Pidl_Set.c)
 */

__int64 __fastcall CShellUrl::Reset(CShellUrl *this)
{
  Pidl_Set((volatile __int64 *)this + 6, 0LL);
  Str_SetPtrW((LPWSTR *)this + 2, 0LL);
  Str_SetPtrW((LPWSTR *)this + 4, 0LL);
  Str_SetPtrW((LPWSTR *)this + 3, 0LL);
  *((_DWORD *)this + 14) = 0;
  return 0LL;
}
