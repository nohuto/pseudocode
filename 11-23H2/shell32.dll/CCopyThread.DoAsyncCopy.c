/*
 * XREFs of ?DoAsyncCopy@CCopyThread@@QEAAJXZ
 * Callers:
 *     TransferFileContents
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCopyThread::DoAsyncCopy(CCopyThread *this)
{
  int v2; // ebx
  volatile int *v3; // rdx
  volatile int *v4; // rdx
  struct IUnknown *v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h] BYREF

  v6 = (struct IUnknown *)*((_QWORD *)this + 4);
  v7 = 1;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 5);
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         (struct IUnknown *)this + 5,
         &GUID_0000010e_0000_0000_c000_000000000046,
         &v6,
         &v7);
  if ( v2 >= 0 )
  {
    SafeRelease<IDataObject>((__int64 *)this + 4);
    Microsoft::WRL::Details::SafeUnknownIncrementReference((CCopyThread *)((char *)this + 12), v3);
    if ( SHCreateThread((LPTHREAD_START_ROUTINE)CCopyThread::s_CopyThreadProc, this, 0xAu, 0LL)
      || GetLastError() == 87 && SHCreateThread((LPTHREAD_START_ROUTINE)CCopyThread::s_CopyThreadProc, this, 8u, 0LL) )
    {
      return 0;
    }
    else
    {
      v2 = -2147024882;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
        (__int64)this,
        v4);
    }
  }
  return (unsigned int)v2;
}
