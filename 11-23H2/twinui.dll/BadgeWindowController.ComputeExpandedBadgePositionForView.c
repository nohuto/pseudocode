/*
 * XREFs of ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z
 * Callers:
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z
 * Callees:
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z
 *     ?GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  __int128 *v14; // rax
  __m128i v15; // xmm1
  int v16; // eax
  int v17; // r15d
  unsigned __int64 v18; // r9
  int v19; // r11d
  unsigned __int64 v20; // rdx
  __int128 *v21; // rax
  int v22; // eax
  unsigned __int64 v23; // r9
  int v24; // r11d
  unsigned __int64 v25; // rdx
  __int128 v26; // xmm0
  bool v27; // al
  int v28; // [rsp+20h] [rbp-69h] BYREF
  __int64 v29; // [rsp+28h] [rbp-61h] BYREF
  __int128 v30; // [rsp+30h] [rbp-59h] BYREF
  __int128 v31; // [rsp+40h] [rbp-49h] BYREF
  int v32; // [rsp+50h] [rbp-39h]
  __int128 v33; // [rsp+60h] [rbp-29h] BYREF
  __int128 v34; // [rsp+70h] [rbp-19h] BYREF
  __int128 v35; // [rsp+80h] [rbp-9h]
  __int128 v36; // [rsp+90h] [rbp+7h] BYREF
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
      v7,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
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
      v13,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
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
  HIDWORD(v36) = HIDWORD(v29) + DWORD1(v34);
  DWORD2(v36) = v34 + v29;
  *(_QWORD *)&v36 = v34;
  v33 = v36;
  LODWORD(v33) = DWORD2(v34) - v29;
  DWORD2(v33) = DWORD2(v34);
  v14 = &v36;
  if ( !v28 )
  {
    v14 = &v33;
  }
  v15 = (__m128i)*v14;
  v16 = _mm_cvtsi128_si32(*(__m128i *)v14);
  v17 = 2 - (v28 != 0);
  v30 = (__int128)v15;
  v18 = HIDWORD(_mm_srli_si128(v15, 8).m128i_u64[0]);
  v19 = _mm_cvtsi128_si32(_mm_srli_si128(v15, 8));
  if ( SHIDWORD(v31) > (int)v18 )
  {
    LODWORD(v18) = HIDWORD(v31);
  }
  if ( v10 > v19 )
  {
    v19 = v10;
  }
  v20 = HIDWORD(v15.m128i_i64[0]);
  if ( SDWORD1(v31) < v15.m128i_i32[1] )
  {
    LODWORD(v20) = DWORD1(v31);
  }
  if ( v11 < v16 )
  {
    v16 = v11;
  }
  if ( v16 != v11 || (_DWORD)v20 != DWORD1(v31) || v19 != v10 || (_DWORD)v18 != HIDWORD(v31) )
  {
    v21 = &v33;
    if ( !v28 )
    {
      v21 = &v36;
    }
    v15 = (__m128i)*v21;
    v17 = (v28 != 0) + 1;
    v22 = _mm_cvtsi128_si32(*(__m128i *)v21);
    v30 = (__int128)v15;
    v23 = HIDWORD(_mm_srli_si128(v15, 8).m128i_u64[0]);
    v24 = _mm_cvtsi128_si32(_mm_srli_si128(v15, 8));
    if ( SHIDWORD(v31) > (int)v23 )
    {
      LODWORD(v23) = HIDWORD(v31);
    }
    if ( v10 > v24 )
    {
      v24 = v10;
    }
    v25 = HIDWORD(v15.m128i_i64[0]);
    if ( SDWORD1(v31) < v15.m128i_i32[1] )
    {
      LODWORD(v25) = DWORD1(v31);
    }
    if ( v11 < v22 )
    {
      v22 = v11;
    }
    if ( v22 != v11 || (_DWORD)v25 != DWORD1(v31) || v24 != v10 || (_DWORD)v23 != HIDWORD(v31) )
    {
      if ( (int)v34 - v11 > v10 - DWORD2(v34) )
      {
        v17 = 2;
        LODWORD(v30) = v10 - v29;
        *(_QWORD *)((char *)&v30 + 4) = __PAIR64__(v10, DWORD1(v34));
        HIDWORD(v30) = HIDWORD(v34);
        v15 = (__m128i)v30;
      }
      else
      {
        *(_QWORD *)&v33 = __PAIR64__(DWORD1(v31), v11);
        DWORD2(v33) = v11 + v29;
        v17 = 1;
        HIDWORD(v33) = DWORD1(v31) + HIDWORD(v29);
        v15 = (__m128i)v33;
        v30 = v33;
      }
    }
  }
  v33 = (__int128)v15;
  TargetViewPosition = BadgeWindowController::EnsureValidBadgeRect(DWORD1(v31), (__int64)a2, &v33, &v30);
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
  *(_OWORD *)a3 = v26;
  *((_DWORD *)a3 + 5) = v17;
  return result;
}
