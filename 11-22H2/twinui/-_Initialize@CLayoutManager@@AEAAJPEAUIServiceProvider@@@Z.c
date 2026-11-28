/*
 * XREFs of ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180024C40
 * Callers:
 *     ?PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x18001BBC0 (-PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     ??0?$Selector@U?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIBandWorkArea@@@Details@WRL@Microsoft@@U?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@UIBandWorkArea@@@234@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800251A8 (--0-$Selector@U-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIBandWorkArea@@@De.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveMonitorNotificationSync@@@@@@QEAAJ_K0@Z @ 0x18006B9B0 (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     DSA_Create @ 0x18006CFA0 (DSA_Create.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     InitializeSRWLock_0 @ 0x18009CB0F (InitializeSRWLock_0.c)
 *     ??$As@UIMarshal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMarshal@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A5138 (--$As@UIMarshal@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIMarshal@@@WR.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLayoutManager::_Initialize(CLayoutManager *this, struct IServiceProvider *a2, __int64 a3)
{
  int v5; // edi
  __int64 v6; // r8
  unsigned int v7; // r14d
  __int64 v8; // r12
  int *v9; // r15
  int v10; // ebp
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  LPUNKNOWN *v13; // rdi
  _QWORD *v14; // rax
  HDSA v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rdx
  _QWORD *v18; // rdx
  __int64 v19; // rcx
  __int64 v21; // [rsp+30h] [rbp-78h] BYREF
  __int64 v22; // [rsp+38h] [rbp-70h] BYREF
  __int64 v23; // [rsp+40h] [rbp-68h] BYREF
  __int64 v24; // [rsp+48h] [rbp-60h] BYREF
  __int64 v25; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v26[16]; // [rsp+58h] [rbp-50h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ImmersiveShell_LayoutManager_Initialize_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v26);
  v23 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &v23);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v23 + 72LL))(v23, (char *)this + 176);
    if ( v5 >= 0 )
    {
      v7 = 0;
      v8 = 0LL;
      v9 = dword_1804A56F0;
      do
      {
        if ( v7 >= 0xD )
          break;
        v10 = *v9;
        v21 = 0LL;
        v11 = operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
        v12 = v11;
        if ( v11 )
        {
          *v11 = &FullscreenCXHExperienceManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
          v11[3] = 0LL;
          v22 = 0LL;
          v13 = (LPUNKNOWN *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                (__int64)&v22,
                                &v24);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v13);
          if ( CoCreateFreeThreadedMarshaler(0LL, v13) >= 0 )
          {
            v14 = Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                    (__int64)(v12 + 3),
                    &v25);
            Microsoft::WRL::ComPtr<IUnknown>::As<IMarshal>(&v22, *v14);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
          Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>(v12 + 4);
          *((_DWORD *)v12 + 11) = 1;
          *v12 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IBandWorkArea>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
          v12[4] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IBandWorkArea>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
            (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                 + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
          *v12 = &CBandWorkArea::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
          v12[4] = &CBandWorkArea::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
          *((_DWORD *)v12 + 12) = v10;
          v12[7] = 0LL;
          v12[8] = 0LL;
          *((_BYTE *)v12 + 104) = 0;
          v12[14] = 0LL;
          v12[15] = 0LL;
          v12[17] = 0LL;
          v12[18] = 0LL;
          v12[19] = 0LL;
          v12[20] = 0LL;
          InitializeSRWLock_0((PSRWLOCK)v12 + 16);
          v12[21] = 0LL;
          v12[23] = 0LL;
          v12[24] = 0LL;
          v12[25] = 0LL;
          v12[26] = 0LL;
          InitializeSRWLock_0((PSRWLOCK)v12 + 22);
          v12[27] = 0LL;
          v12[29] = 0LL;
          v12[30] = 0LL;
          v12[31] = 0LL;
          v12[32] = 0LL;
          InitializeSRWLock_0((PSRWLOCK)v12 + 28);
          v12[8] = 0LL;
          v12[14] = 0LL;
          SetRectEmpty((LPRECT)(v12 + 9));
          SetRectEmpty((LPRECT)(v12 + 11));
          v15 = g_pfn_DSA_Create(4, 1);
          v12[7] = v15;
          if ( v15 )
            v5 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*v12)(
                   v12,
                   &GUID_fda708c7_d3e9_4f11_9cdb_5d4db052db92,
                   &v21);
          else
            v5 = -2147024882;
          (*(void (__fastcall **)(_QWORD *))(*v12 + 16LL))(v12);
          if ( v5 >= 0 )
          {
            v16 = 0LL;
            while ( v16 < 19 )
            {
              if ( dword_1804A56F0[v16 + 1 + v8] )
                v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 72LL))(v21);
              else
                v16 = 19LL;
              ++v16;
              if ( v5 < 0 )
                goto LABEL_26;
            }
            LOBYTE(v6) = 1;
            (*(void (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v21 + 40LL))(v21, (char *)this + 176, v6);
            v5 = 0;
            v17 = *((_QWORD *)this + 17);
            if ( v17 != *((_QWORD *)this + 19)
              || (v5 = CTSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CTPolicyCoTaskMem<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardMergeHelper<IImmersiveMonitorNotificationSync *>>::_EnsureCapacity(
                         (char *)this + 128,
                         v17 + 1),
                  v5 >= 0) )
            {
              v18 = (_QWORD *)(*((_QWORD *)this + 16) + 8 * (*((_QWORD *)this + 17))++);
              if ( v18 )
              {
                *v18 = v21;
                if ( v21 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
              }
            }
          }
        }
        else
        {
          v5 = -2147024882;
        }
LABEL_26:
        v19 = v21;
        if ( v21 )
        {
          v21 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        ++v7;
        v9 += 20;
        v8 += 20LL;
      }
      while ( v5 >= 0 );
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ImmersiveShell_LayoutManager_Initialize_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v26);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v23);
  return (unsigned int)v5;
}
