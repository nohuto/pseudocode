/*
 * XREFs of ?put_GroupBy@CShellFolderView@@UEAAJPEAG@Z @ 0x18065B7C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CheckState@CShellFolderView@@AEAAJXZ @ 0x18065A970 (-_CheckState@CShellFolderView@@AEAAJXZ.c)
 */

__int64 __fastcall CShellFolderView::put_GroupBy(CShellFolderView *this, OLECHAR *pszCanonicalName)
{
  HRESULT v5; // ebx
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  void *ppv; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v8[24]; // [rsp+30h] [rbp-28h] BYREF

  if ( !SysStringLen(pszCanonicalName) )
    return 2147942487LL;
  v5 = CShellFolderView::_CheckState(this);
  if ( v5 >= 0 )
  {
    v5 = PSGetPropertyDescriptionByName(pszCanonicalName, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppv + 24LL))(ppv, v8);
      if ( v5 >= 0 )
      {
        v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 15))(
               *((_QWORD *)this + 15),
               &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
               &v6);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v6 + 136LL))(v6, v8, 1LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v5;
}
