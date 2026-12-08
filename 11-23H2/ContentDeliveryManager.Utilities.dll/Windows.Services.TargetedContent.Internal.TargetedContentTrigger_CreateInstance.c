/*
 * XREFs of ?TargetedContentTrigger_CreateInstance@Internal@TargetedContent@Services@Windows@@YAJW4TargetedContentKnownTrigger@1234@PEAUHSTRING__@@1111PEAPEAUITargetedContentTriggerInternal@1234@@Z
 * Callers:
 *     ?CreateTriggerRegistrationFromSetting@Internal@TargetedContent@Services@Windows@@YAJAEAVPropertySetHelper@Triggers@CreativeFramework@@PEAPEAUITargetedContentTriggerInternal@1234@@Z
 * Callees:
 *     ??$MakeAndInitialize@VTargetedContentTriggerImpl@Internal@TargetedContent@Services@Windows@@V12345@AEAW4TargetedContentKnownTrigger@2345@AEAPEAUHSTRING__@@AEAPEAU7@AEAPEAU7@AEAPEAU7@AEAPEAU7@@Details@WRL@Microsoft@@YAJPEAPEAVTargetedContentTriggerImpl@Internal@TargetedContent@Services@Windows@@AEAW4TargetedContentKnownTrigger@4567@AEAPEAUHSTRING__@@2222@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 Windows::Services::TargetedContent::Internal::TargetedContentTrigger_CreateInstance(int a1, ...)
{
  HSTRING v1; // rdx
  HSTRING v2; // rsi
  HSTRING v3; // rdi
  _QWORD *v4; // rbx
  int v5; // eax
  _QWORD *v6; // rax
  int v8; // [rsp+20h] [rbp-28h]
  int v9; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+20h]
  int v11; // [rsp+70h] [rbp+28h] BYREF
  HSTRING v12; // [rsp+78h] [rbp+30h] BYREF
  HSTRING v13; // [rsp+80h] [rbp+38h] BYREF
  HSTRING v14; // [rsp+88h] [rbp+40h] BYREF
  __int64 v15; // [rsp+90h] [rbp+48h] BYREF
  __int64 v16; // [rsp+98h] [rbp+50h] BYREF
  _QWORD *v17; // [rsp+A0h] [rbp+58h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+60h]
  __int64 v19; // [rsp+B0h] [rbp+68h]
  va_list va6; // [rsp+B8h] [rbp+70h] BYREF
  va_list va; // [rsp+78h] [rbp+30h]
  va_list va1; // [rsp+80h] [rbp+38h]
  va_list va2; // [rsp+88h] [rbp+40h]
  va_list va3; // [rsp+90h] [rbp+48h]
  va_list va4; // [rsp+98h] [rbp+50h]
  va_list va5; // [rsp+A0h] [rbp+58h]

  va_start(va6, a1);
  va_start(va5, a1);
  va_start(va4, a1);
  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v12 = va_arg(va1, HSTRING);
  v1 = v12;
  va_copy(va2, va1);
  v13 = va_arg(va2, HSTRING);
  va_copy(va3, va2);
  v14 = va_arg(va3, HSTRING);
  va_copy(va4, va3);
  v15 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v16 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v17 = va_arg(va6, _QWORD *);
  v18 = va_arg(va6, _QWORD);
  v19 = va_arg(va6, _QWORD);
  v11 = a1;
  v2 = v14;
  v3 = v13;
  v4 = v17;
  *v17 = 0LL;
  if ( WindowsIsStringEmpty(v1) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      312LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\targetedcontenttrigger.cpp",
      (const char *)0x80070057LL,
      v8);
  }
  if ( WindowsIsStringEmpty(v3) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      313LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\targetedcontenttrigger.cpp",
      (const char *)0x80070057LL,
      v8);
  }
  if ( WindowsIsStringEmpty(v2) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      314LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\targetedcontenttrigger.cpp",
      (const char *)0x80070057LL,
      v8);
  }
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((HSTRING_HEADER *)va5);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Services::TargetedContent::Internal::TargetedContentTriggerImpl,Windows::Services::TargetedContent::Internal::TargetedContentTriggerImpl,enum Windows::Services::TargetedContent::Internal::TargetedContentKnownTrigger &,HSTRING__ * &,HSTRING__ * &,HSTRING__ * &,HSTRING__ * &,HSTRING__ * &>(
         (__int64 *)va5,
         &v11,
         (HSTRING *)va,
         (__int64 *)va1,
         (HSTRING *)va2,
         (__int64 *)va3,
         (__int64 *)va4);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      317LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\targetedcontenttrigger.cpp",
      (const char *)(unsigned int)v5,
      v9);
  }
  v6 = v17;
  v17 = 0LL;
  *v4 = v6;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((HSTRING_HEADER *)va5);
  return 0LL;
}
