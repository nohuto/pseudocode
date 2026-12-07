/*
 * XREFs of ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@AEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Details@WRL@Microsoft@@YAJPEAPEAVCProtocolActivatedEventArgs@@AEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Z
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_588adaba7a55eb9c9a968324ad833266_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callees:
 *     ??0CProtocolActivatedEventArgs@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,CProtocolActivatedEventArgs,CMarshalInterfaceOnce<Windows::Foundation::IUriRuntimeClass> &>(
        volatile signed __int64 **a1,
        CMarshaledInterface *a2)
{
  void *v4; // rax
  int v5; // ebx
  volatile signed __int64 *v6; // rdi
  IUnknown *v7; // rdx
  volatile int *v8; // rdx
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  struct Windows::Foundation::IUriRuntimeClass *v12; // [rsp+50h] [rbp+30h] BYREF
  volatile signed __int64 *v13; // [rsp+60h] [rbp+40h] BYREF
  void *v14; // [rsp+68h] [rbp+48h] BYREF

  *a1 = 0LL;
  v4 = operator new(352LL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v4;
  v12 = (struct Windows::Foundation::IUriRuntimeClass *)v4;
  if ( v4 )
  {
    v6 = (volatile signed __int64 *)CProtocolActivatedEventArgs::CProtocolActivatedEventArgs((CProtocolActivatedEventArgs *)v4);
    v13 = v6;
    v14 = 0LL;
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v7 = 0LL;
    v12 = 0LL;
    v5 = -2147467259;
    if ( *(_QWORD *)a2 )
    {
      v5 = CMarshaledInterface::_Unmarshal(a2, 0LL, (void **)&v12);
      v7 = (IUnknown *)v12;
    }
    if ( v5 >= 0 )
    {
      v5 = CProtocolActivatedEventArgs::RuntimeClassInitialize((CProtocolActivatedEventArgs *)v6, v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    if ( v5 >= 0 )
    {
      if ( v6 )
      {
        v9 = *((_QWORD *)v6 + 38);
        while ( v9 >= 0 )
        {
          if ( (_DWORD)v9 != 0x7FFFFFFF )
          {
            v10 = v9;
            v9 = _InterlockedCompareExchange64(v6 + 38, v9 + 1, v9);
            if ( v10 != v9 )
            {
              continue;
            }
          }
          goto LABEL_16;
        }
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v9 + 16), v8);
      }
LABEL_16:
      *a1 = v6;
      Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::InternalRelease((__int64 *)&v13);
      v5 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::InternalRelease((__int64 *)&v13);
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v14);
  return (unsigned int)v5;
}
