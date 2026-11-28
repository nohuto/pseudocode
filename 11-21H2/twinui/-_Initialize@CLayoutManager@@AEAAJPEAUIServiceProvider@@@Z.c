/*
 * XREFs of ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18004EDCC
 * Callers:
 *     ?PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x18003BBA0 (-PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$Selector@U?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIBandWorkArea@@@Details@WRL@Microsoft@@U?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@UIBandWorkArea@@@234@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EDA4 (--0-$Selector@U-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIBandWorkArea@@@De.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@@@QEAAJ_K0@Z @ 0x1800679BC (-_EnsureCapacity@-$CTSimpleArray@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@$0PPPPPPPO@.c)
 *     DSA_Create @ 0x180077D60 (DSA_Create.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     InitializeSRWLock_0 @ 0x1800AB00F (InitializeSRWLock_0.c)
 *     ??$As@UIMarshal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMarshal@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800B3968 (--$As@UIMarshal@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIMarshal@@@WR.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLayoutManager::_Initialize(CLayoutManager *this, struct IServiceProvider *a2, __int64 a3)
{
  int v5; // edi
  __int64 v6; // r8
  __int64 v7; // rax
  unsigned int v8; // r14d
  __int64 v9; // r12
  int *v10; // r15
  int v11; // r13d
  char *v12; // rbx
  __int64 *v13; // rdi
  _QWORD *v14; // rax
  HDSA v15; // rax
  __int64 v16; // rbx
  _QWORD *v17; // rbx
  __int64 v18; // rdx
  _QWORD *v19; // rdx
  __int64 v20; // rcx
  __int64 v22; // [rsp+30h] [rbp-50h] BYREF
  __int64 v23; // [rsp+38h] [rbp-48h] BYREF
  __int64 *v24; // [rsp+40h] [rbp-40h] BYREF
  char *v25; // [rsp+48h] [rbp-38h]
  CLayoutManager *v26; // [rsp+50h] [rbp-30h]
  __int64 v27; // [rsp+58h] [rbp-28h] BYREF
  __int64 v28; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v29[16]; // [rsp+68h] [rbp-18h] BYREF

  v26 = this;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ImmersiveShell_LayoutManager_Initialize_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v29);
  v24 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 **))a2->QueryService)(
         a2,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &v24);
  if ( v5 >= 0 )
  {
    v7 = *v24;
    v25 = (char *)this + 176;
    v5 = (*(__int64 (__fastcall **)(__int64 *))(v7 + 72))(v24);
    if ( v5 >= 0 )
    {
      v8 = 0;
      v9 = 0LL;
      v10 = dword_1804A1090;
      do
      {
        if ( v8 >= 0xD )
          break;
        v11 = *v10;
        v22 = 0LL;
        v12 = (char *)operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v12 )
        {
          *(_QWORD *)v12 = &FullscreenCXHExperienceManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
          *((_QWORD *)v12 + 3) = 0LL;
          v23 = 0LL;
          v13 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v23, &v27);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v13);
          if ( CoCreateFreeThreadedMarshaler(0LL, (LPUNKNOWN *)v13) >= 0 )
          {
            v14 = Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)(v12 + 24), &v28);
            Microsoft::WRL::ComPtr<IUnknown>::As<IMarshal>(&v23, *v14);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v23);
          Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>((_QWORD *)v12 + 4);
          *((_DWORD *)v12 + 11) = 1;
          *(_QWORD *)v12 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IBandWorkArea>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
          *((_QWORD *)v12 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IBandWorkArea>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
            (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                 + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
          *(_QWORD *)v12 = &CBandWorkArea::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
          *((_QWORD *)v12 + 4) = &CBandWorkArea::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
          *((_DWORD *)v12 + 12) = v11;
          *((_QWORD *)v12 + 7) = 0LL;
          *((_QWORD *)v12 + 8) = 0LL;
          v12[104] = 0;
          *((_QWORD *)v12 + 14) = 0LL;
          *((_QWORD *)v12 + 15) = 0LL;
          *((_QWORD *)v12 + 17) = 0LL;
          *((_QWORD *)v12 + 18) = 0LL;
          *((_QWORD *)v12 + 19) = 0LL;
          *((_QWORD *)v12 + 20) = 0LL;
          InitializeSRWLock_0((PSRWLOCK)v12 + 16);
          *((_QWORD *)v12 + 21) = 0LL;
          *((_QWORD *)v12 + 23) = 0LL;
          *((_QWORD *)v12 + 24) = 0LL;
          *((_QWORD *)v12 + 25) = 0LL;
          *((_QWORD *)v12 + 26) = 0LL;
          InitializeSRWLock_0((PSRWLOCK)v12 + 22);
          *((_QWORD *)v12 + 27) = 0LL;
          *((_QWORD *)v12 + 29) = 0LL;
          *((_QWORD *)v12 + 30) = 0LL;
          *((_QWORD *)v12 + 31) = 0LL;
          *((_QWORD *)v12 + 32) = 0LL;
          InitializeSRWLock_0((PSRWLOCK)v12 + 28);
          *((_QWORD *)v12 + 8) = 0LL;
          *((_QWORD *)v12 + 14) = 0LL;
          SetRectEmpty((LPRECT)(v12 + 72));
          SetRectEmpty((LPRECT)(v12 + 88));
          v15 = g_pfn_DSA_Create(4, 1);
          *((_QWORD *)v12 + 7) = v15;
          if ( v15 )
            v5 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v12)(
                   v12,
                   &GUID_fda708c7_d3e9_4f11_9cdb_5d4db052db92,
                   &v22);
          else
            v5 = -2147024882;
          (*(void (__fastcall **)(char *))(*(_QWORD *)v12 + 16LL))(v12);
          if ( v5 >= 0 )
          {
            v16 = 0LL;
            while ( v16 < 19 )
            {
              if ( dword_1804A1090[v16 + 1 + v9] )
                v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 72LL))(v22);
              else
                v16 = 19LL;
              ++v16;
              if ( v5 < 0 )
                goto LABEL_26;
            }
            LOBYTE(v6) = 1;
            (*(void (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v22 + 40LL))(v22, v25, v6);
            v17 = (_QWORD *)((char *)v26 + 128);
            v5 = 0;
            v18 = *((_QWORD *)v26 + 17);
            if ( v18 != *((_QWORD *)v26 + 19)
              || (v5 = CTSimpleArray<CSwitchThumbnailDeviceManager::AnimationPVLInfo *,4294967294,CTPolicyCoTaskMem<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardCompareHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardMergeHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>>::_EnsureCapacity(
                         (char *)v26 + 128,
                         v18 + 1),
                  v5 >= 0) )
            {
              v19 = (_QWORD *)(*v17 + 8 * v17[1]++);
              if ( v19 )
              {
                *v19 = v22;
                if ( v22 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
              }
            }
          }
        }
        else
        {
          v5 = -2147024882;
        }
LABEL_26:
        v20 = v22;
        if ( v22 )
        {
          v22 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
        ++v8;
        v10 += 20;
        v9 += 20LL;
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
      (PEVENT_DATA_DESCRIPTOR)v29);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v24);
  return (unsigned int)v5;
}
