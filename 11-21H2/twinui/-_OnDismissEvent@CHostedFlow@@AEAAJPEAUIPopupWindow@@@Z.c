/*
 * XREFs of ?_OnDismissEvent@CHostedFlow@@AEAAJPEAUIPopupWindow@@@Z @ 0x180127E40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18011EB6C (-CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CHostedFlow::_OnDismissEvent(CHostedFlow *this, struct IPopupWindow *a2)
{
  int v3; // ebx
  struct IUnknown *v5; // [rsp+30h] [rbp+10h] BYREF
  struct IUnknown *v6; // [rsp+40h] [rbp+20h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  if ( *((_QWORD *)this + 10) )
  {
    v3 = Microsoft::WRL::AgileRef::CopyTo(
           (CHostedFlow *)((char *)this + 80),
           &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
           &v6);
    if ( v3 >= 0 )
    {
      v5 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v5);
      if ( *((_QWORD *)this + 11) )
      {
        v3 = Microsoft::WRL::AgileRef::CopyTo(
               (CHostedFlow *)((char *)this + 88),
               &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
               &v5);
        if ( v3 >= 0 )
        {
          v3 = ((__int64 (__fastcall *)(struct IUnknown *))v5->__vftable[12].AddRef)(v5);
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 13) + 112LL))(
                   *((_QWORD *)this + 13),
                   1LL);
            if ( v3 >= 0 )
              v3 = ((__int64 (__fastcall *)(struct IUnknown *))v6->__vftable[4].QueryInterface)(v6);
          }
        }
      }
      else
      {
        v5 = 0LL;
        v3 = -2147024809;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v5);
    }
  }
  else
  {
    v6 = 0LL;
    v3 = -2147024809;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  return (unsigned int)v3;
}
