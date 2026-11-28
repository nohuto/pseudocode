/*
 * XREFs of ?OnEvent@AnimatedTouchButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18038E5D0
 * Callers:
 *     ?OnEvent@ProgressTile@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18038F0A0 (-OnEvent@ProgressTile@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180100608 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_FireClickDone@AnimatedTouchButton@@AEAAXXZ @ 0x18038E7E0 (-_FireClickDone@AnimatedTouchButton@@AEAAXXZ.c)
 */

void __fastcall AnimatedTouchButton::OnEvent(AnimatedTouchButton *this, struct DirectUI::Event *a2)
{
  _BYTE *v2; // rsi
  __int64 (__fastcall *v5)(char *); // [rsp+38h] [rbp+10h] BYREF

  v2 = (char *)this + 372;
  v5 = (__int64 (__fastcall *)(char *))DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==((_QWORD *)a2 + 1, &v5) && *v2 )
  {
    if ( *((_DWORD *)a2 + 9) == *((_DWORD *)this + 92) )
    {
      *((_DWORD *)this + 92) = 0;
      AnimatedTouchButton::_FireClickDone(this);
      *v2 = 0;
      *((_BYTE *)a2 + 16) = 1;
    }
  }
  else
  {
    v5 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==((_QWORD *)a2 + 1, &v5) && *(AnimatedTouchButton **)a2 == this )
    {
      *v2 = 1;
      *((_BYTE *)a2 + 16) = 1;
      if ( *((_BYTE *)this + 373) )
        *((_BYTE *)this + 373) = 0;
      else
        AnimatedTouchButton::_FireClickDone(this);
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::TouchButton::OnEvent(this, a2);
}
