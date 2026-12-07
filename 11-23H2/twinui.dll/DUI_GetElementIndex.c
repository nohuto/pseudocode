/*
 * XREFs of ?DUI_GetElementIndex@@YAJPEAVElement@DirectUI@@PEAI@Z
 * Callers:
 *     ?OnListenedEvent@CSharableItemSelectorFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 */

__int64 __fastcall DUI_GetElementIndex(struct DirectUI::Element *a1, unsigned int *a2)
{
  int v4; // ebx
  __int64 Parent; // rax
  __int64 Children; // rax
  int v7; // r10d
  __int64 v8; // rcx
  unsigned int v9; // r8d
  __int64 v10; // rdx
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  *a2 = -1;
  v4 = -2147467259;
  Parent = DirectUI::Element::GetParent((__int64)a1);
  if ( Parent )
  {
    v12 = 0LL;
    Children = DirectUI::Element::GetChildren(Parent, (__int64)&v12);
    if ( Children )
    {
      v7 = *(_DWORD *)Children;
      v8 = 0LL;
      v9 = *(_DWORD *)Children & 0xFFFFFFF;
      if ( v9 )
      {
        do
        {
          if ( v4 >= 0 )
          {
            break;
          }
          v10 = (v7 & 0x10000000) != 0 ? *(_QWORD *)(Children + 8) : Children + 8;
          if ( a1 == *(struct DirectUI::Element **)(v10 + 8 * v8) )
          {
            v4 = 0;
            *a2 = v8;
          }
          v8 = (unsigned int)(v8 + 1);
        }
        while ( (unsigned int)v8 < v9 );
      }
    }
    CValuePtr::Release((CValuePtr *)&v12);
  }
  return (unsigned int)v4;
}
