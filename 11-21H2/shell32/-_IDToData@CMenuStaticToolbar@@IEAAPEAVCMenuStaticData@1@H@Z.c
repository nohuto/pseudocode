/*
 * XREFs of ?_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z @ 0x1805D7D7C
 * Callers:
 *     ?HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x1805D7920 (-HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z.c)
 *     ?v_GetFlags@CMenuStaticToolbar@@MEAAKH@Z @ 0x1805D8750 (-v_GetFlags@CMenuStaticToolbar@@MEAAKH@Z.c)
 *     ?v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x1805D8850 (-v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?v_SendMenuNotification@CMenuStaticToolbar@@UEAAXIH@Z @ 0x1805D8D80 (-v_SendMenuNotification@CMenuStaticToolbar@@UEAAXIH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

struct CMenuStaticToolbar::CMenuStaticData *__fastcall CMenuStaticToolbar::_IDToData(CMenuStaticToolbar *this, int a2)
{
  HWND v2; // rcx
  __int64 v3; // rbx
  LPARAM lParam[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v6; // [rsp+30h] [rbp-38h]
  __int128 v7; // [rsp+40h] [rbp-28h]

  v2 = (HWND)*((_QWORD *)this + 2);
  lParam[1] = 0LL;
  lParam[0] = 0x1000000030LL;
  v3 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( (int)SendMessageW(v2, 0x43Fu, a2, (LPARAM)lParam) >= 0 )
    return (struct CMenuStaticToolbar::CMenuStaticData *)*((_QWORD *)&v6 + 1);
  return (struct CMenuStaticToolbar::CMenuStaticData *)v3;
}
