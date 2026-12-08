/*
 * XREFs of ?AddToTightDirtyRegion@@YAXAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_NPEBVCMILMatrix@@PEAVCRegion@@@Z
 * Callers:
 *     ?GetOptimizedRect@CDirtyRegion@@QEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@IAEBV2@PEAVCRegion@@PEBVCMILMatrix@@_NAEBV?$span@PEBVCVisual@@$0?0@gsl@@PEBVCOcclusionContext@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?Inflate@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEAAXMM@Z
 *     ?IsEmpty@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUMilRectF@@@Z
 *     ?Union@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     __security_check_cookie
 *     ModuleFailFastForHRESULT
 */

void __fastcall AddToTightDirtyRegion(struct MilRectF *a1, char a2, CMILMatrix *a3, void **a4)
{
  int *v6; // rax
  int v7; // r9d
  int v8; // r10d
  int v9; // edx
  signed __int32 v10; // eax
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+20h] [rbp-39h] BYREF
  _DWORD *v12; // [rsp+30h] [rbp-29h] BYREF
  _DWORD v13[3]; // [rsp+38h] [rbp-21h] BYREF
  _DWORD v14[2]; // [rsp+44h] [rbp-15h] BYREF
  _DWORD v15[3]; // [rsp+4Ch] [rbp-Dh] BYREF
  _DWORD v16[10]; // [rsp+58h] [rbp-1h] BYREF
  int v17[4]; // [rsp+80h] [rbp+27h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  v11 = 0LL;
  if ( a3 )
  {
    CMILMatrix::Transform2DBoundsHelper<0>(a3, a1, (float *)&v11);
  }
  else
  {
    v11 = *(_EVENT_DATA_DESCRIPTOR *)a1;
  }
  if ( a2 && !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEmpty((float *)&v11) )
  {
    TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::Inflate((float *)&v11, 1.0, 1.0);
  }
  v6 = PixelAlign(v17, &v11);
  v12 = v13;
  v7 = v6[2];
  v8 = *v6;
  v9 = v6[3];
  if ( *v6 >= v7 || v6[1] >= v9 )
  {
    v13[0] = 0;
  }
  else
  {
    v14[0] = v6[1];
    v13[0] = 2;
    v13[1] = v8;
    v13[2] = v7;
    v14[1] = (unsigned int)v16 + 1 - 5 - (unsigned int)v14;
    v15[2] = v8;
    v16[0] = v7;
    v15[1] = (unsigned int)v16 + 1 - 5 - (unsigned int)v15 + 8;
    v15[0] = v9;
  }
  v10 = FastRegion::CRegion::Union(a4, (void **)&v12);
  if ( v10 < 0 )
  {
    ModuleFailFastForHRESULT(v10, retaddr);
  }
  FastRegion::CRegion::FreeMemory((void **)&v12);
}
