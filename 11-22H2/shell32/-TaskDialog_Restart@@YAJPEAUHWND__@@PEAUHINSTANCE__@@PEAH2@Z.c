/*
 * XREFs of ?TaskDialog_Restart@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z @ 0x180253B20
 * Callers:
 *     RestartDialogEx @ 0x1802F0110 (RestartDialogEx.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     SHFusionTaskDialogIndirect @ 0x18068C9F0 (SHFusionTaskDialogIndirect.c)
 */

__int64 __fastcall TaskDialog_Restart(HWND a1, HINSTANCE a2, int *a3, int *a4)
{
  int v7; // [rsp+20h] [rbp-69h] BYREF
  _QWORD v8[2]; // [rsp+24h] [rbp-65h] BYREF
  int v9; // [rsp+34h] [rbp-55h]
  __int64 v10; // [rsp+3Ch] [rbp-4Dh]
  __int64 v11; // [rsp+4Ch] [rbp-3Dh]
  __int64 v12; // [rsp+54h] [rbp-35h]
  int v13; // [rsp+5Ch] [rbp-2Dh]
  int *v14; // [rsp+60h] [rbp-29h]
  int v15; // [rsp+68h] [rbp-21h]
  int v16; // [rsp+C0h] [rbp+37h] BYREF
  __int64 v17; // [rsp+C4h] [rbp+3Bh]
  int v18; // [rsp+CCh] [rbp+43h]
  __int64 v19; // [rsp+D0h] [rbp+47h]

  v16 = 1;
  v17 = 61963LL;
  v18 = 2;
  v19 = 61964LL;
  v7 = 160;
  memset_0(v8, 0, 0x9CuLL);
  v8[1] = g_hinst;
  v8[0] = a1;
  v14 = &v16;
  v9 = 8;
  v13 = 2;
  v15 = 1;
  v10 = 4219LL;
  v11 = 61961LL;
  v12 = 61962LL;
  return SHFusionTaskDialogIndirect(&v7, a3, 0LL);
}
