/*
 * XREFs of ?IsButtonFromList@CCollapsibleDeviceList@@QEAA_NPEAVElement@DirectUI@@PEAI@Z
 * Callers:
 *     ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 */

char __fastcall CCollapsibleDeviceList::IsButtonFromList(
        CCollapsibleDeviceList *this,
        struct DirectUI::Element *a2,
        unsigned int *a3)
{
  __int64 v4; // rcx
  char v6; // bl
  __int64 Parent; // rax
  __int64 Children; // rax
  unsigned int v9; // ecx
  __int64 v10; // r9
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  *a3 = -1;
  v4 = *(_QWORD *)this;
  if ( !v4 || !(unsigned __int8)DirectUI::Element::IsDescendent(v4, (__int64)a2) )
  {
    return 0;
  }
  v6 = 1;
  Parent = DirectUI::Element::GetParent((__int64)a2);
  if ( Parent )
  {
    v12 = 0LL;
    Children = DirectUI::Element::GetChildren(Parent, (__int64)&v12);
    if ( Children )
    {
      v9 = 0;
      if ( (*(_DWORD *)Children & 0xFFFFFFF) != 0 )
      {
        while ( 1 )
        {
          v10 = (*(_DWORD *)Children & 0x10000000) != 0 ? *(_QWORD *)(Children + 8) : Children + 8;
          if ( *(struct DirectUI::Element **)(v10 + 8LL * v9) == a2 )
          {
            break;
          }
          if ( ++v9 >= (*(_DWORD *)Children & 0xFFFFFFFu) )
          {
            goto LABEL_13;
          }
        }
        *a3 = v9;
      }
    }
LABEL_13:
    CValuePtr::Release((CValuePtr *)&v12);
  }
  return v6;
}
