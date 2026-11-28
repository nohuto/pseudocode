/*
 * XREFs of ?_FindWindow@CZOrderManager@@AEAAHPEAUHWND__@@@Z @ 0x180057A5C
 * Callers:
 *     ?InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z @ 0x1800578C0 (-InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z.c)
 *     ?GetWindowAbove@CZOrderManager@@UEAAJPEAUHWND__@@PEAPEAU2@@Z @ 0x1800579F0 (-GetWindowAbove@CZOrderManager@@UEAAJPEAUHWND__@@PEAPEAU2@@Z.c)
 *     ?RemoveWindowFromZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z @ 0x1801DA960 (-RemoveWindowFromZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     DSA_GetItem @ 0x180051920 (DSA_GetItem.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CZOrderManager::_FindWindow(CZOrderManager *this, HWND a2)
{
  struct _DSA *v2; // r14
  unsigned int v3; // ebx
  int v5; // esi
  int v6; // edi
  HWND pitem; // [rsp+20h] [rbp-28h] BYREF

  v2 = (struct _DSA *)*((_QWORD *)this + 2);
  v3 = -1;
  if ( v2 )
    v5 = *(_DWORD *)v2;
  else
    v5 = 0;
  v6 = 0;
  do
  {
    if ( v6 >= v5 )
      break;
    pitem = 0LL;
    if ( DSA_GetItem(v2, v6, &pitem) && pitem == a2 )
      v3 = v6;
    ++v6;
  }
  while ( v3 == -1 );
  return v3;
}
