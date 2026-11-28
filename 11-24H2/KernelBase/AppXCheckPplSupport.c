/*
 * XREFs of AppXCheckPplSupport @ 0x180157440
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     ?CloseWintrustData@details@wil@@YAXPEAU_WINTRUST_DATA@@@Z @ 0x1801573D4 (-CloseWintrustData@details@wil@@YAXPEAU_WINTRUST_DATA@@@Z.c)
 */

__int64 __fastcall AppXCheckPplSupport(__int64 a1, _DWORD *a2)
{
  struct _WINTRUST_DATA *v4; // rdx
  _QWORD v6[4]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v7[5]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v8[2]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v9; // [rsp+80h] [rbp-88h]
  _QWORD v10[2]; // [rsp+90h] [rbp-78h] BYREF
  __int128 v11; // [rsp+A0h] [rbp-68h]
  __int64 v12; // [rsp+B0h] [rbp-58h]
  int pWVTData; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD *v14; // [rsp+C0h] [rbp-48h]
  int v15; // [rsp+D0h] [rbp-38h]
  int v16; // [rsp+D4h] [rbp-34h]
  int v17; // [rsp+D8h] [rbp-30h]
  _QWORD *v18; // [rsp+E0h] [rbp-28h]
  int v19; // [rsp+E8h] [rbp-20h]
  int v20; // [rsp+100h] [rbp-8h]
  const char *v21; // [rsp+128h] [rbp+20h] BYREF

  *a2 = 0;
  memset_0(&pWVTData, 0, 0x58uLL);
  v16 = 0;
  v6[1] = 0LL;
  v18 = v8;
  pWVTData = 88;
  v15 = 2;
  v21 = "1.3.6.1.4.1.311.10.3.22";
  v6[3] = &v21;
  v7[4] = 0LL;
  v7[2] = v6;
  v12 = 0LL;
  v10[1] = v7;
  v14 = v10;
  v19 = 1;
  v20 = 4112;
  v8[0] = 32LL;
  v9 = 0LL;
  v8[1] = a1;
  v17 = 1;
  v6[0] = 32LL;
  v6[2] = 1LL;
  v7[0] = 40LL;
  v7[1] = 1LL;
  v7[3] = 2415919108LL;
  v10[0] = 40LL;
  v11 = 0LL;
  if ( !WinVerifyTrust(HWND_MESSAGE|0x2LL, (GUID *)&pgActionID, &pWVTData) )
    *a2 = 1;
  wil::details::CloseWintrustData((wil::details *)&pWVTData, v4);
  return 0LL;
}
