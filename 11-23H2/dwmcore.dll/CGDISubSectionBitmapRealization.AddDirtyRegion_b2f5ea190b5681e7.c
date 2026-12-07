/*
 * XREFs of ?AddDirtyRegion@CGDISubSectionBitmapRealization@@EEAAXAEBVCRegion@@@Z
 * Callers:
 *     ?AddDirtyRegion@CGDISubSectionBitmapRealization@@$0PPPPPPPM@A@EAAXAEBVCRegion@@@Z
 * Callees:
 *     ??0CRegion@@QEAA@AEBUMilRectU@@@Z
 *     ?AddDirtyRegion@CBitmapRealization@@UEAAXAEBVCRegion@@@Z
 *     ?Copy@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?Intersect@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     ?Offset@CRgnData@Internal@FastRegion@@QEAA_NHH@Z
 *     __security_check_cookie
 *     ModuleFailFastForHRESULT
 */

void __fastcall CGDISubSectionBitmapRealization::AddDirtyRegion(struct tagRECT *this, void **a2)
{
  signed __int32 v3; // eax
  signed __int32 v4; // eax
  FastRegion::Internal::CRgnData *v5; // [rsp+20h] [rbp-59h] BYREF
  int v6; // [rsp+28h] [rbp-51h] BYREF
  void *v7[10]; // [rsp+70h] [rbp-9h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  v6 = 0;
  v5 = (FastRegion::Internal::CRgnData *)&v6;
  v3 = FastRegion::CRegion::Copy((void **)&v5, a2);
  if ( v3 < 0 )
  {
    ModuleFailFastForHRESULT(v3, retaddr);
  }
  CRegion::CRegion((CRegion *)v7, this - 6);
  v4 = FastRegion::CRegion::Intersect(&v5, (const struct FastRegion::Internal::CRgnData **)v7);
  if ( v4 < 0 )
  {
    ModuleFailFastForHRESULT(v4, retaddr);
  }
  if ( *(_DWORD *)v5 )
  {
    FastRegion::Internal::CRgnData::Offset(v5, -this[-6].left, -this[-6].top);
    if ( *(_DWORD *)v5 )
    {
      CBitmapRealization::AddDirtyRegion((CBitmapRealization *)&this[-9], (void **)&v5);
    }
  }
  FastRegion::CRegion::FreeMemory(v7);
  FastRegion::CRegion::FreeMemory((void **)&v5);
}
