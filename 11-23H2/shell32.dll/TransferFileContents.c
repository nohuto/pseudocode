/*
 * XREFs of TransferFileContents
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ??$Make@VCCopyThread@@AEAPEAUIUnknown@@AEAPEBGAEAPEAUIDataObject@@AEAKAEAPEBG@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCopyThread@@@12@AEAPEAUIUnknown@@AEAPEBGAEAPEAUIDataObject@@AEAK1@Z
 *     ??1?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ
 *     ?DoAsyncCopy@CCopyThread@@QEAAJXZ
 *     ?DoCopy@CCopyThread@@QEAAJXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     DataObj_CanGoAsyncAndStartOpIfSo
 */

__int64 __fastcall TransferFileContents(
        struct IUnknown *a1,
        const unsigned __int16 *a2,
        struct IDataObject *a3,
        int a4,
        char *a5)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  int v9; // eax
  volatile int *v10; // rdx
  volatile int *v11; // rdx
  CCopyThread *v13; // rcx
  char *v14; // [rsp+30h] [rbp-48h] BYREF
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
    wil::details::in1diag3::Return_Hr(retaddr, v7, (__int64)"shell\\shell32\\copyfgd.cpp", (const char *)v8);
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
