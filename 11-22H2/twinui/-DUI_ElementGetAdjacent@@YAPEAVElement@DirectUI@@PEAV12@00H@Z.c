/*
 * XREFs of ?DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z @ 0x18040E280
 * Callers:
 *     ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802BF810 (-OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AEAAXI@Z @ 0x1802C2CB8 (-_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AEAAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

struct DirectUI::Element *__fastcall DUI_ElementGetAdjacent(
        struct DirectUI::Element *a1,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        unsigned int a4)
{
  struct DirectUI::Element *result; // rax
  _BYTE v8[40]; // [rsp+30h] [rbp-28h] BYREF

  result = 0LL;
  if ( a1 )
  {
    DirectUI::NavReference::Init((DirectUI::NavReference *)v8, a3, 0LL);
    return (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, struct DirectUI::Element *, _QWORD, _BYTE *, int))(*(_QWORD *)a1 + 152LL))(
                                         a1,
                                         a2,
                                         a4,
                                         v8,
                                         1);
  }
  return result;
}
