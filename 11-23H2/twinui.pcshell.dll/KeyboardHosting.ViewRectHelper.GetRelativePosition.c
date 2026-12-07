/*
 * XREFs of ?GetRelativePosition@ViewRectHelper@KeyboardHosting@@CA?AUtagRECT@@UCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@URect@Foundation@9@U3@UtagSIZE@@@Z
 * Callers:
 *     ?GetViewRectNearCaret@ViewRectHelper@KeyboardHosting@@SAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@URect@Foundation@8@11_NPEAU9Foundation@8@PEA_N4@Z
 *     ?GetViewRectNearFocusedElement@ViewRectHelper@KeyboardHosting@@SAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@URect@Foundation@8@1PEAU9Foundation@8@PEA_N3@Z
 * Callees:
 *     ?QueryRelativePosition@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU4@W4FLYOUT_PLACEMENT@@PEAW47@@Z
 *     ?ShiftRectIntoContainer@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z
 *     __security_check_cookie
 */

struct tagRECT *__fastcall KeyboardHosting::ViewRectHelper::GetRelativePosition(
        struct tagRECT *a1,
        _DWORD *a2,
        float *a3,
        LONG *a4,
        __int64 a5)
{
  float v6; // xmm0_4
  LONG v8; // r14d
  int v9; // esi
  LONG v12; // ecx
  LONG v13; // r15d
  float v14; // xmm0_4
  unsigned int v15; // eax
  tagRECT v16; // xmm0
  int top; // edx
  LONG left; // r8d
  const struct tagRECT *v19; // r9
  int v20; // ecx
  struct tagRECT v21; // xmm0
  struct tagRECT *result; // rax
  tagRECT v23; // [rsp+30h] [rbp-40h] BYREF
  struct tagRECT v24; // [rsp+40h] [rbp-30h] BYREF
  tagRECT v25; // [rsp+50h] [rbp-20h] BYREF

  v6 = a3[3] + a3[1];
  v8 = (int)a3[1];
  v9 = a2[6];
  *(_QWORD *)&v23.left = a5;
  v12 = (int)*a3;
  v24.top = v8;
  v13 = (int)v6;
  v24.left = v12;
  v14 = a3[2];
  v24.bottom = v13;
  v24.right = (int)(float)(v14 + *a3);
  v15 = 2;
  if ( v9 != 6 )
  {
    if ( v9 == 1 )
    {
      v15 = 1;
    }
    else if ( v9 != 2 )
    {
      v15 = (v9 != 4) + 3;
    }
  }
  v16 = *Windows::UI::Immersive::QueryRelativePosition(&v25, &v24, (unsigned __int64 *)&v23, a4, v15);
  v25 = v16;
  if ( v9 == 1 )
  {
    top = v25.top;
    if ( v25.top >= a4[3] && v8 <= a4[1] && v8 - a4[1] >= v23.top )
    {
      top = v8;
      v25.top = v8;
      v25.bottom = v8 + v23.top;
    }
    goto LABEL_20;
  }
  if ( _mm_srli_si128(*(__m128i *)&v16, 8).m128i_i32[1] > a4[1] || v13 < a4[3] || v13 - a4[3] < v23.top )
  {
    top = v25.top;
  }
  else
  {
    v25.bottom = v13;
    top = v13 - v23.top;
    v25.top = v13 - v23.top;
  }
  if ( v9 == 2 )
  {
LABEL_20:
    v25.left = *a4 + a2[3];
    left = v25.left;
    v25.right = v25.left + v23.left;
    goto LABEL_21;
  }
  if ( ((v9 - 4) & 0xFFFFFFFB) == 0 )
  {
    top = a4[1] + a2[4];
    v25.top = top;
    v25.bottom = top + v23.top;
  }
  left = v25.left;
LABEL_21:
  v19 = (const struct tagRECT *)(unsigned int)(int)a3[2];
  v23 = v25;
  v20 = (int)a3[3];
  if ( v25.right - left > (int)v19 )
  {
    v23.right = (_DWORD)v19 + left;
  }
  if ( v25.bottom - top > v20 )
  {
    v23.bottom = v20 + v23.top;
  }
  v25 = v23;
  v21 = *Windows::UI::Immersive::ShiftRectIntoContainer(&v23, &v24, &v25, v19);
  result = a1;
  *a1 = v21;
  return result;
}
