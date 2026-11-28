/*
 * XREFs of ?_GetFirstSortColumnIndex@CDefView@@AEAAJPEAIPEAH@Z @ 0x1801B32C8
 * Callers:
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18037F730 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z @ 0x180007630 (-GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetFirstSortColumnIndex(CDefView *this, unsigned int *a2, int *a3)
{
  __int64 result; // rax
  struct SORTCOLUMN v7; // [rsp+30h] [rbp-38h] BYREF

  result = CDefView::GetFirstSortColumn((CDefView *)((char *)this + 400), &v7);
  if ( (int)result >= 0 )
  {
    *a3 = v7.direction;
    return (*(__int64 (__fastcall **)(_QWORD, __int64, struct SORTCOLUMN *, unsigned int *))(**((_QWORD **)this + 169)
                                                                                           + 216LL))(
             *((_QWORD *)this + 169),
             1LL,
             &v7,
             a2);
  }
  return result;
}
