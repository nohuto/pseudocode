/*
 * XREFs of ?IsDuplicateImmersive@CAutoplayHandler@@UEAAJPEAUIAutoplayHandler@@PEAH@Z @ 0x1803B9160
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAutoplayHandler::IsDuplicateImmersive(CAutoplayHandler *this, struct IAutoplayHandler *a2, int *a3)
{
  BOOL v6; // eax
  WCHAR *v7; // rcx
  WCHAR *v8; // rcx
  PCWSTR v10; // [rsp+20h] [rbp-38h] BYREF
  PCWSTR psz2; // [rsp+28h] [rbp-30h] BYREF

  psz2 = 0LL;
  v10 = 0LL;
  v6 = *((_DWORD *)this + 52)
    && (*(int (__fastcall **)(struct IAutoplayHandler *, PCWSTR *))(*(_QWORD *)a2 + 40LL))(a2, &psz2) >= 0
    && (*(int (__fastcall **)(struct IAutoplayHandler *, PCWSTR *))(*(_QWORD *)a2 + 208LL))(a2, &v10) >= 0
    && !StrCmpIW(*((PCWSTR *)this + 3), psz2)
    && !StrCmpIW(*((PCWSTR *)this + 16), v10);
  *a3 = v6;
  v7 = (WCHAR *)v10;
  v10 = 0LL;
  CoTaskMemFree(v7);
  v8 = (WCHAR *)psz2;
  psz2 = 0LL;
  CoTaskMemFree(v8);
  return 0LL;
}
