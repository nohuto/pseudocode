/*
 * XREFs of ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x18058EB2C
 * Callers:
 *     ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x18058EE28 (-_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x18058F678 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x180065854 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18006C694 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x18026E3B0 (WPP_SF_Dd_ea_18026E3B0.c)
 *     ??$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z @ 0x180586584 (--$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVEleme.c)
 *     ?GetIsExclusiveSelection@@YAJKAEBVCMappingData@@PEA_N@Z @ 0x180587FAC (-GetIsExclusiveSelection@@YAJKAEBVCMappingData@@PEA_N@Z.c)
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x180589354 (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z.c)
 *     ?_PreserveKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@KPEAPEAV2@@Z @ 0x18058E7F4 (-_PreserveKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElem.c)
 *     ?_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@PEAPEAV2@@Z @ 0x18058ED88 (-_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileEleme.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IndividualConflictsDialogHWNDElement::_ResetAndRequestTileContentByTileRange(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2,
        int a3)
{
  __int64 v4; // rsi
  _DWORD *Children; // r8
  int IsExclusiveSelection; // edi
  _QWORD *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rbx
  _QWORD *v11; // rcx
  int *v12; // rax
  int *v13; // r13
  int v14; // r15d
  unsigned int v15; // r12d
  bool v17; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-3Ch]
  struct IndividualConflictTileElement *v19; // [rsp+38h] [rbp-38h] BYREF
  __int64 v20; // [rsp+40h] [rbp-30h]
  __int64 v21; // [rsp+48h] [rbp-28h] BYREF
  _QWORD *v22; // [rsp+50h] [rbp-20h]
  _DWORD *v23; // [rsp+58h] [rbp-18h]
  DirectUI::Value *v24; // [rsp+60h] [rbp-10h] BYREF

  v4 = a2;
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v21, (__int64 *)this + 3 * *((int *)this + 126) + 66);
  v24 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(*((_QWORD *)this + 44), &v24);
  v23 = Children;
  if ( Children )
  {
    IsExclusiveSelection = 0;
    v18 = v4 + a3;
    if ( (unsigned int)v4 < (int)v4 + a3 )
    {
      v8 = Children + 2;
      v22 = Children + 2;
      v9 = 8 * v4;
      v20 = 8 * v4;
      v10 = v21;
      while ( 1 )
      {
        v11 = (*Children & 0x10000000) != 0 ? (_QWORD *)*v8 : v8;
        v12 = (int *)element_cast<IndividualConflictTileElement>(*(_QWORD *)((char *)v11 + v9));
        v13 = v12;
        v14 = 0;
        v15 = v4 + *((_DWORD *)this + 103) - 1;
        if ( v12[74] == *((_DWORD *)this + 105) )
        {
          v19 = 0LL;
          v14 = IndividualConflictsDialogHWNDElement::_PreserveKeyFocusTile(
                  this,
                  (struct IndividualConflictTileElement *)v12,
                  v15,
                  &v19);
          if ( v14 >= 0 )
            v13 = (int *)v19;
        }
        else
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 48LL))(v10);
        }
        if ( v15 != *((_DWORD *)this + 105) )
          break;
        v14 = IndividualConflictsDialogHWNDElement::_RestoreKeyFocusTile(
                this,
                (struct IndividualConflictTileElement *)v13,
                &v19);
        if ( v14 < 0 )
          goto LABEL_17;
LABEL_22:
        LODWORD(v4) = v4 + 1;
        v9 = v20 + 8;
        v20 += 8LL;
        v8 = v22;
        Children = v23;
        if ( (unsigned int)v4 >= v18 )
          goto LABEL_25;
      }
      IsExclusiveSelection = GetIsExclusiveSelection(
                               v15,
                               (IndividualConflictsDialogHWNDElement *)((char *)this + 56 * *((int *)this + 126) + 576),
                               &v17);
      if ( IsExclusiveSelection >= 0 )
      {
        IndividualConflictTileElement::ResetTileContentToDiscovering(
          (IndividualConflictTileElement *)v13,
          v15,
          *((_DWORD *)this + 100),
          v17);
        v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 40LL))(v10, v15);
      }
      if ( v14 >= 0 )
        goto LABEL_22;
LABEL_17:
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x35u,
          (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
          v13[74]);
      if ( IsExclusiveSelection >= 0 )
        IsExclusiveSelection = v14;
      goto LABEL_22;
    }
  }
  else
  {
    IsExclusiveSelection = -2147418113;
  }
LABEL_25:
  CValuePtr::Release(&v24);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v21);
  return (unsigned int)IsExclusiveSelection;
}
