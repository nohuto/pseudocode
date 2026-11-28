/*
 * XREFs of ?_SetDetailsButtonState@COperationStatusService@@AEAAXXZ @ 0x1801BC2B4
 * Callers:
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x1801BB734 (-_OnTileSizeChange@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorer_CopyEngineNarratorFix@@@details@wil@@QEAA_NXZ @ 0x18011E9E0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorer_CopyEngine.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x18057122C (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusService::_SetDetailsButtonState(COperationStatusService *this)
{
  DirectUI::Element *v1; // rbx
  bool v3; // si
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rdi
  bool KeyWithin; // al
  DirectUI::Element *v7; // rbx
  bool v8; // r12
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // r14
  bool v11; // r13
  unsigned __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  struct DirectUI::Element *v19; // r8
  struct DirectUI::Element *v20; // r8
  char v21; // [rsp+20h] [rbp-10h] BYREF
  _BYTE v22[3]; // [rsp+21h] [rbp-Fh] BYREF
  int v23; // [rsp+24h] [rbp-Ch] BYREF

  v1 = (DirectUI::Element *)*((_QWORD *)this + 29);
  v3 = 0;
  v4 = StrToID(L"eltDisplayModeBtnFocusHolder");
  Descendent = DirectUI::Element::FindDescendent(v1, v4);
  KeyWithin = DirectUI::Element::GetKeyWithin(Descendent);
  v7 = (DirectUI::Element *)*((_QWORD *)this + 29);
  v8 = KeyWithin;
  v9 = StrToID(L"eltDisplayModeBtn");
  v10 = DirectUI::Element::FindDescendent(v7, v9);
  v11 = DirectUI::Element::GetKeyWithin(v10);
  v12 = 0LL;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorer_CopyEngineNarratorFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorer_CopyEngineNarratorFix>::GetImpl'::`2'::impl) )
  {
    while ( 1 )
    {
      v3 = 0;
      if ( v12 >= *((_QWORD *)this + 19) )
        goto LABEL_22;
      v16 = *((_QWORD *)this + 18);
      v21 = 0;
      if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(v16 + 8 * v12) + 120LL))(
             *(_QWORD *)(v16 + 8 * v12),
             &v23) >= 0 )
      {
        v17 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * v12);
        if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v17 + 208LL))(v17, &v21) >= 0 )
        {
          if ( v21 )
          {
            if ( v23 != 2 )
            {
              v18 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * v12);
              if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v18 + 272LL))(v18, v22) >= 0 && !v22[0] )
              {
                v3 = 1;
                goto LABEL_22;
              }
            }
          }
        }
      }
      ++v12;
    }
  }
  while ( v12 < *((_QWORD *)this + 19) )
  {
    v13 = *((_QWORD *)this + 18);
    v21 = 0;
    if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(v13 + 8 * v12) + 120LL))(*(_QWORD *)(v13 + 8 * v12), &v23) >= 0 )
    {
      v14 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * v12);
      if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v14 + 208LL))(v14, &v21) >= 0 )
      {
        if ( v21 )
        {
          if ( v23 != 2 )
          {
            v15 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * v12);
            if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v15 + 272LL))(v15, v22) >= 0 )
            {
              if ( v22[0] )
                return;
              v3 = 1;
            }
          }
        }
      }
    }
    ++v12;
  }
  if ( DirectUI::Element::GetEnabled(v10) != v3 )
  {
LABEL_22:
    DirectUI::Element::SetEnabled(v10, v3);
    if ( v3 )
    {
      if ( v8 )
      {
        CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, (bool)v10, v19);
        DirectUI::Element::SetEnabled(Descendent, 0);
      }
    }
    else if ( v11 )
    {
      DirectUI::Element::SetEnabled(Descendent, 1);
      CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, (bool)Descendent, v20);
    }
  }
}
