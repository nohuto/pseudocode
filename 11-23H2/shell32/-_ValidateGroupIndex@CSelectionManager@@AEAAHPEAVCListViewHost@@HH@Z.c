/*
 * XREFs of ?_ValidateGroupIndex@CSelectionManager@@AEAAHPEAVCListViewHost@@HH@Z @ 0x180566854
 * Callers:
 *     ?SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z @ 0x1800A97FC (-SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z @ 0x18055FCD0 (-GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z.c)
 *     ?GetItemGroupCount@CListViewHost@@UEAAJHPEAH@Z @ 0x18055FDC0 (-GetItemGroupCount@CListViewHost@@UEAAJHPEAH@Z.c)
 */

__int64 __fastcall CSelectionManager::_ValidateGroupIndex(
        CSelectionManager *this,
        struct CListViewHost *a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v4; // ebx
  CListViewHost *v7; // r15
  unsigned int v8; // esi
  unsigned int v9; // edi
  int v11; // [rsp+20h] [rbp-38h] BYREF
  int v12; // [rsp+24h] [rbp-34h] BYREF

  v4 = -1;
  if ( (*((_DWORD *)a2 + 218) & 0x200) != 0 )
  {
    v7 = (struct CListViewHost *)((char *)a2 + 16);
    v8 = -1;
    if ( (int)CListViewHost::GetItemGroupCount((struct CListViewHost *)((char *)a2 + 16), a3, &v12) < 0 )
      return v8;
    v9 = 0;
    if ( v12 <= 0 )
    {
      return v8;
    }
    else
    {
      while ( v4 == -1 )
      {
        if ( (int)CListViewHost::GetItemGroup(v7, a3, v9, &v11) >= 0 )
        {
          if ( a4 == v11 )
          {
            v4 = a4;
          }
          else if ( !v9 )
          {
            v8 = v11;
          }
        }
        if ( (int)++v9 >= v12 )
        {
          if ( v4 != -1 )
            return v4;
          return v8;
        }
      }
    }
  }
  return v4;
}
