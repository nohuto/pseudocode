/*
 * XREFs of ?RenderContent@CSpriteVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetContentAsBrushNoRef@CVisual@@QEBA_NPEAPEAVCBrush@@@Z
 *     ?GetDropShadow@CSpriteVisual@@IEBAPEAVCDropShadow@@XZ
 *     ?HasProtectedContent@CVisual@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderContentWorker@CVisual@@KAJPEAV1@PEAVCContent@@IIPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     ?SetOcclusionRect@CDropShadow@@QEAAXAEBUD2D_RECT_F@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSpriteVisual::RenderContent(CSpriteVisual *this, struct CDrawingContext *a2, bool *a3)
{
  unsigned __int32 v6; // edi
  signed __int32 v7; // eax
  __int64 v8; // rcx
  int v10; // eax
  float v11; // xmm1_4
  CDropShadow *DropShadow; // rax
  struct CContent *v13; // rax
  __int64 v14; // r9
  const struct D2D_SIZE_F *v15; // r10
  struct D2D_RECT_F v16; // [rsp+30h] [rbp-38h] BYREF

  v6 = 0;
  if ( CVisual::HasProtectedContent(this) )
  {
    if ( *(_BYTE *)(*((_QWORD *)this + 2) + 1274LL) )
    {
      *a3 = 1;
      return v6;
    }
    *((_BYTE *)a2 + 8092) = 1;
  }
  if ( (**((_DWORD **)this + 29) & 0x10000) != 0 )
  {
    *(_QWORD *)&v16.left = 0LL;
    if ( CVisual::GetContentAsBrushNoRef(this, (struct CBrush **)&v16) )
    {
      v10 = *((_DWORD *)a2 + 812);
      if ( v10 )
      {
        v11 = *(float *)(*((_QWORD *)a2 + 408) + 4LL * (unsigned int)(v10 - 1));
      }
      else
      {
        v11 = *(float *)&FLOAT_1_0;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v11 - 1.0) & _xmm) >= 0.0000011920929
        || !(*(unsigned __int8 (__fastcall **)(_QWORD, char *, struct D2D_RECT_F *))(**(_QWORD **)&v16.left + 296LL))(
              *(_QWORD *)&v16.left,
              (char *)this + 140,
              &v16) )
      {
        v16 = 0LL;
      }
      DropShadow = CSpriteVisual::GetDropShadow(this);
      CDropShadow::SetOcclusionRect(DropShadow, (__m128 *)&v16);
    }
    v13 = CSpriteVisual::GetDropShadow(this);
    CVisual::RenderContentWorker(this, v13, 1, v14, a2, v15);
  }
  v7 = CVisual::RenderContent(this, a2, a3);
  v6 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, v7, 0xB9u, 0LL);
  }
  return v6;
}
