/*
 * XREFs of ?OnGetEmptyText@CDefView@@UEAAJPEAGI@Z @ 0x1800689A0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::OnGetEmptyText(CDefView *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 v3; // rsi
  __int64 v6; // rcx
  const unsigned __int16 *v7; // r8
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // [rsp+30h] [rbp-28h] BYREF

  v3 = a3;
  *a2 = 0;
  if ( (*((_DWORD *)this + 246) || *((_DWORD *)this + 154)) && (v9 = *((_QWORD *)this + 72)) != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 *))(*(_QWORD *)v9 + 24LL))(v9, 101LL, a3, a2);
  }
  else if ( !*((_DWORD *)this + 192) )
  {
    (*(void (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 87) + 24LL))(
      *((_QWORD *)this + 87),
      15LL,
      &v11);
    if ( v11 )
    {
      v10 = *((_QWORD *)this + 72);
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
      if ( !*((_QWORD *)this + 99) )
      {
        v6 = *((_QWORD *)this + 72);
        if ( v6 )
          (*(void (__fastcall **)(__int64, __int64, unsigned __int64, unsigned __int16 *))(*(_QWORD *)v6 + 24LL))(
            v6,
            54LL,
            v3,
            a2);
      }
      v7 = (const unsigned __int16 *)*((_QWORD *)this + 99);
      if ( v7 )
        StringCchCopyW(a2, v3, v7);
    }
  }
  return 0LL;
}
