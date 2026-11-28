/*
 * XREFs of ?_FireClickDone@AnimatedTouchButton@@AEAAXXZ @ 0x18038E7E0
 * Callers:
 *     ?OnEvent@AnimatedTouchButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18038E5D0 (-OnEvent@AnimatedTouchButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?ClickDone@AnimatedTouchButton@@SA?AVUID@@XZ @ 0x1800976C0 (-ClickDone@AnimatedTouchButton@@SA-AVUID@@XZ.c)
 */

void __fastcall AnimatedTouchButton::_FireClickDone(AnimatedTouchButton *this)
{
  _QWORD v2[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v3; // [rsp+30h] [rbp-18h]
  __int64 v4; // [rsp+50h] [rbp+8h] BYREF

  v2[0] = this;
  v3 = 0LL;
  v2[1] = *AnimatedTouchButton::ClickDone(&v4);
  DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v2, 1, 0);
}
