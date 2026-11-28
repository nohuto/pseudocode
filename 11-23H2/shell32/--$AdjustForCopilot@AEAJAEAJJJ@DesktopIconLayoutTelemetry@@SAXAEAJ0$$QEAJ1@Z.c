/*
 * XREFs of ??$AdjustForCopilot@AEAJAEAJJJ@DesktopIconLayoutTelemetry@@SAXAEAJ0$$QEAJ1@Z @ 0x180146FB4
 * Callers:
 *     ?AdjustViewRectsForCopilot@CDesktopBrowser@@IEAAXIPEAUtagRECT@@@Z @ 0x180147F5C (-AdjustViewRectsForCopilot@CDesktopBrowser@@IEAAXIPEAUtagRECT@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18007C3F8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?Provider@DesktopIconLayoutLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800B7308 (-Provider@DesktopIconLayoutLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

int __fastcall DesktopIconLayoutTelemetry::AdjustForCopilot<long &,long &,long,long>(
        int *a1,
        int *a2,
        int *a3,
        int *a4)
{
  const struct _tlgProvider_t *v8; // rax
  int v9; // r9d
  int v10; // r8d
  int v11; // edx
  int v13; // [rsp+38h] [rbp-29h] BYREF
  int v14; // [rsp+3Ch] [rbp-25h] BYREF
  int v15; // [rsp+40h] [rbp-21h] BYREF
  int v16; // [rsp+44h] [rbp-1Dh] BYREF
  _BYTE v17[32]; // [rsp+48h] [rbp-19h] BYREF
  int *v18; // [rsp+68h] [rbp+7h]
  __int64 v19; // [rsp+70h] [rbp+Fh]
  int *v20; // [rsp+78h] [rbp+17h]
  __int64 v21; // [rsp+80h] [rbp+1Fh]
  int *v22; // [rsp+88h] [rbp+27h]
  __int64 v23; // [rsp+90h] [rbp+2Fh]
  int *v24; // [rsp+98h] [rbp+37h]
  __int64 v25; // [rsp+A0h] [rbp+3Fh]

  v8 = DesktopIconLayoutLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v8 > 5u )
  {
    v9 = *a4;
    v10 = *a3;
    v11 = *a2;
    v16 = *a1;
    v24 = &v13;
    v22 = &v14;
    v20 = &v15;
    v18 = &v16;
    v13 = v9;
    v14 = v10;
    v15 = v11;
    v25 = 4LL;
    v23 = 4LL;
    v21 = 4LL;
    v19 = 4LL;
    LODWORD(v8) = tlgWriteTransfer_EtwEventWriteTransfer(
                    (__int64)v8,
                    (unsigned __int8 *)dword_18075EDE5,
                    0LL,
                    0LL,
                    6u,
                    (PEVENT_DATA_DESCRIPTOR)v17);
  }
  return (int)v8;
}
