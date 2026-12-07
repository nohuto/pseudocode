/*
 * XREFs of ?TransformToDifferentScope@CCpuClippingData@@QEBA_NPEAV1@AEBVCMILMatrix@@1@Z
 * Callers:
 *     ?BeginFrame@CSubDrawingContext@@AEAAJAEBVCMILMatrix@@@Z
 * Callees:
 *     ??$?4U?$default_delete@VCMILMatrix@@@std@@$0A@@?$unique_ptr@VCMILMatrix@@U?$default_delete@VCMILMatrix@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$make_unique@VCMILMatrix@@$$V$0A@@std@@YA?AV?$unique_ptr@VCMILMatrix@@U?$default_delete@VCMILMatrix@@@std@@@0@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?CalcScopeTransformFromWorld@CCpuClippingData@@SA_NAEBVCMILMatrix@@0PEAV2@@Z
 *     ?IsScopePreservingTransform@CCpuClippingData@@CA_NAEBVCMILMatrix@@@Z
 */

bool __fastcall CCpuClippingData::TransformToDifferentScope(
        CCpuClippingData *this,
        struct CCpuClippingData *a2,
        const struct CMILMatrix *a3,
        const struct CMILMatrix *a4)
{
  void **v4; // rsi
  void **v9; // rax
  struct CMILMatrix *v10; // rbx
  int v11; // eax
  bool v12; // di
  void *v14; // [rsp+20h] [rbp-28h] BYREF
  struct CMILMatrix *v15; // [rsp+58h] [rbp+10h] BYREF

  v15 = 0LL;
  v4 = (void **)((char *)a2 + 40);
  if ( *((_QWORD *)a2 + 5) )
  {
    std::unique_ptr<CMILMatrix>::operator=<std::default_delete<CMILMatrix>,0>((void **)&v15, (void **)a2 + 5);
  }
  else
  {
    v9 = (void **)std::make_unique<CMILMatrix,,0>(&v14);
    std::unique_ptr<CMILMatrix>::operator=<std::default_delete<CMILMatrix>,0>((void **)&v15, v9);
    if ( v14 )
    {
      operator delete(v14);
    }
  }
  v10 = v15;
  if ( CCpuClippingData::CalcScopeTransformFromWorld(a3, a4, v15) && CCpuClippingData::IsScopePreservingTransform(v10) )
  {
    std::unique_ptr<CMILMatrix>::operator=<std::default_delete<CMILMatrix>,0>(v4, (void **)&v15);
    v10 = v15;
    *((_DWORD *)a2 + 8) = *((_DWORD *)this + 8);
    v11 = *((_DWORD *)this + 14);
    *((_QWORD *)a2 + 6) = 0LL;
    *((_DWORD *)a2 + 14) = v11;
    LOBYTE(v11) = *((_BYTE *)this + 72);
    *(_WORD *)((char *)a2 + 73) = 0;
    *((_BYTE *)a2 + 72) = v11;
    *((_BYTE *)a2 + 75) = 0;
  }
  v12 = *v4 != 0LL;
  if ( v10 )
  {
    operator delete(v10);
  }
  return v12;
}
