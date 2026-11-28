/*
 * XREFs of ?_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ @ 0x1800BE278
 * Callers:
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x1800C0B90 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 * Callees:
 *     ?_IsSameCLSIDAsCurrent@CDUIViewFrame@@AEAAHPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1800BE3A4 (-_IsSameCLSIDAsCurrent@CDUIViewFrame@@AEAAHPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::_UpdateNamespaceID(CDUIViewFrame *this)
{
  int v2; // esi
  CDUIViewFrame *v3; // rcx
  struct IUnknown *v4; // rdx
  struct IUnknown *v5; // rcx
  struct IUnknown *v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 16))(
         *((_QWORD *)this + 16),
         &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
         &v8);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, GUID *, struct IUnknown **))(*(_QWORD *)v8 + 40LL))(
           v8,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v7);
    if ( v2 >= 0 )
    {
      v4 = v7;
      *((_OWORD *)this + 11) = *((_OWORD *)this + 10);
      if ( !(unsigned int)CDUIViewFrame::_IsSameCLSIDAsCurrent(v3, v4, (const struct _GUID *)this + 10) )
      {
        v5 = v7;
        *((GUID *)this + 10) = GUID_NULL;
        IUnknown_GetClassID(v5, (char *)this + 160);
        *((_DWORD *)this + 48) = 0;
      }
      ((void (__fastcall *)(struct IUnknown *))v7->lpVtbl->Release)(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v2;
}
