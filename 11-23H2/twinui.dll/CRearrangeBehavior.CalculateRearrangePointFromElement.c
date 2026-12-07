/*
 * XREFs of ?CalculateRearrangePointFromElement@CRearrangeBehavior@@MEAA?AUCPoint@Geometry@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

_DWORD *__fastcall CRearrangeBehavior::CalculateRearrangePointFromElement(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 DisplayNode; // rax
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0LL;
  DisplayNode = DirectUI::Element::GetDisplayNode(a3);
  GetGadgetRect(DisplayNode, (__int64)&v6, 16LL);
  *a2 = v6 + (DWORD2(v6) - (int)v6) / 2;
  a2[1] = DWORD1(v6) + (HIDWORD(v6) - DWORD1(v6)) / 2;
  return a2;
}
