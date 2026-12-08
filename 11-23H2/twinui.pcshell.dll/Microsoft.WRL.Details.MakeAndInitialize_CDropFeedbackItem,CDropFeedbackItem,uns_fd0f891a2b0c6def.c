/*
 * XREFs of ??$MakeAndInitialize@VCDropFeedbackItem@@V1@AEAKAEAW4DROP_FEEDBACK_ACTION@@AEAPEAUIApplicationView@@AEAW4DROP_FEEDBACK_TYPE@@AEAPEBUtagRECT@@AEAPEBU5@AEANAEAW4DROP_FEEDBACK_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCDropFeedbackItem@@AEAKAEAW4DROP_FEEDBACK_ACTION@@AEAPEAUIApplicationView@@AEAW4DROP_FEEDBACK_TYPE@@AEAPEBUtagRECT@@5AEANAEAW4DROP_FEEDBACK_FLAGS@@@Z
 * Callers:
 *     ?CDropFeedbackItem_CreateInstance@@YAJKW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEEDBACK_TYPE@@PEBUtagRECT@@3NW4DROP_FEEDBACK_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CDropFeedbackItem@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCDropFeedbackItem@@@WRL@Microsoft@@QEAAXPEAVCDropFeedbackItem@@@Z
 *     ?InternalAddRef@?$ComPtr@UIGlobalInterfaceTable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CDropFeedbackItem@@QEAAJKW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEEDBACK_TYPE@@PEBUtagRECT@@3NW4DROP_FEEDBACK_FLAGS@@@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDropFeedbackItem,CDropFeedbackItem,unsigned long &,enum DROP_FEEDBACK_ACTION &,IApplicationView * &,enum DROP_FEEDBACK_TYPE &,tagRECT const * &,tagRECT const * &,double &,enum DROP_FEEDBACK_FLAGS &>(
        __int64 *a1,
        int *a2,
        int *a3,
        __int64 *a4,
        int *a5,
        RECT **a6,
        RECT **a7,
        __int64 *a8,
        int *a9)
{
  CDropFeedbackItem *v13; // rax
  int v14; // edi
  CDropFeedbackItem *v15; // rax
  __int64 v16; // r9
  ULONGLONG Ptr; // rbx
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = (CDropFeedbackItem *)operator new(256LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v13 )
  {
    v15 = CDropFeedbackItem::CDropFeedbackItem(v13);
    v19.Ptr = 0LL;
    Microsoft::WRL::ComPtr<CDropFeedbackItem>::Attach((__int64 *)&v19, (__int64)v15);
    v16 = *a4;
    Ptr = v19.Ptr;
    v14 = CDropFeedbackItem::RuntimeClassInitialize(v19.Ptr, *a2, *a3, v16, *a5, *a6, *a7, *a8, *a9);
    if ( v14 >= 0 )
    {
      Microsoft::WRL::ComPtr<IGlobalInterfaceTable>::InternalAddRef(&v19);
      v14 = 0;
      *a1 = Ptr;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v14;
}
