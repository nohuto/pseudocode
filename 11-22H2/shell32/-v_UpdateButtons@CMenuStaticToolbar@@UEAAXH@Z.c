/*
 * XREFs of ?v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z @ 0x180048950
 * Callers:
 *     ?v_Show@CMenuStaticToolbar@@UEAAXHH@Z @ 0x180047620 (-v_Show@CMenuStaticToolbar@@UEAAXHH@Z.c)
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ @ 0x18004843C (-_FillToolbar@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z @ 0x18006B9C0 (-v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z.c)
 *     ?v_Refresh@CMenuStaticToolbar@@MEAAXXZ @ 0x180686460 (-v_Refresh@CMenuStaticToolbar@@MEAAXXZ.c)
 * Callees:
 *     ?v_CalcWidth@CMenuToolbarBase@@MEAAXPEAH0@Z @ 0x180048A30 (-v_CalcWidth@CMenuToolbarBase@@MEAAXPEAH0@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?NegotiateSize@CMenuToolbarBase@@UEAAXXZ @ 0x18067ACE0 (-NegotiateSize@CMenuToolbarBase@@UEAAXXZ.c)
 */

void __fastcall CMenuStaticToolbar::v_UpdateButtons(CMenuStaticToolbar *this, int a2)
{
  __int64 v4; // rcx
  int v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+24h] [rbp-14h] BYREF

  v4 = *((_QWORD *)this + 2);
  if ( v4 )
  {
    SHSetWindowBits(v4, 4294967280LL, 4096LL, 4096LL);
    v6 = 0;
    v5 = 0;
    CMenuToolbarBase::v_CalcWidth(this, &v6, &v5);
    SendMessageW(*((HWND *)this + 2), 0x43Bu, 0LL, (unsigned __int16)v6 | ((unsigned __int16)v5 << 16));
    SendMessageW(*((HWND *)this + 2), 0x421u, 0LL, 0LL);
    if ( a2 )
    {
      if ( (*((_BYTE *)this + 120) & 2) != 0 )
        CMenuToolbarBase::NegotiateSize(this);
    }
  }
}
