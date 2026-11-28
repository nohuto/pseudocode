/*
 * XREFs of ?QueryRelativePosition@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU4@W4FLYOUT_PLACEMENT@@PEAW47@@Z @ 0x18041B6B4
 * Callers:
 *     ?_CalculatePopupRect@CDevicePickerExperienceManager@@CA?AUtagRECT@@AEBU2@W4Placement@Popups@UI@Windows@@PEAUHWND__@@@Z @ 0x180212DB4 (-_CalculatePopupRect@CDevicePickerExperienceManager@@CA-AUtagRECT@@AEBU2@W4Placement@Popups@UI@W.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?CanPositionRelativeOnSide@Immersive@UI@Windows@@YA_NAEBVCConstraint@123@AEBUtagRECT@@W4FLYOUT_PLACEMENT@@0@Z @ 0x18041B320 (-CanPositionRelativeOnSide@Immersive@UI@Windows@@YA_NAEBVCConstraint@123@AEBUtagRECT@@W4FLYOUT_P.c)
 *     ?HorizontallyCenterRect@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x18041B4DC (-HorizontallyCenterRect@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z.c)
 *     ?PositionRelativeOnSide@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_PLACEMENT@@0@Z @ 0x18041B5A8 (-PositionRelativeOnSide@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_P.c)
 *     ?ShiftRectIntoContainer@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x18041BA70 (-ShiftRectIntoContainer@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z.c)
 *     ?VerticallyCenterRect@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x18041BB5C (-VerticallyCenterRect@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z.c)
 */

