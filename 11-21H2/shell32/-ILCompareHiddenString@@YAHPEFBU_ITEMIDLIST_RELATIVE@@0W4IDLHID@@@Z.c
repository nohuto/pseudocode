/*
 * XREFs of ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1800E84D0
 * Callers:
 *     <none>
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800D62C0 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1805947AC (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x180594940 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=4
int __fastcall ILCompareHiddenString(unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  unsigned __int16 *v5; // rsi
  unsigned __int16 *v6; // rbx
  _WORD *v8; // r14
  unsigned __int16 v9; // bp
  const CHAR *v10; // rdx
  const CHAR *v11; // rcx
  unsigned __int16 *v12; // r15
  unsigned int v13; // r8d
  unsigned __int16 *v14; // rdx
  unsigned __int16 *v15; // rcx
  int v16; // ebx
  _WORD v17[68]; // [rsp+20h] [rbp-E8h] BYREF
  unsigned __int16 *v18; // [rsp+A8h] [rbp-60h]
  int v19; // [rsp+B0h] [rbp-58h]

  v5 = ILFindHiddenIDOn(a1, a3);
  v6 = ILFindHiddenIDOn(a2, a3);
  if ( !v5 )
    return -(v6 != 0LL);
  if ( !v6 )
    return 1;
  v8 = v5 + 4;
  v9 = v5[4];
  if ( v9 == v6[4] )
  {
    v10 = (const CHAR *)(v6 + 5);
    v11 = (const CHAR *)(v5 + 5);
    if ( v9 == 2 )
      return ualstrcmpW(v11, v10);
    else
      return lstrcmpA(v11, v10);
  }
  else
  {
    v17[0] = 0;
    v18 = v17;
    v19 = 65;
    v12 = v5 + 5;
    ShStrW::Reset((ShStrW *)v17);
    if ( v9 != 1 )
      v5 = v6;
    ShStrW::_SetStr((ShStrW *)v17, (LPCCH)v5 + 10, v13);
    if ( *v8 == 1 )
    {
      v14 = v6 + 5;
      v15 = v18;
    }
    else
    {
      v14 = v18;
      v15 = v12;
    }
    v16 = ualstrcmpW(v15, v14);
    ShStrW::Reset((ShStrW *)v17);
    return v16;
  }
}
