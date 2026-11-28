/*
 * XREFs of ?OnCreating@CRegistryVerbsContextMenu@@UEAAJPEAUICreateProcessInputs@@@Z @ 0x1800B4120
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CRegistryVerbsContextMenu::OnCreating(
        CRegistryVerbsContextMenu *this,
        struct ICreateProcessInputs *a2)
{
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  ((void (__fastcall *)(struct ICreateProcessInputs *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
    a2,
    &GUID_c09ec04e_f88d_411d_9269_1e327886a4be,
    &v6);
  v4 = v6;
  if ( v6 )
  {
    if ( (*((_DWORD *)this + 38) & 0x4000400) != 0x400 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 40LL))(v6, 1LL);
      v4 = v6;
    }
    if ( (*((_DWORD *)this + 38) & 0x4000000) != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 40LL))(v4, 32LL);
      v4 = v6;
    }
  }
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 6),
         &GUID_c2b937a9_3110_4398_8a56_f34c6342d244,
         &GUID_c2b937a9_3110_4398_8a56_f34c6342d244,
         &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, struct ICreateProcessInputs *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return 0LL;
}
