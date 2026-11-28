/*
 * XREFs of ?_InitDesktopAppX@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x1803BC748
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1803B85A0 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoplayHandler::_InitDesktopAppX(CAutoplayHandler *this, struct IQuerySource *a2)
{
  int v3; // eax
  int v4; // ecx
  int v6; // [rsp+30h] [rbp-18h] BYREF

  v3 = (*(__int64 (__fastcall **)(struct IQuerySource *, _QWORD, const wchar_t *, int *))(*(_QWORD *)a2 + 40LL))(
         a2,
         *((_QWORD *)this + 2),
         L"DesktopAppX",
         &v6);
  v4 = 0;
  if ( v3 >= 0 )
    LOBYTE(v4) = v6 == 1;
  *((_DWORD *)this + 54) = v4;
  return 0LL;
}
