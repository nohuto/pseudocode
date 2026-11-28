/*
 * XREFs of ?RuntimeClassInitialize@CUploadQueueManager@@QEAAJPEAVCJsonSerializer@@PEAVCConnectedSearchTransport@@K@Z @ 0x1801D7AEC
 * Callers:
 *     ??$MakeAndInitialize@VCUploadQueueManager@@V1@PEAVCJsonSerializer@@PEAVCConnectedSearchTransport@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCUploadQueueManager@@$$QEAPEAVCJsonSerializer@@$$QEAPEAVCConnectedSearchTransport@@AEAK@Z @ 0x1801B19CC (--$MakeAndInitialize@VCUploadQueueManager@@V1@PEAVCJsonSerializer@@PEAVCConnectedSearchTransport.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@VCConnectedSearchTransport@@@WRL@Microsoft@@QEAAAEAV012@PEAVCConnectedSearchTransport@@@Z @ 0x1801C3BE4 (--4-$ComPtr@VCConnectedSearchTransport@@@WRL@Microsoft@@QEAAAEAV012@PEAVCConnectedSearchTranspor.c)
 */

__int64 __fastcall CUploadQueueManager::RuntimeClassInitialize(
        CUploadQueueManager *this,
        struct CJsonSerializer *a2,
        struct CConnectedSearchTransport *a3,
        int a4)
{
  __int64 result; // rax
  struct CJsonSerializer *v9; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct CJsonSerializer **)this + 22) != a2 )
  {
    v9 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v9);
    v9 = (struct CJsonSerializer *)*((_QWORD *)this + 22);
    *((_QWORD *)this + 22) = a2;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  }
  Microsoft::WRL::ComPtr<CConnectedSearchTransport>::operator=((__int64 *)this + 23, (__int64)a3);
  result = 0LL;
  *((_DWORD *)this + 58) = a4;
  return result;
}
