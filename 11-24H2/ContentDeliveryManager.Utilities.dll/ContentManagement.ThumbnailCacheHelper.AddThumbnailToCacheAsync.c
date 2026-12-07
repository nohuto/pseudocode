/*
 * XREFs of ?AddThumbnailToCacheAsync@ThumbnailCacheHelper@ContentManagement@@UEAAJPEAUHSTRING__@@IPEAPEAUIAsyncAction@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAsyncHelper@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@UINilDelegate@Internal@3@VCNoResult@63@VComTaskPoolHandler@63@U?$AsyncCausalityOptions@$1?AddThumbnailToCacheAsyncActionName@ContentManagement@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAUIAsyncAction@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@VCNoResult@Internal@Windows@@@01@@Z
 *     ??$MakeOpLambda@$0A@VCNoResult@Internal@Windows@@V_lambda_c9532b930f253e78667049fecbd894a6_@@$$V@Internal@Windows@@YAPEAV?$AsyncCallbackBase@VCNoResult@Internal@Windows@@@01@$$QEAV_lambda_c9532b930f253e78667049fecbd894a6_@@@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ContentManagement::ThumbnailCacheHelper::AddThumbnailToCacheAsync(
        ContentManagement::ThumbnailCacheHelper *this,
        HSTRING a2,
        int a3,
        struct Windows::Foundation::IAsyncAction **a4)
{
  unsigned int v6; // ebx
  int v7; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  char *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  _DWORD v14[4]; // [rsp+30h] [rbp-40h] BYREF
  HSTRING v15; // [rsp+40h] [rbp-30h] BYREF
  char v16; // [rsp+48h] [rbp-28h]
  HSTRING v17; // [rsp+50h] [rbp-20h] BYREF
  char v18; // [rsp+58h] [rbp-18h]
  int v19; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  *a4 = 0LL;
  if ( a2 )
  {
    v15 = 0LL;
    v16 = 0;
    v17 = a2;
    v7 = Windows::Internal::String::Initialize(&v15, &v17);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v17 = v15;
      v15 = 0LL;
      v18 = 0;
      v16 = 1;
      v19 = a3;
      v14[0] = 1;
      v14[1] = 128;
      v14[2] = 0;
      v10 = Windows::Internal::MakeOpLambda<0,Windows::Internal::CNoResult,_lambda_c9532b930f253e78667049fecbd894a6_,>((__int64)&v17);
      v6 = Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncCausalityOptions<&unsigned short const near * const ContentManagement::AddThumbnailToCacheAsyncActionName,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
             (__int64 *)a4,
             (__int64)v14,
             v11,
             v12,
             (void (__fastcall ***)(_QWORD, __int64))v10);
      Windows::Internal::String::~String(&v17);
      if ( (v6 & 0x80000000) == 0 )
      {
        v6 = 0;
        goto LABEL_9;
      }
      v8 = v6;
      v9 = 187LL;
    }
    else
    {
      v8 = (unsigned int)v7;
      v9 = 164LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)v8);
LABEL_9:
    Windows::Internal::String::~String(&v15);
    return v6;
  }
  v6 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    161LL,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
    (const char *)0x80070057LL);
  return v6;
}
