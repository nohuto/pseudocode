/*
 * XREFs of ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x18001C214
 * Callers:
 *     _lambda_d69ffc95c5ad1b94c174ab09df953841_::operator() @ 0x18001D520 (_lambda_d69ffc95c5ad1b94c174ab09df953841_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x1800B0C7C (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800CD750 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::SidHelper::GetAppContainerSid(
        HANDLE TokenHandle,
        enum _APPCONTAINER_SID_TYPE *a2,
        __int64 a3,
        void *a4)
{
  HANDLE v6; // rbx
  NTSTATUS v7; // eax
  unsigned int v8; // ebx
  int EffectiveToken; // eax
  __int64 v11; // rdx
  int ReturnLength; // [rsp+20h] [rbp-49h]
  int TokenInformation; // [rsp+30h] [rbp-39h] BYREF
  ULONG v14; // [rsp+34h] [rbp-35h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+38h] [rbp-31h] BYREF
  HANDLE hObject; // [rsp+40h] [rbp-29h] BYREF
  PSID AppContainerSid[10]; // [rsp+50h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  hObject = 0LL;
  v6 = TokenHandle;
  if ( !TokenHandle )
  {
    EffectiveToken = Common::ImpersonationContext::GetEffectiveToken(&hObject);
    v8 = EffectiveToken;
    if ( EffectiveToken < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x73,
        (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
        (const char *)(unsigned int)EffectiveToken);
      goto LABEL_9;
    }
    v6 = hObject;
  }
  v7 = NtQueryInformationToken(v6, TokenIsAppContainer, &TokenInformation, 4u, &v14);
  if ( v7 < 0 )
  {
    v11 = 124LL;
  }
  else
  {
    if ( !TokenInformation )
    {
      *a2 = NotAppContainerSidType;
      goto LABEL_8;
    }
    v7 = NtQueryInformationToken(v6, TokenAppContainerSid, AppContainerSid, 0x4Cu, &v14);
    if ( v7 < 0 )
    {
      v11 = 133LL;
    }
    else
    {
      v7 = RtlGetAppContainerSidType(AppContainerSid[0], &AppContainerSidType);
      if ( v7 < 0 )
      {
        v11 = 138LL;
      }
      else
      {
        v7 = RtlCopySid(0x44u, a4, AppContainerSid[0]);
        if ( v7 >= 0 )
        {
          *a2 = AppContainerSidType;
LABEL_8:
          v8 = 0;
          goto LABEL_9;
        }
        v11 = 146LL;
      }
    }
  }
  v8 = wil::details::in1diag3::Return_NtStatus(
         retaddr,
         (void *)v11,
         (unsigned int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
         (const char *)(unsigned int)v7,
         ReturnLength);
LABEL_9:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return v8;
}
