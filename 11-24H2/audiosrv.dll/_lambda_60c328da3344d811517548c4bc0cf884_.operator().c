/*
 * XREFs of _lambda_60c328da3344d811517548c4bc0cf884_::operator()
 * Callers:
 *     ?UpdateAuxiliaryInputForStreamGroup@CAudioResourceManager@@QEAAXAEBVWeakRef@WRL@Microsoft@@_N1@Z
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIStreamGroupProxy@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ConfigureAuxiliaryInputStreamForStreamGroup@CAudioResourceManager@@QEAAJAEAV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@PEBG_N@Z
 *     ?GetEndpointCharacteristicsDescriptor@@YAJPEBGHPEAUEndpointCharacteristicsDescriptor@@@Z
 *     ?GetEndpointStore@CEndpointStoreCache@@QEAAJPEBGPEAPEAVCEndpointStore@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetCustomResourceManagerService@CEndpointCharacteristics@@QEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_60c328da3344d811517548c4bc0cf884_::operator()(__int64 a1)
{
  int EndpointStore; // ebx
  __int64 v3; // rdx
  __int64 (__fastcall ****v5)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v6; // rcx
  struct CEndpointStore **v7; // rbx
  struct CEndpointStore *v8; // rcx
  _RTL_CRITICAL_SECTION **v9; // rax
  CEndpointCharacteristics *v10; // rdi
  void **v11; // rbx
  void *v12; // rcx
  __int64 v13; // rcx
  _RTL_CRITICAL_SECTION **v14; // rax
  __int64 v15; // rcx
  _RTL_CRITICAL_SECTION **v16; // rax
  _QWORD *v17; // rbx
  _QWORD *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rsi
  __int64 (__fastcall *v21)(__int64, __int64 *); // rdi
  __int64 *v22; // rbx
  __int64 v23; // rax
  int v24; // eax
  __int64 (__fastcall *v25)(struct IDeviceGraphManager *, _QWORD, _QWORD, bool, _QWORD); // rbx
  char v26; // al
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v28; // [rsp+40h] [rbp+8h] BYREF

  EndpointStore = Microsoft::WRL::WeakRef::As<IInspectable>(*(_QWORD **)a1, *(__int64 **)(a1 + 8));
  if ( EndpointStore < 0 )
  {
    v3 = 2812LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
      (const char *)(unsigned int)EndpointStore);
    return (unsigned int)EndpointStore;
  }
  v5 = *(__int64 (__fastcall *****)(_QWORD, GUID *, __int64 *))(a1 + 8);
  if ( !*v5 )
  {
    EndpointStore = -2147024809;
    v3 = 2813LL;
    goto LABEL_3;
  }
  EndpointStore = Microsoft::WRL::ComPtr<IInspectable>::As<IStreamGroupProxy>(v5, *(__int64 **)(a1 + 16));
  if ( EndpointStore < 0 )
  {
    v3 = 2815LL;
    goto LABEL_3;
  }
  v6 = **(_QWORD **)(a1 + 16);
  if ( !v6 )
  {
    EndpointStore = -2147024809;
    v3 = 2816LL;
    goto LABEL_3;
  }
  **(_QWORD **)(a1 + 24) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 152LL))(v6);
  v7 = *(struct CEndpointStore ***)(a1 + 32);
  v8 = *v7;
  *v7 = 0LL;
  if ( v8 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v8);
  }
  EndpointStore = CEndpointStoreCache::GetEndpointStore(v8, **(const unsigned __int16 ***)(a1 + 24), v7);
  if ( EndpointStore < 0 )
  {
    v3 = 2819LL;
    goto LABEL_3;
  }
  EndpointStore = GetEndpointCharacteristicsDescriptor(
                    **(const unsigned __int16 ***)(a1 + 24),
                    0,
                    *(struct EndpointCharacteristicsDescriptor **)(a1 + 40));
  if ( EndpointStore < 0 )
  {
    v3 = 2823LL;
    goto LABEL_3;
  }
  v9 = (_RTL_CRITICAL_SECTION **)(*(__int64 (__fastcall **)(_QWORD, _RTL_CRITICAL_SECTION **, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 56) + 56LL) + 80LL))(
                                   *(_QWORD *)(*(_QWORD *)(a1 + 56) + 56LL),
                                   &v28,
                                   **(_QWORD **)(a1 + 32));
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::operator=(
    *(_RTL_CRITICAL_SECTION ***)(a1 + 48),
    v9);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v28);
  v10 = **(CEndpointCharacteristics ***)(a1 + 40);
  v11 = *(void ***)(a1 + 64);
  v12 = *v11;
  *v11 = 0LL;
  if ( v12 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  CEndpointCharacteristics::TryGetCustomResourceManagerService(v10, &GUID_475d74a7_6824_4b91_89be_33d893b255ed, v11);
  v13 = **(_QWORD **)(a1 + 64);
  if ( v13 )
  {
    v14 = (_RTL_CRITICAL_SECTION **)(*(__int64 (__fastcall **)(__int64, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v13 + 104LL))(
                                      v13,
                                      &v28);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::operator=(
      *(_RTL_CRITICAL_SECTION ***)(a1 + 72),
      v14);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v28);
  }
  v15 = *(_QWORD *)(**(_QWORD **)(a1 + 32) + 104LL);
  v16 = (_RTL_CRITICAL_SECTION **)(*(__int64 (__fastcall **)(__int64, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v15 + 128LL))(
                                    v15,
                                    &v28);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::operator=(
    *(_RTL_CRITICAL_SECTION ***)(a1 + 80),
    v16);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v28);
  if ( !**(_BYTE **)(a1 + 88)
    || (*(int (__fastcall **)(struct IAudioResourceManager *, _QWORD, _QWORD))(*(_QWORD *)g_AudioResourceManager + 72LL))(
         g_AudioResourceManager,
         *(_QWORD *)(a1 + 40),
         **(_QWORD **)(a1 + 16)) >= 0 )
  {
    v17 = *(_QWORD **)(a1 + 96);
    v18 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v18 )
    {
      *(_OWORD *)v18 = 0LL;
      v18[2] = 0LL;
    }
    *v17 = v18;
    if ( !**(_QWORD **)(a1 + 96) )
    {
      EndpointStore = -2147024882;
      v3 = 2852LL;
      goto LABEL_3;
    }
    (*(void (__fastcall **)(_QWORD))(***(_QWORD ***)(a1 + 16) + 280LL))(**(_QWORD **)(a1 + 16));
    v19 = **(_QWORD **)(a1 + 96);
    **(_QWORD **)(a1 + 104) = *(_QWORD *)(v19 + 8);
    if ( **(_BYTE **)(a1 + 112)
      || *(_DWORD *)v19 != 1
      || !(*(unsigned __int8 (__fastcall **)(_QWORD))(***(_QWORD ***)(a1 + 16) + 392LL))(**(_QWORD **)(a1 + 16))
      && *(_BYTE *)(**(_QWORD **)(a1 + 96) + 16LL) )
    {
      v20 = **(_QWORD **)(a1 + 16);
      v21 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 224LL);
      v22 = *(__int64 **)(a1 + 120);
      wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(v22);
      EndpointStore = v21(v20, v22);
      if ( EndpointStore < 0 )
      {
        v3 = 2873LL;
        goto LABEL_3;
      }
      if ( **(_QWORD **)(a1 + 120) )
      {
        (*(void (__fastcall **)(struct IDeviceGraphManager *, _QWORD))(*(_QWORD *)g_DeviceGraphManager + 40LL))(
          g_DeviceGraphManager,
          **(_QWORD **)(a1 + 16));
        (*(void (__fastcall **)(_QWORD))(***(_QWORD ***)(a1 + 16) + 296LL))(**(_QWORD **)(a1 + 16));
        v23 = *(_QWORD *)(a1 + 96);
        if ( **(_DWORD **)v23 == 1 )
        {
          v24 = CAudioResourceManager::ConfigureAuxiliaryInputStreamForStreamGroup(
                  *(CAudioResourceManager **)(a1 + 56),
                  *(struct IStreamGroupProxy ***)(a1 + 16),
                  *(const unsigned __int16 **)(*(_QWORD *)v23 + 8LL),
                  *(_BYTE *)(*(_QWORD *)v23 + 4LL));
          if ( v24 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2884LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
              (const char *)(unsigned int)v24);
          }
        }
        v25 = *(__int64 (__fastcall **)(struct IDeviceGraphManager *, _QWORD, _QWORD, bool, _QWORD))(*(_QWORD *)g_DeviceGraphManager + 32LL);
        v26 = (*(__int64 (__fastcall **)(_QWORD))(***(_QWORD ***)(a1 + 16) + 240LL))(**(_QWORD **)(a1 + 16));
        EndpointStore = v25(g_DeviceGraphManager, **(_QWORD **)(a1 + 16), **(_QWORD **)(a1 + 120), v26 == 0, 0LL);
        if ( EndpointStore < 0 )
        {
          v3 = 2888LL;
          goto LABEL_3;
        }
      }
    }
  }
  return 0LL;
}
