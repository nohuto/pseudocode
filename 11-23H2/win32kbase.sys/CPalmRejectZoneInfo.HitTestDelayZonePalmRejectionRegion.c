/*
 * XREFs of ?HitTestDelayZonePalmRejectionRegion@CPalmRejectZoneInfo@@QEAA_NUtagPOINT@@PEAUCDelayZonePanelTelemetryData@@@Z
 * Callers:
 *     ?HitTestRejectionRegion@DelayZonePalmRejection@@AEAA_NPEAXUtagPOINT@@1PEA_NPEAUCDelayZonePanelTelemetryData@@@Z
 * Callees:
 *     ?ConvertDipsToScreenSpaceUnits@CPalmRejectZoneInfo@@AEAAJUtagPOINT@@J@Z
 *     ?GetDelayZoneRectFromInputRect@CPalmRejectZoneInfo@@AEAA?AUtagRECT@@U2@J@Z
 *     ?GetInputRectFromInputSinkInScreenSpace@CPalmRejectZoneInfo@@AEAA?AUtagRECT@@PEBUCompositionInputObject@@U2@@Z
 *     __security_check_cookie
 *     IntersectRect
 *     PtInRect
 */

bool __fastcall CPalmRejectZoneInfo::HitTestDelayZonePalmRejectionRegion(CPalmRejectZoneInfo *this, POINT a2, RECT *a3)
{
  const struct CompositionInputObject *v4; // r8
  CPalmRejectZoneInfo *v7; // rcx
  const struct CompositionInputObject *v8; // r8
  BOOL v9; // eax
  RECT v10; // xmm6
  INT v11; // r8d
  int v12; // eax
  CPalmRejectZoneInfo *v13; // rcx
  RECT v14; // xmm0
  tagRECT rcDst; // [rsp+20h] [rbp-50h] BYREF
  RECT rcSrc1; // [rsp+30h] [rbp-40h] BYREF
  RECT rcSrc2; // [rsp+40h] [rbp-30h] BYREF

  v4 = (const struct CompositionInputObject *)*((_QWORD *)this + 9);
  rcDst = *(tagRECT *)((char *)this + 24);
  CPalmRejectZoneInfo::GetInputRectFromInputSinkInScreenSpace(this, &rcSrc1, v4, &rcDst);
  v8 = (const struct CompositionInputObject *)*((_QWORD *)this + 10);
  if ( !v8
    || (rcDst = *(tagRECT *)((char *)this + 40),
        CPalmRejectZoneInfo::GetInputRectFromInputSinkInScreenSpace(v7, &rcSrc2, v8, &rcDst),
        rcDst = 0LL,
        v9 = IntersectRect(&rcDst, &rcSrc1, &rcSrc2)) )
  {
    v10 = rcSrc1;
    v11 = *((_DWORD *)this + 22);
    *(_QWORD *)&rcDst.left = *(_QWORD *)&rcSrc1.left;
    rcSrc2 = rcSrc1;
    v12 = CPalmRejectZoneInfo::ConvertDipsToScreenSpaceUnits(v7, *(POINT *)&rcSrc1.left, v11);
    CPalmRejectZoneInfo::GetDelayZoneRectFromInputRect(v13, &rcSrc1, (__m128i *)&rcSrc2, v12);
    v14 = rcSrc1;
    a3[1] = v10;
    *a3 = v14;
    LOBYTE(v9) = PtInRect(&rcSrc1, a2);
  }
  return v9;
}
