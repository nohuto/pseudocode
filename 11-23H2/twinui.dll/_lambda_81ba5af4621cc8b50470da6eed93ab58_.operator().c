/*
 * XREFs of _lambda_81ba5af4621cc8b50470da6eed93ab58_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_81ba5af4621cc8b50470da6eed93ab58___::Run
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z
 *     ?SetLastQueryResponse@CImpressionData@@QEAAJPEBG@Z
 */

void __fastcall lambda_81ba5af4621cc8b50470da6eed93ab58_::operator()(__int64 a1)
{
  IStream *v2; // rcx
  unsigned __int16 **v3; // r8
  CConnectedSearchShellService *v4; // rbx
  struct IStream v5; // [rsp+20h] [rbp-20h] BYREF
  __int64 v6; // [rsp+28h] [rbp-18h]
  __int64 v7; // [rsp+30h] [rbp-10h]
  struct CImpressionData *v8; // [rsp+50h] [rbp+10h] BYREF

  v5.lpVtbl = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
  v2 = *(IStream **)(a1 + 8);
  v6 = -1LL;
  v7 = -1LL;
  if ( (int)LoggerHelpers::ResponseStreamToString(v2, &v5, v3) >= 0 )
  {
    v8 = 0LL;
    v4 = *(CConnectedSearchShellService **)a1;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
    if ( (int)CConnectedSearchShellService::_GetActiveSRVImpressionData(v4, &v8) >= 0 )
    {
      CImpressionData::SetLastQueryResponse((RTL_SRWLOCK *)v8, (const unsigned __int16 *)v5.lpVtbl);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
}
