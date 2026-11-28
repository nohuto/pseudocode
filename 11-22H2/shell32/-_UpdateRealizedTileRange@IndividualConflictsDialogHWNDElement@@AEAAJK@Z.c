/*
 * XREFs of ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x18058F678
 * Callers:
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180588730 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x18058C468 (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVE.c)
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x18058F268 (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18003CAF0 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x18026E20C (WPP_SF_.c)
 *     WPP_SF_DD @ 0x18026E298 (WPP_SF_DD.c)
 *     WPP_SF_d @ 0x18026E8A8 (WPP_SF_d_ea_18026E8A8.c)
 *     ?_ComputeRealizedTileRangeComplement@IndividualConflictsDialogHWNDElement@@AEAAJKKPEAK0@Z @ 0x18058BDC4 (-_ComputeRealizedTileRangeComplement@IndividualConflictsDialogHWNDElement@@AEAAJKKPEAK0@Z.c)
 *     ?_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x18058C540 (-_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x18058EB2C (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x18058EE28 (-_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x18058F8C0 (-_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     WPP_SF_DDD @ 0x18058FE3C (WPP_SF_DDD_ea_18058FE3C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2)
{
  __int64 v4; // r8
  int v5; // edx
  unsigned int v6; // ecx
  unsigned int v7; // esi
  _UNKNOWN **v8; // rbx
  int v9; // r9d
  unsigned int v10; // edx
  unsigned int v11; // r8d
  unsigned int v12; // eax
  int v13; // esi
  int v14; // r8d
  unsigned int v15; // esi
  int v16; // eax
  unsigned int v18; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v19; // [rsp+34h] [rbp-34h] BYREF
  IndividualConflictsDialogHWNDElement *v20; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v21; // [rsp+40h] [rbp-28h] BYREF

  v20 = this;
  v21 = 0;
  DirectUI::Element::StartDefer(this, &v21);
  v6 = (unsigned int)(*((_DWORD *)this + 102) - *((_DWORD *)this + 104)) >> 1;
  if ( a2 >= v6 )
  {
    v5 = *((_DWORD *)this + 102);
    v7 = a2 - v6;
    if ( a2 - v6 > *((_DWORD *)this + 100) - v5 )
      v7 = *((_DWORD *)this + 100) - v5;
  }
  else
  {
    v7 = 0;
  }
  v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_DDD(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, v4, a2, *((_DWORD *)this + 103), v7);
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  v9 = *((_DWORD *)this + 102);
  v10 = *((_DWORD *)this + 103);
  if ( !v9 || (v11 = v10 + v9 - 1, v12 = v7 + v9 - 1, v11 < v7) || v12 < v10 )
  {
    if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
      WPP_SF_DD((__int64)v8[2], 0x38u, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids, v9);
    *((_DWORD *)this + 103) = v7;
    v16 = IndividualConflictsDialogHWNDElement::_ResetAndRequestTileContentByTileRange(
            this,
            1u,
            *((_DWORD *)this + 102));
    goto LABEL_28;
  }
  if ( v10 <= v7 )
    v10 = v7;
  if ( v11 >= v12 )
    v11 = v7 + v9 - 1;
  v13 = 1;
  v14 = v11 - v10 + 1;
  if ( v14 == v9 )
  {
    if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
      WPP_SF_((__int64)v8[2], 0x39u, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids);
    goto LABEL_29;
  }
  v13 = IndividualConflictsDialogHWNDElement::_ComputeRealizedTileRangeComplement(this, v10, v14, &v19, &v18);
  if ( v13 >= 0 )
  {
    v15 = v19;
    if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
      WPP_SF_DD((__int64)v8[2], 0x3Au, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids, v18);
    v16 = IndividualConflictsDialogHWNDElement::_RotateAndReuseRealizedTilesByConflictRange(this, v15, v18);
LABEL_28:
    v13 = v16;
    if ( v16 >= 0 )
    {
LABEL_29:
      IndividualConflictsDialogHWNDElement::_EnsureKeyFocusTileIsAtCorrectEdge(this);
      IndividualConflictsDialogHWNDElement::_UpdateSpacerHeights(this);
      goto LABEL_34;
    }
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 2) != 0 )
    WPP_SF_d((__int64)v8[2], 0x3Bu, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids, v13);
LABEL_34:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v20);
  return (unsigned int)v13;
}
