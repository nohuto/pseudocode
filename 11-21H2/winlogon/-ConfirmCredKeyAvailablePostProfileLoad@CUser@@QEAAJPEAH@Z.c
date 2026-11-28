/*
 * XREFs of ?ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z @ 0x1400833C8
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140029190 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x1400165C8 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140031F70 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x140071094 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?LsaDeregisterLogonProcess@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x140083240 (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-LsaDeregisterLogonProcess@@YAJ0@ZU-$inte.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?LsaFreeReturnBuffer@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x140083264 (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-LsaFreeReturnBuffer@@YAJ0@ZU-$integral_c.c)
 */

__int64 __fastcall CUser::ConfirmCredKeyAvailablePostProfileLoad(CUser *this, int *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rcx
  int v6; // eax
  CGlobalStore *v8; // rcx
  NTSTATUS v9; // eax
  NTSTATUS v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // [rsp+40h] [rbp-9h] BYREF
  ULONG AuthenticationPackage; // [rsp+44h] [rbp-5h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+48h] [rbp-1h] BYREF
  ULONG ReturnBufferLength; // [rsp+4Ch] [rbp+3h] BYREF
  HANDLE LsaHandle; // [rsp+50h] [rbp+7h] BYREF
  PVOID ProtocolReturnBuffer; // [rsp+58h] [rbp+Fh] BYREF
  _STRING DestinationString; // [rsp+60h] [rbp+17h] BYREF
  _DWORD ProtocolSubmitBuffer[4]; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v2 = 0;
  *a2 = 0;
  v5 = *((_QWORD *)this + 20);
  v13 = 0;
  v6 = LsaLookupUserAccountType(v5, &v13);
  if ( v6 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x1901,
             (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\userobj.cxx",
             (const char *)(unsigned int)v6);
  if ( v13 != 5 )
  {
    *a2 = 1;
    return 0LL;
  }
  v8 = (CGlobalStore *)*((_QWORD *)this + 8);
  LsaHandle = 0LL;
  CGlobalStore::GetLsaHandle(v8, &LsaHandle);
  DestinationString = 0LL;
  RtlInitString(&DestinationString, "CloudAP");
  AuthenticationPackage = 0;
  v9 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, &AuthenticationPackage);
  if ( v9 >= 0 )
  {
    ProtocolSubmitBuffer[1] = *((_DWORD *)this + 32);
    ProtocolSubmitBuffer[2] = *((_DWORD *)this + 33);
    ProtocolSubmitBuffer[0] = 16;
    ReturnBufferLength = 0;
    ProtocolStatus = 0;
    ProtocolReturnBuffer = 0LL;
    v10 = LsaCallAuthenticationPackage(
            LsaHandle,
            AuthenticationPackage,
            ProtocolSubmitBuffer,
            0xCu,
            &ProtocolReturnBuffer,
            &ReturnBufferLength,
            &ProtocolStatus);
    if ( v10 >= 0 )
    {
      v11 = (unsigned int)ProtocolStatus;
      if ( ProtocolStatus >= 0 )
      {
        if ( ReturnBufferLength >= 4 )
        {
          *a2 = *(_DWORD *)ProtocolReturnBuffer;
        }
        else
        {
          v2 = -2147418113;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1921,
            (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\userobj.cxx",
            (const char *)0x8000FFFFLL);
        }
        goto LABEL_15;
      }
      v12 = 6432LL;
    }
    else
    {
      v11 = (unsigned int)v10;
      v12 = 6431LL;
    }
    v2 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)v12,
           (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\userobj.cxx",
           (const char *)v11);
LABEL_15:
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long LsaFreeReturnBuffer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long LsaFreeReturnBuffer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&ProtocolReturnBuffer);
    goto LABEL_16;
  }
  v2 = wil::details::in1diag3::Return_NtStatus(
         retaddr,
         (void *)0x1910,
         (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\userobj.cxx",
         (const char *)(unsigned int)v9);
LABEL_16:
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long LsaDeregisterLogonProcess(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long LsaDeregisterLogonProcess(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&LsaHandle);
  return v2;
}
