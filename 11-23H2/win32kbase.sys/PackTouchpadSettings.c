/*
 * XREFs of PackTouchpadSettings
 * Callers:
 *     ?SendSettingsUpdateToContainer@Settings@IVRootDeliver@@YAXAEBUCONTAINER_ID@@@Z
 * Callees:
 *     <none>
 */

_DWORD *__fastcall PackTouchpadSettings(_DWORD *a1)
{
  _DWORD *v1; // rbx
  _DWORD *v2; // rax
  __int64 v3; // rcx
  int v4; // r12d
  __int64 v5; // rcx
  int v6; // r14d
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // rcx
  int v10; // r15d
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // esi
  __int64 v14; // rcx
  int v15; // r13d
  __int64 v16; // rcx
  int v17; // ebp
  __int64 v18; // rcx
  int v19; // edx
  _DWORD *result; // rax
  unsigned int v21; // [rsp+20h] [rbp-68h]
  unsigned int v22; // [rsp+24h] [rbp-64h]
  unsigned int v23; // [rsp+28h] [rbp-60h]
  unsigned int v24; // [rsp+2Ch] [rbp-5Ch]
  unsigned int v25; // [rsp+30h] [rbp-58h]
  unsigned int v26; // [rsp+34h] [rbp-54h]
  unsigned int v28; // [rsp+98h] [rbp+10h]
  unsigned int v29; // [rsp+A0h] [rbp+18h]
  unsigned int v30; // [rsp+A8h] [rbp+20h]

  v1 = a1;
  v2 = (_DWORD *)SGDGetUserSessionState(a1);
  v1[6] = v2[4200];
  v1[7] = v2[4201];
  v1[8] = v2[4202];
  v1[9] = v2[4204];
  v21 = *(_DWORD *)(SGDGetUserSessionState(v3) + 16812);
  v22 = *(_DWORD *)(SGDGetUserSessionState(v21) + 16812);
  v28 = *(_DWORD *)(SGDGetUserSessionState(v22) + 16812);
  v29 = *(_DWORD *)(SGDGetUserSessionState(v28) + 16812);
  v4 = *(_DWORD *)(SGDGetUserSessionState(v29) + 16812);
  v6 = *(_DWORD *)(SGDGetUserSessionState(v5) + 16812);
  v8 = *(_DWORD *)(SGDGetUserSessionState(v7) + 16812);
  v30 = *(_DWORD *)(SGDGetUserSessionState(v9) + 16812);
  v10 = *(_DWORD *)(SGDGetUserSessionState(v30) + 16812);
  LODWORD(v1) = *(_DWORD *)(SGDGetUserSessionState(v11) + 16812);
  v13 = *(_DWORD *)(SGDGetUserSessionState(v12) + 16812);
  v26 = *(_DWORD *)(SGDGetUserSessionState(v14) + 16820);
  v23 = *(_DWORD *)(SGDGetUserSessionState(v26) + 16820);
  v15 = *(_DWORD *)(SGDGetUserSessionState(v23) + 16820);
  v25 = *(_DWORD *)(SGDGetUserSessionState(v16) + 16820);
  v24 = *(_DWORD *)(SGDGetUserSessionState(v25) + 16820);
  v17 = *(_DWORD *)(SGDGetUserSessionState(v24) + 16820);
  v19 = ((v26 & 1 | v25 & 8 | v24 & 0x10 | v23 & 2 | v15 & 4 | v17 & 0x20 | *(_DWORD *)(SGDGetUserSessionState(v18)
                                                                                      + 16820) & 0x40) << 11) | v22 & 2 | v21 & 1 | v30 & 0x80 | v29 & 8 | v10 & 0x100 | v13 & 0x400 | v4 & 0x10 | (unsigned __int16)v1 & 0x200 | v6 & 0x20 | v8 & 0x40 | v28 & 4;
  result = a1;
  a1[10] = v19;
  return result;
}
