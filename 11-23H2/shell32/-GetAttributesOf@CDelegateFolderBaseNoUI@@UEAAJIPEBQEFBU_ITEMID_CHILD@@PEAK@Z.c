/*
 * XREFs of ?GetAttributesOf@CDelegateFolderBaseNoUI@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18064A620
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z @ 0x1802829F0 (-IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::GetAttributesOf(
        CDelegateFolderBaseNoUI *this,
        int a2,
        const struct _ITEMIDLIST_RELATIVE **a3,
        unsigned int *a4)
{
  _DWORD *v4; // r9
  int v5; // r10d
  __int64 v6; // r11
  __int64 v7; // rcx

  if ( (unsigned int)IsSelf(a2, a3) )
  {
    v5 &= 0x20000004u;
  }
  else if ( (_DWORD)v6 )
  {
    v7 = v6;
    do
    {
      v5 &= *v4 & 0x20000004;
      --v7;
    }
    while ( v7 );
  }
  *v4 = v5;
  return 0LL;
}
