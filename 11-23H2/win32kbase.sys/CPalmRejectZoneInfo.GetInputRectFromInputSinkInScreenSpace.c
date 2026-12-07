/*
 * XREFs of ?GetInputRectFromInputSinkInScreenSpace@CPalmRejectZoneInfo@@AEAA?AUtagRECT@@PEBUCompositionInputObject@@U2@@Z
 * Callers:
 *     ?HitTestDelayZonePalmRejectionRegion@CPalmRejectZoneInfo@@QEAA_NUtagPOINT@@PEAUCDelayZonePanelTelemetryData@@@Z
 * Callees:
 *     ?Convert3dTo2dMatrix@CPalmRejectZoneInfo@@AEAAJPEBUtagINPUT_TRANSFORM@@PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?QueryTransform@CompositionInputObject@@QEBAJPEAUtagINPUT_TRANSFORM@@@Z
 *     ?TransformRect@CPalmRejectZoneInfo@@AEAA?AUtagRECT@@U2@PEAUD2D_MATRIX_3X2_F@@@Z
 *     __security_check_cookie
 */

struct tagRECT *__fastcall CPalmRejectZoneInfo::GetInputRectFromInputSinkInScreenSpace(
        CPalmRejectZoneInfo *this,
        struct tagRECT *__return_ptr retstr,
        const struct CompositionInputObject *a3,
        struct tagRECT *a4)
{
  CPalmRejectZoneInfo *v6; // rcx
  tagINPUT_TRANSFORM v8; // [rsp+20h] [rbp-19h] BYREF
  struct tagRECT v9; // [rsp+60h] [rbp+27h] BYREF
  __int128 v10; // [rsp+70h] [rbp+37h] BYREF
  int v11; // [rsp+80h] [rbp+47h]
  int v12; // [rsp+84h] [rbp+4Bh]

  v8._11 = 1.0;
  v8._22 = 1.0;
  v8._33 = 1.0;
  v8._44 = 1.0;
  *(_OWORD *)&v8.m[0][1] = 0LL;
  *(_OWORD *)&v8.m[1][2] = 0LL;
  *(_OWORD *)&v8.m[2][3] = 0LL;
  if ( a3 )
  {
    CompositionInputObject::QueryTransform(a3, &v8);
  }
  v11 = 0;
  v12 = 0;
  v10 = _xmm;
  CPalmRejectZoneInfo::Convert3dTo2dMatrix(this, &v8, (struct D2D_MATRIX_3X2_F *)&v10);
  v9 = *a4;
  CPalmRejectZoneInfo::TransformRect(v6, retstr, &v9, (struct D2D_MATRIX_3X2_F *)&v10);
  return retstr;
}
