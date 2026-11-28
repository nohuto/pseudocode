/*
 * XREFs of ?_Next@CACBackgroundJob@@IEAAJPEAGKPEAK@Z @ 0x1801D7280
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x1805B591C (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CACBackgroundJob::_Next(CACBackgroundJob *this, char *a2, __int64 a3, unsigned int *a4)
{
  __int64 v5; // rcx
  int v8; // ebx
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v11[8]; // [rsp+38h] [rbp-30h] BYREF

  v5 = *((_QWORD *)this + 2);
  if ( v5 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v5 + 56LL))(v5, a2, 2084LL);
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID *, _BYTE *))(**((_QWORD **)this + 1) + 24LL))(
           *((_QWORD *)this + 1),
           1LL,
           &pv,
           v11);
    if ( !v8 )
    {
      v8 = StringCchCopyW(a2, 2084LL, (char *)pv);
      if ( v8 < 0 )
        *(_WORD *)a2 = 0;
      if ( a4 )
        *a4 = 0;
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v8;
}
