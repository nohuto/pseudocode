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
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, __int64, _QWORD); // rdi
  int v21; // eax
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // rdi
  int v25; // edx
  __int64 v26; // r8
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, __int64 *); // rdi
  int v29; // eax
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, _QWORD, __int64 *); // rdi
  int v32; // eax
  __int64 v33; // rdx
  unsigned __int64 v34; // r9
  __int64 v36; // [rsp+30h] [rbp-49h] BYREF
  __int64 v37; // [rsp+38h] [rbp-41h] BYREF
  __int64 v38; // [rsp+40h] [rbp-39h] BYREF
  __int64 v39; // [rsp+48h] [rbp-31h] BYREF
  __int64 (__fastcall ***v40)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-29h] BYREF
  __int64 v41; // [rsp+58h] [rbp-21h] BYREF
  __int64 v42; // [rsp+60h] [rbp-19h] BYREF
  int v43; // [rsp+68h] [rbp-11h] BYREF
  __int64 v44; // [rsp+70h] [rbp-9h] BYREF
  __int64 v45; // [rsp+78h] [rbp-1h] BYREF
  void *v46; // [rsp+80h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v48; // [rsp+A0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a3 = 0LL;
  v44 = 0LL;
  v48 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Security.WebAuthentication.AuthenticationManager",
    0x42u,
    0x41u);
  v5 = v48;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v44);
  v6 = Windows::Foundation::ActivateInstance<Windows::Internal::Security::WebAuthentication::IAuthenticationManager>(
         v5,
         &v44);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v37 = 0LL;
    v48 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Security.Authentication.OnlineId.OnlineIdServiceTicketRequest",
      0x46u,
      0x45u);
    v8 = v48;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v37);
    ActivationFactory = RoGetActivationFactory(v8, (__int64)&GUID_bebb0a08_9e73_4077_9614_08614c0bc245, (__int64)&v37);
    v7 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        433LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_5:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v37);
      goto LABEL_43;
    }
    v38 = 0LL;
    v10 = v37;
    v11 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64, __int64 *))(*(_QWORD *)v37 + 48LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v38);
    v48 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"MBI_SSL", 8u, 7u);
    v12 = v11(v10, a2, v48, &v38);
    v7 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        439LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v12);
LABEL_8:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v38);
      goto LABEL_5;
    }
    v36 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v36);
    v36 = 0LL;
    v13 = 0;
    v45 = 0LL;
    v14 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
    v46 = v14;
    v17 = 0LL;
    if ( v14 )
    {
      v17 = Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>(
              (__int64)v14,
              v15,
              v16);
      v45 = v17;
      v46 = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>>((__int64 *)&v46);
    if ( v17 )
    {
      v45 = 0LL;
      v36 = v17;
    }
    else
    {
      v13 = -2147024882;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v45);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        442LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v36);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v38);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v37);
      v7 = v13;
      goto LABEL_43;
    }
    v18 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v36 + 104LL))(v36, v38);
    v7 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        443LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v18);
LABEL_18:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v36);
      goto LABEL_8;
    }
    v40 = 0LL;
    v39 = 0LL;
    v19 = v44;
    v20 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v44 + 64LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v40);
    v21 = v20(v19, (v36 + 16) & -(__int64)(v36 != 0), &v40);
    v7 = v21;
    if ( v21 < 0 )
    {
      v22 = (unsigned int)v21;
      v23 = 448LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v23,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)v22);
LABEL_22:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v39);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v40);
      goto LABEL_18;
    }
    v24 = v40;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v39);
    v7 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,Windows::Foundation::IAsyncOperation<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>>(
           v24,
           v25,
           v26);
    if ( v7 >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v24)[8])(
             v24,
             &v39);
    }
    if ( v7 < 0 )
    {
      v22 = (unsigned int)v7;
      v23 = 449LL;
      goto LABEL_21;
    }
    v27 = v39;
    if ( !v39 )
    {
      v7 = -2147023728;
      v22 = 2147943568LL;
      v23 = 450LL;
      goto LABEL_21;
    }
    v42 = 0LL;
    v28 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v39 + 48LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v42);
    v29 = v28(v27, &v42);
    v7 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        454LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v29);
LABEL_31:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v42);
      goto LABEL_22;
    }
    v41 = 0LL;
    v30 = v42;
    v31 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v42 + 48LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v41);
    v32 = v31(v30, 0LL, &v41);
    v7 = v32;
    if ( v32 >= 0 )
    {
      v43 = 0;
      v32 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v41 + 64LL))(v41, &v43);
      v7 = v32;
      if ( v32 >= 0 )
      {
        v7 = v43;
        if ( v43 < 0 )
        {
          v34 = (unsigned int)v43;
          v33 = 461LL;
          goto LABEL_35;
        }
        v32 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v41 + 48LL))(v41, a3);
        v7 = v32;
        if ( v32 >= 0 )
        {
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v41);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v42);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v39);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v40);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v36);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v38);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v37);
          v7 = 0;
          goto LABEL_43;
        }
        v33 = 462LL;
      }
      else
      {
        v33 = 460LL;
      }
    }
    else
    {
      v33 = 457LL;
    }
    v34 = (unsigned int)v32;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v33,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)v34);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v41);
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    428LL,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
    (const char *)(unsigned int)v6);
LABEL_43:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v44);
  return (unsigned int)v7;
}
