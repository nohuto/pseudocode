/*
 * XREFs of ?ActiveDesktop_CopyState@@YAJPEAUIActiveDesktop@@0@Z @ 0x1805F36DC
 * Callers:
 *     ?OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z @ 0x1805FA770 (-OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ActiveDesktop_CopyState(struct IActiveDesktop *a1, struct IActiveDesktop *a2)
{
  struct IActiveDesktop *v2; // rsi
  unsigned int v3; // ebx
  struct IActiveDesktop *v4; // rdi
  _QWORD v6[2]; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v7[528]; // [rsp+40h] [rbp-228h] BYREF

  v2 = g_pActiveDesk;
  v3 = 0;
  v6[0] = 0LL;
  v4 = g_pActiveDeskAdv;
  if ( (*(int (__fastcall **)(struct IActiveDesktop *, _BYTE *, __int64, _QWORD))(*(_QWORD *)g_pActiveDesk + 32LL))(
         g_pActiveDesk,
         v7,
         260LL,
         0LL) < 0
    || (*(int (__fastcall **)(struct IActiveDesktop *, _BYTE *, _QWORD))(*(_QWORD *)v4 + 40LL))(v4, v7, 0LL) < 0 )
  {
    v3 = -2147467259;
  }
  if ( (*(int (__fastcall **)(struct IActiveDesktop *, _BYTE *, __int64, _QWORD))(*(_QWORD *)v2 + 64LL))(
         v2,
         v7,
         260LL,
         0LL) < 0
    || (*(int (__fastcall **)(struct IActiveDesktop *, _BYTE *, _QWORD))(*(_QWORD *)v4 + 72LL))(v4, v7, 0LL) < 0 )
  {
    v3 = -2147467259;
  }
  LODWORD(v6[0]) = 8;
  if ( (*(int (__fastcall **)(struct IActiveDesktop *, _QWORD *, _QWORD))(*(_QWORD *)v2 + 48LL))(v2, v6, 0LL) < 0
    || (*(int (__fastcall **)(struct IActiveDesktop *, _QWORD *, _QWORD))(*(_QWORD *)v4 + 56LL))(v4, v6, 0LL) < 0 )
  {
    return (unsigned int)-2147467259;
  }
  return v3;
}
