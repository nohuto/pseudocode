/*
 * XREFs of ??$WluiDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x1400054E0
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004E70 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140009430 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     _tlgKeywordOn @ 0x140014B98 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 */

int __fastcall WinlogonProvider::WluiDisplayLocked_WaitForDismiss<unsigned long &>(int *a1)
{
  __int64 v2; // rax
  _DWORD *v3; // rcx
  ULONGLONG v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  unsigned __int16 *v7; // rax
  REGHANDLE v8; // rcx
  _DWORD v10[2]; // [rsp+30h] [rbp-19h] BYREF
  __int64 v11; // [rsp+38h] [rbp-11h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-9h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp+7h] BYREF
  int v14; // [rsp+58h] [rbp+Fh]
  int v15; // [rsp+5Ch] [rbp+13h]
  void *v16; // [rsp+60h] [rbp+17h]
  int v17; // [rsp+68h] [rbp+1Fh]
  int v18; // [rsp+6Ch] [rbp+23h]
  _DWORD *v19; // [rsp+70h] [rbp+27h]
  int v20; // [rsp+78h] [rbp+2Fh]
  int v21; // [rsp+7Ch] [rbp+33h]
  __int64 *v22; // [rsp+80h] [rbp+37h]
  int v23; // [rsp+88h] [rbp+3Fh]
  int v24; // [rsp+8Ch] [rbp+43h]

  v2 = wil::details::static_lazy<WinlogonProvider>::get(
         a1,
         _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  v3 = *(_DWORD **)(v2 + 8);
  if ( *v3 > 5u )
  {
    LODWORD(v2) = tlgKeywordOn(v3, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v6 = *a1;
      v24 = 0;
      v21 = 0;
      v10[0] = v6;
      v22 = &v11;
      v19 = v10;
      *(_DWORD *)&EventDescriptor.Level = 5;
      v7 = *(unsigned __int16 **)(v5 + 8);
      v8 = *(_QWORD *)(v5 + 32);
      UserData = v7;
      EventDescriptor.Keyword = v4;
      v20 = 4;
      v11 = 0x1000000LL;
      v23 = 8;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v14 = *v7;
      v16 = &unk_1400AD6D8;
      v15 = 2;
      v17 = 59;
      v18 = 1;
      v10[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      LODWORD(v2) = EtwEventWriteTransfer(v8, &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  return v2;
}
