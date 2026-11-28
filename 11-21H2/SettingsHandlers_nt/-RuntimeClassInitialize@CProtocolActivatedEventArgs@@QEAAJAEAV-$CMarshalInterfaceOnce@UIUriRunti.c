/*
 * XREFs of ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Z @ 0x180216658
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_588adaba7a55eb9c9a968324ad833266_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801876E0 (-Run@-$CTaskWrapper@V_lambda_588adaba7a55eb9c9a968324ad833266_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180013378 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800BEE50 (-CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z.c)
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z @ 0x180183F44 (-Attach@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CM.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180216738 (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Window.c)
 */

__int64 __fastcall CProtocolActivatedEventArgs::RuntimeClassInitialize(CProtocolActivatedEventArgs *this, __int64 *a2)
{
  __int64 v4; // rax
  struct Windows::Foundation::IUriRuntimeClass *v5; // rdx
  int v6; // ebx
  HRESULT InterfaceAndReleaseStream; // eax
  IStream *v8; // rcx
  LPVOID ppv; // [rsp+38h] [rbp+10h] BYREF
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppv);
  v4 = *a2;
  v5 = 0LL;
  ppv = 0LL;
  v6 = -2147467259;
  if ( v4 )
  {
    v11 = 0LL;
    *a2 = 0LL;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach(&v11, v4);
    if ( *(_DWORD *)(v11 + 24) == 2 )
    {
      if ( !*(_QWORD *)(v11 + 32) )
      {
        v6 = -2147024809;
LABEL_8:
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11);
        v5 = (struct Windows::Foundation::IUriRuntimeClass *)ppv;
        goto LABEL_9;
      }
      InterfaceAndReleaseStream = Microsoft::WRL::AgileRef::CopyTo(
                                    (Microsoft::WRL::AgileRef *)(v11 + 32),
                                    &GUID_9e365e57_48b2_4160_956f_c7385120bbfc,
                                    (struct IUnknown **)&ppv);
    }
    else
    {
      v8 = *(IStream **)(v11 + 16);
      *(_QWORD *)(v11 + 16) = 0LL;
      InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(v8, &GUID_9e365e57_48b2_4160_956f_c7385120bbfc, &ppv);
    }
    v6 = InterfaceAndReleaseStream;
    goto LABEL_8;
  }
LABEL_9:
  if ( v6 >= 0 )
    v6 = CProtocolActivatedEventArgs::RuntimeClassInitialize(this, v5);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v6;
}
