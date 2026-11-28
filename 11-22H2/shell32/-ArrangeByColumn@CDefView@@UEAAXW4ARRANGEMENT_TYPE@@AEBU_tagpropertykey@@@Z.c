/*
 * XREFs of ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z @ 0x1803698F0
 * Callers:
 *     ?_ArrangeByCommandId@CDefView@@AEAAXI@Z @ 0x18037A120 (-_ArrangeByCommandId@CDefView@@AEAAXI@Z.c)
 * Callees:
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x1800077C0 (-CanGroupView@CDefView@@UEAAHXZ.c)
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x180007998 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180029980 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x18037A1C8 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z @ 0x18037DD40 (-_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z.c)
 */

__int64 __fastcall CDefView::ArrangeByColumn(CDefView *a1, int a2, const GUID *a3)
{
  unsigned int v3; // ebx
  unsigned int v5; // r14d
  __int64 v8; // rdx
  unsigned int v9; // r8d
  unsigned int v11; // [rsp+20h] [rbp-A8h] BYREF
  int v12; // [rsp+24h] [rbp-A4h] BYREF
  GUID v13; // [rsp+28h] [rbp-A0h] BYREF
  struct SORTCOLUMN v14; // [rsp+40h] [rbp-88h] BYREF

  v3 = 0;
  v5 = 0;
  if ( !(unsigned int)CDefView::CanGroupView(a1) )
    return CDefView::_ArrangeByMode((char *)a1 - 400, v8, a3, v5);
  if ( a2 != 1 )
    return CDefView::_ArrangeByMode((char *)a1 - 400, v8, a3, v5);
  v5 = 1;
  if ( (unsigned int)CDefView::_GetArrangeMode((CDefView *)((char *)a1 - 400)) != 1 )
    return CDefView::_ArrangeByMode((char *)a1 - 400, v8, a3, v5);
  if ( (*(int (__fastcall **)(_QWORD *, GUID *, int *))(**((_QWORD **)a1 + 119) + 24LL))(
         *((_QWORD **)a1 + 119),
         &v13,
         &v12) < 0 )
    return CDefView::_ArrangeByMode((char *)a1 - 400, v8, a3, v5);
  CDefView::_GetCurrentSortColumnArray((CDefView *)((char *)a1 - 400), &v14, v9, &v11);
  if ( !v11 || (unsigned int)operator==(&v14.propkey.fmtid, &v13) || !(unsigned int)operator==(a3, &v13) )
    return CDefView::_ArrangeByMode((char *)a1 - 400, v8, a3, v5);
  LOBYTE(v3) = v12 == 0;
  return (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD))(**((_QWORD **)a1 + 119) + 32LL))(
           *((_QWORD **)a1 + 119),
           &v13,
           v3);
}
