/*
 * XREFs of ?_FireClickDone@AnimatedTouchButton@@AEAAXXZ
 * Callers:
 *     ?OnEvent@AnimatedTouchButton@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?ClickDone@AnimatedTouchButton@@SA?AVUID@@XZ
 */

void __fastcall AnimatedTouchButton::_FireClickDone(AnimatedTouchButton *this)
{
  _QWORD *v2; // rax
  __int64 v3; // r8
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v5; // [rsp+30h] [rbp-18h]
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  v4[0] = this;
  v5 = 0LL;
  v2 = AnimatedTouchButton::ClickDone(&v6);
  LOBYTE(v3) = 1;
  v4[1] = *v2;
  DirectUI::Element::FireEvent((__int64)this, (__int64)v4, v3, 0LL);
}
