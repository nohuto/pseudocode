/*
 * XREFs of ?CancelRearrange@CRearrangeBehavior@@MEAAXXZ @ 0x1802B8970
 * Callers:
 *     ?CancelRearrange@CAppListTileRearrangeBehavior@@MEAAXXZ @ 0x1802C25B0 (-CancelRearrange@CAppListTileRearrangeBehavior@@MEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180100448 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z @ 0x1802B997C (-_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z.c)
 */

void __fastcall CRearrangeBehavior::CancelRearrange(CRearrangeBehavior *this)
{
  DirectUI::SimpleTimer *v2; // rcx
  DirectUI::Element *v3; // rcx
  __int64 v4; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v6; // [rsp+28h] [rbp-80h]
  char v7; // [rsp+45h] [rbp-63h]
  _BYTE v8[8]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v9; // [rsp+58h] [rbp-50h]
  __int128 v10; // [rsp+70h] [rbp-38h]
  char v11; // [rsp+80h] [rbp-28h]
  char v12; // [rsp+81h] [rbp-27h]
  __int64 v13; // [rsp+88h] [rbp-20h]
  int v14; // [rsp+90h] [rbp-18h]

  if ( *((_BYTE *)this + 140) )
  {
    ClipCursor(0LL);
    *((_BYTE *)this + 140) = 0;
  }
  v2 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 4);
  *((_BYTE *)this + 49) = 0;
  CRearrangeBehavior::s_fIsAnyOtherRearrangeActive = 0;
  DirectUI::SimpleTimer::Stop(v2);
  if ( *((_BYTE *)this + 109) )
  {
    ClipCursor(0LL);
    *((_BYTE *)this + 140) = 0;
    *((_BYTE *)this + 109) = 0;
  }
  if ( *((_BYTE *)this + 50) )
  {
    v3 = (DirectUI::Element *)*((_QWORD *)this + 5);
    v6 = RearrangeAutoScrollEvent::RearrangeAutoScroll;
    v7 = 0;
    DirectUI::Element::FireEvent(v3, (struct DirectUI::Event *)v5, 1, 0);
    *((_BYTE *)this + 50) = 0;
  }
  v9 = RearrangeEvent::Rearrange;
  v13 = *((_QWORD *)this + 5);
  v12 = *((_BYTE *)this + 48);
  v4 = *(_QWORD *)this;
  v10 = 0LL;
  v11 = 0;
  v14 = 6;
  (*(void (__fastcall **)(CRearrangeBehavior *, _BYTE *))(v4 + 200))(this, v8);
  CRearrangeBehavior::_RaiseUiaDragEvents(this, 20027);
}
