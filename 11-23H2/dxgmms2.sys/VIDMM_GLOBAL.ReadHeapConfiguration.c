/*
 * XREFs of ?ReadHeapConfiguration@VIDMM_GLOBAL@@KAXXZ
 * Callers:
 *     ?ReadConfiguration@VIDMM_GLOBAL@@KAXXZ
 * Callees:
 *     __security_check_cookie
 */

void VIDMM_GLOBAL::ReadHeapConfiguration(void)
{
  int v0; // edx
  int v1; // eax
  int v2; // [rsp+30h] [rbp-D0h] BYREF
  int v3; // [rsp+34h] [rbp-CCh] BYREF
  int v4; // [rsp+38h] [rbp-C8h] BYREF
  int v5; // [rsp+3Ch] [rbp-C4h] BYREF
  int v6; // [rsp+40h] [rbp-C0h] BYREF
  int v7; // [rsp+44h] [rbp-BCh] BYREF
  int v8; // [rsp+48h] [rbp-B8h] BYREF
  int v9; // [rsp+4Ch] [rbp-B4h] BYREF
  int v10; // [rsp+50h] [rbp-B0h] BYREF
  int v11; // [rsp+54h] [rbp-ACh] BYREF
  int v12; // [rsp+58h] [rbp-A8h] BYREF
  int v13; // [rsp+5Ch] [rbp-A4h] BYREF
  int v14; // [rsp+60h] [rbp-A0h] BYREF
  int v15; // [rsp+64h] [rbp-9Ch] BYREF
  int v16; // [rsp+68h] [rbp-98h] BYREF
  int v17; // [rsp+6Ch] [rbp-94h] BYREF
  int v18; // [rsp+70h] [rbp-90h] BYREF
  int v19; // [rsp+74h] [rbp-8Ch] BYREF
  int v20; // [rsp+78h] [rbp-88h] BYREF
  int v21; // [rsp+7Ch] [rbp-84h] BYREF
  int v22; // [rsp+80h] [rbp-80h] BYREF
  int v23; // [rsp+84h] [rbp-7Ch] BYREF
  int v24; // [rsp+88h] [rbp-78h] BYREF
  int v25; // [rsp+8Ch] [rbp-74h] BYREF
  int v26; // [rsp+90h] [rbp-70h] BYREF
  int v27; // [rsp+94h] [rbp-6Ch] BYREF
  int v28; // [rsp+98h] [rbp-68h] BYREF
  int v29; // [rsp+9Ch] [rbp-64h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v31; // [rsp+D8h] [rbp-28h]
  int v32; // [rsp+E0h] [rbp-20h]
  const wchar_t *v33; // [rsp+E8h] [rbp-18h]
  int *v34; // [rsp+F0h] [rbp-10h]
  int v35; // [rsp+F8h] [rbp-8h]
  int *v36; // [rsp+100h] [rbp+0h]
  int v37; // [rsp+108h] [rbp+8h]
  __int64 v38; // [rsp+110h] [rbp+10h]
  int v39; // [rsp+118h] [rbp+18h]
  const wchar_t *v40; // [rsp+120h] [rbp+20h]
  int *v41; // [rsp+128h] [rbp+28h]
  int v42; // [rsp+130h] [rbp+30h]
  int *v43; // [rsp+138h] [rbp+38h]
  int v44; // [rsp+140h] [rbp+40h]
  __int64 v45; // [rsp+148h] [rbp+48h]
  int v46; // [rsp+150h] [rbp+50h]
  const wchar_t *v47; // [rsp+158h] [rbp+58h]
  int *v48; // [rsp+160h] [rbp+60h]
  int v49; // [rsp+168h] [rbp+68h]
  int *v50; // [rsp+170h] [rbp+70h]
  int v51; // [rsp+178h] [rbp+78h]
  __int64 v52; // [rsp+180h] [rbp+80h]
  int v53; // [rsp+188h] [rbp+88h]
  const wchar_t *v54; // [rsp+190h] [rbp+90h]
  int *v55; // [rsp+198h] [rbp+98h]
  int v56; // [rsp+1A0h] [rbp+A0h]
  int *v57; // [rsp+1A8h] [rbp+A8h]
  int v58; // [rsp+1B0h] [rbp+B0h]
  __int64 v59; // [rsp+1B8h] [rbp+B8h]
  int v60; // [rsp+1C0h] [rbp+C0h]
  const wchar_t *v61; // [rsp+1C8h] [rbp+C8h]
  int *v62; // [rsp+1D0h] [rbp+D0h]
  int v63; // [rsp+1D8h] [rbp+D8h]
  int *v64; // [rsp+1E0h] [rbp+E0h]
  int v65; // [rsp+1E8h] [rbp+E8h]
  __int64 v66; // [rsp+1F0h] [rbp+F0h]
  int v67; // [rsp+1F8h] [rbp+F8h]
  const wchar_t *v68; // [rsp+200h] [rbp+100h]
  int *v69; // [rsp+208h] [rbp+108h]
  int v70; // [rsp+210h] [rbp+110h]
  int *v71; // [rsp+218h] [rbp+118h]
  int v72; // [rsp+220h] [rbp+120h]
  __int64 v73; // [rsp+228h] [rbp+128h]
  int v74; // [rsp+230h] [rbp+130h]
  const wchar_t *v75; // [rsp+238h] [rbp+138h]
  int *v76; // [rsp+240h] [rbp+140h]
  int v77; // [rsp+248h] [rbp+148h]
  int *v78; // [rsp+250h] [rbp+150h]
  int v79; // [rsp+258h] [rbp+158h]
  __int64 v80; // [rsp+260h] [rbp+160h]
  int v81; // [rsp+268h] [rbp+168h]
  const wchar_t *v82; // [rsp+270h] [rbp+170h]
  int *v83; // [rsp+278h] [rbp+178h]
  int v84; // [rsp+280h] [rbp+180h]
  int *v85; // [rsp+288h] [rbp+188h]
  int v86; // [rsp+290h] [rbp+190h]
  __int64 v87; // [rsp+298h] [rbp+198h]
  int v88; // [rsp+2A0h] [rbp+1A0h]
  const wchar_t *v89; // [rsp+2A8h] [rbp+1A8h]
  int *v90; // [rsp+2B0h] [rbp+1B0h]
  int v91; // [rsp+2B8h] [rbp+1B8h]
  int *v92; // [rsp+2C0h] [rbp+1C0h]
  int v93; // [rsp+2C8h] [rbp+1C8h]
  __int64 v94; // [rsp+2D0h] [rbp+1D0h]
  int v95; // [rsp+2D8h] [rbp+1D8h]
  const wchar_t *v96; // [rsp+2E0h] [rbp+1E0h]
  int *v97; // [rsp+2E8h] [rbp+1E8h]
  int v98; // [rsp+2F0h] [rbp+1F0h]
  int *v99; // [rsp+2F8h] [rbp+1F8h]
  int v100; // [rsp+300h] [rbp+200h]
  __int64 v101; // [rsp+308h] [rbp+208h]
  int v102; // [rsp+310h] [rbp+210h]
  const wchar_t *v103; // [rsp+318h] [rbp+218h]
  int *v104; // [rsp+320h] [rbp+220h]
  int v105; // [rsp+328h] [rbp+228h]
  int *v106; // [rsp+330h] [rbp+230h]
  int v107; // [rsp+338h] [rbp+238h]
  __int64 v108; // [rsp+340h] [rbp+240h]
  int v109; // [rsp+348h] [rbp+248h]
  const wchar_t *v110; // [rsp+350h] [rbp+250h]
  int *v111; // [rsp+358h] [rbp+258h]
  int v112; // [rsp+360h] [rbp+260h]
  int *v113; // [rsp+368h] [rbp+268h]
  int v114; // [rsp+370h] [rbp+270h]
  __int64 v115; // [rsp+378h] [rbp+278h]
  int v116; // [rsp+380h] [rbp+280h]
  const wchar_t *v117; // [rsp+388h] [rbp+288h]
  int *v118; // [rsp+390h] [rbp+290h]
  int v119; // [rsp+398h] [rbp+298h]
  int *v120; // [rsp+3A0h] [rbp+2A0h]
  int v121; // [rsp+3A8h] [rbp+2A8h]
  __int128 v122; // [rsp+3B0h] [rbp+2B0h]
  __int128 v123; // [rsp+3C0h] [rbp+2C0h]
  __int128 v124; // [rsp+3D0h] [rbp+2D0h]
  __int64 v125; // [rsp+3E0h] [rbp+2E0h]

  v0 = 256;
  v16 = 1;
  v2 = 1;
  v22 = 1;
  v17 = 15;
  v3 = 15;
  v18 = 15;
  v4 = 15;
  v20 = 32;
  v6 = 32;
  v21 = 1024;
  v7 = 1024;
  v24 = 8;
  v10 = 8;
  v1 = 256;
  if ( (unsigned __int64)qword_1C0076288 <= 0x53333333 )
  {
    v1 = 64;
  }
  v8 = 1;
  v26 = v1;
  if ( (unsigned __int64)qword_1C0076288 <= 0x53333333 )
  {
    v0 = 64;
  }
  v12 = v1;
  v27 = v0;
  v13 = v0;
  QueryTable.Name = L"DebouncedPageManagement";
  v19 = 4;
  QueryTable.EntryContext = &v2;
  QueryTable.DefaultData = &v16;
  v33 = L"DebouncedUnlockAge";
  v34 = &v3;
  v36 = &v17;
  v40 = L"DebouncedDecommitAge";
  v41 = &v4;
  v43 = &v18;
  v47 = L"RecycleHeapPackingThreshold";
  v48 = &v5;
  v5 = 4;
  v23 = 4;
  v9 = 4;
  v25 = 64;
  v11 = 64;
  v28 = 0;
  v14 = 0;
  v29 = 64;
  v15 = 64;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v31 = 0LL;
  v32 = 288;
  v35 = 67108868;
  v37 = 4;
  v38 = 0LL;
  v39 = 288;
  v42 = 67108868;
  v44 = 4;
  v45 = 0LL;
  v46 = 288;
  v49 = 67108868;
  v51 = 4;
  v50 = &v19;
  v54 = L"RecycleHeapPackingBlockSize";
  v55 = &v6;
  v57 = &v20;
  v61 = L"RecycleHeapPTDBlockSize";
  v62 = &v7;
  v64 = &v21;
  v68 = L"ZeroedRecyclePages";
  v69 = &v8;
  v71 = &v22;
  v75 = L"LeanRecycleHeapPackingThreshold";
  v76 = &v9;
  v78 = &v23;
  v82 = L"LeanRecycleHeapPackingBlockSize";
  v83 = &v10;
  v85 = &v24;
  v89 = L"LeanRecycleHeapPTDBlockSize";
  v90 = &v11;
  v92 = &v25;
  v96 = L"MaximumDecommitDebounce";
  v97 = &v12;
  v99 = &v26;
  v103 = L"MaximumUnlockDebounce";
  v104 = &v13;
  v52 = 0LL;
  v53 = 288;
  v56 = 67108868;
  v58 = 4;
  v59 = 0LL;
  v60 = 288;
  v63 = 67108868;
  v65 = 4;
  v66 = 0LL;
  v67 = 288;
  v70 = 67108868;
  v72 = 4;
  v73 = 0LL;
  v74 = 288;
  v77 = 67108868;
  v79 = 4;
  v80 = 0LL;
  v81 = 288;
  v84 = 67108868;
  v86 = 4;
  v87 = 0LL;
  v88 = 288;
  v91 = 67108868;
  v93 = 4;
  v94 = 0LL;
  v95 = 288;
  v98 = 67108868;
  v100 = 4;
  v101 = 0LL;
  v102 = 288;
  v105 = 67108868;
  v106 = &v27;
  v108 = 0LL;
  v110 = L"RecycleHistory";
  v109 = 288;
  v111 = &v14;
  v113 = &v28;
  v117 = L"RecycleHistorySize";
  v118 = &v15;
  v120 = &v29;
  v112 = 67108868;
  v115 = 0LL;
  v116 = 288;
  v119 = 67108868;
  v107 = 4;
  v114 = 4;
  v121 = 4;
  v122 = 0LL;
  v125 = 0LL;
  v123 = 0LL;
  v124 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", &QueryTable, 0LL, 0LL);
  VIDMM_GLOBAL::_Config &= ~0x200u;
  dword_1C0076478 = v2;
  dword_1C007647C = v3;
  dword_1C0076480 = v4;
  dword_1C0076484 = v5;
  dword_1C0076488 = v6;
  dword_1C007648C = v7;
  dword_1C0076490 = v8;
  dword_1C0076494 = v9;
  dword_1C0076498 = v10;
  dword_1C007649C = v11;
  dword_1C00764A0 = v12;
  dword_1C00764A4 = v13;
  dword_1C00764A8 = v14;
  LODWORD(dword_1C00764AC) = v15;
}
