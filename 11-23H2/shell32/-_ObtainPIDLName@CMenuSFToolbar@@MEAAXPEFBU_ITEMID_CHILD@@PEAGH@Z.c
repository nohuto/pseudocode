/*
 * XREFs of ?_ObtainPIDLName@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x1806817A0
 * Callers:
 *     ?_GetKey@CMenuSFToolbar@@IEAAPEAUHKEY__@@PEFBU_ITEMID_CHILD@@@Z @ 0x1806811D0 (-_GetKey@CMenuSFToolbar@@IEAAPEAUHKEY__@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x180026B20 (DisplayNameOfW.c)
 */

void __fastcall CMenuSFToolbar::_ObtainPIDLName(
        CMenuSFToolbar *this,
        const ITEMIDLIST *a2,
        unsigned __int16 *a3,
        signed int a4)
{
  UINT v4; // edx
  __int64 v5; // rcx
  __int64 v6; // rdx
  signed __int64 v7; // r9
  unsigned __int16 v8; // ax
  unsigned __int16 *v9; // rax

  if ( (unsigned __int64)a2 >= 0x10000 )
  {
    DisplayNameOfW(*((_QWORD *)this + 27), a2, 0LL, a3, a4);
    return;
  }
  if ( !a2 )
  {
    v4 = 12389;
LABEL_8:
    LoadStringW(g_hinst, v4, a3, a4);
    return;
  }
  if ( a2 == (const ITEMIDLIST *)1 && (*((_DWORD *)this + 106) & 0x1000) != 0 )
  {
    v4 = 12390;
    goto LABEL_8;
  }
  v5 = a4;
  if ( a4 )
  {
    if ( (unsigned __int64)a4 <= 0x7FFFFFFF )
    {
      v6 = 2147483646LL - a4;
      v7 = (char *)&pszStart - (char *)a3;
      do
      {
        if ( !(v6 + v5) )
          break;
        v8 = *(unsigned __int16 *)((char *)a3 + v7);
        if ( !v8 )
          break;
        *a3++ = v8;
        --v5;
      }
      while ( v5 );
      v9 = a3 - 1;
      if ( v5 )
        v9 = a3;
      *v9 = 0;
    }
    else
    {
      *a3 = 0;
    }
  }
}