const struct Windows::UI::Immersive::CConstraint *__fastcall Windows::UI::Immersive::QueryRelativePosition(
        const struct Windows::UI::Immersive::CConstraint *a1,
        tagRECT *a2,
        __int64 a3,
        LONG *a4,
        unsigned int a5,
        unsigned int *a6)
{
  tagRECT v7; // xmm0
  unsigned int v8; // esi
  unsigned int v10; // r15d
  LONG v12; // r8d
  LONG v13; // eax
  bool v14; // cc
  LONG v15; // eax
  struct tagRECT *v16; // rax
  char v17; // r12
  char v18; // r13
  unsigned int v19; // ebx
  unsigned int v20; // edi
  BOOL v21; // eax
  int v22; // ecx
  const struct tagRECT *v23; // r9
  int v24; // r8d
  int v25; // edx
  const struct tagRECT *v26; // r9
  LPRECT v27; // rax
  int v28; // r8d
  const struct tagRECT *v29; // r9
  struct tagRECT v30; // xmm0
  unsigned int *v31; // rax
  char v33; // [rsp+30h] [rbp-59h]
  struct tagRECT v34; // [rsp+38h] [rbp-51h] BYREF
  unsigned __int64 v35; // [rsp+48h] [rbp-41h]
  int pvParam; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v37[2]; // [rsp+58h] [rbp-31h] BYREF
  unsigned int *v38; // [rsp+68h] [rbp-21h]
  tagRECT v39; // [rsp+70h] [rbp-19h] BYREF
  tagRECT rc; // [rsp+80h] [rbp-9h] BYREF

  v7 = *a2;
  v8 = 1;
  v38 = a6;
  v10 = 1;
  if ( a5 )
    v10 = a5;
  rc = v7;
  InflateRect(&rc, -5, -5);
  v12 = *(_QWORD *)a3;
  v35 = *(_QWORD *)a3;
  v13 = HIDWORD(v35);
  if ( v12 > rc.right - rc.left )
    v12 = rc.right - rc.left;
  v14 = *(_DWORD *)(a3 + 4) <= rc.bottom - rc.top;
  v39 = 0LL;
  if ( !v14 )
    v13 = rc.bottom - rc.top;
  v35 = __PAIR64__(v13, v12);
  v37[0] = __PAIR64__(v13, v12) >> 32;
  v39.bottom = v13;
  v34.left = *a4;
  v34.right = a4[2];
  v34.top = a4[1];
  v15 = a4[3];
  v39.right = v12;
  v34.bottom = v15;
  *(_OWORD *)a1 = 0LL;
  if ( Windows::UI::Immersive::CanPositionRelativeOnSide(&v34.left, &v39, v10, &rc) )
  {
    v16 = (struct tagRECT *)Windows::UI::Immersive::PositionRelativeOnSide(
                              (__int64)v37,
                              &v34,
                              &v39,
                              (const struct tagRECT *)v10,
                              &rc);
    goto LABEL_46;
  }
  v17 = 0;
  v18 = 0;
  v19 = 1;
  v20 = 4;
  switch ( v10 )
  {
    case 1u:
      v19 = 2;
      goto LABEL_17;
    case 2u:
LABEL_17:
      v18 = 1;
      goto LABEL_18;
    case 3u:
      v19 = 4;
      break;
    case 4u:
      v19 = 3;
      break;
    default:
      goto LABEL_18;
  }
  v17 = 1;
LABEL_18:
  v33 = v18;
  if ( Windows::UI::Immersive::CanPositionRelativeOnSide(&v34.left, &v39, v19, &rc) )
  {
    v16 = (struct tagRECT *)Windows::UI::Immersive::PositionRelativeOnSide(
                              (__int64)v37,
                              &v34,
                              &v39,
                              (const struct tagRECT *)v19,
                              &rc);
    v10 = v19;
    goto LABEL_46;
  }
  if ( v10 - 3 <= 1 )
  {
    v20 = 1;
    v18 = 1;
  }
  else
  {
    pvParam = 1;
    v21 = SystemParametersInfoW(0x1Bu, 0, &pvParam, 0);
    v22 = pvParam;
    if ( !v21 )
      v22 = 1;
    if ( !v22 )
    {
      v20 = 3;
      v17 = 1;
    }
  }
  if ( Windows::UI::Immersive::CanPositionRelativeOnSide(&v34.left, &v39, v20, &rc) )
  {
    v16 = (struct tagRECT *)Windows::UI::Immersive::PositionRelativeOnSide(
                              (__int64)v37,
                              &v34,
                              &v39,
                              (const struct tagRECT *)v20,
                              &rc);
    v10 = v20;
    goto LABEL_46;
  }
  if ( v18 )
  {
    if ( v33 )
      v8 = (v17 != 0) + 3;
    else
      v8 = 2;
  }
  if ( Windows::UI::Immersive::CanPositionRelativeOnSide(&v34.left, &v39, v8, &rc) )
  {
    v16 = (struct tagRECT *)Windows::UI::Immersive::PositionRelativeOnSide(
                              (__int64)v37,
                              &v34,
                              &v39,
                              (const struct tagRECT *)v8,
                              &rc);
    v10 = v8;
    goto LABEL_46;
  }
  switch ( v10 )
  {
    case 1u:
      v28 = rc.top - v39.top;
      goto LABEL_43;
    case 2u:
      v28 = rc.bottom + _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v39, 4)) - v39.top - LODWORD(v37[0]);
LABEL_43:
      OffsetRect(&v39, 0, v28);
      *(tagRECT *)a1 = v39;
      v27 = Windows::UI::Immersive::HorizontallyCenterRect(&v39, &v34, a1, v29);
      goto LABEL_44;
    case 3u:
      v24 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v39, 4)) - v39.top;
      v25 = rc.left - _mm_cvtsi128_si32((__m128i)v39);
      goto LABEL_39;
    case 4u:
      v24 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v39, 4)) - v39.top;
      v25 = rc.right - v35;
LABEL_39:
      OffsetRect(&v39, v25, v24);
      *(tagRECT *)a1 = v39;
      v27 = Windows::UI::Immersive::VerticallyCenterRect(&v39, &v34, a1, v26);
LABEL_44:
      *(tagRECT *)a1 = *v27;
      break;
  }
  v16 = Windows::UI::Immersive::ShiftRectIntoContainer((Windows::UI::Immersive *)&v39, &rc, a1, v23);
LABEL_46:
  v30 = *v16;
  v31 = v38;
  *(struct tagRECT *)a1 = v30;
  if ( v31 )
    *v31 = v10;
  return a1;
}
