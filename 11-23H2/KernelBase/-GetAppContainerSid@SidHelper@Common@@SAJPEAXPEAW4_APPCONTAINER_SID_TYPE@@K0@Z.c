/*
 * XREFs of ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x18001BD04
 * Callers:
 *     _lambda_d3f5e3e0247bb2df88e074b548e2f76c_::operator() @ 0x18001B980 (_lambda_d3f5e3e0247bb2df88e074b548e2f76c_--operator().c)
 * Callees:
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18000AF88 (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??1AutoHandle@Common@@QEAA@XZ @ 0x1800B6CEC (--1AutoHandle@Common@@QEAA@XZ.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800F5CF0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::SidHelper::GetAppContainerSid(
        HANDLE TokenHandle,
        enum _APPCONTAINER_SID_TYPE *a2,
        __int64 a3,
        void *a4)
{
  HANDLE v6; // rbx
  NTSTATUS v7; // eax
  signed int EffectiveToken; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  int ReturnLength; // [rsp+20h] [rbp-49h]
  HANDLE hObject; // [rsp+30h] [rbp-39h] BYREF
  int TokenInformation; // [rsp+38h] [rbp-31h] BYREF
  ULONG v15; // [rsp+3Ch] [rbp-2Dh] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType[4]; // [rsp+40h] [rbp-29h] BYREF
  PSID AppContainerSid[10]; // [rsp+50h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  hObject = 0LL;
  v6 = TokenHandle;
  if ( !TokenHandle )
  {
    EffectiveToken = Common::ImpersonationContext::GetEffectiveToken(&hObject);
    v10 = EffectiveToken;
    if ( EffectiveToken < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x73,
        (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
        (const char *)(unsigned int)EffectiveToken);
LABEL_20:
      Common::AutoHandle::~AutoHandle((Common::AutoHandle *)&hObject);
      return v10;
    }
    v6 = hObject;
  }
  v7 = NtQueryInformationToken(v6, TokenIsAppContainer, &TokenInformation, 4u, &v15);
  if ( v7 < 0 )
  {
    v11 = 124LL;
LABEL_19:
    v10 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)v11,
            (unsigned int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
            (const char *)(unsigned int)v7,
            ReturnLength);
    goto LABEL_20;
  }
  if ( !TokenInformation )
  {
    *a2 = NotAppContainerSidType;
    goto LABEL_8;
  }
  v7 = NtQueryInformationToken(v6, TokenAppContainerSid, AppContainerSid, 0x4Cu, &v15);
  if ( v7 < 0 )
  {
    v11 = 133LL;
    goto LABEL_19;
  }
  v7 = RtlGetAppContainerSidType(AppContainerSid[0], AppContainerSidType);
  if ( v7 < 0 )
  {
    v11 = 138LL;
    goto LABEL_19;
  }
  v7 = RtlCopySid(0x44u, a4, AppContainerSid[0]);
  if ( v7 < 0 )
  {
    v11 = 146LL;
    goto LABEL_19;
  }
  *a2 = AppContainerSidType[0];
LABEL_8:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return 0LL;
}
