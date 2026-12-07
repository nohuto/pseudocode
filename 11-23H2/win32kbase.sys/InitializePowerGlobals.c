/*
 * XREFs of ?InitializePowerGlobals@@YAJXZ
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     memset
 */

NTSTATUS InitializePowerGlobals(void)
{
  NTSTATUS result; // eax
  __int64 v1; // rcx
  NTSTATUS v2; // edi
  char v3; // bl
  int v4; // ebx
  __int64 v5; // rcx
  BOOL v6; // ebx
  __int64 v7; // rcx
  BOOL v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  BOOL v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  _QWORD OutputBuffer[8]; // [rsp+30h] [rbp-40h] BYREF

  memset(OutputBuffer, 0, sizeof(OutputBuffer));
  result = ZwPowerInformation(SessionPowerInit, 0LL, 0, OutputBuffer, 0x40u);
  v2 = result;
  if ( result >= 0 )
  {
    v3 = OutputBuffer[7];
    *(_BYTE *)SGDGetUserGdiSessionState(v1) = v3;
    v4 = 1000 * LODWORD(OutputBuffer[2]);
    *(_DWORD *)(SGDGetUserSessionState(v5) + 2864) = v4;
    v6 = LODWORD(OutputBuffer[3]) == 1;
    *(_DWORD *)(SGDGetUserSessionState(v7) + 2956) = v6;
    v8 = HIDWORD(OutputBuffer[3]) == 0;
    *(_DWORD *)(SGDGetUserSessionState(v9) + 2968) = v8;
    *(_DWORD *)(SGDGetUserSessionState(v10) + 2988) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    *(_DWORD *)(SGDGetUserSessionState(v11) + 2964) = 0;
    v13 = SGDGetUserSessionState(v12);
    v14 = LOBYTE(OutputBuffer[6]);
    *(_DWORD *)(v13 + 2996) = LOBYTE(OutputBuffer[6]);
    v15 = HIDWORD(OutputBuffer[6]) != 0;
    *(_DWORD *)(SGDGetUserSessionState(v14) + 3000) = v15;
    *(_DWORD *)(SGDGetUserSessionState(v16) + 3080) = 1;
    *(_QWORD *)(SGDGetUserSessionState(v17) + 3024) = 0LL;
    v18 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
    *(_QWORD *)(SGDGetUserSessionState(v18) + 3040) = (v18 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
    *(_QWORD *)(SGDGetUserSessionState(v19) + 3048) = 0LL;
    *(_QWORD *)(SGDGetUserSessionState(v20) + 3056) = 0LL;
    *(_QWORD *)(SGDGetUserSessionState(v21) + 3064) = 0LL;
    v22 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
    *(_QWORD *)(SGDGetUserSessionState(v22) + 3032) = (v22 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
    *(_DWORD *)(SGDGetUserSessionState(v23) + 3072) = 0;
    v24 = OutputBuffer[0];
    *(_QWORD *)(SGDGetUserSessionState(v25) + 2928) = v24;
    v26 = OutputBuffer[1];
    *(_QWORD *)(SGDGetUserSessionState(v27) + 2896) = v26;
    LODWORD(v26) = 1000 * HIDWORD(OutputBuffer[2]);
    *(_DWORD *)(SGDGetUserSessionState(v28) + 2872) = v26;
    v30 = SGDGetUserSessionState(v29);
    v31 = LODWORD(OutputBuffer[5]);
    *(_DWORD *)(v30 + 3104) = OutputBuffer[5];
    v32 = SGDGetUserSessionState(v31);
    v33 = HIDWORD(OutputBuffer[4]);
    *(_DWORD *)(v32 + 3096) = HIDWORD(OutputBuffer[4]);
    v34 = SGDGetUserSessionState(v33);
    v35 = LODWORD(OutputBuffer[4]);
    *(_DWORD *)(v34 + 3088) = OutputBuffer[4];
    v36 = SGDGetUserSessionState(v35);
    v37 = HIDWORD(OutputBuffer[5]);
    *(_DWORD *)(v36 + 3108) = HIDWORD(OutputBuffer[5]);
    v38 = SGDGetUserSessionState(v37);
    v39 = BYTE1(OutputBuffer[6]);
    *(_DWORD *)(v38 + 3004) = BYTE1(OutputBuffer[6]);
    *(_DWORD *)(SGDGetUserSessionState(v39) + 3008) = 0;
    v41 = SGDGetUserSessionState(v40);
    v42 = BYTE1(OutputBuffer[7]);
    *(_DWORD *)(v41 + 3012) = BYTE1(OutputBuffer[7]);
    *(_BYTE *)(SGDGetUserSessionState(v42) + 2856) = 1;
    LODWORD(v26) = *(_DWORD *)(SGDGetUserSessionState(v43) + 3088);
    *(_DWORD *)(SGDGetUserSessionState(v44) + 3116) = v26;
    *(_DWORD *)(SGDGetUserSessionState(v45) + 3120) = -1;
    *(_DWORD *)(SGDGetUserSessionState(v46) + 3124) = -1;
    *(_DWORD *)(SGDGetUserSessionState(v47) + 3128) = -1;
    LODWORD(v26) = *(_DWORD *)(SGDGetUserSessionState(v48) + 3096);
    *(_DWORD *)(SGDGetUserSessionState(v49) + 3132) = v26;
    *(_DWORD *)(SGDGetUserSessionState(v50) + 3136) = -1;
    *(_DWORD *)(SGDGetUserSessionState(v51) + 3140) = -1;
    *(_DWORD *)(SGDGetUserSessionState(v52) + 3144) = -1;
    *(_BYTE *)(SGDGetUserSessionState(v53) + 3148) = 0;
    *(_DWORD *)(SGDGetUserSessionState(v54) + 3112) = -1;
    return v2;
  }
  return result;
}
