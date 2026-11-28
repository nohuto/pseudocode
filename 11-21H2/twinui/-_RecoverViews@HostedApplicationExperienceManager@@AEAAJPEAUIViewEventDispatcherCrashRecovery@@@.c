/*
 * XREFs of ?_RecoverViews@HostedApplicationExperienceManager@@AEAAJPEAUIViewEventDispatcherCrashRecovery@@@Z @ 0x18006B21C
 * Callers:
 *     ?SubscribeToServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006B000 (-SubscribeToServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18004A010 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18005DA5C (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_5741ae3f2f0ac09b66d21f8de80f24e5___ @ 0x18006B718 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_5741ae3f2f0ac09b66d21f8de80f24e5___.c)
 *     ??$AsWeak@VHostedApplicationExperienceManager@@@WRL@Microsoft@@YAJPEAVHostedApplicationExperienceManager@@PEAVWeakRef@01@@Z @ 0x18006B7D8 (--$AsWeak@VHostedApplicationExperienceManager@@@WRL@Microsoft@@YAJPEAVHostedApplicationExperienc.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     _lambda_cc8a3efdab90d844a476fbcb7837f070_::operator() @ 0x18014BEF4 (_lambda_cc8a3efdab90d844a476fbcb7837f070_--operator().c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1801514AC (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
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
  __int64 *Ptr; // r15
  __int64 v9; // rbx
  __int64 *v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v16; // rdx
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, _QWORD, GUID *, __int64 ***); // rdi
  int v19; // eax
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 ***); // rsi
  __int64 (__fastcall *v21)(_QWORD, GUID *, __int64 ***); // rdi
  int v22; // eax
  wil::details::in1diag3 *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 j; // rax
  unsigned __int64 v29; // r9
  __int64 v30; // rdx
  RTL_SRWLOCK *v31[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+30h]
  unsigned int v33; // [rsp+80h] [rbp+38h] BYREF
  __int64 **v34; // [rsp+88h] [rbp+40h] BYREF
  __int64 v35; // [rsp+90h] [rbp+48h] BYREF
  __int64 *v36; // [rsp+98h] [rbp+50h] BYREF

  v35 = 0LL;
  v4 = *(__int64 (__fastcall **)(struct IViewEventDispatcherCrashRecovery *, PVOID, __int64 *))(*(_QWORD *)a2 + 24LL);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v35);
  v5 = v4(a2, this[25].Ptr, &v35);
  v6 = v5;
  if ( v5 < 0 )
  {
    v16 = 1279LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_10;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v35 + 24LL))(v35, &v33);
  v6 = v5;
  if ( v5 < 0 )
  {
    v16 = 1284LL;
    goto LABEL_13;
  }
  for ( i = 0; i < v33; ++i )
  {
    v34 = 0LL;
    v17 = v35;
    v18 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 ***))(*(_QWORD *)v35 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v34);
    v19 = v18(v17, i, &GUID_79eaeb1a_4280_4be7_b345_9f7a790149f5, &v34);
    v6 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x508,
        (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v19);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v34);
      goto LABEL_10;
    }
    v31[0] = (RTL_SRWLOCK *)&v34;
    v31[1] = this;
    lambda_cc8a3efdab90d844a476fbcb7837f070_::operator()(v31);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v34);
  }
  AcquireSRWLockShared(this + 31);
  v31[0] = this + 31;
  Ptr = (__int64 *)this[32].Ptr;
  v9 = *Ptr;
  while ( (__int64 *)v9 != Ptr )
  {
    v34 = 0LL;
    v20 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 ***))(v9 + 40);
    if ( v20 )
    {
      v21 = **v20;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      v22 = v21(v20, &GUID_b00db291_7520_4f62_9b19_980b607c4ea0, &v34);
      v23 = retaddr;
      if ( v22 < 0 )
      {
        v24 = 1344LL;
LABEL_23:
        wil::details::in1diag3::_Log_Hr(
          v23,
          (void *)v24,
          (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)(unsigned int)v22);
        goto LABEL_24;
      }
      v22 = ((__int64 (__fastcall *)(__int64 **, _QWORD))(*v34)[3])(v34, *(unsigned int *)(v9 + 32));
      v23 = retaddr;
      if ( v22 < 0 )
      {
        v24 = 1346LL;
        goto LABEL_23;
      }
    }
LABEL_24:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    if ( !*(_BYTE *)(v9 + 25) )
    {
      v27 = *(_QWORD *)(v9 + 16);
      if ( *(_BYTE *)(v27 + 25) )
      {
        for ( j = *(_QWORD *)(v9 + 8); !*(_BYTE *)(j + 25) && v9 == *(_QWORD *)(j + 16); j = *(_QWORD *)(j + 8) )
          v9 = j;
      }
      else
      {
        j = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min(
              v27,
              v25,
              v26);
      }
      v9 = j;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v31);
  v36 = 0LL;
  v34 = &v36;
  v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v34);
  v11 = Microsoft::WRL::AsWeak<HostedApplicationExperienceManager>(this, v10);
  v6 = v11;
  if ( v11 < 0 )
  {
    v29 = (unsigned int)v11;
    v30 = 1357LL;
  }
  else
  {
    v34 = (__int64 **)v36;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v34);
    v6 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_5741ae3f2f0ac09b66d21f8de80f24e5___(
           v13,
           v12,
           v14,
           &v34);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v34);
    if ( v6 >= 0 )
    {
      v6 = 0;
      goto LABEL_9;
    }
    v29 = (unsigned int)v6;
    v30 = 1368LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v30,
    (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)v29);
LABEL_9:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v36);
LABEL_10:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v35);
  return (unsigned int)v6;
}
