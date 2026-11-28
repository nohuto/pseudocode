/*
 * XREFs of ?Invoke@MiracastConnectionEventHandlerAdapter@@UEAAJXZ @ 0x180386E60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18011EB6C (-CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall MiracastConnectionEventHandlerAdapter::Invoke(MiracastConnectionEventHandlerAdapter *this)
{
  Microsoft::WRL::AgileRef *v1; // rbx
  struct IUnknown *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  v1 = (MiracastConnectionEventHandlerAdapter *)((char *)this + 48);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v3);
  if ( *(_QWORD *)v1 )
  {
    if ( (int)Microsoft::WRL::AgileRef::CopyTo(v1, &GUID_05fc786d_eb22_47a3_90a9_fd5ea5691da4, &v3) >= 0 )
      ((void (__fastcall *)(struct IUnknown *))v3->__vftable[1].QueryInterface)(v3);
  }
  else
  {
    v3 = 0LL;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v3);
  return 0LL;
}
