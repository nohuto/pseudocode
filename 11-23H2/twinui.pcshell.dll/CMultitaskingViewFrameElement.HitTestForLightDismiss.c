/*
 * XREFs of ?HitTestForLightDismiss@CMultitaskingViewFrameElement@@UEAA_NAEBUCPoint@Geometry@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetContentLocation@CMultitaskingViewFrameElement@@AEAA?AUCRect@Geometry@@AEBUtagRECT@@@Z
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z
 *     __security_check_cookie
 */

bool __fastcall CMultitaskingViewFrameElement::HitTestForLightDismiss(
        CMultitaskingViewFrameElement *this,
        const struct tagPOINT *a2)
{
  tagRECT v4; // [rsp+20h] [rbp-28h] BYREF

  if ( !*((_BYTE *)this + 160) )
  {
    return 1;
  }
  CMultitaskingViewFrameElement::_GetContentLocation((__int64)this - 240, &v4, (_DWORD *)this - 46);
  return !Geometry::CRect::Contains((Geometry::CRect *)&v4, a2);
}
