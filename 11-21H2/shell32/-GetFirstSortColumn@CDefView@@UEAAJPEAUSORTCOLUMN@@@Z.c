/*
 * XREFs of ?GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z @ 0x18004E130
 * Callers:
 *     ?_GetFirstSortColumnIndex@CDefView@@AEAAJPEAIPEAH@Z @ 0x18023BCBC (-_GetFirstSortColumnIndex@CDefView@@AEAAJPEAIPEAH@Z.c)
 * Callees:
 *     ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z @ 0x18004E21C (-_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::GetFirstSortColumn(CDefView *this, struct SORTCOLUMN *a2)
{
  int v4; // ebx
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  a2->propkey.fmtid = 0LL;
  *(_QWORD *)&a2->propkey.pid = 0LL;
  v7 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 116) + 80LL))(
         *((_QWORD *)this + 116),
         &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
         &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct SORTCOLUMN *))(*(_QWORD *)v7 + 32LL))(v7, 0LL, a2);
    if ( v4 >= 0 )
    {
      if ( (unsigned int)CDefView::_IsGroupedAndSortedByItemDateSpecialCase((CDefView *)((char *)this - 400), &v6) )
        a2->direction = v6 != 0 ? 1 : -1;
    }
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v4;
}
