/*
 * XREFs of ?s_FindInputObjectWithFocus@CHWNDView@@KAXPEAUIUnknown@@_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

void __fastcall CHWNDView::s_FindInputObjectWithFocus(struct IUnknown *a1, __int64 *a2)
{
  unsigned __int64 v4; // rcx
  _DWORD *Children; // rax
  _DWORD *v6; // rdi
  __int64 *v7; // rbx
  __int64 *v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF

  if ( !*a2 && !(unsigned int)IUnknown_HasFocusIO((__int64)a1) )
  {
    v4 = (unsigned __int64)&a1[-25] & -(__int64)(a1 != 0LL);
    *a2 = v4;
    if ( (DirectUI::Element::GetActive(v4) & 2) == 0 )
    {
      Children = (_DWORD *)DirectUI::Element::GetChildren(*a2, (__int64)&v9);
      v6 = Children;
      if ( Children )
      {
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          v7 = (__int64 *)(Children + 2);
          v8 = (*Children & 0x10000000) != 0 ? (__int64 *)*v7 : (__int64 *)(Children + 2);
          if ( (DirectUI::Element::GetActive(*v8) & 2) != 0 )
          {
            if ( (*v6 & 0x10000000) != 0 )
            {
              v7 = (__int64 *)*v7;
            }
            *a2 = *v7;
          }
        }
        DirectUI::Value::Release(v9);
      }
    }
  }
}
