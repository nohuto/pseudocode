/*
 * XREFs of ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180321EE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1801D9420 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1803F393C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1803F3A14 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=4
int __fastcall ILCompareHiddenString(const ITEMIDLIST *a1, const ITEMIDLIST *a2, int a3)
{
  const struct _HIDDENITEMID *v5; // rsi
  const struct _HIDDENITEMID *v6; // rbx
  _WORD *v7; // r14
  __int16 v8; // bp
  const CHAR *v9; // rdx
  const CHAR *v10; // rcx
  char *v12; // r15
  unsigned int v13; // r8d
  char *v14; // rdx
  _WORD *v15; // rcx
  int v16; // ebx
  _WORD v17[68]; // [rsp+20h] [rbp-E8h] BYREF
  _WORD *v18; // [rsp+A8h] [rbp-60h]
  int v19; // [rsp+B0h] [rbp-58h]

  v5 = ILFindHiddenIDOn(a1, a3);
  v6 = ILFindHiddenIDOn(a2, a3);
  if ( !v5 )
    return -(v6 != 0LL);
  if ( !v6 )
    return 1;
  v7 = (_WORD *)((char *)v5 + 8);
  v8 = *((_WORD *)v5 + 4);
  if ( v8 == *((_WORD *)v6 + 4) )
  {
    v9 = (char *)v6 + 10;
    v10 = (char *)v5 + 10;
    if ( v8 == 2 )
      return ualstrcmpW(v10, v9);
    else
      return lstrcmpA(v10, v9);
  }
  else
  {
    v17[0] = 0;
    v18 = v17;
    v19 = 65;
    v12 = (char *)v5 + 10;
    ShStrW::Reset((ShStrW *)v17);
    if ( v8 != 1 )
      v5 = v6;
    ShStrW::_SetStr((ShStrW *)v17, (LPCCH)v5 + 10, v13);
    if ( *v7 == 1 )
    {
      v14 = (char *)v6 + 10;
      v15 = v18;
    }
    else
    {
      v14 = (char *)v18;
      v15 = v12;
    }
    v16 = ualstrcmpW(v15, v14);
    ShStrW::Reset((ShStrW *)v17);
    return v16;
  }
}
