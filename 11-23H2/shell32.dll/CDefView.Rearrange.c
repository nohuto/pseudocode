/*
 * XREFs of ?Rearrange@CDefView@@UEAAJ_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::Rearrange(CDefView *this, unsigned __int16 a2)
{
  __int64 v3; // rdx
  int v4; // ebx
  struct _tagpropertykey v6; // [rsp+30h] [rbp-28h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 166) + 208LL))(
         *((_QWORD *)this + 166),
         2LL,
         a2,
         &v6);
  if ( v4 >= 0 )
  {
    CDefView::_ArrangeByMode((__int64)this - 24, v3, &v6, 0);
  }
  return (unsigned int)v4;
}
