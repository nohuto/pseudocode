/*
 * XREFs of ?GetVisiblePinCapacity@CPinnedPeopleList@@UEAAJPEAI@Z @ 0x1804192F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinnedPeopleList::GetVisiblePinCapacity(CPinnedPeopleList *this, unsigned int *a2)
{
  unsigned int v4; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 3;
  if ( (*(int (__fastcall **)(_QWORD, __int64, const wchar_t *, const wchar_t *, unsigned int *))(**((_QWORD **)this + 6)
                                                                                                + 40LL))(
         *((_QWORD *)this + 6),
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced\\People",
         L"TaskbarCapacity",
         &v4) >= 0 )
    *a2 = v4;
  return 0LL;
}
