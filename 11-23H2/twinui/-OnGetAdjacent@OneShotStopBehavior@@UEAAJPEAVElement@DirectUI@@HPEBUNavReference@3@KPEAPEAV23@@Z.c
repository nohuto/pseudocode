/*
 * XREFs of ?OnGetAdjacent@OneShotStopBehavior@@UEAAJPEAVElement@DirectUI@@HPEBUNavReference@3@KPEAPEAV23@@Z @ 0x18037D670
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall OneShotStopBehavior::OnGetAdjacent(
        OneShotStopBehavior *this,
        struct DirectUI::Element *a2,
        int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5,
        struct DirectUI::Element **a6)
{
  struct DirectUI::Element *v8; // rax

  *a6 = (struct DirectUI::Element *)-1LL;
  if ( (DirectUI::Element::GetActive(a2) & 2) != 0 )
  {
    if ( (unsigned int)(a3 - 11) <= 1 )
    {
      v8 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, struct DirectUI::Element *, __int64))(*(_QWORD *)a2 + 152LL))(
                                         a2,
                                         a2,
                                         3LL);
    }
    else
    {
      if ( a3 != 9 && a3 != 14 )
        return 0LL;
      v8 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, struct DirectUI::Element *, __int64, _QWORD, int))(*(_QWORD *)a2 + 152LL))(
                                         a2,
                                         a2,
                                         1LL,
                                         0LL,
                                         1);
    }
    if ( v8 )
    {
      *a6 = v8;
      DirectUI::Element::SetActive(a2, 0);
    }
  }
  return 0LL;
}
