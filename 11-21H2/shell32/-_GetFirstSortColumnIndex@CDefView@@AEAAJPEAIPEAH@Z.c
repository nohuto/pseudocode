/*
 * XREFs of ?_GetFirstSortColumnIndex@CDefView@@AEAAJPEAIPEAH@Z @ 0x18023BCBC
 * Callers:
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18023DE64 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z @ 0x18004E130 (-GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetFirstSortColumnIndex(CDefView *this, unsigned int *a2, int *a3)
{
  __int64 result; // rax
  struct SORTCOLUMN v7; // [rsp+30h] [rbp-38h] BYREF

  result = CDefView::GetFirstSortColumn((CDefView *)((char *)this + 400), &v7);
  if ( (int)result >= 0 )
  {
    *a3 = v7.direction;
    return (*(__int64 (__fastcall **)(_QWORD, __int64, struct SORTCOLUMN *, unsigned int *))(**((_QWORD **)this + 166)
                                                                                           + 216LL))(
             *((_QWORD *)this + 166),
             1LL,
             &v7,
             a2);
  }
  return result;
}
