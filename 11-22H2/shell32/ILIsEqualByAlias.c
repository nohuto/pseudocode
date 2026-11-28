/*
 * XREFs of ILIsEqualByAlias @ 0x1806442FC
 * Callers:
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x18028CE00 (-OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ILIsEqual @ 0x180011C80 (ILIsEqual.c)
 *     SHLogILFromFSIL @ 0x1800C6A40 (SHLogILFromFSIL.c)
 */

__int64 __fastcall ILIsEqualByAlias(ITEMIDLIST *a1, ITEMIDLIST *a2)
{
  const ITEMIDLIST *v3; // rbx
  __int64 v4; // rax
  void *v5; // rsi
  __int64 v6; // rax
  void *v7; // rdi
  unsigned int v8; // ebx

  v3 = a1;
  v4 = SHLogILFromFSIL(a1);
  v5 = (void *)v4;
  if ( v4 )
    v3 = (const ITEMIDLIST *)v4;
  v6 = SHLogILFromFSIL(a2);
  v7 = (void *)v6;
  if ( v6 )
    a2 = (ITEMIDLIST *)v6;
  v8 = ILIsEqual(v3, a2);
  CoTaskMemFree(v5);
  CoTaskMemFree(v7);
  return v8;
}
