/*
 * XREFs of rimInitAllHidParseDelayLoads
 * Callers:
 *     RIMInitialize
 * Callees:
 *     rimFindImageProcAddress
 */

void __fastcall rimInitAllHidParseDelayLoads(__int64 a1)
{
  __int64 ImageProcAddress; // rbx
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // rcx
  __int64 v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // rbx
  __int64 v33; // rcx

  if ( a1 )
  {
    ImageProcAddress = rimFindImageProcAddress(a1, "HidP_GetUsageValue");
    *(_QWORD *)(SGDGetUserSessionState(v3) + 96) = ImageProcAddress;
    v4 = rimFindImageProcAddress(a1, "HidP_GetScaledUsageValue");
    *(_QWORD *)(SGDGetUserSessionState(v5) + 104) = v4;
    v6 = rimFindImageProcAddress(a1, "HidP_GetUsageValueArray");
    *(_QWORD *)(SGDGetUserSessionState(v7) + 112) = v6;
    v8 = rimFindImageProcAddress(a1, "HidP_GetUsages");
    *(_QWORD *)(SGDGetUserSessionState(v9) + 120) = v8;
    v10 = rimFindImageProcAddress(a1, "HidP_GetUsagesEx");
    *(_QWORD *)(SGDGetUserSessionState(v11) + 128) = v10;
    v12 = rimFindImageProcAddress(a1, "HidP_GetSpecificValueCaps");
    *(_QWORD *)(SGDGetUserSessionState(v13) + 136) = v12;
    v14 = rimFindImageProcAddress(a1, "HidP_GetCollectionDescription");
    *(_QWORD *)(SGDGetUserSessionState(v15) + 144) = v14;
    v16 = rimFindImageProcAddress(a1, "HidP_GetCaps");
    *(_QWORD *)(SGDGetUserSessionState(v17) + 152) = v16;
    v18 = rimFindImageProcAddress(a1, "HidP_GetLinkCollectionNodes");
    *(_QWORD *)(SGDGetUserSessionState(v19) + 160) = v18;
    v20 = rimFindImageProcAddress(a1, "HidP_FreeCollectionDescription");
    *(_QWORD *)(SGDGetUserSessionState(v21) + 168) = v20;
    v22 = rimFindImageProcAddress(a1, "HidP_SetUsageValue");
    *(_QWORD *)(SGDGetUserSessionState(v23) + 176) = v22;
    v24 = rimFindImageProcAddress(a1, "HidP_GetSpecificButtonCaps");
    *(_QWORD *)(SGDGetUserSessionState(v25) + 184) = v24;
    v26 = rimFindImageProcAddress(a1, "HidP_SetUsages");
    *(_QWORD *)(SGDGetUserSessionState(v27) + 192) = v26;
    v28 = rimFindImageProcAddress(a1, "HidP_UnsetUsages");
    *(_QWORD *)(SGDGetUserSessionState(v29) + 200) = v28;
    v30 = rimFindImageProcAddress(a1, "HidP_UsageListDifference");
    *(_QWORD *)(SGDGetUserSessionState(v31) + 208) = v30;
    v32 = rimFindImageProcAddress(a1, "HidP_GetValueCaps");
    *(_QWORD *)(SGDGetUserSessionState(v33) + 216) = v32;
  }
}
