/*
 * XREFs of ?_RecoverViews@HostedApplicationExperienceManager@@AEAAJPEAUIViewEventDispatcherCrashRecovery@@@Z
 * Callers:
 *     ?SubscribeToServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$AsWeak@VHostedApplicationExperienceManager@@@WRL@Microsoft@@YAJPEAVHostedApplicationExperienceManager@@PEAVWeakRef@01@@Z
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@PEAX@2@PEAU32@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_5b5cccd5f1f16efb2f07dc27d0e4234c_::operator()
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a488130fce0deb51215232155ecdbb02___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall HostedApplicationExperienceManager::_RecoverViews(
        RTL_SRWLOCK *this,
        struct IViewEventDispatcherCrashRecovery *a2)
{
  __int64 (__fastcall *v4)(struct IViewEventDispatcherCrashRecovery *, PVOID, __int64 *); // rbx
  int v5; // eax
  int v6; // ebx
  unsigned int i; // esi
  _QWORD *Ptr; // r12
  _QWORD *v9; // rbx
  __int64 *v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v16; // rdx
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, _QWORD, GUID *, __int64 *); // rdi
  int v19; // eax
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 ***); // r15
  __int64 (__fastcall *v21)(_QWORD, GUID *, __int64 ***); // rdi
  int v22; // eax
  wil::details::in1diag3 *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  _QWORD *j; // rax
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  __int64 **v29; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v30[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  unsigned int v32; // [rsp+90h] [rbp+40h] BYREF
  __int64 v33; // [rsp+98h] [rbp+48h] BYREF
  __int64 *v34; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v35; // [rsp+A8h] [rbp+58h] BYREF

  v35 = 0LL;
  v4 = *(__int64 (__fastcall **)(struct IViewEventDispatcherCrashRecovery *, PVOID, __int64 *))(*(_QWORD *)a2 + 24LL);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v35);
  v5 = v4(a2, this[25].Ptr, &v35);
  v6 = v5;
  if ( v5 < 0 )
  {
    v16 = 1280LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_11;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v35 + 24LL))(v35, &v32);
  v6 = v5;
  if ( v5 < 0 )
  {
    v16 = 1285LL;
    goto LABEL_14;
  }
  for ( i = 0; i < v32; ++i )
  {
    v33 = 0LL;
    v17 = v35;
    v18 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v35 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v33);
    v19 = v18(v17, i, &GUID_79eaeb1a_4280_4be7_b345_9f7a790149f5, &v33);
    v6 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1289LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v19);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v33);
      goto LABEL_11;
    }
    v30[0] = &v33;
    v30[1] = this;
    lambda_5b5cccd5f1f16efb2f07dc27d0e4234c_::operator()((__int64)v30);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v33);
  }
  AcquireSRWLockShared(this + 31);
  v30[0] = this + 31;
  Ptr = this[32].Ptr;
  v9 = (_QWORD *)*Ptr;
  while ( v9 != Ptr )
  {
    v29 = 0LL;
    v20 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 ***))v9[5];
    if ( v20 )
    {
      v21 = **v20;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      v22 = v21(v20, &GUID_b00db291_7520_4f62_9b19_980b607c4ea0, &v29);
      v23 = retaddr;
      if ( v22 < 0 )
      {
        v24 = 1345LL;
LABEL_24:
        wil::details::in1diag3::_Log_Hr(
          v23,
          v24,
          (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)(unsigned int)v22);
        goto LABEL_25;
      }
      v22 = ((__int64 (__fastcall *)(__int64 **, _QWORD))(*v29)[3])(v29, *((unsigned int *)v9 + 8));
      v23 = retaddr;
      if ( v22 < 0 )
      {
        v24 = 1347LL;
        goto LABEL_24;
      }
    }
LABEL_25:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    if ( !*((_BYTE *)v9 + 25) )
    {
      v25 = v9[2];
      if ( *(_BYTE *)(v25 + 25) )
      {
        for ( j = (_QWORD *)v9[1]; !*((_BYTE *)j + 25) && v9 == (_QWORD *)j[2]; j = (_QWORD *)j[1] )
        {
          v9 = j;
        }
      }
      else
      {
        j = std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>>>::_Min((_QWORD *)v25);
      }
      v9 = j;
    }
  }
  if ( this != (RTL_SRWLOCK *)-248LL )
  {
    ReleaseSRWLockShared(this + 31);
  }
  v34 = 0LL;
  v29 = &v34;
  v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v29);
  v11 = Microsoft::WRL::AsWeak<HostedApplicationExperienceManager>((__int64)this, v10);
  v6 = v11;
  if ( v11 < 0 )
  {
    v27 = (unsigned int)v11;
    v28 = 1358LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)v27);
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v34);
    goto LABEL_11;
  }
  v29 = (__int64 **)v34;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v29);
  v6 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a488130fce0deb51215232155ecdbb02___(
         v13,
         v12,
         v14,
         &v29);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v29);
  if ( v6 < 0 )
  {
    v27 = (unsigned int)v6;
    v28 = 1369LL;
    goto LABEL_35;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v34);
  v6 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v35);
  return (unsigned int)v6;
}
