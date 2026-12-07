/*
 * XREFs of ?_GetFirstSortColumnIndex@CDefView@@AEAAJPEAIPEAH@Z
 * Callers:
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 * Callees:
 *     ?GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
