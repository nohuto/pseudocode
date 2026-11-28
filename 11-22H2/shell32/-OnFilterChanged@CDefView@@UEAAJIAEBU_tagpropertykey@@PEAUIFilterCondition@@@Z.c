/*
 * XREFs of ?OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z @ 0x180372DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x180067760 (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 *     IsFilteredByProperty @ 0x1800B52B8 (IsFilteredByProperty.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::OnFilterChanged(
        CDefView *this,
        __int64 a2,
        const struct _tagpropertykey *a3,
        struct IFilterCondition *a4)
{
  int v4; // edi
  int v9; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  if ( a4
    || ((*(void (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 97) + 24LL))(
          *((_QWORD *)this + 97),
          8LL,
          &v9),
        v9)
    || (unsigned int)IsFilteredByProperty(
                       *((const struct _ITEMIDLIST_ABSOLUTE **)this + 67),
                       *((_QWORD *)this + 45),
                       a3) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, struct IFilterCondition *))(**((_QWORD **)this + 97) + 96LL))(
           *((_QWORD *)this + 97),
           a3,
           a4);
    if ( v4 >= 0 )
    {
      *((_DWORD *)this + 174) |= 6u;
      *((_DWORD *)this + 170) = 1;
      CDefView::_OnDelayedFilterContents((HWND *)this - 31, 0);
    }
  }
  return (unsigned int)v4;
}
