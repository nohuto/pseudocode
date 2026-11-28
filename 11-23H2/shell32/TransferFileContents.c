/*
 * XREFs of TransferFileContents @ 0x1805C3F78
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18055AB50 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D3FD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x1804D7B7C (--1-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$Make@VCCopyThread@@AEAPEAUIUnknown@@AEAPEBGAEAPEAUIDataObject@@AEAKAEAPEBG@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCopyThread@@@12@AEAPEAUIUnknown@@AEAPEBGAEAPEAUIDataObject@@AEAK1@Z @ 0x1805C1D18 (--$Make@VCCopyThread@@AEAPEAUIUnknown@@AEAPEBGAEAPEAUIDataObject@@AEAKAEAPEBG@Details@WRL@Micros.c)
 *     ?DoAsyncCopy@CCopyThread@@QEAAJXZ @ 0x1805C2260 (-DoAsyncCopy@CCopyThread@@QEAAJXZ.c)
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1805C2358 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x180643160 (DataObj_CanGoAsyncAndStartOpIfSo.c)
 */

__int64 __fastcall TransferFileContents(
        struct IUnknown *a1,
        const unsigned __int16 *a2,
        struct IDataObject *a3,
        int a4,
        const unsigned __int16 *a5)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  int v9; // eax
  volatile int *v10; // rdx
  volatile int *v11; // rdx
  CCopyThread *v13; // rcx
  const unsigned __int16 *v14; // [rsp+30h] [rbp-48h] BYREF
  struct IDataObject *v15; // [rsp+38h] [rbp-40h] BYREF
  const unsigned __int16 *v16; // [rsp+40h] [rbp-38h] BYREF
  struct IUnknown *v17; // [rsp+50h] [rbp-28h] BYREF
  CCopyThread *v18; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+10h]
  int v20; // [rsp+A8h] [rbp+30h] BYREF

  v20 = a4;
  v14 = a5;
  v17 = a1;
  v16 = a2;
  v15 = a3;
  Microsoft::WRL::Details::Make<CCopyThread,IUnknown * &,unsigned short const * &,IDataObject * &,unsigned long &,unsigned short const * &>(
    (__int64 *)&v18,
    &v17,
    &v16,
    &v15,
    (unsigned int *)&v20,
    &v14);
  if ( !v18 )
  {
    v6 = -2147024882;
    v7 = 919LL;
    v8 = 2147942414LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v7, (int)"shell\\shell32\\copyfgd.cpp", (const char *)v8);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::~ComPtr<Microsoft::WRL::Details::EventTargetArray>(
      (__int64 *)&v18,
      v11);
    return v6;
  }
  if ( (unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(a3) )
  {
    v9 = CCopyThread::DoAsyncCopy(v18);
    v6 = v9;
    if ( v9 < 0 )
    {
      v7 = 922LL;
LABEL_8:
      v8 = (unsigned int)v9;
      goto LABEL_9;
    }
  }
  else
  {
    v9 = CCopyThread::DoCopy(v18);
    v6 = v9;
    if ( v9 < 0 )
    {
      v7 = 926LL;
      goto LABEL_8;
    }
  }
  v13 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
      (__int64)v13,
      v10);
  }
  return 0LL;
}
