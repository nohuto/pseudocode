/*
 * XREFs of ??$MakeAndInitialize@VCDropFeedbackList@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCDropFeedbackList@@@Z
 * Callers:
 *     ?CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CDropFeedbackList@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDropFeedbackList,CDropFeedbackList,>(
        CDropFeedbackList **a1)
{
  unsigned int v1; // ebx
  CDropFeedbackList *v3; // rax
  CDropFeedbackList *v4; // rax
  CDropFeedbackList *v5; // rdi
  CDropFeedbackList *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v3 = (CDropFeedbackList *)operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = CDropFeedbackList::CDropFeedbackList(v3);
    v7 = v4;
    v5 = v4;
    if ( v4 )
    {
      (*(void (__fastcall **)(CDropFeedbackList *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    *a1 = v5;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
