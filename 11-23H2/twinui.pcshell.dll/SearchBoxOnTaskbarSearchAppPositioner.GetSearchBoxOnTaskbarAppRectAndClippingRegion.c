/*
 * XREFs of ?GetSearchBoxOnTaskbarAppRectAndClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUSearchAppSizeAndBorderInfo@@AEBUMonitorInfo@@AEBUtagRECT@@_N@Z
 * Callers:
 *     ?GetAppRectAndClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@UEAA?AUSearchAppSizeAndBorderInfo@@AEBUtagRECT@@0W4SearchAppActivationMode@Shell@UI@WindowsUdk@winrt@@_NAEBUhstring@8@@Z
 * Callees:
 *     ??$LogSearchPaneRect@AEAUtagRECT@@@SearchBoxOnTaskbarSearchAppPositionerTelemetry@@SAXAEAUtagRECT@@@Z
 *     ?_Tidy@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAXXZ
 *     ?GetAppRectForSearchBoxOnTaskbar@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUtagRECT@@AEBUMonitorInfo@@_NHH1@Z
 *     ?GetCenterModeSearchRect@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUtagRECT@@AEBUMonitorInfo@@HH_N@Z
 *     ?GetSearchBoxOnTaskbarClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@AEAAXAEBUtagRECT@@AEBUMonitorInfo@@_NPEAU2@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?GetSearchPaneWidthAndHeight@SearchBoxOnTaskbarSearchAppPositioner@@AEBA?AU?$pair@HH@std@@AEBUMonitorInfo@@_N@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::IsAppRectCrossScreenRectOnSide
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SearchBoxOnTaskbarSearchAppPositioner::GetSearchBoxOnTaskbarAppRectAndClippingRegion(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        const RECT *a4,
        char a5)
{
  __int32 v8; // r12d
  LONG top; // r13d
  LONG left; // ebx
  SearchBoxOnTaskbarSearchAppPositioner *v11; // rcx
  LONG v12; // r14d
  SearchBoxOnTaskbarSearchAppPositioner *v13; // rcx
  SearchBoxOnTaskbarSearchAppPositioner *v14; // rcx
  int v15; // r11d
  char v16; // r14
  __int32 v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  struct MonitorInfo *v23; // [rsp+20h] [rbp-C1h]
  struct MonitorInfo *v24; // [rsp+20h] [rbp-C1h]
  RECT rcSrc2; // [rsp+48h] [rbp-99h] BYREF
  RECT rcSrc1; // [rsp+58h] [rbp-89h] BYREF
  tagRECT rcDst; // [rsp+68h] [rbp-79h] BYREF
  tagRECT v28; // [rsp+80h] [rbp-61h] BYREF
  _OWORD v29[3]; // [rsp+90h] [rbp-51h] BYREF
  int v30; // [rsp+C0h] [rbp-21h]
  __int64 v31; // [rsp+C8h] [rbp-19h] BYREF
  __int128 v32; // [rsp+D0h] [rbp-11h]
  tagRECT v33; // [rsp+E0h] [rbp-1h] BYREF

  *(_QWORD *)&rcDst.left = a2;
  v8 = a3[5].m128i_i32[0];
  SearchBoxOnTaskbarSearchAppPositioner::GetSearchPaneWidthAndHeight(a1, &rcDst.left, a3, v8 == 2);
  top = rcDst.top;
  left = rcDst.left;
  LODWORD(v23) = rcDst.left;
  SearchBoxOnTaskbarSearchAppPositioner::GetAppRectForSearchBoxOnTaskbar(
    v11,
    &rcSrc2,
    (const struct MonitorInfo *)a3,
    a5,
    v23,
    rcDst.top,
    0);
  if ( v8 == 2 )
  {
    rcSrc1 = (RECT)*a3;
    v12 = rcSrc1.left;
  }
  else
  {
    v12 = a3->m128i_i32[0];
    rcSrc1.left = a3->m128i_i32[0];
    rcSrc1.top = a3[1].m128i_i32[1];
    rcSrc1.right = a3->m128i_i32[2];
    rcSrc1.bottom = a3[1].m128i_i32[3];
  }
  v33 = 0LL;
  if ( v8 == 2
    && anonymous_namespace_::IsAppRectCrossScreenRectOnSide(&rcSrc2, &rcSrc1)
    && (rcSrc2 = *SearchBoxOnTaskbarSearchAppPositioner::GetCenterModeSearchRect(
                    v13,
                    &rcDst,
                    (const struct MonitorInfo *)a3,
                    left,
                    top,
                    v8 == 2),
        anonymous_namespace_::IsAppRectCrossScreenRectOnSide(&rcSrc2, &rcSrc1)) )
  {
    LODWORD(v24) = v15 - v12;
    v16 = a5;
    rcSrc2 = *SearchBoxOnTaskbarSearchAppPositioner::GetAppRectForSearchBoxOnTaskbar(
                v14,
                &rcDst,
                (const struct MonitorInfo *)a3,
                a5,
                v24,
                top,
                1);
    SearchBoxOnTaskbarSearchAppPositionerTelemetry::LogSearchPaneRect<tagRECT &>(&rcSrc2);
  }
  else
  {
    v16 = a5;
  }
  rcDst = 0LL;
  v17 = a3[4].m128i_i32[2] - a3[4].m128i_i32[0];
  if ( !IsRectEmpty(a4) && IntersectRect(&rcDst, a4, &rcSrc2) && a3->m128i_i32[3] - a4->bottom <= v17 )
  {
    OffsetRect(&rcSrc2, 0, a4->top - rcSrc2.bottom);
  }
  IntersectRect(&v33, &rcSrc1, &rcSrc2);
  memset_0(&v28, 0, 0x48uLL);
  v31 = 0LL;
  v32 = 0LL;
  v28 = v33;
  SearchBoxOnTaskbarSearchAppPositioner::GetSearchBoxOnTaskbarClippingRegion(
    v18,
    &v28.left,
    (__int64)a3,
    v16,
    v29,
    (__int64)&v31);
  v29[2] = 0LL;
  v30 = 0;
  *(tagRECT *)a2 = v28;
  *(_OWORD *)(a2 + 16) = v29[0];
  *(_OWORD *)(a2 + 32) = v29[1];
  *(_OWORD *)(a2 + 48) = 0LL;
  *(_DWORD *)(a2 + 64) = 0;
  v19 = *((_QWORD *)&v32 + 1);
  v20 = v32;
  v32 = 0uLL;
  v21 = v31;
  v31 = 0LL;
  *(_QWORD *)(a2 + 72) = v21;
  *(_QWORD *)(a2 + 80) = v20;
  *(_QWORD *)(a2 + 88) = v19;
  std::vector<tagRECT>::_Tidy((__int64)&v31);
  return a2;
}
