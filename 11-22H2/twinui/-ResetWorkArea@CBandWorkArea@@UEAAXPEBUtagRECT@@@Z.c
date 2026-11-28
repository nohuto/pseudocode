/*
 * XREFs of ?ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z @ 0x1800251E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0IShouldSwitchToDesktop@@QEAA@XZ @ 0x180016C08 (--0IShouldSwitchToDesktop@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CGITCallbackArray@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x180024A90 (-RuntimeClassInitialize@CGITCallbackArray@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIGITCookieObject.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180027368 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007BA60 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x18009B049 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x18009B085 (AcquireSRWLockShared_0.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CBandWorkArea::ResetWorkArea(CBandWorkArea *this, const struct tagRECT *a2)
{
  Microsoft::WRL::FtmBase *v4; // rax
  __int64 v5; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v6; // rcx
  int v7; // edi
  unsigned int i; // r14d
  __int64 v9; // rcx
  __int64 v10; // rbx
  int (__fastcall *v11)(__int64, _QWORD, GUID *, Microsoft::WRL::FtmBase **); // rdi
  __int64 v12; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+70h] [rbp+30h] BYREF
  __int64 v14; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::FtmBase *v15; // [rsp+88h] [rbp+48h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)this + 10);
  if ( !EqualRect(a2, (const RECT *)((char *)this + 40)) )
  {
    *((_BYTE *)this + 72) = 1;
    CopyRect((LPRECT)((char *)this + 40), a2);
    CopyRect((LPRECT)((char *)this + 56), a2);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this + 10);
  AcquireSRWLockShared_0((PSRWLOCK)this + 24);
  v14 = 0LL;
  v4 = (Microsoft::WRL::FtmBase *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v4;
  v5 = (__int64)v4;
  if ( v4 )
  {
    Microsoft::WRL::FtmBase::FtmBase(v4);
    IShouldSwitchToDesktop::IShouldSwitchToDesktop((IShouldSwitchToDesktop *)(v5 + 32));
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v5 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *(_QWORD *)(v5 + 32) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *(_DWORD *)(v5 + 44) = 1;
    if ( v6 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v6 + 8LL))(v6);
    v15 = 0LL;
    *(_QWORD *)v5 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    v12 = v5;
    *(_QWORD *)(v5 + 32) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *(_QWORD *)(v5 + 48) = 0LL;
    *(_QWORD *)(v5 + 56) = 0LL;
    *(_QWORD *)(v5 + 64) = 0LL;
    *(_QWORD *)(v5 + 72) = 0LL;
    v7 = CGITCallbackArray::RuntimeClassInitialize(v5, (__int64)this + 200);
    if ( v7 < 0 )
    {
      Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v12);
      Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v15);
    }
    else
    {
      v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v5)(
             v5,
             &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
             &v14);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v15);
    v7 = -2147024882;
  }
  ReleaseSRWLockShared_0((PSRWLOCK)this + 24);
  if ( v7 >= 0 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v14 + 24LL))(v14, &v13) >= 0 )
  {
    for ( i = 0; i < v13; ++i )
    {
      v10 = v14;
      v15 = 0LL;
      v11 = *(int (__fastcall **)(__int64, _QWORD, GUID *, Microsoft::WRL::FtmBase **))(*(_QWORD *)v14 + 32LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
      if ( v11(v10, i, &GUID_6a5e657d_223a_4875_838b_c311ed73523b, &v15) >= 0 )
        (*(void (__fastcall **)(Microsoft::WRL::FtmBase *, _QWORD, const struct tagRECT *))(*(_QWORD *)v15 + 24LL))(
          v15,
          *((unsigned int *)this + 4),
          a2);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
    }
  }
  v9 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
}
