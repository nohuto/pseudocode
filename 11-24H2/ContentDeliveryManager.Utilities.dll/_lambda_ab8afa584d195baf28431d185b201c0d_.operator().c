/*
 * XREFs of ??R_lambda_ab8afa584d195baf28431d185b201c0d_@@QEBA@XZ
 * Callers:
 *     ?LaunchDefaultEntryPointForPackage@LaunchManager@ContentManagement@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVAppListEntry@Core@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAVAppListEntry@Core@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVAppListEntry@Core@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall _lambda_ab8afa584d195baf28431d185b201c0d_::operator()(_QWORD **a1)
{
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, _QWORD, _QWORD, __int64 *); // rdi
  int v6; // eax
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64 *); // rdi
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v12; // eax
  __int64 (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v14)(_QWORD, GUID *, __int64 *); // rdi
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v18; // eax
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // rdi
  HRESULT v20; // edx
  __int64 v21; // r8
  unsigned __int64 v22; // r9
  int v23; // eax
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, _QWORD, __int64 *); // rdi
  int v26; // eax
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v29; // eax
  HRESULT v30; // edx
  __int64 v31; // r8
  unsigned __int64 v32; // r9
  __int64 (__fastcall ***v33)(_QWORD, GUID *, __int64 *); // rdi
  _BYTE v35[8]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v36; // [rsp+38h] [rbp-41h] BYREF
  __int64 v37; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v38[8]; // [rsp+48h] [rbp-31h] BYREF
  __int64 (__fastcall ***v39)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-29h] BYREF
  __int64 v40; // [rsp+58h] [rbp-21h] BYREF
  __int64 v41; // [rsp+60h] [rbp-19h] BYREF
  __int64 (__fastcall ***v42)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-11h] BYREF
  __int64 v43; // [rsp+70h] [rbp-9h] BYREF
  __int64 (__fastcall ***v44)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp-1h] BYREF
  int v45; // [rsp+80h] [rbp+7h] BYREF
  __int64 v46; // [rsp+88h] [rbp+Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp+17h] BYREF
  __int64 v48; // [rsp+A8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v46 = 0LL;
  v48 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Management.Deployment.PackageManager",
    0x2Du,
    0x2Cu);
  v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::IPackageManager>>(
         v48,
         &v46);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v37 = 0LL;
    v4 = v46;
    v5 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v46 + 160LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v37);
    v6 = v5(v4, 0LL, **a1, &v37);
    v3 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        392LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v6);
LABEL_5:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v37);
      goto LABEL_44;
    }
    v7 = v37;
    if ( v37 )
    {
      v36 = 0LL;
      v35[0] = 0;
      v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v37 + 48LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v36);
      v9 = v8(v7, &v36);
      v3 = v9;
      if ( v9 < 0
        || (v9 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v36 + 56LL))(v36, v35), v3 = v9, v9 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          392LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
          (const char *)(unsigned int)v9);
LABEL_9:
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v36);
        goto LABEL_5;
      }
      if ( v35[0] )
      {
        v39 = 0LL;
        v10 = v36;
        v11 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v36 + 48LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v39);
        v12 = v11(v10, &v39);
        v3 = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            392LL,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
            (const char *)(unsigned int)v12);
LABEL_14:
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v39);
          goto LABEL_9;
        }
        v40 = 0LL;
        v13 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v39;
        v14 = **v39;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v40);
        v15 = v14(v13, &GUID_5f738b61_f86a_4917_93d1_f1ee9d3b35d9, &v40);
        v3 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            392LL,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
            (const char *)(unsigned int)v15);
LABEL_17:
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v40);
          goto LABEL_14;
        }
        v42 = 0LL;
        v16 = v40;
        v17 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v40 + 64LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v42);
        v18 = v17(v16, &v42);
        v3 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            392LL,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
            (const char *)(unsigned int)v18);
LABEL_20:
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v42);
          goto LABEL_17;
        }
        v41 = 0LL;
        v19 = v42;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v41);
        v3 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Core::AppListEntry *> *>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Core::AppListEntry *> *>>(
               v19,
               v20,
               v21);
        if ( v3 >= 0 )
        {
          v3 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v19)[8])(
                 v19,
                 &v41);
        }
        if ( v3 < 0 )
        {
          v22 = (unsigned int)v3;
LABEL_25:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            392LL,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
            (const char *)v22);
LABEL_26:
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v41);
          goto LABEL_20;
        }
        v45 = 0;
        v23 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v41 + 56LL))(v41, &v45);
        v3 = v23;
        if ( v23 < 0 )
        {
          v22 = (unsigned int)v23;
          goto LABEL_25;
        }
        if ( v45 )
        {
          v43 = 0LL;
          v24 = v41;
          v25 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v41 + 48LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v43);
          v26 = v25(v24, 0LL, &v43);
          v3 = v26;
          if ( v26 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              392LL,
              (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
              (const char *)(unsigned int)v26);
LABEL_32:
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v43);
            goto LABEL_26;
          }
          v44 = 0LL;
          v27 = v43;
          v28 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v43 + 56LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v44);
          v29 = v28(v27, &v44);
          v3 = v29;
          if ( v29 < 0 )
          {
            v32 = (unsigned int)v29;
LABEL_35:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              392LL,
              (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
              (const char *)v32);
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v44);
            goto LABEL_32;
          }
          v38[0] = 0;
          v33 = v44;
          v3 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
                 v44,
                 v30,
                 v31);
          if ( v3 >= 0 )
          {
            v3 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _BYTE *))(*v33)[8])(
                   v33,
                   v38);
          }
          if ( v3 < 0 )
          {
            v32 = (unsigned int)v3;
            goto LABEL_35;
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v44);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v43);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v41);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v42);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v40);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v39);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v36);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v37);
    v3 = 0;
    goto LABEL_44;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    392LL,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
    (const char *)(unsigned int)v2);
LABEL_44:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v46);
  return (unsigned int)v3;
}
