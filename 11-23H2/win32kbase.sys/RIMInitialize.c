/*
 * XREFs of RIMInitialize
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ?vInitRIMPnpThreadDelayBugCheckConfig@@YAXXZ
 *     IsKeyboardIVEnabled
 *     IsMouseIVEnabled
 *     IsPenIVEnabled
 *     IsPTPIVEnabled
 *     IsTouchIVEnabled
 *     rimInitAllHidParseDelayLoads
 *     RIMInitOneCoreEditionData
 *     rimLoadImage
 */

__int64 RIMInitialize()
{
  __int64 v0; // rcx
  __int64 v1; // rax
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rcx
  _QWORD *v23; // rax
  __int64 v24; // rcx
  __int64 Image; // rbx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  int v39; // ebx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  int v43; // ebx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rcx
  int v47; // ebx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  int v51; // ebx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  int v55; // ebx
  __int64 v56; // rcx
  __int64 v57; // rcx

  vInitRIMPnpThreadDelayBugCheckConfig();
  KeQueryPerformanceCounter(&gliQpcFreq);
  v1 = SGDGetUserSessionState(v0);
  *(_QWORD *)(v1 + 224) = 0LL;
  *(_QWORD *)(v1 + 232) = 0LL;
  v3 = SGDGetUserSessionState(v2);
  *(_QWORD *)(v3 + 240) = 0LL;
  *(_QWORD *)(v3 + 248) = 0LL;
  v5 = SGDGetUserSessionState(v4);
  *(_QWORD *)(v5 + 272) = 0LL;
  *(_QWORD *)(v5 + 280) = 0LL;
  v7 = SGDGetUserSessionState(v6);
  *(_QWORD *)(v7 + 288) = 0LL;
  *(_QWORD *)(v7 + 296) = 0LL;
  v9 = (_QWORD *)(SGDGetUserSessionState(v8) + 304);
  v9[1] = v9;
  *v9 = v9;
  v11 = (_QWORD *)(SGDGetUserSessionState(v10) + 320);
  v11[1] = v11;
  *v11 = v11;
  v13 = (_QWORD *)(SGDGetUserSessionState(v12) + 336);
  v13[1] = v13;
  *v13 = v13;
  v15 = SGDGetUserSessionState(v14);
  *(_OWORD *)(v15 + 376) = 0LL;
  *(_OWORD *)(v15 + 392) = 0LL;
  *(_OWORD *)(v15 + 408) = 0LL;
  *(_BYTE *)(SGDGetUserSessionState(v16) + 368) = 1;
  *(_DWORD *)(SGDGetUserSessionState(v17) + 28) = 18;
  v19 = (_QWORD *)(SGDGetUserSessionState(v18) + 376);
  v19[1] = v19;
  *v19 = v19;
  v21 = (_QWORD *)(SGDGetUserSessionState(v20) + 392);
  v21[1] = v21;
  *v21 = v21;
  v23 = (_QWORD *)(SGDGetUserSessionState(v22) + 408);
  v23[1] = v23;
  *v23 = v23;
  Image = rimLoadImage(v24);
  *(_QWORD *)(SGDGetUserSessionState(v26) + 88) = Image;
  if ( *(_QWORD *)(SGDGetUserSessionState(v27) + 88) )
  {
    v29 = SGDGetUserSessionState(v28);
    rimInitAllHidParseDelayLoads(*(_QWORD *)(v29 + 88));
  }
  v30 = SGDGetUserSessionState(v28);
  *(_QWORD *)(v30 + 256) = 0LL;
  *(_QWORD *)(v30 + 264) = 0LL;
  RIMInitOneCoreEditionData(v31);
  *(_QWORD *)(SGDGetUserSessionState(v32) + 424) = 0LL;
  *(_DWORD *)(SGDGetUserSessionState(v33) + 432) = 0;
  *(_DWORD *)(SGDGetUserSessionState(v34) + 436) = 3;
  *(_QWORD *)(SGDGetUserSessionState(v35) + 448) = 0LL;
  *(_DWORD *)(SGDGetUserSessionState(v36) + 464) = 0;
  *(_DWORD *)(SGDGetUserSessionState(v37) + 472) = 1;
  v39 = (unsigned __int8)IsMouseIVEnabled(v38);
  *(_DWORD *)(SGDGetUserSessionState(v40) + 468) = v39;
  *(_DWORD *)(SGDGetUserSessionState(v41) + 480) = 2;
  v43 = (unsigned __int8)IsKeyboardIVEnabled(v42);
  *(_DWORD *)(SGDGetUserSessionState(v44) + 476) = v43;
  *(_DWORD *)(SGDGetUserSessionState(v45) + 488) = 16;
  v47 = (unsigned __int8)IsTouchIVEnabled(v46);
  *(_DWORD *)(SGDGetUserSessionState(v48) + 484) = v47;
  *(_DWORD *)(SGDGetUserSessionState(v49) + 496) = 4;
  v51 = (unsigned __int8)IsPenIVEnabled(v50);
  *(_DWORD *)(SGDGetUserSessionState(v52) + 492) = v51;
  *(_DWORD *)(SGDGetUserSessionState(v53) + 504) = 8;
  v55 = (unsigned __int8)IsPTPIVEnabled(v54);
  *(_DWORD *)(SGDGetUserSessionState(v56) + 500) = v55;
  *(_BYTE *)(SGDGetUserSessionState(v57) + 352) = 1;
  return 0LL;
}
