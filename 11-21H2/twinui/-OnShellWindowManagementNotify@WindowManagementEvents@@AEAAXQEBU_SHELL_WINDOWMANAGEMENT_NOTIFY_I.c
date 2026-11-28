/*
 * XREFs of ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x1800722D4
 * Callers:
 *     ?v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180072250 (-v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18007FCE0 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@.c)
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x180084F34 (-InternalRelease@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$InvokeDelegates@V_lambda_58c2632ea7406c49eb1e76e30ea7472d_@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UHitTestPartNotifyEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_58c2632ea7406c49eb1e76e30ea7472d_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UHitTestPartNotifyEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1800A2850 (--$InvokeDelegates@V_lambda_58c2632ea7406c49eb1e76e30ea7472d_@@U-$ITypedEventHandler@PEAUIWindow.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800E2404 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E3D30 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$InvokeDelegates@V_lambda_68ceb99adfe75c39937714cd157bd911_@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UArrangedWindowJointResizeCompletedEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_68ceb99adfe75c39937714cd157bd911_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UArrangedWindowJointResizeCompletedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1803E2938 (--$InvokeDelegates@V_lambda_68ceb99adfe75c39937714cd157bd911_@@U-$ITypedEventHandler@PEAUIWindow.c)
 *     ??$InvokeDelegates@V_lambda_aabaf7662d0161c689091777dc4330b3_@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UDragSizeInfoEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_aabaf7662d0161c689091777dc4330b3_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UDragSizeInfoEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1803E2B00 (--$InvokeDelegates@V_lambda_aabaf7662d0161c689091777dc4330b3_@@U-$ITypedEventHandler@PEAUIWindow.c)
 *     ??$InvokeDelegates@V_lambda_dd17c1921db611ab3d09c1997ea689ff_@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_dd17c1921db611ab3d09c1997ea689ff_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1803E2E64 (--$InvokeDelegates@V_lambda_dd17c1921db611ab3d09c1997ea689ff_@@U-$ITypedEventHandler@PEAUIWindow.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MszAdjustment@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803E3CBC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MszAdjustment@@@details@wil@@QEAAX_NW4Rep.c)
 *     ?UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z @ 0x1803E414C (-UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall WindowManagementEvents::OnShellWindowManagementNotify(
        WindowManagementEvents *this,
        const struct _SHELL_WINDOWMANAGEMENT_NOTIFY_INFO *const a2)
{
  const struct _SHELL_WINDOWMANAGEMENT_NOTIFY_INFO *v2; // rdi
  int v4; // r8d
  __int64 v5; // rbx
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  __int64 v10; // r14
  void (__fastcall *v11)(__int64, _QWORD, RTL_SRWLOCK **); // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  void (*v14)(void); // rax
  char *v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 *v20; // rcx
  __int64 v21; // r14
  void (__fastcall *v22)(__int64, _QWORD, RTL_SRWLOCK **); // rbx
  __int64 v23; // rax
  int v24; // r8d
  __int64 v25; // rcx
  int v26; // r8d
  int v27; // r8d
  int v28; // r8d
  int v29; // r8d
  int v30; // r8d
  __int64 v31; // rax
  unsigned int v32; // r14d
  unsigned int v33; // r15d
  __int64 v34; // r14
  __int64 v35; // rcx
  _QWORD *v36; // r14
  volatile signed __int32 *v37; // rdi
  RTL_SRWLOCK *v38; // rsi
  volatile signed __int32 *v39; // rcx
  signed __int32 v40; // edx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  char *v44; // rdi
  __int128 v45; // [rsp+50h] [rbp-49h] BYREF
  __int128 v46; // [rsp+60h] [rbp-39h] BYREF
  __int128 v47; // [rsp+70h] [rbp-29h]
  __int128 v48; // [rsp+80h] [rbp-19h] BYREF
  __int64 v49; // [rsp+90h] [rbp-9h]
  __int128 v50; // [rsp+A0h] [rbp+7h] BYREF
  _OWORD v51[4]; // [rsp+B0h] [rbp+17h] BYREF
  RTL_SRWLOCK *v52; // [rsp+108h] [rbp+6Fh] BYREF
  WindowManagementEvents *v53; // [rsp+110h] [rbp+77h] BYREF
  char v54; // [rsp+118h] [rbp+7Fh] BYREF

  v2 = a2;
  v4 = *((_DWORD *)a2 + 2);
  if ( v4 <= 6 )
  {
    if ( v4 == 6 )
    {
      v25 = *((_QWORD *)this + 24);
      if ( v25 )
      {
        v45 = *(_OWORD *)((char *)a2 + 24);
        (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v25 + 32LL))(v25, &v45);
      }
      return;
    }
    v5 = 0LL;
    if ( !v4 )
    {
      v20 = (__int64 *)*((_QWORD *)this + 23);
      if ( !v20 )
        return;
      v52 = 0LL;
      v21 = *((_QWORD *)this + 20);
      if ( v21 )
      {
        v22 = *(void (__fastcall **)(__int64, _QWORD, RTL_SRWLOCK **))(*(_QWORD *)v21 + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v52);
        v22(v21, *(_QWORD *)v2, &v52);
        v20 = (__int64 *)*((_QWORD *)this + 23);
        v5 = (__int64)v52;
      }
      v23 = *v20;
      v24 = *((_DWORD *)v2 + 5);
      v45 = *(_OWORD *)((char *)v2 + 24);
      (*(void (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD, int, __int128 *))(v23 + 32))(
        v20,
        *(_QWORD *)v2,
        v5,
        *((unsigned int *)v2 + 4),
        v24,
        &v45);
      goto LABEL_40;
    }
    v6 = v4 - 1;
    if ( !v6 )
    {
      if ( !*((_QWORD *)this + 22) && !*((_QWORD *)this + 24) )
        return;
      v16 = *((_QWORD *)this + 20);
      if ( !v16 )
        return;
      v52 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, RTL_SRWLOCK **))(*(_QWORD *)v16 + 48LL))(v16, *(_QWORD *)a2, &v52) >= 0 )
      {
        v17 = *((_QWORD *)this + 22);
        if ( v17 )
          (*(void (__fastcall **)(__int64, RTL_SRWLOCK *, _QWORD, _QWORD, _WORD))(*(_QWORD *)v17 + 24LL))(
            v17,
            v52,
            *((_QWORD *)v2 + 2),
            *((_QWORD *)v2 + 3),
            *((_WORD *)v2 + 16));
        v18 = *((_QWORD *)this + 24);
        if ( v18 )
          (*(void (__fastcall **)(__int64, RTL_SRWLOCK *, _QWORD, _QWORD))(*(_QWORD *)v18 + 24LL))(
            v18,
            v52,
            *((_QWORD *)v2 + 2),
            *((_QWORD *)v2 + 3));
      }
      v19 = (__int64)v52;
      if ( !v52 )
        return;
      v52 = 0LL;
      v14 = *(void (**)(void))(*(_QWORD *)v19 + 16LL);
      goto LABEL_35;
    }
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 == 1 && *((_QWORD *)this + 23) && GetKeyState(1) < 0 )
          {
            v52 = 0LL;
            v10 = *((_QWORD *)this + 20);
            if ( v10 )
            {
              v11 = *(void (__fastcall **)(__int64, _QWORD, RTL_SRWLOCK **))(*(_QWORD *)v10 + 48LL);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v52);
              v11(v10, *(_QWORD *)v2, &v52);
              v5 = (__int64)v52;
            }
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _DWORD))(**((_QWORD **)this + 23) + 40LL))(
              *((_QWORD *)this + 23),
              *(_QWORD *)v2,
              v5,
              *((unsigned int *)v2 + 4),
              *((_DWORD *)v2 + 6));
LABEL_40:
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v52);
            return;
          }
        }
        else
        {
          v12 = *((_QWORD *)this + 21);
          if ( v12 )
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 32LL))(
              v12,
              *((_QWORD *)a2 + 2),
              *((_QWORD *)a2 + 3));
        }
        return;
      }
      LOBYTE(a2) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_MszAdjustment>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_MszAdjustment>::GetImpl'::`2'::impl,
        a2);
      v13 = *((_QWORD *)this + 21);
      if ( !v13 )
        return;
      v14 = *(void (**)(void))(*(_QWORD *)v13 + 40LL);
LABEL_35:
      v14();
      return;
    }
    if ( !*((_QWORD *)this + 20) )
      return;
    *(_QWORD *)&v48 = *(_QWORD *)a2;
    DWORD2(v48) = *((unsigned __int16 *)a2 + 8);
    if ( DWORD2(v48) == 2 )
      HIDWORD(v48) = *((_WORD *)a2 + 9) & 3;
    else
      HIDWORD(v48) = 3;
    LODWORD(v49) = *((_DWORD *)a2 + 6);
    v15 = (char *)this + 224;
    v46 = v48;
    *(_QWORD *)&v47 = v49;
    v53 = this;
    *(_QWORD *)&v45 = &v53;
    *((_QWORD *)&v45 + 1) = &v46;
    v52 = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((char *)this + 232, &v54);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v52, v15);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v54);
    if ( v52 )
      Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_dd17c1921db611ab3d09c1997ea689ff_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>>(
        &v45,
        v52,
        v15);
LABEL_79:
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v52);
    return;
  }
  v26 = v4 - 7;
  if ( !v26 )
  {
    *(_QWORD *)&v45 = *(_QWORD *)a2;
    BYTE8(v45) = *((_DWORD *)a2 + 4) == 0;
    v44 = (char *)this + 272;
    v46 = v45;
    v53 = this;
    *(_QWORD *)&v45 = &v53;
    *((_QWORD *)&v45 + 1) = &v46;
    v52 = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((char *)this + 280, &v54);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v52, v44);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v54);
    if ( v52 )
      Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_68ceb99adfe75c39937714cd157bd911_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::ArrangedWindowJointResizeCompletedEventArgs>>(
        &v45,
        v52,
        v44);
    goto LABEL_79;
  }
  v27 = v26 - 1;
  if ( v27 )
  {
    v28 = v27 - 1;
    if ( v28 )
    {
      v29 = v28 - 1;
      if ( v29 )
      {
        v30 = v29 - 1;
        if ( v30 )
        {
          if ( v30 == 1 )
          {
            LOBYTE(a2) = 1;
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_MszAdjustment>::ReportUsage(
              &`wil::Feature<__WilFeatureTraits_Feature_MszAdjustment>::GetImpl'::`2'::impl,
              a2);
            v31 = *((_QWORD *)v2 + 2);
            v32 = (unsigned __int16)v31;
            v33 = (unsigned __int8)(WORD1(v31) >> 4);
            LODWORD(v45) = (unsigned __int16)v31;
            DWORD1(v45) = BYTE2(v31) & 0xF;
            DWORD2(v45) = (unsigned __int8)v33;
            v53 = this;
            *(_QWORD *)&v50 = &v53;
            *((_QWORD *)&v50 + 1) = &v45;
            v52 = 0LL;
            Microsoft::WRL::Wrappers::SRWLock::LockExclusive((char *)this + 352, &v54);
            Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v52, (char *)this + 344);
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v54);
            if ( v52 )
            {
              v46 = v50;
              Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_aabaf7662d0161c689091777dc4330b3_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::DragSizeInfoEventArgs>>(
                &v46,
                v52,
                (char *)this + 344);
            }
            Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v52);
            WindowManagementEventsTelemetryAggregator::UpdateResizeAndDragEvents(
              *((WindowManagementEventsTelemetryAggregator **)this + 46),
              v32,
              v33);
          }
        }
        else
        {
          v34 = *((_QWORD *)a2 + 2);
          if ( WORD1(v34) != 9 )
          {
            if ( WORD1(v34) <= 9u )
              return;
            if ( WORD1(v34) > 0xBu )
            {
              if ( WORD1(v34) != 12 && WORD1(v34) != 15 )
                return;
              LOBYTE(a2) = 1;
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_MszAdjustment>::ReportUsage(
                &`wil::Feature<__WilFeatureTraits_Feature_MszAdjustment>::GetImpl'::`2'::impl,
                a2);
            }
          }
          v46 = 0LL;
          v47 = 0LL;
          DWORD2(v46) = WORD1(v34);
          if ( (v34 & 0x8000u) == 0LL )
          {
            BYTE3(v47) = 0;
          }
          else
          {
            BYTE3(v47) = 1;
            *(_QWORD *)&v46 = *(_QWORD *)v2;
            HIDWORD(v46) = v34 & 0xF;
            LOBYTE(v47) = (v34 & 0x10) != 0;
            BYTE1(v47) = (v34 & 0x20) != 0;
            BYTE2(v47) = (v34 & 0x40) != 0;
            v35 = *((_QWORD *)v2 + 3);
            *((float *)&v47 + 1) = (float)(__int16)v35;
            *((float *)&v47 + 2) = (float)SWORD1(v35);
          }
          v36 = (_QWORD *)((char *)this + 296);
          v51[0] = v46;
          v51[1] = v47;
          *(_QWORD *)&v50 = this;
          *(_QWORD *)&v45 = &v50;
          *((_QWORD *)&v45 + 1) = v51;
          v37 = 0LL;
          v38 = (RTL_SRWLOCK *)((char *)this + 304);
          AcquireSRWLockExclusive(v38);
          v52 = v38;
          if ( *v36 )
          {
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::InternalAddRef();
            v37 = v39;
          }
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v52);
          if ( v37 )
          {
            v48 = v45;
            Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_58c2632ea7406c49eb1e76e30ea7472d_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::HitTestPartNotifyEventArgs>>(
              &v48,
              v37,
              v36);
            do
              v40 = *((_DWORD *)v37 + 3);
            while ( v40 != 0x7FFFFFFF && v40 != _InterlockedCompareExchange(v37 + 3, v40 - 1, v40) );
            if ( v40 == 1 )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, __int64, __int64))(*(_QWORD *)v37 + 24LL))(
                v37,
                1LL,
                0x7FFFFFFFLL);
              if ( Microsoft::WRL::Details::ModuleBase::module_ )
                (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                     + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
            }
          }
        }
      }
      else
      {
        v41 = *((_QWORD *)this + 23);
        if ( v41 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v41 + 48LL))(v41, *(_QWORD *)a2);
      }
    }
    else
    {
      v42 = *((_QWORD *)this + 27);
      if ( v42 )
      {
        v46 = *(_OWORD *)((char *)a2 + 40);
        v45 = *(_OWORD *)((char *)a2 + 24);
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int128 *, __int128 *, _DWORD))(*(_QWORD *)v42 + 24LL))(
          v42,
          *(_QWORD *)a2,
          *((unsigned int *)a2 + 4),
          *((unsigned int *)a2 + 5),
          &v45,
          &v46,
          0);
      }
    }
  }
  else
  {
    v43 = *((_QWORD *)this + 25);
    if ( v43 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_QWORD *)v43 + 24LL))(
        v43,
        *((unsigned int *)a2 + 4),
        *((unsigned int *)a2 + 5),
        *((unsigned __int16 *)a2 + 12),
        *((unsigned __int16 *)a2 + 15),
        *((unsigned __int16 *)a2 + 17),
        *((unsigned __int16 *)a2 + 18),
        *((unsigned __int16 *)a2 + 20));
  }
}
