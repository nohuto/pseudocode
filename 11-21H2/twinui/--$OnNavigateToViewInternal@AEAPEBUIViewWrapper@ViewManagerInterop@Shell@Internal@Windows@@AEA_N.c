/*
 * XREFs of ??$OnNavigateToViewInternal@AEAPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEA_NAEA_NAEA_N@NotesManagerTraceLogging@@SAXAEAPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEA_N11@Z @ 0x1802C5CA0
 * Callers:
 *     ?_OnNavigateToView@NotesManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E7B0C (-_OnNavigateToView@NotesManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 * Callees:
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x1800430EC (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

int __fastcall NotesManagerTraceLogging::OnNavigateToViewInternal<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper const * &,bool &,bool &,bool &>(
        __int64 *a1,
        char *a2,
        char *a3,
        char *a4)
{
  __int64 *v8; // rax
  _DWORD *v9; // rcx
  char v11; // [rsp+38h] [rbp-29h] BYREF
  char v12; // [rsp+39h] [rbp-28h] BYREF
  char v13; // [rsp+3Ah] [rbp-27h] BYREF
  __int64 v14; // [rsp+40h] [rbp-21h] BYREF
  _BYTE v15[32]; // [rsp+48h] [rbp-19h] BYREF
  __int64 *v16; // [rsp+68h] [rbp+7h]
  __int64 v17; // [rsp+70h] [rbp+Fh]
  char *v18; // [rsp+78h] [rbp+17h]
  __int64 v19; // [rsp+80h] [rbp+1Fh]
  char *v20; // [rsp+88h] [rbp+27h]
  __int64 v21; // [rsp+90h] [rbp+2Fh]
  char *v22; // [rsp+98h] [rbp+37h]
  __int64 v23; // [rsp+A0h] [rbp+3Fh]

  v8 = wil::details::static_lazy<NotesManagerLogging>::get(
         (__int64)a1,
         _lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  v9 = (_DWORD *)v8[1];
  if ( *v9 > 5u )
  {
    v11 = *a4;
    v12 = *a3;
    v13 = *a2;
    v14 = *a1;
    v22 = &v11;
    v20 = &v12;
    v18 = &v13;
    v16 = &v14;
    v23 = 1LL;
    v21 = 1LL;
    v19 = 1LL;
    v17 = 8LL;
    LODWORD(v8) = tlgWriteTransfer_EventWriteTransfer(
                    (__int64)v9,
                    (unsigned __int8 *)dword_1804B3D51,
                    0LL,
                    0LL,
                    6u,
                    (PEVENT_DATA_DESCRIPTOR)v15);
  }
  return (int)v8;
}
