/*
 * XREFs of ?GetAppRectAndClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@UEAA?AUSearchAppSizeAndBorderInfo@@AEBUtagRECT@@0W4SearchAppActivationMode@Shell@UI@WindowsUdk@winrt@@_NAEBUhstring@8@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAXXZ
 *     ?get@?$static_lazy@VSearchBoxOnTaskbarSearchAppPositionerTelemetry@@@details@wil@@QEAAPEAVSearchBoxOnTaskbarSearchAppPositionerTelemetry@@P6AXXZ@Z
 *     ?GetDefaultStartSearchAppPopupHeight@SearchBoxOnTaskbarSearchAppPositioner@@AEAAHW4EDGEUI_TRAYSTUCKPLACE@@UtagRECT@@H@Z
 *     ?GetDefaultStartSearchAppWidth@SearchBoxOnTaskbarSearchAppPositioner@@AEAAHAEBUtagRECT@@HW4EDGEUI_TRAYSTUCKPLACE@@@Z
 *     ?GetSearchBoxOnTaskbarAppRectAndClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUSearchAppSizeAndBorderInfo@@AEBUMonitorInfo@@AEBUtagRECT@@_N@Z
 *     ?IsEnabled@SearchBoxOnTaskbarSearchAppPositionerTelemetry@@SA_NE_K@Z
 *     ?LogMonitorData_@SearchBoxOnTaskbarSearchAppPositionerTelemetry@@QEAAXUMonitorInfo@@@Z
 *     ?ScaleByDPI@ExperienceManagerUtils@@YAHHH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SearchBoxOnTaskbarSearchAppPositioner::GetAppRectAndClippingRegion(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const RECT *a4,
        int a5,
        char a6)
{
  char v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned int DefaultStartSearchAppPopupHeight; // eax
  __int64 v15; // rcx
  int v16; // r14d
  unsigned int DefaultStartSearchAppWidth; // eax
  int v18; // ebx
  unsigned int v19; // eax
  __int32 left; // eax
  __int32 v21; // ebx
  int v22; // ebx
  int v23; // eax
  __int128 v24; // xmm1
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int128 v29; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v30[5]; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+A0h] [rbp-60h]
  RECT rcSrc2; // [rsp+B0h] [rbp-50h] BYREF
  RECT rcSrc1; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v34; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v35; // [rsp+E0h] [rbp-20h]
  __int128 v36; // [rsp+F0h] [rbp-10h]
  int v37[4]; // [rsp+100h] [rbp+0h]
  __int128 v38; // [rsp+110h] [rbp+10h]
  int v39; // [rsp+120h] [rbp+20h]
  tagRECT v40; // [rsp+130h] [rbp+30h] BYREF
  __int128 v41; // [rsp+140h] [rbp+40h]
  __int128 v42; // [rsp+150h] [rbp+50h]
  __int128 v43; // [rsp+160h] [rbp+60h]
  int v44; // [rsp+170h] [rbp+70h]
  __int64 v45; // [rsp+178h] [rbp+78h] BYREF
  __int128 v46; // [rsp+180h] [rbp+80h]
  tagRECT rcDst; // [rsp+190h] [rbp+90h] BYREF

  *(_QWORD *)&rcSrc2.left = a2;
  memset_0(&v40, 0, 0x48uLL);
  v45 = 0LL;
  v46 = 0LL;
  (*(void (__fastcall **)(_QWORD, __m128i *, __int64))(**(_QWORD **)(a1 + 8) + 8LL))(*(_QWORD *)(a1 + 8), &v34, a3);
  v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 16LL))(*(_QWORD *)(a1 + 8));
  if ( SearchBoxOnTaskbarSearchAppPositionerTelemetry::IsEnabled(v11) )
  {
    wil::details::static_lazy<SearchBoxOnTaskbarSearchAppPositionerTelemetry>::get(
      v12,
      (void (__cdecl *)())_lambda_c91fb1c26cc17dbc30d45b50c58914ed_::_lambda_invoker_cdecl_);
    v30[0] = v34;
    v30[1] = v35;
    v30[2] = v36;
    v30[3] = *(_OWORD *)v37;
    v30[4] = v38;
    v31 = v39;
    SearchBoxOnTaskbarSearchAppPositionerTelemetry::LogMonitorData_(v13, (int *)v30);
  }
  if ( a6 || a5 || v37[1] != 3 || !v39 )
  {
    rcSrc2.left = v34.m128i_i32[0];
    rcSrc2.top = DWORD1(v35);
    rcSrc2.right = v34.m128i_i32[2];
    rcSrc2.bottom = HIDWORD(v35);
    ExperienceManagerUtils::ScaleByDPI((ExperienceManagerUtils *)0x282, v37[2]);
    v29 = v35;
    DefaultStartSearchAppPopupHeight = SearchBoxOnTaskbarSearchAppPositioner::GetDefaultStartSearchAppPopupHeight(
                                         a1,
                                         v37[1],
                                         (__int64)&v29,
                                         v37[2]);
    v16 = ExperienceManagerUtils::ScaleByDPI((ExperienceManagerUtils *)DefaultStartSearchAppPopupHeight, v37[2]);
    if ( v37[1] != -1 )
    {
      DefaultStartSearchAppWidth = SearchBoxOnTaskbarSearchAppPositioner::GetDefaultStartSearchAppWidth(
                                     v15,
                                     &v34,
                                     v37[2],
                                     v37[1]);
      v18 = ExperienceManagerUtils::ScaleByDPI((ExperienceManagerUtils *)DefaultStartSearchAppWidth, v37[2]);
      if ( v16 <= ExperienceManagerUtils::ScaleByDPI((ExperienceManagerUtils *)0x1E0, v37[2]) )
      {
        v16 = ExperienceManagerUtils::ScaleByDPI((ExperienceManagerUtils *)0x1E0, v37[2]);
      }
      v19 = ExperienceManagerUtils::ScaleByDPI((ExperienceManagerUtils *)0xC, v37[2]);
      if ( v10 )
      {
        rcSrc2.left = v19 + DWORD1(v38) - v18;
      }
      else
      {
        rcSrc2.left = v37[3] - v19;
      }
      rcSrc2.top = HIDWORD(v35) - v16;
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 8) + 40LL))(*(_QWORD *)(a1 + 8), v19)
        || HIDWORD(v38) )
      {
        left = rcSrc2.left;
      }
      else
      {
        if ( v10 )
        {
          left = v34.m128i_i32[2] - v18;
        }
        else
        {
          left = v34.m128i_i32[0];
        }
        rcSrc2.left = left;
      }
      if ( HIDWORD(v38) == 1 )
      {
        left = v34.m128i_i32[0] + (v34.m128i_i32[2] - v34.m128i_i32[0] - v18) / 2;
        rcSrc2.left = left;
      }
      rcSrc2.right = v18 + left;
      rcSrc2.bottom = v16 + rcSrc2.top;
    }
    rcDst = 0LL;
    v21 = ExperienceManagerUtils::ScaleByDPI((ExperienceManagerUtils *)0x28, v37[2]) + DWORD2(v38) - v38;
    if ( !IsRectEmpty(a4) && IntersectRect(&rcDst, a4, &rcSrc2) && v34.m128i_i32[3] - a4->bottom <= v21 )
    {
      OffsetRect(&rcSrc2, 0, a4->top - rcSrc2.bottom);
    }
    rcSrc1.left = v34.m128i_i32[0];
    rcSrc1.top = DWORD1(v35);
    rcSrc1.right = v34.m128i_i32[2];
    rcSrc1.bottom = HIDWORD(v35);
    v22 = ExperienceManagerUtils::ScaleByDPI(0LL, v37[2]);
    v23 = ExperienceManagerUtils::ScaleByDPI(0LL, v37[2]);
    rcSrc1.top += v22;
    rcSrc1.left += v23;
    rcSrc1.right -= v23;
    IntersectRect(&v40, &rcSrc1, &rcSrc2);
    *(_QWORD *)&v41 = 0LL;
    DWORD2(v41) = v40.right - v40.left;
    HIDWORD(v41) = v40.bottom - v40.top;
    v42 = 0LL;
    v43 = 0LL;
    v44 = 0;
    if ( a5 == 1 )
    {
      v24 = 0LL;
      v41 = 0LL;
    }
    else
    {
      v24 = v41;
    }
    *(tagRECT *)a2 = v40;
    *(_OWORD *)(a2 + 16) = v24;
    *(_OWORD *)(a2 + 32) = 0LL;
    *(_OWORD *)(a2 + 48) = 0LL;
    *(_DWORD *)(a2 + 64) = 0;
    v25 = *((_QWORD *)&v46 + 1);
    v26 = v46;
    v46 = 0uLL;
    v27 = v45;
    v45 = 0LL;
    *(_QWORD *)(a2 + 72) = v27;
    *(_QWORD *)(a2 + 80) = v26;
    *(_QWORD *)(a2 + 88) = v25;
  }
  else
  {
    SearchBoxOnTaskbarSearchAppPositioner::GetSearchBoxOnTaskbarAppRectAndClippingRegion(v12, a2, &v34, a4, v10);
  }
  std::vector<tagRECT>::_Tidy((__int64)&v45);
  return a2;
}
