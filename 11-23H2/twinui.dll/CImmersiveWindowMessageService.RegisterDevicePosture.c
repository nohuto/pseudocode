/*
 * XREFs of ?RegisterDevicePosture@CImmersiveWindowMessageService@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetActivationFactory@UIDevicePostureStatics@Input@Internal@UI@Windows@@@wil@@YA?AV?$com_ptr_t@UIDevicePostureStatics@Input@Internal@UI@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAVDevicePostureChangedArgs@2345@@Foundation@Windows@@PEAVCImmersiveWindowMessageService@@P84@EAAJPEAUIDevicePosture@Input@Internal@UI@3@PEAUIDevicePostureChangedArgs@6783@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAVDevicePostureChangedArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@$$QEAPEAVCImmersiveWindowMessageService@@$$QEAP84@EAAJPEAUIDevicePosture@Input@Internal@UI@Windows@@PEAUIDevicePostureChangedArgs@6789@@Z@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveWindowMessageService::RegisterDevicePosture(CImmersiveWindowMessageService *this)
{
  char *v2; // r12
  _RTL_CRITICAL_SECTION *v3; // rdi
  int v4; // r15d
  _QWORD *v5; // r14
  __int64 v6; // r13
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64, char *); // rax
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  NTSTATUS v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rcx
  __int64 v16; // rcx
  __int128 v17; // [rsp+30h] [rbp-68h] BYREF
  _RTL_CRITICAL_SECTION *v18; // [rsp+40h] [rbp-58h]
  int v19; // [rsp+48h] [rbp-50h]
  __int128 v20[4]; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  bool Buffer; // [rsp+A0h] [rbp+8h] BYREF
  int v23; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v24; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+20h] BYREF

  v2 = (char *)this - 104;
  v3 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 56) & -(__int64)(this != (CImmersiveWindowMessageService *)104));
  v18 = v3;
  v4 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v3);
  v19 = v4;
  v5 = (_QWORD *)((char *)this + 264);
  if ( *((_QWORD *)this + 33) || !*((_QWORD *)this + 18) )
  {
LABEL_10:
    if ( v4 >= 0 )
    {
      LeaveCriticalSection(v3);
    }
    return 0LL;
  }
  v6 = *((unsigned int *)this + 36);
  wil::GetActivationFactory<Windows::UI::Internal::Input::IDevicePostureStatics>((const WCHAR *)&v25);
  v7 = v25;
  v8 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v25 + 48LL);
  *(_QWORD *)&v17 = v8;
  v9 = *v5;
  *v5 = 0LL;
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    v8 = (__int64 (__fastcall *)(__int64, __int64, char *))v17;
  }
  v10 = v8(v7, v6, (char *)this + 264);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      612LL,
      (__int64)"shell\\twinui\\windowmessageservice\\lib\\windowmessageservice.cpp",
      (const char *)(unsigned int)v10);
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v25);
    if ( v4 >= 0 )
    {
      LeaveCriticalSection(v3);
    }
    return v11;
  }
  else
  {
    *(_QWORD *)&v17 = CImmersiveWindowMessageService::OnDevicePostureChange;
    DWORD2(v17) = 0;
    v20[0] = v17;
    *(_QWORD *)&v17 = v2;
    wil::MakeAgileCallback<Windows::Foundation::ITypedEventHandler<Windows::UI::Internal::Input::DevicePosture *,Windows::UI::Internal::Input::DevicePostureChangedArgs *>,CImmersiveWindowMessageService *,long (CImmersiveWindowMessageService::*)(Windows::UI::Internal::Input::IDevicePosture *,Windows::UI::Internal::Input::IDevicePostureChangedArgs *)>(
      &v24,
      (__int64 *)&v17,
      v20);
    (*(void (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)*v5 + 56LL))(*v5, v24, (char *)this + 256);
    (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v5 + 48LL))(*v5, &v23);
    Buffer = v23 == 1;
    v12 = RtlPublishWnfStateData(WNF_TMCN_ISTABLETPOSTURE, 0LL, &Buffer, 1u, 0LL);
    v13 = v12 | 0x10000000;
    if ( v12 >= 0 )
    {
      v14 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v25);
      goto LABEL_10;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      623LL,
      (__int64)"shell\\twinui\\windowmessageservice\\lib\\windowmessageservice.cpp",
      (const char *)v13);
    v16 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v25);
    if ( v4 >= 0 )
    {
      LeaveCriticalSection(v3);
    }
    return v13;
  }
}
