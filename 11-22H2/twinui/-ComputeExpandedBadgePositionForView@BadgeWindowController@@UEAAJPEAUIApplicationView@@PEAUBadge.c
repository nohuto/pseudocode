/*
 * XREFs of ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x180224A40
 * Callers:
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x1802272D4 (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x180224820 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadg.c)
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z @ 0x180224FF0 (-EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@.c)
 *     ?GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z @ 0x180227A20 (-GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z.c)
 */

__int64 __fastcall BadgeWindowController::ComputeExpandedBadgePositionForView(
        BadgeWindowController *this,
        struct IApplicationView *a2,
        struct BadgePosition *a3)
{
  int TargetViewPosition; // edi
  __int64 v7; // rdx
  __int64 result; // rax
  __int64 v9; // rcx
  int v10; // edi
  int v11; // esi
  int v12; // r15d
  __int64 v13; // rdx
  __m128i *v14; // rax
  __m128i v15; // xmm1
  int v16; // eax
  int v17; // r15d
  unsigned __int64 v18; // r9
  int v19; // r11d
  unsigned __int64 v20; // rdx
  __m128i *v21; // rax
  int v22; // eax
  unsigned __int64 v23; // r9
  int v24; // r11d
  unsigned __int64 v25; // rdx
  __m128i v26; // xmm0
  bool v27; // al
  int v28; // [rsp+20h] [rbp-69h] BYREF
  __int64 v29; // [rsp+28h] [rbp-61h] BYREF
  __m128i v30; // [rsp+30h] [rbp-59h] BYREF
  __int128 v31; // [rsp+40h] [rbp-49h] BYREF
  int v32; // [rsp+50h] [rbp-39h]
  __m128i v33; // [rsp+60h] [rbp-29h] BYREF
  __int128 v34; // [rsp+70h] [rbp-19h] BYREF
  __int128 v35; // [rsp+80h] [rbp-9h]
  __m128i v36; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  *(_OWORD *)a3 = 0LL;
  *(_WORD *)((char *)&v35 + 9) = 0;
  BYTE11(v35) = 0;
  *(_QWORD *)&v35 = 0LL;
  HIDWORD(v35) = 100;
  BYTE8(v35) = 0;
  v32 = 100;
  *((_OWORD *)a3 + 1) = v35;
  v31 = 0LL;
  TargetViewPosition = BadgeWindowUtils::GetTargetViewPosition(a2, (struct IApplicationView *)&v31, a3);
  if ( TargetViewPosition < 0 )
  {
    v7 = 242LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)TargetViewPosition);
    return (unsigned int)TargetViewPosition;
  }
  v9 = *((_QWORD *)this + 3);
  v10 = DWORD2(v31);
  v11 = v31;
  v29 = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 112LL))(
          v9,
          (unsigned int)(DWORD2(v31) - v31),
          &v29);
  if ( v12 < 0 )
  {
    v13 = 246LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v12);
    return (unsigned int)v12;
  }
  *(_QWORD *)&v35 = 0LL;
  BYTE8(v35) = 0;
  HIDWORD(v35) = 100;
  v34 = 0LL;
  v12 = BadgeWindowController::ComputeCollapsedBadgePositionForView(this, a2, (struct BadgePosition *)&v34);
  if ( v12 < 0 )
  {
    v13 = 251LL;
    goto LABEL_6;
  }
  v12 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 392LL))(a2, &v28);
  if ( v12 < 0 )
  {
    v13 = 254LL;
    goto LABEL_6;
  }
  v36.m128i_i32[3] = HIDWORD(v29) + DWORD1(v34);
  v36.m128i_i32[2] = v34 + v29;
  v36.m128i_i64[0] = v34;
  v33 = v36;
  v33.m128i_i32[0] = DWORD2(v34) - v29;
  v33.m128i_i32[2] = DWORD2(v34);
  v14 = &v36;
  if ( !v28 )
    v14 = &v33;
  v15 = *v14;
  v16 = _mm_cvtsi128_si32(*v14);
  v17 = 2 - (v28 != 0);
  v30 = v15;
  v18 = HIDWORD(_mm_srli_si128(v15, 8).m128i_u64[0]);
  v19 = _mm_cvtsi128_si32(_mm_srli_si128(v15, 8));
  if ( SHIDWORD(v31) > (int)v18 )
    LODWORD(v18) = HIDWORD(v31);
  if ( v10 > v19 )
    v19 = v10;
  v20 = HIDWORD(v15.m128i_i64[0]);
  if ( SDWORD1(v31) < v15.m128i_i32[1] )
    LODWORD(v20) = DWORD1(v31);
  if ( v11 < v16 )
    v16 = v11;
  if ( v16 != v11 || (_DWORD)v20 != DWORD1(v31) || v19 != v10 || (_DWORD)v18 != HIDWORD(v31) )
  {
    v21 = &v33;
    if ( !v28 )
      v21 = &v36;
    v15 = *v21;
    v17 = (v28 != 0) + 1;
    v22 = _mm_cvtsi128_si32(*v21);
    v30 = v15;
    v23 = HIDWORD(_mm_srli_si128(v15, 8).m128i_u64[0]);
    v24 = _mm_cvtsi128_si32(_mm_srli_si128(v15, 8));
    if ( SHIDWORD(v31) > (int)v23 )
      LODWORD(v23) = HIDWORD(v31);
    if ( v10 > v24 )
      v24 = v10;
    v25 = HIDWORD(v15.m128i_i64[0]);
    if ( SDWORD1(v31) < v15.m128i_i32[1] )
      LODWORD(v25) = DWORD1(v31);
    if ( v11 < v22 )
      v22 = v11;
    if ( v22 != v11 || (_DWORD)v25 != DWORD1(v31) || v24 != v10 || (_DWORD)v23 != HIDWORD(v31) )
    {
      if ( (int)v34 - v11 > v10 - DWORD2(v34) )
      {
        v17 = 2;
        v30.m128i_i32[0] = v10 - v29;
        *(__int64 *)((char *)v30.m128i_i64 + 4) = __PAIR64__(v10, DWORD1(v34));
        v30.m128i_i32[3] = HIDWORD(v34);
        v15 = v30;
      }
      else
      {
        v33.m128i_i64[0] = __PAIR64__(DWORD1(v31), v11);
        v33.m128i_i32[2] = v11 + v29;
        v17 = 1;
        v33.m128i_i32[3] = DWORD1(v31) + HIDWORD(v29);
        v15 = v33;
        v30 = v33;
      }
    }
  }
  v33 = v15;
  TargetViewPosition = BadgeWindowController::EnsureValidBadgeRect(DWORD1(v31), a2, &v33, &v30);
  if ( TargetViewPosition < 0 )
  {
    v7 = 294LL;
    goto LABEL_3;
  }
  v26 = v30;
  v27 = v28 != 0;
  *((_DWORD *)a3 + 4) = 1;
  *((_BYTE *)a3 + 24) = v27;
  *((_DWORD *)a3 + 7) = v32;
  result = 0LL;
  *(__m128i *)a3 = v26;
  *((_DWORD *)a3 + 5) = v17;
  return result;
}
