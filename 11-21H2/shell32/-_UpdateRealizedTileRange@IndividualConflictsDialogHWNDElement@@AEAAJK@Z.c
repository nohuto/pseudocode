/*
 * XREFs of ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x1804F5E68
 * Callers:
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804EF120 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x1804F2CBC (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVE.c)
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1804F5A58 (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800C11FC (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x18020CF24 (WPP_SF_.c)
 *     WPP_SF_DD @ 0x18020CFB0 (WPP_SF_DD.c)
 *     WPP_SF_d @ 0x18020D5C4 (WPP_SF_d_ea_18020D5C4.c)
 *     ?_ComputeRealizedTileRangeComplement@IndividualConflictsDialogHWNDElement@@AEAAJKKPEAK0@Z @ 0x1804F2704 (-_ComputeRealizedTileRangeComplement@IndividualConflictsDialogHWNDElement@@AEAAJKKPEAK0@Z.c)
 *     ?_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804F2D94 (-_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1804F5320 (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1804F5618 (-_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804F60B4 (-_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     WPP_SF_DDD @ 0x1804F664C (WPP_SF_DDD_ea_1804F664C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2)
{
  __int64 v4; // r8
  int v5; // r9d
  unsigned int v6; // ecx
  unsigned int v7; // esi
  _UNKNOWN **v8; // rbx
  unsigned int v9; // edx
  unsigned int v10; // r8d
  unsigned int v11; // eax
  int v12; // esi
  int v13; // r8d
  unsigned int v14; // esi
  int v15; // eax
  int v16; // r8d
  unsigned int v18; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v19; // [rsp+34h] [rbp-34h] BYREF
  IndividualConflictsDialogHWNDElement *v20; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v21; // [rsp+40h] [rbp-28h] BYREF

  v20 = this;
  v21 = 0;
  DirectUI::Element::StartDefer(this, &v21);
  v5 = *((_DWORD *)this + 102);
  v6 = (unsigned int)(v5 - *((_DWORD *)this + 104)) >> 1;
  if ( a2 >= v6 )
  {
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
    v5 = *((_DWORD *)this + 102);
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  v9 = *((_DWORD *)this + 103);
  if ( !v5 || (v10 = v5 + v9 - 1, v11 = v5 + v7 - 1, v10 < v7) || v11 < v9 )
  {
    v16 = v5;
    if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
    {
      WPP_SF_DD((__int64)v8[2], 0x38u, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, v5);
      v16 = *((_DWORD *)this + 102);
    }
    *((_DWORD *)this + 103) = v7;
    v15 = IndividualConflictsDialogHWNDElement::_ResetAndRequestTileContentByTileRange(this, 1u, v16);
    goto LABEL_28;
  }
  if ( v9 <= v7 )
    v9 = v7;
  if ( v10 >= v11 )
    v10 = v5 + v7 - 1;
  v12 = 1;
  v13 = v10 - v9 + 1;
  if ( v13 == v5 )
  {
    if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
      WPP_SF_((__int64)v8[2], 0x39u, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids);
    goto LABEL_29;
  }
  v12 = IndividualConflictsDialogHWNDElement::_ComputeRealizedTileRangeComplement(this, v9, v13, &v19, &v18);
  if ( v12 >= 0 )
  {
    v14 = v19;
    if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
      WPP_SF_DD((__int64)v8[2], 0x3Au, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, v18);
    v15 = IndividualConflictsDialogHWNDElement::_RotateAndReuseRealizedTilesByConflictRange(this, v14, v18);
LABEL_28:
    v12 = v15;
    if ( v15 >= 0 )
    {
LABEL_29:
      IndividualConflictsDialogHWNDElement::_EnsureKeyFocusTileIsAtCorrectEdge(this);
      IndividualConflictsDialogHWNDElement::_UpdateSpacerHeights(this);
      goto LABEL_34;
    }
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 2) != 0 )
    WPP_SF_d((__int64)v8[2], 0x3Bu, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, v12);
LABEL_34:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v20);
  return (unsigned int)v12;
}
