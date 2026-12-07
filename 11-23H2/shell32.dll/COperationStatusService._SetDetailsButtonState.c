/*
 * XREFs of ?_SetDetailsButtonState@COperationStatusService@@AEAAXXZ
 * Callers:
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorer_CopyEngineNarratorFix@@@details@wil@@QEAA_NXZ
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall COperationStatusService::_SetDetailsButtonState(COperationStatusService *this)
{
  __int64 v1; // rbx
  char v3; // si
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rdi
  char KeyWithin; // al
  __int64 v7; // rbx
  char v8; // r12
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // r14
  char v11; // r13
  __int64 v12; // rdx
  unsigned __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx
  struct DirectUI::Element *v21; // r8
  struct DirectUI::Element *v22; // r8
  char v23; // [rsp+20h] [rbp-10h] BYREF
  _BYTE v24[3]; // [rsp+21h] [rbp-Fh] BYREF
  int v25; // [rsp+24h] [rbp-Ch] BYREF

  v1 = *((_QWORD *)this + 29);
  v3 = 0;
  v4 = StrToID((__int64)L"eltDisplayModeBtnFocusHolder");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v1, v4);
  KeyWithin = DirectUI::Element::GetKeyWithin((__int64)Descendent);
  v7 = *((_QWORD *)this + 29);
  v8 = KeyWithin;
  v9 = StrToID((__int64)L"eltDisplayModeBtn");
  v10 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v7, v9);
  v11 = DirectUI::Element::GetKeyWithin((__int64)v10);
  v13 = 0LL;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorer_CopyEngineNarratorFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorer_CopyEngineNarratorFix>::GetImpl'::`2'::impl) )
  {
    while ( 1 )
    {
      v3 = 0;
      if ( v13 >= *((_QWORD *)this + 19) )
      {
        goto LABEL_22;
      }
      v17 = *((_QWORD *)this + 18);
      v23 = 0;
      if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(v17 + 8 * v13) + 120LL))(
             *(_QWORD *)(v17 + 8 * v13),
             &v25) >= 0 )
      {
        v18 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * v13);
        if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v18 + 208LL))(v18, &v23) >= 0 )
        {
          if ( v23 )
          {
            if ( v25 != 2 )
            {
              v19 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * v13);
              if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v19 + 272LL))(v19, v24) >= 0 && !v24[0] )
              {
                v3 = 1;
                goto LABEL_22;
              }
            }
          }
        }
      }
      ++v13;
    }
  }
  while ( v13 < *((_QWORD *)this + 19) )
  {
    v14 = *((_QWORD *)this + 18);
    v23 = 0;
    if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(v14 + 8 * v13) + 120LL))(*(_QWORD *)(v14 + 8 * v13), &v25) >= 0 )
    {
      v15 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * v13);
      if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v15 + 208LL))(v15, &v23) >= 0 )
      {
        if ( v23 )
        {
          if ( v25 != 2 )
          {
            v16 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * v13);
            if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v16 + 272LL))(v16, v24) >= 0 )
            {
              if ( v24[0] )
              {
                return;
              }
              v3 = 1;
            }
          }
        }
      }
    }
    ++v13;
  }
  if ( (unsigned __int8)DirectUI::Element::GetEnabled((__int64)v10) != v3 )
  {
LABEL_22:
    LOBYTE(v12) = v3;
    DirectUI::Element::SetEnabled((__int64)v10, v12);
    if ( v3 )
    {
      if ( v8 )
      {
        CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, v10, v21);
        DirectUI::Element::SetEnabled((__int64)Descendent, 0LL);
      }
    }
    else if ( v11 )
    {
      LOBYTE(v20) = 1;
      DirectUI::Element::SetEnabled((__int64)Descendent, v20);
      CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, Descendent, v22);
    }
  }
}
