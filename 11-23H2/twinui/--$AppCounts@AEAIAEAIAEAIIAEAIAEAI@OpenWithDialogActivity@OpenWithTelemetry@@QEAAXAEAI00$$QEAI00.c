/*
 * XREFs of ??$AppCounts@AEAIAEAIAEAIIAEAIAEAI@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAI00$$QEAI00@Z @ 0x1800BE1B0
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802843A8 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18003ED8C (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CDC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?Provider@OpenWithLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18027F9D8 (-Provider@OpenWithLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall OpenWithTelemetry::OpenWithDialogActivity::AppCounts<unsigned int &,unsigned int &,unsigned int &,unsigned int,unsigned int &,unsigned int &>(
        __int64 a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6,
        int *a7)
{
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // r10
  const GUID *v13; // r8
  int v14; // ecx
  int v16; // [rsp+30h] [rbp-91h] BYREF
  int v17; // [rsp+34h] [rbp-8Dh] BYREF
  int v18; // [rsp+38h] [rbp-89h] BYREF
  int v19; // [rsp+3Ch] [rbp-85h] BYREF
  int v20; // [rsp+40h] [rbp-81h] BYREF
  int v21; // [rsp+44h] [rbp-7Dh] BYREF
  __int64 v22; // [rsp+48h] [rbp-79h] BYREF
  _BYTE v23[32]; // [rsp+50h] [rbp-71h] BYREF
  int *v24; // [rsp+70h] [rbp-51h]
  __int64 v25; // [rsp+78h] [rbp-49h]
  int *v26; // [rsp+80h] [rbp-41h]
  __int64 v27; // [rsp+88h] [rbp-39h]
  int *v28; // [rsp+90h] [rbp-31h]
  __int64 v29; // [rsp+98h] [rbp-29h]
  int *v30; // [rsp+A0h] [rbp-21h]
  __int64 v31; // [rsp+A8h] [rbp-19h]
  int *v32; // [rsp+B0h] [rbp-11h]
  __int64 v33; // [rsp+B8h] [rbp-9h]
  int *v34; // [rsp+C0h] [rbp-1h]
  __int64 v35; // [rsp+C8h] [rbp+7h]
  __int64 *v36; // [rsp+D0h] [rbp+Fh]
  __int64 v37; // [rsp+D8h] [rbp+17h]

  v11 = OpenWithLogging::Provider();
  if ( *(_DWORD *)v11 > 5u )
  {
    LOBYTE(v11) = tlgKeywordOn((__int64)v11, 0x400000000000LL);
    if ( (_BYTE)v11 )
    {
      v13 = (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL);
      v22 = 0x1000000LL;
      v37 = 8LL;
      v16 = *a7;
      v35 = 4LL;
      v33 = 4LL;
      v31 = 4LL;
      v17 = *a6;
      v29 = 4LL;
      v27 = 4LL;
      v14 = *a5;
      v19 = *a4;
      v20 = *a3;
      v21 = *a2;
      v36 = &v22;
      v34 = &v16;
      v32 = &v17;
      v30 = &v18;
      v28 = &v19;
      v26 = &v20;
      v24 = &v21;
      v18 = v14;
      v25 = 4LL;
      LOBYTE(v11) = tlgWriteTransfer_EventWriteTransfer(
                      v12,
                      (unsigned __int8 *)dword_1804B3B81,
                      v13,
                      0LL,
                      9u,
                      (PEVENT_DATA_DESCRIPTOR)v23);
    }
  }
  return (char)v11;
}
