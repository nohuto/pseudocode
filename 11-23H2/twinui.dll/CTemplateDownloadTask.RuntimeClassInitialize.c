/*
 * XREFs of ?RuntimeClassInitialize@CTemplateDownloadTask@@QEAAJPEAVCConnectedSearchTransport@@I_NPEBGPEAUIConnectedSearchLogger@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloadTask@@$$QEAPEAVCConnectedSearchTransport@@$$QEAI$$QEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@IAEA_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloadTask@@$$QEAPEAVCConnectedSearchTransport@@$$QEAIAEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z
 * Callees:
 *     ??4?$ComPtr@UIConnectedSearchLogger@@@WRL@Microsoft@@QEAAAEAV012@PEAUIConnectedSearchLogger@@@Z
 *     ??4?$ComPtr@VCConnectedSearchTransport@@@WRL@Microsoft@@QEAAAEAV012@PEAVCConnectedSearchTransport@@@Z
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 */

__int64 __fastcall CTemplateDownloadTask::RuntimeClassInitialize(
        CTemplateDownloadTask *this,
        struct CConnectedSearchTransport *a2,
        int a3,
        unsigned __int8 a4,
        const unsigned __int16 *a5,
        struct IConnectedSearchLogger *a6)
{
  int v7; // ebx
  CConnectedSearchTransport::CConnectedEndpoint *v9; // rcx
  int Url; // ebx
  HANDLE Event; // rax
  unsigned __int16 *v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+28h] [rbp-20h]
  __int64 v15; // [rsp+30h] [rbp-18h]

  v7 = a4;
  Microsoft::WRL::ComPtr<CConnectedSearchTransport>::operator=((__int64 *)this + 13, (__int64)a2);
  Microsoft::WRL::ComPtr<IConnectedSearchLogger>::operator=((__int64 *)this + 14, (__int64)a6);
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  *((_BYTE *)this + 48) = v7;
  *((_DWORD *)this + 30) = (v7 ^ 1) + 4;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v9 = (CConnectedSearchTransport::CConnectedEndpoint *)((char *)&unk_180546FA8 + 200 * *((unsigned int *)this + 30));
  v14 = -1LL;
  v15 = -1LL;
  Url = CConnectedSearchTransport::CConnectedEndpoint::GetUrl(v9, &v13);
  if ( Url >= 0 )
  {
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    *((_QWORD *)this + 8) = Event;
    if ( Event || (Url = ResultFromKnownLastError(), Url >= 0) )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v13);
      *((_QWORD *)this + 9) = v14;
      *((_DWORD *)this + 14) = a3;
      Url = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 80,
              (__int64)a5,
              0xFFFFFFFFFFFFFFFFuLL);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)Url;
}
