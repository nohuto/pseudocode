/*
 * XREFs of ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x18006AA04
 * Callers:
 *     ?v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006A990 (-v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000F9C8 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$InvokeDelegates@V_lambda_4ccf68f1268617ca74f892ed660bb6d5_@@U?$ITypedEventHandler@PEAVShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@Windows@@UShellHotkeyEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_4ccf68f1268617ca74f892ed660bb6d5_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@Windows@@UShellHotkeyEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x18000FA28 (--$InvokeDelegates@V_lambda_4ccf68f1268617ca74f892ed660bb6d5_@@U-$ITypedEventHandler@PEAVShellHo.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@2@AEBH@Z @ 0x180010F00 (-lower_bound@-$_Hash@V-$_Umap_traits@HV-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V-.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C6E8 (-InternalRelease@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180100ED6 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ??$InvokeDelegates@V_lambda_58c2632ea7406c49eb1e76e30ea7472d_@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UHitTestPartNotifyEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_58c2632ea7406c49eb1e76e30ea7472d_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UHitTestPartNotifyEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x180117EF6 (--$InvokeDelegates@V_lambda_58c2632ea7406c49eb1e76e30ea7472d_@@U-$ITypedEventHandler@PEAUIWindow.c)
 *     ??$InvokeDelegates@V_lambda_aabaf7662d0161c689091777dc4330b3_@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UDragSizeInfoEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_aabaf7662d0161c689091777dc4330b3_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UDragSizeInfoEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1801180A8 (--$InvokeDelegates@V_lambda_aabaf7662d0161c689091777dc4330b3_@@U-$ITypedEventHandler@PEAUIWindow.c)
 *     ?UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z @ 0x1801182EA (-UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z.c)
 *     ??$InvokeDelegates@V_lambda_68ceb99adfe75c39937714cd157bd911_@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UArrangedWindowJointResizeCompletedEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_68ceb99adfe75c39937714cd157bd911_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UArrangedWindowJointResizeCompletedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1803E0DA8 (--$InvokeDelegates@V_lambda_68ceb99adfe75c39937714cd157bd911_@@U-$ITypedEventHandler@PEAUIWindow.c)
 *     ??$InvokeDelegates@V_lambda_dd17c1921db611ab3d09c1997ea689ff_@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_dd17c1921db611ab3d09c1997ea689ff_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1803E10F4 (--$InvokeDelegates@V_lambda_dd17c1921db611ab3d09c1997ea689ff_@@U-$ITypedEventHandler@PEAUIWindow.c)
 *     ?UpdateSnapEvents@WindowManagementEventsTelemetryAggregator@@QEAAXI@Z @ 0x1803E27B4 (-UpdateSnapEvents@WindowManagementEventsTelemetryAggregator@@QEAAXI@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall WindowManagementEvents::OnShellWindowManagementNotify(
        WindowManagementEvents *this,
        const struct _SHELL_WINDOWMANAGEMENT_NOTIFY_INFO *const a2)
{
  int v4; // r8d
  __int64 v5; // rbx
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  __int64 v11; // rcx
  __int64 v12; // rdi
  void (__fastcall *v13)(__int64, _QWORD, __int64 *); // rbx
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned int v16; // edi
  int v17; // eax
  __int64 v18; // r15
  int (__fastcall *v19)(__int64, _QWORD, __int64 *); // rdi
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdi
  void (__fastcall *v23)(__int64, _QWORD, __int64 *); // rbx
  __int64 *v24; // rcx
  __int64 v25; // rax
  int v26; // r8d
  __int64 *v27; // rdi
  int v28; // r8d
  int v29; // r8d
  int v30; // r8d
  int v31; // r8d
  int v32; // r8d
  RTL_SRWLOCK **v33; // rbx
  char *Ptr; // rcx
  __int64 *v35; // rdi
  __int64 v36; // rcx
  unsigned int v37; // esi
  unsigned int v38; // r15d
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int128 v44; // [rsp+50h] [rbp-9h] BYREF
  __int128 v45; // [rsp+60h] [rbp+7h]
  __int128 v46; // [rsp+70h] [rbp+17h] BYREF
  __int128 v47; // [rsp+80h] [rbp+27h]
  __int64 v48; // [rsp+C8h] [rbp+6Fh] BYREF
  RTL_SRWLOCK *v49; // [rsp+D0h] [rbp+77h] BYREF
  RTL_SRWLOCK *v50; // [rsp+D8h] [rbp+7Fh] BYREF

  v4 = *((_DWORD *)a2 + 2);
  if ( v4 > 7 )
  {
    v28 = v4 - 8;
    if ( !v28 )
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
      return;
    }
    v29 = v28 - 1;
    if ( !v29 )
    {
      v42 = *((_QWORD *)this + 27);
      if ( v42 )
      {
        v46 = *(_OWORD *)((char *)a2 + 40);
        v44 = *(_OWORD *)((char *)a2 + 24);
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int128 *, __int128 *, _DWORD))(*(_QWORD *)v42 + 24LL))(
          v42,
          *(_QWORD *)a2,
          *((unsigned int *)a2 + 4),
          *((unsigned int *)a2 + 5),
          &v44,
          &v46,
          0);
      }
      return;
    }
    v30 = v29 - 1;
    if ( !v30 )
    {
      v41 = *((_QWORD *)this + 23);
      if ( v41 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v41 + 48LL))(v41, *(_QWORD *)a2);
      return;
    }
    v31 = v30 - 1;
    if ( v31 )
    {
      v32 = v31 - 1;
      if ( v32 )
      {
        if ( v32 == 1 )
        {
          v33 = (RTL_SRWLOCK **)((char *)this + 368);
          LODWORD(v48) = *((_DWORD *)a2 + 4);
          std::_Hash<std::_Umap_traits<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>,std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>,std::allocator<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>,0>>::lower_bound(
            (_QWORD *)this + 46,
            &v49,
            &v48);
          if ( v49 != *v33 )
          {
            Ptr = (char *)v49[3].Ptr;
            v35 = (__int64 *)(Ptr + 64);
            LODWORD(v48) = *((_DWORD *)a2 + 8);
            *(_QWORD *)&v44 = Ptr;
            v49 = 0LL;
            Microsoft::WRL::Wrappers::SRWLock::LockExclusive(Ptr + 72, &v50);
            Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)&v49, v35);
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v50);
            if ( v49 )
            {
              *(_QWORD *)&v46 = &v44;
              *((_QWORD *)&v46 + 1) = &v48;
              Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_4ccf68f1268617ca74f892ed660bb6d5_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyRegistration *,Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyEventArgs>>(
                &v46,
                (__int64)v49,
                (__int64)v35);
            }
            Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v49);
          }
        }
      }
      else
      {
        v36 = *((_QWORD *)a2 + 2);
        *(_QWORD *)&v46 = *(_QWORD *)a2;
        v37 = (unsigned __int16)v36;
        DWORD2(v46) = (unsigned __int16)v36;
        HIDWORD(v46) = BYTE2(v36) & 0xF;
        v38 = (unsigned __int8)(WORD1(v36) >> 4);
        LODWORD(v47) = v38;
        v44 = v46;
        *(_QWORD *)&v45 = v47;
        v50 = (RTL_SRWLOCK *)this;
        v48 = 0LL;
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive((char *)this + 352, &v49);
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v48, (__int64 *)this + 43);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v49);
        if ( v48 )
        {
          *(_QWORD *)&v46 = &v50;
          *((_QWORD *)&v46 + 1) = &v44;
          Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_aabaf7662d0161c689091777dc4330b3_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::DragSizeInfoEventArgs>>(
            &v46,
            v48,
            (char *)this + 344);
        }
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v48);
        WindowManagementEventsTelemetryAggregator::UpdateResizeAndDragEvents(
          *((WindowManagementEventsTelemetryAggregator **)this + 54),
          v37,
          v38);
      }
      return;
    }
    v39 = *((_QWORD *)a2 + 2);
    if ( WORD1(v39) != 9 && WORD1(v39) != 10 && WORD1(v39) != 11 && WORD1(v39) != 12 && WORD1(v39) != 15 )
      return;
    v46 = 0LL;
    v47 = 0LL;
    DWORD2(v46) = WORD1(v39);
    if ( (v39 & 0x8000u) == 0LL )
    {
      BYTE3(v47) = 0;
    }
    else
    {
      BYTE3(v47) = 1;
      *(_QWORD *)&v46 = *(_QWORD *)a2;
      HIDWORD(v46) = v39 & 0xF;
      LOBYTE(v47) = (v39 & 0x10) != 0;
      BYTE1(v47) = (v39 & 0x20) != 0;
      BYTE2(v47) = (v39 & 0x40) != 0;
      v40 = *((_QWORD *)a2 + 3);
      *((float *)&v47 + 1) = (float)(__int16)v40;
      *((float *)&v47 + 2) = (float)SWORD1(v40);
    }
    v44 = v46;
    v45 = v47;
    v50 = (RTL_SRWLOCK *)this;
    v48 = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((char *)this + 304, &v49);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v48, (__int64 *)this + 37);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v49);
    if ( v48 )
    {
      *(_QWORD *)&v46 = &v50;
      *((_QWORD *)&v46 + 1) = &v44;
      Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_58c2632ea7406c49eb1e76e30ea7472d_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::HitTestPartNotifyEventArgs>>(
        &v46,
        v48,
        (char *)this + 296);
    }
LABEL_44:
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v48);
    return;
  }
  if ( v4 == 7 )
  {
    *(_QWORD *)&v44 = *(_QWORD *)a2;
    BYTE8(v44) = *((_DWORD *)a2 + 4) == 0;
    v27 = (__int64 *)((char *)this + 272);
    v46 = v44;
    v50 = (RTL_SRWLOCK *)this;
    v48 = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((char *)this + 280, &v49);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v48, v27);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v49);
    if ( v48 )
    {
      *(_QWORD *)&v44 = &v50;
      *((_QWORD *)&v44 + 1) = &v46;
      Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_68ceb99adfe75c39937714cd157bd911_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::ArrangedWindowJointResizeCompletedEventArgs>>(
        &v44,
        v48,
        v27);
    }
    goto LABEL_44;
  }
  v5 = 0LL;
  if ( !v4 )
  {
    if ( !*((_QWORD *)this + 23) )
      return;
    v48 = 0LL;
    v22 = *((_QWORD *)this + 20);
    if ( v22 )
    {
      v23 = *(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v22 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
      v23(v22, *(_QWORD *)a2, &v48);
      v5 = v48;
    }
    v24 = (__int64 *)*((_QWORD *)this + 23);
    v25 = *v24;
    v26 = *((_DWORD *)a2 + 5);
    v46 = *(_OWORD *)((char *)a2 + 24);
    (*(void (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD, int, __int128 *))(v25 + 32))(
      v24,
      *(_QWORD *)a2,
      v5,
      *((unsigned int *)a2 + 4),
      v26,
      &v46);
    goto LABEL_37;
  }
  v6 = v4 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            if ( v10 == 1 )
            {
              v11 = *((_QWORD *)this + 24);
              if ( v11 )
              {
                v46 = *(_OWORD *)((char *)a2 + 24);
                (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v11 + 32LL))(v11, &v46);
              }
            }
            return;
          }
          if ( !*((_QWORD *)this + 23) || GetKeyState(1) >= 0 )
            return;
          v48 = 0LL;
          v12 = *((_QWORD *)this + 20);
          if ( v12 )
          {
            v13 = *(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v12 + 48LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
            v13(v12, *(_QWORD *)a2, &v48);
            v5 = v48;
          }
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _DWORD))(**((_QWORD **)this + 23) + 40LL))(
            *((_QWORD *)this + 23),
            *(_QWORD *)a2,
            v5,
            *((unsigned int *)a2 + 4),
            *((_DWORD *)a2 + 6));
LABEL_37:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
          return;
        }
        v14 = *((_QWORD *)this + 21);
        if ( v14 )
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v14 + 32LL))(
            v14,
            *((_QWORD *)a2 + 2),
            *((_QWORD *)a2 + 3));
      }
      else
      {
        v15 = *((_QWORD *)this + 21);
        if ( v15 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 40LL))(v15);
      }
    }
    else if ( *((_QWORD *)this + 20) )
    {
      v16 = *((unsigned __int16 *)a2 + 8);
      if ( v16 == 2 )
        v17 = *((_WORD *)a2 + 9) & 3;
      else
        v17 = 3;
      *(_QWORD *)&v46 = *(_QWORD *)a2;
      *((_QWORD *)&v46 + 1) = __PAIR64__(v17, v16);
      LODWORD(v47) = *((_DWORD *)a2 + 6);
      DWORD1(v47) = (*((unsigned __int16 *)a2 + 9) >> 4) & 0x1F;
      v50 = (RTL_SRWLOCK *)this;
      v48 = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive((char *)this + 232, &v49);
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v48, (__int64 *)this + 28);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v49);
      if ( v48 )
      {
        *(_QWORD *)&v44 = &v50;
        *((_QWORD *)&v44 + 1) = &v46;
        Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_dd17c1921db611ab3d09c1997ea689ff_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>>(
          &v44,
          v48,
          (char *)this + 224);
      }
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v48);
      if ( v16 == 1 )
        WindowManagementEventsTelemetryAggregator::UpdateSnapEvents(
          *((WindowManagementEventsTelemetryAggregator **)this + 54),
          (*((unsigned __int16 *)a2 + 9) >> 4) & 0x1F);
    }
  }
  else if ( *((_QWORD *)this + 22) || *((_QWORD *)this + 24) )
  {
    v18 = *((_QWORD *)this + 20);
    if ( v18 )
    {
      v48 = 0LL;
      v19 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v18 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
      if ( v19(v18, *(_QWORD *)a2, &v48) >= 0 )
      {
        v20 = *((_QWORD *)this + 22);
        if ( v20 )
          (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _WORD))(*(_QWORD *)v20 + 24LL))(
            v20,
            v48,
            *((_QWORD *)a2 + 2),
            *((_QWORD *)a2 + 3),
            *((_WORD *)a2 + 16));
        v21 = *((_QWORD *)this + 24);
        if ( v21 )
          (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v21 + 24LL))(
            v21,
            v48,
            *((_QWORD *)a2 + 2),
            *((_QWORD *)a2 + 3));
      }
      goto LABEL_37;
    }
  }
}
