/*
 * XREFs of ?DUI_GetElementChild@@YAPEAVElement@DirectUI@@PEAV12@H@Z
 * Callers:
 *     ?Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 */

struct DirectUI::Element *__fastcall DUI_GetElementChild(struct DirectUI::Element *a1)
{
  _QWORD *v1; // rbx
  _DWORD *Children; // rax
  _DWORD *v3; // rcx
  _QWORD *v4; // rax
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0LL;
  v6 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)a1, (__int64)&v6);
  v3 = Children;
  if ( Children && (*Children & 0xFFFFFFF) != 0 )
  {
    v4 = Children + 2;
    if ( (*v3 & 0x10000000) != 0 )
    {
      v4 = (_QWORD *)*v4;
    }
    v1 = (_QWORD *)*v4;
  }
  CValuePtr::Release((CValuePtr *)&v6);
  return (struct DirectUI::Element *)v1;
}
