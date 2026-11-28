/*
 * XREFs of ?get_GroupBy@CShellFolderView@@UEAAJPEAPEAG@Z @ 0x18065B980
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x18025674C (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?_CheckState@CShellFolderView@@AEAAJXZ @ 0x18065B3B0 (-_CheckState@CShellFolderView@@AEAAJXZ.c)
 */

__int64 __fastcall CShellFolderView::get_GroupBy(CShellFolderView *this, unsigned __int16 **a2)
{
  __int64 v4; // rcx
  HRESULT v5; // ebx
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  void *ppv; // [rsp+28h] [rbp-40h] BYREF
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  PROPERTYKEY propkey; // [rsp+38h] [rbp-30h] BYREF

  if ( !a2 )
    return 2147500035LL;
  v5 = CShellFolderView::_CheckState(this);
  if ( v5 >= 0 )
  {
    v5 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v4 + 120))(
           *(_QWORD *)(v4 + 120),
           &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
           &v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *, _QWORD))(*(_QWORD *)v8 + 144LL))(v8, &propkey, 0LL);
      if ( v5 >= 0 )
      {
        v5 = PSGetPropertyDescription(&propkey, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 32LL))(ppv, &pv);
          if ( v5 >= 0 )
          {
            v5 = SHSysAllocString((const unsigned __int16 *)pv, a2);
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v5;
}
