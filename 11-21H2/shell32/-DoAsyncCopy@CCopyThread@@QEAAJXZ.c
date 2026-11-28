/*
 * XREFs of ?DoAsyncCopy@CCopyThread@@QEAAJXZ @ 0x180527A50
 * Callers:
 *     TransferFileContents @ 0x180529758 (TransferFileContents.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180049A84 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D9940 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800DA350 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800E3BF4 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CCopyThread::DoAsyncCopy(CCopyThread *this)
{
  int v2; // ebx
  volatile int *v3; // rdx
  volatile int *v4; // rdx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v7[4]; // [rsp+28h] [rbp-10h] BYREF

  v6 = *((_QWORD *)this + 4);
  v7[0] = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 5);
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         (__int64 *)this + 5,
         (__int64)&GUID_0000010e_0000_0000_c000_000000000046,
         &v6,
         v7);
  if ( v2 >= 0 )
  {
    SafeRelease<IDataObject>((__int64 *)this + 4);
    Microsoft::WRL::Details::SafeUnknownIncrementReference((CCopyThread *)((char *)this + 12), v3);
    if ( SHCreateThread(CCopyThread::s_CopyThreadProc, this, 0xAu, 0LL)
      || GetLastError() == 87 && SHCreateThread(CCopyThread::s_CopyThreadProc, this, 8u, 0LL) )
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
