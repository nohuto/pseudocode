/*
 * XREFs of ?TaskDialog_Shutdown@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z @ 0x180253BFC
 * Callers:
 *     RestartDialogEx @ 0x1802F0110 (RestartDialogEx.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     SHFusionTaskDialogIndirect @ 0x18068C9F0 (SHFusionTaskDialogIndirect.c)
 */

__int64 __fastcall TaskDialog_Shutdown(HWND a1, HINSTANCE a2, int *a3, int *a4)
{
  int v7; // [rsp+20h] [rbp-69h] BYREF
  _QWORD v8[2]; // [rsp+24h] [rbp-65h] BYREF
  int v9; // [rsp+34h] [rbp-55h]
  __int64 v10; // [rsp+3Ch] [rbp-4Dh]
  __int64 v11; // [rsp+4Ch] [rbp-3Dh]
  int v12; // [rsp+5Ch] [rbp-2Dh]
  int *v13; // [rsp+60h] [rbp-29h]
  int v14; // [rsp+68h] [rbp-21h]
  int v15; // [rsp+C0h] [rbp+37h] BYREF
  __int64 v16; // [rsp+C4h] [rbp+3Bh]
  int v17; // [rsp+CCh] [rbp+43h]
  __int64 v18; // [rsp+D0h] [rbp+47h]

  v15 = 1;
  v16 = 61954LL;
  v17 = 2;
  v18 = 61955LL;
  v7 = 160;
  memset_0(v8, 0, 0x9CuLL);
  v8[1] = g_hinst;
  v8[0] = a1;
  v13 = &v15;
  v9 = 8;
  v12 = 2;
  v14 = 1;
  v10 = 4219LL;
  v11 = 61953LL;
  return SHFusionTaskDialogIndirect(&v7, a3, 0LL);
}
