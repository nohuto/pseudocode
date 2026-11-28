/*
 * XREFs of ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x180049160
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18004937C (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@Details.c)
 *     ?Advise@?$CEventSource@UIImmersiveShellHookNotificationInternal@@@@QEAAJPEAUIImmersiveShellHookNotificationInternal@@PEAK@Z @ 0x1800493AC (-Advise@-$CEventSource@UIImmersiveShellHookNotificationInternal@@@@QEAAJPEAUIImmersiveShellHookN.c)
 *     s_CalculateNotifyMask @ 0x180049480 (s_CalculateNotifyMask.c)
 *     ?IsAgile@@YA_NPEAUIUnknown@@@Z @ 0x1800A7A4C (-IsAgile@@YA_NPEAUIUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::Register(
        CImmersiveShellHookService *this,
        const unsigned __int64 *a2,
        unsigned int a3,
        struct IUnknown *a4,
        unsigned int *a5)
{
  __int64 v9; // rax
  __int64 v10; // rbp
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v13; // rcx
  int v14; // edi
  __int64 v16; // [rsp+30h] [rbp+8h] BYREF

  if ( GetCurrentThreadId() == *((_DWORD *)this + 50) || IsAgile(a4) )
  {
    v9 = s_CalculateNotifyMask(a2, a3);
    v16 = 0LL;
    v10 = v9;
    v11 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( v11 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>(v11);
      v13 = Microsoft::WRL::Details::ModuleBase::module_;
      *v12 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotificationInternal>::`vftable';
      if ( v13 )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v13 + 8LL))(v13);
      v12[2] = v10;
      *v12 = &CShellHookNotificationHolder::`vftable';
      v12[3] = a4;
      if ( a4 )
        ((void (__fastcall *)(struct IUnknown *))a4->AddRef)(a4);
      v14 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*v12)(
              v12,
              &GUID_eb09ef2c_0f40_48c3_9b79_9b35f09002a8,
              &v16);
      (*(void (__fastcall **)(_QWORD *))(*v12 + 16LL))(v12);
      if ( v14 >= 0 )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
        v14 = CEventSource<IImmersiveShellHookNotificationInternal>::Advise((char *)this + 160, v16, a5);
        if ( v14 >= 0 )
          *((_QWORD *)this + 27) |= v10;
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
      }
    }
    else
    {
      v14 = -2147024882;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v14;
}
