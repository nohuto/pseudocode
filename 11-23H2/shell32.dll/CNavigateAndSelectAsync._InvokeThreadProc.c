/*
 * XREFs of ?_InvokeThreadProc@CNavigateAndSelectAsync@@AEAAJXZ
 * Callers:
 *     ?s_InvokeThreadProc@CNavigateAndSelectAsync@@CAKPEAX@Z
 * Callees:
 *     ?_NavAndSelect@CNavigateAndSelectAsync@@AEAAJPEAUIShellBrowser@@PEAUIShellItem@@@Z
 *     ?UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CNavigateAndSelectAsync::_InvokeThreadProc(CNavigateAndSelectAsync *this)
{
  int v2; // ebx
  CNavigateAndSelectAsync *v3; // rcx
  struct IShellItem *v5; // [rsp+20h] [rbp-28h] BYREF
  struct IShellBrowser *v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = UnMarshalFromGIT(*((_DWORD *)this + 1), &GUID_000214e2_0000_0000_c000_000000000046, (void **)&v6);
  if ( v2 >= 0 )
  {
    v2 = UnMarshalFromGIT(*((_DWORD *)this + 2), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v5);
    if ( v2 >= 0 )
    {
      v2 = CNavigateAndSelectAsync::_NavAndSelect(v3, (IUnknown *)v6, (IUnknown *)v5);
      ((void (__fastcall *)(struct IShellItem *))v5->lpVtbl->Release)(v5);
    }
    ((void (__fastcall *)(struct IShellBrowser *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)v2;
}
