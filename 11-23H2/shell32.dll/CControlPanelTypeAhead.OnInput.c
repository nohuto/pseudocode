/*
 * XREFs of ?OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z
 * Callers:
 *     ?OnInput@CControlPanelCategoryModuleInner@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callees:
 *     ?_FindAndSelectItem@CControlPanelTypeAhead@@AEAAJPEBG_N@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_IncrementSearchString@CControlPanelTypeAhead@@AEAAJG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall CControlPanelTypeAhead::OnInput(const unsigned __int16 **this, struct DirectUI::KeyboardEvent *a2)
{
  unsigned __int16 v3; // dx
  int v5; // eax
  char v6; // r11
  const unsigned __int16 *v7; // rdx
  __int64 v8; // r8
  __int64 *v9; // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx
  const unsigned __int16 *v13; // r9
  char v14; // al
  unsigned __int16 v15; // r10
  bool v16; // zf
  char v17; // cl
  __int64 v18; // rcx
  __int64 v19; // r8
  char v20[8]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v21; // [rsp+38h] [rbp-60h]
  __int64 v22; // [rsp+50h] [rbp-48h]
  int v23; // [rsp+58h] [rbp-40h]
  int v24; // [rsp+5Ch] [rbp-3Ch]
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+60h] [rbp-38h] BYREF

  v3 = *((_WORD *)a2 + 16);
  if ( v3 < 0x20u )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 1));
  }
  else if ( this[5] )
  {
    v5 = CControlPanelTypeAhead::_IncrementSearchString((CControlPanelTypeAhead *)this, v3);
    if ( v5 >= 0 )
    {
      v6 = v5 == 0;
      v7 = this[1];
      if ( v7 )
      {
        v8 = -1LL;
        do
        {
          ++v8;
        }
        while ( v7[v8] );
        if ( (_DWORD)v8 == 1 )
        {
          if ( *v7 == 32 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 1));
            v9 = (__int64 *)DirectUI::Button::Click((__int64)&v25);
            LOBYTE(v10) = 1;
            v11 = *v9;
            v23 = -1;
            v24 = -1;
            v21 = v11;
            v12 = *(_QWORD *)a2;
            v22 = 1LL;
            DirectUI::Element::FireEvent(v12, (__int64)v20, v10, 0LL);
            goto LABEL_21;
          }
        }
        else if ( (int)v8 <= 0 )
        {
          goto LABEL_21;
        }
        v13 = this[1];
        v14 = 1;
        if ( !*v7 )
        {
          goto LABEL_17;
        }
        v15 = *v7;
        do
        {
          v16 = v15 == *v7;
          v15 = *++v13;
          v17 = 0;
          if ( v16 )
          {
            v17 = v14;
          }
          v14 = v17;
        }
        while ( v15 );
        if ( v17 )
        {
LABEL_17:
          v6 = 1;
          v7 = &v7[(unsigned int)v8 - 1];
        }
        if ( (unsigned int)CControlPanelTypeAhead::_FindAndSelectItem((DirectUI::HWNDElement **)this, v7, v6) == 1 )
        {
          MessageBeep(0);
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          {
            McGenEventWrite_EtwEventWriteTransfer(
              v18,
              &Shell32_ControlPanel_TypeAheadSearch_NotFound_Info,
              v19,
              1u,
              &v25);
          }
        }
      }
LABEL_21:
      *((_BYTE *)a2 + 8) = 1;
    }
  }
}
