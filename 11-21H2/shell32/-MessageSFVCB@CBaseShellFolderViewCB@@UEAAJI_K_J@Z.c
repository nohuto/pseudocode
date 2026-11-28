/*
 * XREFs of ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800C2E00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBaseShellFolderViewCB::MessageSFVCB(CBaseShellFolderViewCB *this, int a2, _QWORD *a3, _DWORD *a4)
{
  int v8; // edi
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-40h] BYREF

  v8 = (*(__int64 (__fastcall **)(CBaseShellFolderViewCB *))(*(_QWORD *)this + 32LL))(this);
  if ( v8 >= 0 )
    return (unsigned int)v8;
  if ( a2 == 46 )
  {
    *((_QWORD *)this + 7) = a4;
    return 0;
  }
  if ( a2 == 49 )
  {
    *a3 = *((_QWORD *)this + 8);
    *a4 = *((_DWORD *)this + 18);
    return 0;
  }
  if ( a2 == 94
    && a4
    && IUnknown_QueryService(
         *((IUnknown **)this + 5),
         &IID_IFolderView,
         &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
         &ppvOut) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
           ppvOut,
           &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
           &v10) >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v10 + 24LL))(v10, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v8;
}
