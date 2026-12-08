/*
 * XREFs of ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z
 * Callers:
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?_ComputeRealizedTileRangeComplement@IndividualConflictsDialogHWNDElement@@AEAAJKKPEAK0@Z
 *     ?_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z
 *     ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z
 *     ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     __security_check_cookie
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_DD
 *     WPP_SF_DDD
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2)
{
  __int64 v4; // r8
  unsigned int v5; // ecx
  unsigned int v6; // esi
  WPP_TRACE_CONTROL_BLOCK *v7; // rbx
  int v8; // r9d
  unsigned int v9; // edx
  unsigned int v10; // r8d
  unsigned int v11; // eax
  int v12; // esi
  int v13; // r8d
  unsigned int v14; // esi
  int v15; // eax
  unsigned int *v17; // [rsp+20h] [rbp-48h]
  int v18; // [rsp+20h] [rbp-48h]
  unsigned int *v19; // [rsp+20h] [rbp-48h]
  unsigned int v20; // [rsp+28h] [rbp-40h]
  unsigned int v21; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v22; // [rsp+34h] [rbp-34h] BYREF
  IndividualConflictsDialogHWNDElement *v23; // [rsp+38h] [rbp-30h] BYREF
  int v24; // [rsp+40h] [rbp-28h] BYREF

  v23 = this;
  v24 = 0;
  DirectUI::Element::StartDefer((__int64)this, (__int64)&v24);
  v5 = (unsigned int)(*((_DWORD *)this + 102) - *((_DWORD *)this + 104)) >> 1;
  if ( a2 >= v5 )
  {
    v6 = a2 - v5;
    if ( a2 - v5 > *((_DWORD *)this + 100) - *((_DWORD *)this + 102) )
    {
      v6 = *((_DWORD *)this + 100) - *((_DWORD *)this + 102);
    }
  }
  else
  {
    v6 = 0;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    v20 = v6;
    v18 = *((_DWORD *)this + 103);
    WPP_SF_DDD(WPP_GLOBAL_Control->Logger, 0x37u, v4, a2, v18, v20);
    v7 = WPP_GLOBAL_Control;
  }
  v8 = *((_DWORD *)this + 102);
  v9 = *((_DWORD *)this + 103);
  if ( !v8 || (v10 = v9 + v8 - 1, v11 = v6 + v8 - 1, v10 < v6) || v11 < v9 )
  {
    if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 8) != 0 )
    {
      LODWORD(v17) = v6;
      WPP_SF_DD(v7->Logger, 0x38u, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids, v8, v17);
    }
    *((_DWORD *)this + 103) = v6;
    v15 = IndividualConflictsDialogHWNDElement::_ResetAndRequestTileContentByTileRange(
            this,
            1u,
            *((_DWORD *)this + 102));
    goto LABEL_28;
  }
  if ( v9 <= v6 )
  {
    v9 = v6;
  }
  if ( v10 >= v11 )
  {
    v10 = v6 + v8 - 1;
  }
  v12 = 1;
  v13 = v10 - v9 + 1;
  if ( v13 == v8 )
  {
    if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 8) != 0 )
    {
      WPP_SF_(v7->Logger, 0x39u, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids);
    }
    goto LABEL_29;
  }
  v12 = IndividualConflictsDialogHWNDElement::_ComputeRealizedTileRangeComplement(this, v9, v13, &v22, &v21);
  if ( v12 >= 0 )
  {
    v14 = v22;
    if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 8) != 0 )
    {
      LODWORD(v19) = v22;
      WPP_SF_DD(v7->Logger, 0x3Au, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids, v21, v19);
    }
    v15 = IndividualConflictsDialogHWNDElement::_RotateAndReuseRealizedTilesByConflictRange(this, v14, v21);
LABEL_28:
    v12 = v15;
    if ( v15 >= 0 )
    {
LABEL_29:
      IndividualConflictsDialogHWNDElement::_EnsureKeyFocusTileIsAtCorrectEdge(this);
      IndividualConflictsDialogHWNDElement::_UpdateSpacerHeights(this);
      goto LABEL_34;
    }
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 2) != 0 )
  {
    WPP_SF_d(v7->Logger, 0x3Bu, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids, v12);
  }
LABEL_34:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v23);
  return (unsigned int)v12;
}
