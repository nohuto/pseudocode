/*
 * XREFs of ?UnstageAsync@TargetedContentActionInternalImpl@Internal@TargetedContent@Services@Windows@@UEAAJPEAPEAUIAsyncAction@Foundation@5@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     Windows::Internal::MakeAsyncActionHelper_Windows::Internal::ComTaskPoolHandler_Microsoft::WRL::AsyncCausalityOptions_&_anonymous_namespace_::StageOperationName_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2___
 *     Windows::Internal::MakeOpLambda_0_Windows::Internal::CNoResult__lambda_6ab1f6f5bfb1610cca41dbb66aaa8812___
 */

__int64 __fastcall Windows::Services::TargetedContent::Internal::TargetedContentActionInternalImpl::UnstageAsync(
        Windows::Services::TargetedContent::Internal::TargetedContentActionInternalImpl *this,
        struct Windows::Foundation::IAsyncAction **a2)
{
  char *v3; // rax
  __int64 v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  int v8[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char *v10; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v10 = (char *)this - 48;
  v8[0] = 3;
  v8[1] = 130;
  v8[2] = 0;
  v3 = Windows::Internal::MakeOpLambda_0_Windows::Internal::CNoResult__lambda_6ab1f6f5bfb1610cca41dbb66aaa8812___(&v10);
  v5 = Windows::Internal::MakeAsyncActionHelper_Windows::Internal::ComTaskPoolHandler_Microsoft::WRL::AsyncCausalityOptions___anonymous_namespace_::StageOperationName__GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2___(
         (__int64)v8,
         (__int64 *)a2,
         v4,
         (void (__fastcall ***)(_QWORD, __int64))v3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    180LL,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\targetedcontentactions.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
