/*
 * XREFs of ??$Make@VCCopyThread@@AEAPEAUIUnknown@@AEAPEBGAEAPEAUIDataObject@@AEAKAEAPEBG@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCopyThread@@@12@AEAPEAUIUnknown@@AEAPEBGAEAPEAUIDataObject@@AEAK1@Z
 * Callers:
 *     TransferFileContents
 * Callees:
 *     ??0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<CCopyThread,IUnknown * &,unsigned short const * &,IDataObject * &,unsigned long &,unsigned short const * &>(
        __int64 *a1,
        struct IUnknown **a2,
        const unsigned __int16 **a3,
        struct IDataObject **a4,
        unsigned int *a5,
        char **a6)
{
  CCopyThread *v10; // rax
  CCopyThread *v11; // rcx
  volatile int *v12; // rdx
  CCopyThread *v13; // rdi

  *a1 = 0LL;
  v10 = (CCopyThread *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
  {
    v13 = CCopyThread::CCopyThread(v10, *a2, *a3, *a4, *a5, *a6);
    if ( *a1 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(*a1, v12);
    }
    *a1 = (__int64)v13;
    v11 = 0LL;
  }
  if ( v11 )
  {
    operator delete(v11);
  }
  return a1;
}
