/*
 * XREFs of ?UpdateDeviceTransform@CDrawingContext@@AEAAXAEBVCMILMatrix@@PEA_N@Z
 * Callers:
 *     ?PopDeviceTransform@CDrawingContext@@IEAAXAEBVCMILMatrix@@@Z
 *     ?PushDeviceTransform@CDrawingContext@@IEAAJAEBVCMILMatrix@@PEA_N@Z
 * Callees:
 *     ??$IsIdentity@$0A@@CMILMatrix@@AEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?SetDeviceTransform@COcclusionContext@@QEBAJPEBVCMILMatrix@@@Z
 */

void __fastcall CDrawingContext::UpdateDeviceTransform(CDrawingContext *this, const struct CMILMatrix *a2, bool *a3)
{
  bool v6; // si
  __int64 v7; // rdx
  char v8; // al
  bool v9; // zf
  __int64 v10; // rbx
  signed __int32 v11; // eax
  __int64 v12; // rcx
  _BYTE v13[64]; // [rsp+30h] [rbp-58h] BYREF
  int v14; // [rsp+70h] [rbp-18h]

  v6 = 1;
  CMILMatrix::Multiply((CDrawingContext *)((char *)this + 96), a2);
  v8 = CMILMatrix::IsIdentity<0>((__int64)this + 96, v7);
  v9 = *((_BYTE *)this + 8048) == 0;
  *((_BYTE *)this + 8168) = v8;
  if ( !v9 )
  {
    v10 = *((_QWORD *)this + 1009);
    if ( v10 )
    {
      v14 = 0;
      CMILMatrix::Multiply((const struct CMILMatrix *)(v10 + 1208), a2, (struct CMILMatrix *)v13);
      v11 = COcclusionContext::SetDeviceTransform((COcclusionContext *)v10, (const struct CMILMatrix *)v13);
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, v11, 0x24u, 0LL);
        v6 = 0;
      }
    }
  }
  if ( a3 )
  {
    *a3 = v6;
  }
}
