/*
 * XREFs of ?UpdateDropFeedback@CDropFeedback@@UEAAJPEAUIDropFeedbackArray@@PEAUIDCompBatchAnimationCallback@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ
 *     ?_RegisterItem@CDropFeedback@@AEAAJPEAUIDropFeedbackItem@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ?_UpdateAutoGutters@CDropFeedback@@AEAAXXZ
 *     ?_UpdateItem@CDropFeedback@@AEAAJPEAUIDropFeedbackItem@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDropFeedback::UpdateDropFeedback(
        CDropFeedback *this,
        struct IDropFeedbackArray *a2,
        struct IDCompBatchAnimationCallback *a3)
{
  unsigned int v3; // edi
  const struct LAYOUT_ENVIRONMENT_DETAILS *v7; // rdx
  enum DEVICE_SCALE_FACTOR v8; // r8d
  unsigned int i; // r14d
  __int64 v10; // rax
  int (__fastcall *v11)(struct IDropFeedbackArray *, _QWORD, GUID *, struct IDropFeedbackItem **); // rbx
  int v12; // eax
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v15; // [rsp+70h] [rbp+30h] BYREF
  struct IDropFeedbackItem *v16; // [rsp+88h] [rbp+48h] BYREF

  v3 = 0;
  if ( *((_QWORD *)this + 15) )
  {
    v16 = (struct IDropFeedbackItem *)*((_QWORD *)this + 15);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v16);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
      &v14,
      (__int64 *)&v16,
      (__int64)&unk_18089FC18,
      (__int64)a3);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v16);
    (*(void (__fastcall **)(struct IDropFeedbackArray *, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v15);
    for ( i = 0; i < v15; ++i )
    {
      v10 = *(_QWORD *)a2;
      v16 = 0LL;
      v11 = *(int (__fastcall **)(struct IDropFeedbackArray *, _QWORD, GUID *, struct IDropFeedbackItem **))(v10 + 32);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
      if ( v11(a2, i, &GUID_9a7744b2_e9e4_419a_b60f_f7b66ccd6810, &v16) >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(struct IDropFeedbackItem *))(*(_QWORD *)v16 + 88LL))(v16);
        if ( v12 )
        {
          if ( v12 == 1 )
          {
            CDropFeedback::_UpdateItem((CDropFeedback *)((char *)this - 24), v16, a3);
          }
        }
        else
        {
          CDropFeedback::_RegisterItem((CDropFeedback *)((char *)this - 24), v16, a3);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
    }
    CDropFeedback::_UpdateAutoGutters((CDropFeedback *)((char *)this - 24), v7, v8);
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&v14);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v3;
}
