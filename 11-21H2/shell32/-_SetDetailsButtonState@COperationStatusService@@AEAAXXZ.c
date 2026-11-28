/*
 * XREFs of ?_SetDetailsButtonState@COperationStatusService@@AEAAXXZ @ 0x18016BC3A
 * Callers:
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x18016BB32 (-_OnTileSizeChange@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x1804D8100 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusService::_SetDetailsButtonState(COperationStatusService *this)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rsi
  bool KeyWithin; // al
  DirectUI::Element *v6; // rbx
  bool v7; // r15
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // r14
  bool v10; // r12
  unsigned __int64 i; // rbx
  bool v12; // di
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  struct DirectUI::Element *v16; // r8
  struct DirectUI::Element *v17; // r8
  char v18; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v19[3]; // [rsp+21h] [rbp-37h] BYREF
  int v20; // [rsp+24h] [rbp-34h] BYREF

  v1 = (DirectUI::Element *)*((_QWORD *)this + 29);
  v3 = StrToID(L"eltDisplayModeBtnFocusHolder");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  KeyWithin = DirectUI::Element::GetKeyWithin(Descendent);
  v6 = (DirectUI::Element *)*((_QWORD *)this + 29);
  v7 = KeyWithin;
  v8 = StrToID(L"eltDisplayModeBtn");
  v9 = DirectUI::Element::FindDescendent(v6, v8);
  v10 = DirectUI::Element::GetKeyWithin(v9);
  for ( i = 0LL; ; ++i )
  {
    v12 = 0;
    if ( i >= *((_QWORD *)this + 19) )
      break;
    v13 = *((_QWORD *)this + 18);
    v18 = 0;
    if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(v13 + 8 * i) + 120LL))(*(_QWORD *)(v13 + 8 * i), &v20) >= 0 )
    {
      v14 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * i);
      if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v14 + 208LL))(v14, &v18) >= 0 )
      {
        if ( v18 )
        {
          if ( v20 != 2 )
          {
            v15 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * i);
            if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v15 + 272LL))(v15, v19) >= 0 && !v19[0] )
            {
              v12 = 1;
              break;
            }
          }
        }
      }
    }
  }
  DirectUI::Element::SetEnabled(v9, v12);
  if ( v12 )
  {
    if ( v7 )
    {
      CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, (bool)v9, v16);
      DirectUI::Element::SetEnabled(Descendent, 0);
    }
  }
  else if ( v10 )
  {
    DirectUI::Element::SetEnabled(Descendent, 1);
    CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, (bool)Descendent, v17);
  }
}
