/*
 * XREFs of ?_EnsureCallback@CFolder2Shim@@AEAAJXZ @ 0x18053F630
 * Callers:
 *     ?GetDetailsOf@CFolder2Shim@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18053F260 (-GetDetailsOf@CFolder2Shim@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18009DF14 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolder2Shim::_EnsureCallback(CFolder2Shim *this)
{
  int Object; // ebx
  void **v2; // rdi
  struct IUnknown *v4; // [rsp+30h] [rbp-18h] BYREF

  Object = 0;
  v2 = (void **)((char *)this + 48);
  if ( !*((_QWORD *)this + 6) )
  {
    Object = -2147467259;
    if ( !*((_DWORD *)this + 14) )
    {
      *((_DWORD *)this + 14) = 1;
      Object = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, struct IUnknown **))(**((_QWORD **)this + 3) + 64LL))(
                 *((_QWORD *)this + 3),
                 0LL,
                 &GUID_000214e3_0000_0000_c000_000000000046,
                 &v4);
      if ( Object >= 0 )
      {
        Object = IUnknown_QueryObject(v4, &IID_IShellFolderViewCB, &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262, v2);
        ((void (__fastcall *)(struct IUnknown *))v4->lpVtbl->Release)(v4);
      }
    }
  }
  return (unsigned int)Object;
}
