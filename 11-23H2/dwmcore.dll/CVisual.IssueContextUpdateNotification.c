/*
 * XREFs of ?IssueContextUpdateNotification@CVisual@@IEAAXMAEBUD2D_VECTOR_2F@@@Z
 * Callers:
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?CalculateWorldRenderingScale@CVisual@@IEAAMXZ
 *     ?GetNotifiedEffectiveLayoutSize@CVisual@@QEBA?AUVector2@Numerics@Foundation@Windows@@XZ
 *     ?GetNotifiedWorldOffset@CVisual@@QEBA?AUVector3@Numerics@Foundation@Windows@@XZ
 *     ?GetNotifiedWorldRenderingScale@CVisual@@QEBAMXZ
 *     ?GetNotifiedWorldUpVector@CVisual@@QEBA?AUVector3@Numerics@Foundation@Windows@@XZ
 *     ?GetPointInLocalSpace@CHitTestContext@@SA_NAEBUD2D_POINT_2F@@AEBVCMILMatrix@@PEAU2@@Z
 *     ?SetNotifiedEffectiveLayoutSize@CVisual@@QEAAXUVector2@Numerics@Foundation@Windows@@@Z
 *     ?SetNotifiedWorldOffset@CVisual@@QEAAXUVector3@Numerics@Foundation@Windows@@@Z
 *     ?SetNotifiedWorldRenderingScale@CVisual@@QEAAXM@Z
 *     ?SetNotifiedWorldUpVector@CVisual@@QEAAXUVector3@Numerics@Foundation@Windows@@@Z
 *     __security_check_cookie
 *     sqrtf_0
 */

void __fastcall CVisual::IssueContextUpdateNotification(FLOAT *this, float a2, const struct D2D_VECTOR_2F *a3)
{
  unsigned int v3; // edi
  char v4; // r14
  const struct CMILMatrix *v5; // r12
  FLOAT v9; // xmm1_4
  FLOAT v10; // xmm0_4
  unsigned int v11; // xmm2_4
  unsigned __int64 v12; // rcx
  FLOAT v13; // xmm1_4
  struct D2D_POINT_2F v14; // xmm10_8
  float v15; // xmm9_4
  float v16; // xmm0_4
  float y; // xmm6_4
  float x; // xmm7_4
  float v19; // xmm0_4
  float v20; // xmm7_4
  float v21; // xmm6_4
  struct D2D_POINT_2F v22; // xmm8_8
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // [rsp+28h] [rbp-99h]
  struct D2D_POINT_2F v26; // [rsp+58h] [rbp-69h] BYREF
  int v27; // [rsp+60h] [rbp-61h]
  _QWORD v28[2]; // [rsp+68h] [rbp-59h] BYREF
  struct D2D_POINT_2F v29; // [rsp+78h] [rbp-49h] BYREF
  unsigned int v30; // [rsp+80h] [rbp-41h]
  unsigned __int64 v31; // [rsp+88h] [rbp-39h] BYREF
  unsigned int v32; // [rsp+90h] [rbp-31h]

  v3 = 0;
  v4 = 0;
  v5 = (const struct CMILMatrix *)(this + 156);
  CVisual::GetNotifiedWorldOffset((__int64)this, (__int64)&v29);
  v9 = this[168];
  v10 = this[169];
  v11 = *((_DWORD *)this + 170);
  v31 = __PAIR64__(LODWORD(v10), LODWORD(v9));
  v32 = v11;
  v12 = *(_QWORD *)&v29 - __PAIR64__(LODWORD(v10), LODWORD(v9));
  if ( v29 == __PAIR64__(LODWORD(v10), LODWORD(v9)) )
  {
    v12 = v30 - (unsigned __int64)v11;
  }
  if ( v12 )
  {
    v29.x = v9;
    v29.y = v10;
    v30 = v11;
    CVisual::SetNotifiedWorldOffset((__int64)this, (unsigned int *)&v29);
    v4 = 1;
  }
  CVisual::GetNotifiedEffectiveLayoutSize((__int64)this, &v29);
  v13 = this[36];
  v26.x = this[35];
  v26.y = v13;
  v14 = v26;
  if ( v29 != v26 )
  {
    CVisual::SetNotifiedEffectiveLayoutSize((__int64)this, *(_QWORD *)&v26);
    v4 = 1;
  }
  v15 = CVisual::CalculateWorldRenderingScale((CVisual *)this) * a2;
  if ( CVisual::GetNotifiedWorldRenderingScale((CVisual *)this) != v15 )
  {
    CVisual::SetNotifiedWorldRenderingScale((CVisual *)this, v15);
    v4 = 1;
  }
  v16 = this[157] * 0.0;
  v26.x = (float)((float)((float)(this[160] * 0.0) + (float)(*(float *)v5 * 0.0)) + this[168]) + a3->x;
  v26.y = (float)((float)((float)(this[161] * 0.0) + v16) + this[169]) + a3->y;
  if ( CHitTestContext::GetPointInLocalSpace(&v26, v5, &v29)
    && (y = v29.y, x = v29.x, v19 = sqrtf_0((float)(y * y) + (float)(x * x)), v19 > 0.00000011920929) )
  {
    v30 = 0;
    v20 = x / v19;
    v21 = y / v19;
    v29.x = v20;
    v29.y = v21;
  }
  else
  {
    v21 = 0.0;
    v29 = 0LL;
    v20 = 0.0;
  }
  CVisual::GetNotifiedWorldUpVector((__int64)this, (__int64)&v26);
  v22 = v29;
  if ( v26.x == v20 && v26.y == v21 )
  {
    if ( !v4 )
    {
      return;
    }
  }
  else
  {
    v30 = 0;
    CVisual::SetNotifiedWorldUpVector((__int64)this, (unsigned int *)&v29);
  }
  v23 = *((_QWORD *)this + 6);
  if ( v23 )
  {
    v3 = *(_DWORD *)(v23 + 76);
  }
  v24 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1240LL) + 40LL);
  v28[0] = v3;
  v28[1] = *((unsigned int *)this + 16);
  v27 = 0;
  v32 = v11;
  v26 = v22;
  LOWORD(v25) = 9;
  v29 = v14;
  CoreUICallSend(v24, (__int64)v28, 2LL, 16LL, v25, (__int64)&unk_18033C0B7, COERCE__INT64(v15), &v29, &v31, &v26);
}
