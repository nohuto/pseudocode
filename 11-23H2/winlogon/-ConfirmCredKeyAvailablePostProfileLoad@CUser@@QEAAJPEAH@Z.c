/*
 * XREFs of ?ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z @ 0x14009ADA8
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001CF70 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x14002281C (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032BC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x140088F28 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CUser::ConfirmCredKeyAvailablePostProfileLoad(CUser *this, int *a2)
{
  int v4; // eax
  CGlobalStore *v6; // rcx
  NTSTATUS v7; // eax
  unsigned int v8; // edi
  int v9; // eax
  NTSTATUS v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  PVOID v13; // rcx
  int v14; // [rsp+40h] [rbp+7h] BYREF
  ULONG AuthenticationPackage; // [rsp+44h] [rbp+Bh] BYREF
  NTSTATUS ProtocolStatus; // [rsp+48h] [rbp+Fh] BYREF
  ULONG ReturnBufferLength; // [rsp+4Ch] [rbp+13h] BYREF
  HANDLE LsaHandle; // [rsp+50h] [rbp+17h] BYREF
  PVOID Buffer; // [rsp+58h] [rbp+1Fh] BYREF
  _STRING DestinationString; // [rsp+60h] [rbp+27h] BYREF
  _DWORD ProtocolSubmitBuffer[4]; // [rsp+70h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  *a2 = 0;
  v14 = 0;
  v4 = LsaLookupUserAccountType(*((_QWORD *)this + 20), &v14);
  if ( v4 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x192C,
             (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\userobj.cxx",
             (const char *)(unsigned int)v4);
  if ( v14 != 5 )
  {
    *a2 = 1;
    return 0LL;
  }
  v6 = (CGlobalStore *)*((_QWORD *)this + 8);
  LsaHandle = 0LL;
  CGlobalStore::GetLsaHandle(v6, &LsaHandle);
  DestinationString = 0LL;
  RtlInitString(&DestinationString, "CloudAP");
  AuthenticationPackage = 0;
  v7 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, &AuthenticationPackage);
  if ( v7 >= 0 )
  {
    v9 = *((_DWORD *)this + 32);
    ReturnBufferLength = 0;
    ProtocolStatus = 0;
    Buffer = 0LL;
    ProtocolSubmitBuffer[1] = v9;
    ProtocolSubmitBuffer[2] = *((_DWORD *)this + 33);
    ProtocolSubmitBuffer[0] = 16;
    v10 = LsaCallAuthenticationPackage(
            LsaHandle,
            AuthenticationPackage,
            ProtocolSubmitBuffer,
            0xCu,
            &Buffer,
            &ReturnBufferLength,
            &ProtocolStatus);
    if ( v10 >= 0 )
    {
      v11 = (unsigned int)ProtocolStatus;
      if ( ProtocolStatus >= 0 )
      {
        if ( ReturnBufferLength >= 4 )
        {
          v13 = Buffer;
          *a2 = *(_DWORD *)Buffer;
          v8 = 0;
LABEL_16:
          if ( v13 )
            LsaFreeReturnBuffer(v13);
          goto LABEL_18;
        }
        v8 = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x194C,
          (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\userobj.cxx",
          (const char *)0x8000FFFFLL);
LABEL_14:
        v13 = Buffer;
        goto LABEL_16;
      }
      v12 = 6475LL;
    }
    else
    {
      v11 = (unsigned int)v10;
      v12 = 6474LL;
    }
    v8 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)v12,
           (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\userobj.cxx",
           (const char *)v11);
    goto LABEL_14;
  }
  v8 = wil::details::in1diag3::Return_NtStatus(
         retaddr,
         (void *)0x193B,
         (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\userobj.cxx",
         (const char *)(unsigned int)v7);
LABEL_18:
  if ( LsaHandle )
    LsaDeregisterLogonProcess(LsaHandle);
  return v8;
}
