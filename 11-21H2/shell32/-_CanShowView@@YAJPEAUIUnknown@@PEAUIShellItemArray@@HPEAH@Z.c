/*
 * XREFs of ?_CanShowView@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802B8430
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _CanShowView(IUnknown *punk, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  HRESULT v6; // eax
  BOOL v7; // ecx
  BOOL value; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF
  void *v11; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0;
  if ( IUnknown_QueryService(punk, &IID_IFrameManager, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppvOut) >= 0 )
  {
    v6 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ListViewHiddenState", &value);
    v7 = value;
    if ( v6 < 0 )
      v7 = 1;
    if ( v7 )
      *a4 = 2;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  if ( IUnknown_QueryService(punk, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &v11) < 0 )
    *a4 = 2;
  else
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  return 0LL;
}
