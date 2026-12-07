/*
 * XREFs of ?Initialize@CSubDrawingContext@@AEAAJXZ
 * Callers:
 *     ?DrawVisualTree@CSubDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@PEBVCOcclusionContext@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Create@CDrawingContext@@SAXPEAPEAV1@@Z
 *     ?HasGpuClipsInScope@CScopedClipStack@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateContextOwner@CD2DContext@@QEAAJPEBVID2DContextOwner@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSubDrawingContext::Initialize(CSubDrawingContext *this)
{
  struct CDrawingContext *v2; // rbx
  int updated; // eax
  unsigned int v4; // esi
  __int64 v5; // rax
  __int64 v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CDrawingContext *v9; // [rsp+30h] [rbp+8h] BYREF

  if ( CScopedClipStack::HasGpuClipsInScope((CScopedClipStack *)(*(_QWORD *)this + 896LL)) )
  {
    v9 = 0LL;
    CDrawingContext::Create(&v9);
    v2 = v9;
    updated = CD2DContext::UpdateContextOwner(
                (CD2DContext *)(*(_QWORD *)(*(_QWORD *)this + 40LL) + 16LL),
                (const struct ID2DContextOwner *)(((unsigned __int64)v9 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)v9 >> 64)));
    v4 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        70LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\subdrawingcontext.cpp",
        (const char *)(unsigned int)updated);
    }
    else
    {
      v5 = *(_QWORD *)this;
      v9 = 0LL;
      *((_QWORD *)v2 + 26) = v5;
      v6 = *((_QWORD *)this + 1);
      *((_QWORD *)this + 1) = v2;
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      v4 = 0;
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v9);
    return v4;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      64LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\subdrawingcontext.cpp",
      (const char *)0x88982F04LL);
    return 2291674884LL;
  }
}
