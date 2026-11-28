/*
 * XREFs of ??$CaptureInputDesktopForLockScreenResult@W40@AEBK@WinlogonProvider@@SAX$$QEAW4CaptureInputDesktopForLockScreenResult@@AEBK@Z @ 0x14000469C
 * Callers:
 *     _lambda_dfedead1bfc1a55fc24734e0b1a80bf5_::operator() @ 0x1400045FC (_lambda_dfedead1bfc1a55fc24734e0b1a80bf5_--operator().c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140009430 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     _tlgKeywordOn @ 0x140014B98 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 */

int __fastcall WinlogonProvider::CaptureInputDesktopForLockScreenResult<enum CaptureInputDesktopForLockScreenResult,unsigned long const &>(
        char *a1,
        _DWORD *a2)
{
  __int64 v4; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  unsigned __int16 *v7; // rax
  REGHANDLE v8; // rcx
  char v10; // [rsp+30h] [rbp-39h] BYREF
  _DWORD v11[3]; // [rsp+34h] [rbp-35h] BYREF
  __int64 v12; // [rsp+40h] [rbp-29h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-21h] BYREF
  unsigned __int16 *UserData; // [rsp+60h] [rbp-9h] BYREF
  int v15; // [rsp+68h] [rbp-1h]
  int v16; // [rsp+6Ch] [rbp+3h]
  void *v17; // [rsp+70h] [rbp+7h]
  int v18; // [rsp+78h] [rbp+Fh]
  int v19; // [rsp+7Ch] [rbp+13h]
  char *v20; // [rsp+80h] [rbp+17h]
  __int64 v21; // [rsp+88h] [rbp+1Fh]
  _DWORD *v22; // [rsp+90h] [rbp+27h]
  __int64 v23; // [rsp+98h] [rbp+2Fh]
  __int64 *v24; // [rsp+A0h] [rbp+37h]
  __int64 v25; // [rsp+A8h] [rbp+3Fh]

  v4 = wil::details::static_lazy<WinlogonProvider>::get(
         a1,
         _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  v5 = *(_DWORD **)(v4 + 8);
  if ( *v5 > 5u )
  {
    LODWORD(v4) = tlgKeywordOn(v5, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v11[0] = *a2;
      v10 = *a1;
      v24 = &v12;
      v22 = v11;
      v20 = &v10;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x400000000000LL;
      v7 = *(unsigned __int16 **)(v6 + 8);
      v8 = *(_QWORD *)(v6 + 32);
      UserData = v7;
      v21 = 1LL;
      v12 = 0x1000000LL;
      v25 = 8LL;
      v23 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v15 = *v7;
      v17 = &unk_1400AE800;
      v19 = 1;
      v16 = 2;
      v18 = 73;
      v11[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      LODWORD(v4) = EtwEventWriteTransfer(v8, &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  return v4;
}
