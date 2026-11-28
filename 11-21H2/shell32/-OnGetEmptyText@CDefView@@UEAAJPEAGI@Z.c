/*
 * XREFs of ?OnGetEmptyText@CDefView@@UEAAJPEAGI@Z @ 0x180037C00
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::OnGetEmptyText(CDefView *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 v3; // rsi
  const unsigned __int16 *v6; // r8
  __int64 v7; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // [rsp+30h] [rbp-28h] BYREF

  v3 = a3;
  *a2 = 0;
  if ( (*((_DWORD *)this + 240) || *((_DWORD *)this + 140)) && (v9 = *((_QWORD *)this + 65)) != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 *))(*(_QWORD *)v9 + 24LL))(v9, 101LL, a3, a2);
  }
  else if ( !*((_DWORD *)this + 178) )
  {
    (*(void (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 80) + 24LL))(
      *((_QWORD *)this + 80),
      15LL,
      &v11);
    if ( v11 )
    {
      v10 = *((_QWORD *)this + 65);
      if ( !v10
        || (*(int (__fastcall **)(__int64, __int64, unsigned __int64, unsigned __int16 *))(*(_QWORD *)v10 + 24LL))(
             v10,
             105LL,
             v3,
             a2) < 0 )
      {
        LoadStringW(g_hinst, 0x3415u, a2, v3);
      }
    }
    else
    {
      v6 = (const unsigned __int16 *)*((_QWORD *)this + 91);
      if ( v6
        || (v7 = *((_QWORD *)this + 65)) != 0
        && ((*(void (__fastcall **)(__int64, __int64, unsigned __int64, unsigned __int16 *))(*(_QWORD *)v7 + 24LL))(
              v7,
              54LL,
              v3,
              a2),
            (v6 = (const unsigned __int16 *)*((_QWORD *)this + 91)) != 0LL) )
      {
        StringCchCopyW(a2, v3, v6);
      }
    }
  }
  return 0LL;
}
