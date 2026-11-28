/*
 * XREFs of ??$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x180025C30
 * Callers:
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180022F08 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?NotifyListeners@CBandWorkArea@@UEAAXXZ @ 0x180024910 (-NotifyListeners@CBandWorkArea@@UEAAXXZ.c)
 *     s_SendEventsToListeners @ 0x1800320B4 (s_SendEventsToListeners.c)
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x180033094 (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 * Callees:
 *     ??0IShouldSwitchToDesktop@@QEAA@XZ @ 0x180016BF8 (--0IShouldSwitchToDesktop@@QEAA@XZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180024650 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveMonitorNotificationSync@@@@@@QEAAJ_K0@Z @ 0x18006B8A0 (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007B950 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$As@UIMarshal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMarshal@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A4FE8 (--$As@UIMarshal@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIMarshal@@@WR.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CGITCallbackArray,IObjectArray,CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>> &>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v4; // r14
  LPUNKNOWN *v5; // rbx
  _QWORD *v6; // rax
  unsigned __int64 v7; // rcx
  unsigned int v8; // ebx
  int v10; // esi
  unsigned __int64 v11; // rbx
  __int64 *v12; // rbx
  __int64 v13; // rbp
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  int v19; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  void *v21; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v22; // [rsp+80h] [rbp+18h] BYREF
  __int64 v23; // [rsp+88h] [rbp+20h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v4 )
    return 2147942414LL;
  *v4 = &FullscreenCXHExperienceManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v4[3] = 0LL;
  v21 = 0LL;
  v5 = (LPUNKNOWN *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       (__int64)&v21,
                       &v22);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v5);
  if ( CoCreateFreeThreadedMarshaler(0LL, v5) >= 0 )
  {
    v6 = Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
           (__int64)(v4 + 3),
           &v23);
    Microsoft::WRL::ComPtr<IUnknown>::As<IMarshal>(&v21, *v6);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v21);
  IShouldSwitchToDesktop::IShouldSwitchToDesktop((IShouldSwitchToDesktop *)(v4 + 4));
  *((_DWORD *)v4 + 11) = 1;
  *v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  v4[4] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *v4 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  v4[4] = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  v4[6] = 0LL;
  v4[7] = 0LL;
  v4[8] = 0LL;
  v4[9] = 0LL;
  v22 = v4;
  v7 = *(_QWORD *)(a2 + 8);
  if ( !v7 )
    goto LABEL_7;
  v10 = -2147024774;
  if ( v7 <= 0xFFFFFFFE )
  {
    if ( is_mul_ok(0LL, 2uLL) && (v11 = *(_QWORD *)(a2 + 8), v21 = 0LL, is_mul_ok(v11, 8uLL)) )
    {
      v10 = CTCoAllocPolicy::Realloc((IMalloc *)&v21, (v11 * (unsigned __int128)8uLL) >> 64, 0LL, 8 * v11, &v21);
      if ( v10 >= 0 )
      {
        v4[9] = v11;
        v4[6] = v21;
        v12 = *(__int64 **)a2;
        v13 = *(_QWORD *)a2 + 8LL * *(_QWORD *)(a2 + 8);
        if ( *(_QWORD *)a2 == v13 )
        {
LABEL_7:
          v8 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v4)(
                 v4,
                 &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                 a1);
          (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
          return v8;
        }
        while ( 1 )
        {
          v10 = 0;
          v14 = v4[7];
          if ( v14 != v4[9]
            || (v10 = CTSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CTPolicyCoTaskMem<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardMergeHelper<IImmersiveMonitorNotificationSync *>>::_EnsureCapacity(
                        v4 + 6,
                        v14 + 1),
                v14 = v4[7],
                v10 >= 0) )
          {
            v15 = v14 + 1;
            v4[7] = v15;
            v16 = (__int64 *)(v4[6] - 8LL + 8 * v15);
            if ( !v16 )
              goto LABEL_18;
            v17 = *v12;
            *v16 = *v12;
            if ( v17 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
          }
          if ( v10 < 0 )
          {
            v18 = 99LL;
            goto LABEL_26;
          }
LABEL_18:
          if ( ++v12 == (__int64 *)v13 )
            goto LABEL_7;
        }
      }
    }
    else
    {
      v10 = -2147024362;
    }
  }
  v18 = 95LL;
LABEL_26:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (unsigned int)"shell\\lib\\gitreglist.cpp",
    (const char *)(unsigned int)v10,
    v19);
  Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v22);
  return (unsigned int)v10;
}
