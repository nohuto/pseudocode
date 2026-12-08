/*
 * XREFs of ?GetMSADeviceTicket@IdentityManager@ContentManagement@@UEAAJPEAUHSTRING__@@PEAPEAU3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@UIAuthenticationManager@WebAuthentication@Security@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIAuthenticationManager@WebAuthentication@Security@Internal@1@@Z
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVUserHostIdentity@WebAuthentication@Security@Internal@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUserHostIdentity@WebAuthentication@Security@Internal@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVUserHostIdentity@WebAuthentication@Security@Internal@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ??0?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@1234@Upermission@01234@@Z
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall ContentManagement::IdentityManager::GetMSADeviceTicket(
        ContentManagement::IdentityManager *this,
        HSTRING a2,
        HSTRING *a3)
{
  __int64 v5; // rbx
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rbx
  int ActivationFactory; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, HSTRING, __int64, __int64 *); // rdi
  int v12; // eax
  int v13; // edi
  void *v14; // rax
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64, _QWORD); // rdi
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // rdi
  int v23; // edx
  __int64 v24; // r8
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, __int64 *); // rdi
  int v27; // eax
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, _QWORD, __int64 *); // rdi
  int v30; // eax
  __int64 v31; // rdx
  unsigned __int64 v32; // r9
  __int64 v34; // [rsp+30h] [rbp-49h] BYREF
  __int64 v35; // [rsp+38h] [rbp-41h] BYREF
  __int64 v36; // [rsp+40h] [rbp-39h] BYREF
  __int64 v37; // [rsp+48h] [rbp-31h] BYREF
  __int64 (__fastcall ***v38)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-29h] BYREF
  __int64 v39; // [rsp+58h] [rbp-21h] BYREF
  __int64 v40; // [rsp+60h] [rbp-19h] BYREF
  int v41; // [rsp+68h] [rbp-11h] BYREF
  __int64 v42; // [rsp+70h] [rbp-9h] BYREF
  __int64 v43; // [rsp+78h] [rbp-1h] BYREF
  void *v44; // [rsp+80h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v46; // [rsp+A0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a3 = 0LL;
  v42 = 0LL;
  v46 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Security.WebAuthentication.AuthenticationManager",
    0x42u,
    0x41u);
  v5 = v46;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v42);
  v6 = Windows::Foundation::ActivateInstance<Windows::Internal::Security::WebAuthentication::IAuthenticationManager>(
         v5,
         &v42);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v35 = 0LL;
    v46 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Security.Authentication.OnlineId.OnlineIdServiceTicketRequest",
      0x46u,
      0x45u);
    v8 = v46;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v35);
    ActivationFactory = RoGetActivationFactory(v8, (__int64)&GUID_bebb0a08_9e73_4077_9614_08614c0bc245, (__int64)&v35);
    v7 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        433LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_5:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v35);
      goto LABEL_43;
    }
    v36 = 0LL;
    v10 = v35;
    v11 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64, __int64 *))(*(_QWORD *)v35 + 48LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v36);
    v46 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"MBI_SSL", 8u, 7u);
    v12 = v11(v10, a2, v46, &v36);
    v7 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        439LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v12);
LABEL_8:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v36);
      goto LABEL_5;
    }
    v34 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v34);
    v34 = 0LL;
    v13 = 0;
    v43 = 0LL;
    v14 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
    v44 = v14;
    v15 = 0LL;
    if ( v14 )
    {
      v15 = Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>((__int64)v14);
      v43 = v15;
      v44 = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>>((__int64 *)&v44);
    if ( v15 )
    {
      v43 = 0LL;
      v34 = v15;
    }
    else
    {
      v13 = -2147024882;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v43);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        442LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v34);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v36);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v35);
      v7 = v13;
      goto LABEL_43;
    }
    v16 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v34 + 104LL))(v34, v36);
    v7 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        443LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v16);
LABEL_18:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v34);
      goto LABEL_8;
    }
    v38 = 0LL;
    v37 = 0LL;
    v17 = v42;
    v18 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v42 + 64LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v38);
    v19 = v18(v17, (v34 + 16) & -(__int64)(v34 != 0), &v38);
    v7 = v19;
    if ( v19 < 0 )
    {
      v20 = (unsigned int)v19;
      v21 = 448LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)v20);
LABEL_22:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v37);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v38);
      goto LABEL_18;
    }
    v22 = v38;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v37);
    v7 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,Windows::Foundation::IAsyncOperation<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>>(
           v22,
           v23,
           v24);
    if ( v7 >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v22)[8])(
             v22,
             &v37);
    }
    if ( v7 < 0 )
    {
      v20 = (unsigned int)v7;
      v21 = 449LL;
      goto LABEL_21;
    }
    v25 = v37;
    if ( !v37 )
    {
      v7 = -2147023728;
      v20 = 2147943568LL;
      v21 = 450LL;
      goto LABEL_21;
    }
    v40 = 0LL;
    v26 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v37 + 48LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v40);
    v27 = v26(v25, &v40);
    v7 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        454LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v27);
LABEL_31:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v40);
      goto LABEL_22;
    }
    v39 = 0LL;
    v28 = v40;
    v29 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v40 + 48LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v39);
    v30 = v29(v28, 0LL, &v39);
    v7 = v30;
    if ( v30 >= 0 )
    {
      v41 = 0;
      v30 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v39 + 64LL))(v39, &v41);
      v7 = v30;
      if ( v30 >= 0 )
      {
        v7 = v41;
        if ( v41 < 0 )
        {
          v32 = (unsigned int)v41;
          v31 = 461LL;
          goto LABEL_35;
        }
        v30 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v39 + 48LL))(v39, a3);
        v7 = v30;
        if ( v30 >= 0 )
        {
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v39);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v40);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v37);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v38);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v34);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v36);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v35);
          v7 = 0;
          goto LABEL_43;
        }
        v31 = 462LL;
      }
      else
      {
        v31 = 460LL;
      }
    }
    else
    {
      v31 = 457LL;
    }
    v32 = (unsigned int)v30;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v31,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)v32);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v39);
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    428LL,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
    (const char *)(unsigned int)v6);
LABEL_43:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v42);
  return (unsigned int)v7;
}
