/*
 * XREFs of ??1CSubDrawingContext@@QEAA@XZ
 * Callers:
 *     ?DrawSubVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CpuClipRealization@CCpuClippingData@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?UpdateContextOwner@CD2DContext@@QEAAJPEBVID2DContextOwner@@@Z
 *     ModuleFailFastForHRESULT
 */

void __fastcall CSubDrawingContext::~CSubDrawingContext(CSubDrawingContext *this)
{
  signed __int32 updated; // eax
  void *v3; // rdi
  void *v4; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 1) )
  {
    updated = CD2DContext::UpdateContextOwner(
                (CD2DContext *)(*(_QWORD *)(*(_QWORD *)this + 40LL) + 16LL),
                (const struct ID2DContextOwner *)((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL)));
    if ( updated < 0 )
    {
      ModuleFailFastForHRESULT(updated, retaddr);
    }
  }
  v3 = (void *)*((_QWORD *)this + 10);
  if ( v3 )
  {
    CCpuClippingData::CpuClipRealization::~CpuClipRealization(*((CCpuClippingData::CpuClipRealization **)this + 10));
    operator delete(v3);
  }
  v4 = (void *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    operator delete(v4);
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 1);
}
