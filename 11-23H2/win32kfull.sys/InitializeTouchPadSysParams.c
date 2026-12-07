/*
 * XREFs of InitializeTouchPadSysParams
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall InitializeTouchPadSysParams(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // eax
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  _DWORD *v13; // rax
  wchar_t **v14; // rdx
  __int64 v15; // rcx
  _DWORD *v16; // rax

  v3 = SGDGetUserSessionState(a1, a2, a3);
  v4 = v3 + 16808;
  *(_OWORD *)(v3 + 16808) = 0LL;
  *(_QWORD *)(v3 + 16824) = 0LL;
  *(_DWORD *)(v3 + 16828) |= 8u;
  *(_DWORD *)(SGDGetUserSessionState(v6, v5, v7) + 552) = 1;
  v8 = *(_DWORD *)(v4 + 20) & 0xFFFFFFBF;
  *(_DWORD *)(v4 + 8) = 2;
  *(_DWORD *)(v4 + 16) = 10;
  *(_DWORD *)(v4 + 20) = v8 | 7;
  v9 = *(_DWORD *)(v4 + 12) & 0xFFFFFFF7;
  *(_BYTE *)(v4 + 21) = 50;
  *(_DWORD *)(v4 + 20) |= 0x10000u;
  *(_DWORD *)(v4 + 12) = v9 | 0x780;
  v13 = (_DWORD *)(SGDGetUserSessionState(v11, v10, v12) + 0x4000);
  v14 = (wchar_t **)&gAapDefaults;
  do
  {
    v15 = *(unsigned int *)v14;
    v14 += 2;
    *v13++ = v15;
  }
  while ( v14 != &ext_ms_win_moderncore_win32k_base_sysentry_l1_host );
  v16 = (_DWORD *)SGDGetUserSessionState(v15, v14, &ext_ms_win_moderncore_win32k_base_sysentry_l1_host);
  v16[4201] = 50;
  v16 += 4128;
  v16[32] = 50;
  v16[38] = 0;
  v16[5] = 20;
  v16[15] = 20;
  v16[13] = 90000;
  v16[14] = 90000;
  v16[34] = 270;
  v16[35] = 270;
  v16[36] = 270;
  v16[37] = 270;
  v16[39] = 70;
  v16[54] = 70;
  v16[61] = 10000;
  v16[62] = 10000;
  *v16 = 300;
  v16[1] = 300;
  v16[2] = 300;
  v16[3] = 450;
  v16[4] = 500;
  v16[6] = 500;
  v16[7] = 500;
  v16[8] = 500;
  v16[9] = 500;
  v16[10] = 750;
  v16[20] = 215;
  v16[21] = 1000;
  v16[23] = 500;
  v16[16] = 1000000;
  v16[17] = 250;
  v16[18] = 50;
  v16[19] = 200;
  v16[22] = 100;
  v16[24] = 300;
  v16[25] = 300;
  v16[26] = 300;
  v16[27] = 300;
  v16[29] = 50;
  v16[30] = 50;
  v16[31] = 50;
  v16[33] = 200;
  v16[68] = 100;
  v16[69] = 100;
  v16[70] = 100;
  v16[40] = 200;
  v16[11] = 150;
  v16[12] = 500;
  v16[48] = 300;
  v16[49] = 300;
  v16[50] = 300;
  v16[51] = 300;
  v16[52] = 300;
  v16[53] = 300;
  v16[55] = 1000;
  v16[56] = 1000;
  v16[28] = 1022;
  v16[60] = 300;
  v16[63] = 125;
  v16[64] = 33;
  v16[58] = 500;
  v16[57] = -423;
  v16[66] = 100;
  v16[67] = 200;
  v16[47] = 25000000;
  v16[71] = 100;
  v16[72] = 1000;
  v16[44] = 250;
  v16[45] = 1000000;
  v16[46] = 16000000;
  return CPTPProcessor::EnvironmentChanged();
}
