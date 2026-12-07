/*
 * XREFs of ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ
 * Callees:
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ
 *     ?ShouldUpdateEstimates@@YAH_K000@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CProgressDialogUI::_UpdateTimedStats(CProgressDialogUI *this, int a2)
{
  __int64 v4; // rcx
  unsigned int updated; // esi
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned __int64 v9; // r9
  __int64 v10; // r8
  unsigned __int64 v11; // rax
  UINT v12; // ebx
  unsigned __int16 v13; // ax
  __int64 v14; // rax
  unsigned __int16 v15; // ax
  __int64 v16; // rax
  unsigned __int16 v17; // ax
  __int64 v18; // rax
  unsigned __int16 v19; // ax
  __int64 v20; // rax
  unsigned __int16 v21; // ax
  __int64 v22; // rax
  unsigned __int16 v23; // ax
  __int64 v24; // rax
  unsigned __int16 v25; // ax
  __int64 v26; // rax
  unsigned __int16 v27; // ax
  __int64 v28; // rax
  __int64 v29; // rdx
  unsigned __int16 v30; // ax
  __int64 Descendent; // rax
  unsigned __int64 v32; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v33; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v34[352]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[176]; // [rsp+1A0h] [rbp+A0h] BYREF
  WCHAR v36[176]; // [rsp+300h] [rbp+200h] BYREF
  WCHAR v37[176]; // [rsp+460h] [rbp+360h] BYREF
  WCHAR v38[176]; // [rsp+5C0h] [rbp+4C0h] BYREF
  WCHAR v39[176]; // [rsp+720h] [rbp+620h] BYREF
  WCHAR String[176]; // [rsp+880h] [rbp+780h] BYREF

  v4 = *((_QWORD *)this + 59);
  updated = -2147467259;
  if ( v4 )
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 32) + 176LL) | *(_DWORD *)(*((_QWORD *)this + 32) + 112LL) & 2 )
    {
      updated = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v4 + 40LL))(v4, &v32);
      if ( a2 || v32 - *((_QWORD *)this + 61) > 0x5DC )
      {
        if ( v32 < 0x2710 )
        {
          if ( v32 < 0xBB8 )
          {
            CProgressDialogUI::_UpdatePreflightAndIndeterminateStats(this, v7, v8);
          }
          else
          {
            v30 = StrToID((__int64)L"SProgressTime");
            Descendent = DirectUI::Element::FindDescendent((__int64)this, v30);
            DirectUI::Element::SetAlpha(Descendent, 0LL);
          }
        }
        else
        {
          updated = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, __int64, unsigned __int64 *))(**((_QWORD **)this + 59)
                                                                                            + 64LL))(
                      *((_QWORD *)this + 59),
                      v34,
                      170LL,
                      &v33);
          if ( updated || *((_DWORD *)this + 105) || *((_QWORD *)this + 69) || (v9 = v33, v33 >= 0x5265C00) )
          {
            *((_DWORD *)this + 104) = 0;
            v23 = StrToID((__int64)L"SProgressTime");
            v24 = DirectUI::Element::FindDescendent((__int64)this, v23);
            DirectUI::Element::SetAlpha(v24, 0LL);
            v25 = StrToID((__int64)L"XProgressTimeLabel");
            v26 = DirectUI::Element::FindDescendent((__int64)this, v25);
            DirectUI::Element::SetAlpha(v26, 0LL);
            v27 = StrToID((__int64)L"XProgressTime");
            v28 = DirectUI::Element::FindDescendent((__int64)this, v27);
            DirectUI::Element::SetAlpha(v28, 0LL);
            if ( !*((_QWORD *)this + 69) )
            {
              CProgressDialogUI::_ChangeHeader(this, v29, v10);
            }
          }
          else if ( !*((_DWORD *)this + 104)
                 || ShouldUpdateEstimates(*((_QWORD *)this + 62), v32, *((_QWORD *)this + 63)) )
          {
            v11 = v32;
            *((_QWORD *)this + 63) = v9;
            *((_QWORD *)this + 62) = v11;
            _FormatMessageFromId(0x8083u, Buffer, 0xAAu, v34);
            _FormatMessageFromId(0x809Au, v36, 0xAAu, v34);
            _FormatMessageFromId(0x8084u, v37, 0xAAu, v34);
            v12 = *(_DWORD *)(*((_QWORD *)this + 32) + 128LL) != 0 ? 32903 : 32906;
            _FormatMessageFromId(v12, v38, 0xAAu, Buffer);
            _FormatMessageFromId(v12, v39, 0xAAu, v36);
            _FormatMessageFromId(v12, String, 0xAAu, v37);
            v13 = StrToID((__int64)L"XProgressTime");
            v14 = DirectUI::Element::FindDescendent((__int64)this, v13);
            DirectUI::Element::SetContentString(v14, (__int64)v38);
            v15 = StrToID((__int64)L"SProgressTime");
            v16 = DirectUI::Element::FindDescendent((__int64)this, v15);
            DirectUI::Element::SetContentString(v16, (__int64)v39);
            v17 = StrToID((__int64)L"SProgressTime");
            v18 = DirectUI::Element::FindDescendent((__int64)this, v17);
            DirectUI::Element::SetAlpha(v18, 255LL);
            if ( *(_DWORD *)(*((_QWORD *)this + 32) + 176LL) )
            {
              SetWindowTextW(*((HWND *)this + 35), String);
            }
            if ( !*((_DWORD *)this + 104) )
            {
              v19 = StrToID((__int64)L"XProgressTimeLabel");
              v20 = DirectUI::Element::FindDescendent((__int64)this, v19);
              DirectUI::Element::SetAlpha(v20, 255LL);
              v21 = StrToID((__int64)L"XProgressTime");
              v22 = DirectUI::Element::FindDescendent((__int64)this, v21);
              DirectUI::Element::SetAlpha(v22, 255LL);
            }
            *((_DWORD *)this + 104) = 1;
          }
        }
        if ( *(_DWORD *)(*((_QWORD *)this + 32) + 176LL) )
        {
          updated = CProgressDialogUI::_UpdateCalcedStats(this, v32, v10);
        }
        *((_QWORD *)this + 61) = v32;
      }
    }
  }
  return updated;
}
