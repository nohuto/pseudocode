/*
 * XREFs of ?ReadPagingConfiguration@VIDMM_GLOBAL@@KAXXZ
 * Callers:
 *     ?ReadConfiguration@VIDMM_GLOBAL@@KAXXZ
 * Callees:
 *     __security_check_cookie
 */

void VIDMM_GLOBAL::ReadPagingConfiguration(void)
{
  unsigned int v0; // edx
  int v1; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v2; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v3; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v4; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int v5; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v6; // [rsp+44h] [rbp-BCh] BYREF
  int v7; // [rsp+48h] [rbp-B8h] BYREF
  int v8; // [rsp+4Ch] [rbp-B4h] BYREF
  int v9; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v10; // [rsp+54h] [rbp-ACh] BYREF
  int v11; // [rsp+58h] [rbp-A8h] BYREF
  int v12; // [rsp+5Ch] [rbp-A4h] BYREF
  int v13; // [rsp+60h] [rbp-A0h] BYREF
  int v14; // [rsp+64h] [rbp-9Ch] BYREF
  int v15; // [rsp+68h] [rbp-98h] BYREF
  int v16; // [rsp+6Ch] [rbp-94h] BYREF
  int v17; // [rsp+70h] [rbp-90h] BYREF
  int v18; // [rsp+74h] [rbp-8Ch] BYREF
  int v19; // [rsp+78h] [rbp-88h] BYREF
  int v20; // [rsp+7Ch] [rbp-84h] BYREF
  int v21; // [rsp+80h] [rbp-80h] BYREF
  int v22; // [rsp+84h] [rbp-7Ch] BYREF
  int v23; // [rsp+88h] [rbp-78h] BYREF
  int v24; // [rsp+8Ch] [rbp-74h] BYREF
  int v25; // [rsp+90h] [rbp-70h] BYREF
  int v26; // [rsp+94h] [rbp-6Ch] BYREF
  int v27; // [rsp+98h] [rbp-68h] BYREF
  int v28; // [rsp+9Ch] [rbp-64h] BYREF
  __int64 v29; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v30; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v31; // [rsp+B0h] [rbp-50h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v33; // [rsp+F8h] [rbp-8h]
  int v34; // [rsp+100h] [rbp+0h]
  const wchar_t *v35; // [rsp+108h] [rbp+8h]
  unsigned int *v36; // [rsp+110h] [rbp+10h]
  int v37; // [rsp+118h] [rbp+18h]
  int *v38; // [rsp+120h] [rbp+20h]
  int v39; // [rsp+128h] [rbp+28h]
  __int64 v40; // [rsp+130h] [rbp+30h]
  int v41; // [rsp+138h] [rbp+38h]
  const wchar_t *v42; // [rsp+140h] [rbp+40h]
  unsigned int *v43; // [rsp+148h] [rbp+48h]
  int v44; // [rsp+150h] [rbp+50h]
  int *v45; // [rsp+158h] [rbp+58h]
  int v46; // [rsp+160h] [rbp+60h]
  __int64 v47; // [rsp+168h] [rbp+68h]
  int v48; // [rsp+170h] [rbp+70h]
  const wchar_t *v49; // [rsp+178h] [rbp+78h]
  unsigned int *v50; // [rsp+180h] [rbp+80h]
  int v51; // [rsp+188h] [rbp+88h]
  int *v52; // [rsp+190h] [rbp+90h]
  int v53; // [rsp+198h] [rbp+98h]
  __int64 v54; // [rsp+1A0h] [rbp+A0h]
  int v55; // [rsp+1A8h] [rbp+A8h]
  const wchar_t *v56; // [rsp+1B0h] [rbp+B0h]
  unsigned int *v57; // [rsp+1B8h] [rbp+B8h]
  int v58; // [rsp+1C0h] [rbp+C0h]
  int *v59; // [rsp+1C8h] [rbp+C8h]
  int v60; // [rsp+1D0h] [rbp+D0h]
  __int64 v61; // [rsp+1D8h] [rbp+D8h]
  int v62; // [rsp+1E0h] [rbp+E0h]
  const wchar_t *v63; // [rsp+1E8h] [rbp+E8h]
  unsigned int *v64; // [rsp+1F0h] [rbp+F0h]
  int v65; // [rsp+1F8h] [rbp+F8h]
  int *v66; // [rsp+200h] [rbp+100h]
  int v67; // [rsp+208h] [rbp+108h]
  __int64 v68; // [rsp+210h] [rbp+110h]
  int v69; // [rsp+218h] [rbp+118h]
  const wchar_t *v70; // [rsp+220h] [rbp+120h]
  int *v71; // [rsp+228h] [rbp+128h]
  int v72; // [rsp+230h] [rbp+130h]
  int *v73; // [rsp+238h] [rbp+138h]
  int v74; // [rsp+240h] [rbp+140h]
  __int64 v75; // [rsp+248h] [rbp+148h]
  int v76; // [rsp+250h] [rbp+150h]
  const wchar_t *v77; // [rsp+258h] [rbp+158h]
  int *v78; // [rsp+260h] [rbp+160h]
  int v79; // [rsp+268h] [rbp+168h]
  int *v80; // [rsp+270h] [rbp+170h]
  int v81; // [rsp+278h] [rbp+178h]
  __int64 v82; // [rsp+280h] [rbp+180h]
  int v83; // [rsp+288h] [rbp+188h]
  const wchar_t *v84; // [rsp+290h] [rbp+190h]
  __int64 *v85; // [rsp+298h] [rbp+198h]
  int v86; // [rsp+2A0h] [rbp+1A0h]
  __int64 *v87; // [rsp+2A8h] [rbp+1A8h]
  int v88; // [rsp+2B0h] [rbp+1B0h]
  __int64 v89; // [rsp+2B8h] [rbp+1B8h]
  int v90; // [rsp+2C0h] [rbp+1C0h]
  const wchar_t *v91; // [rsp+2C8h] [rbp+1C8h]
  int *v92; // [rsp+2D0h] [rbp+1D0h]
  int v93; // [rsp+2D8h] [rbp+1D8h]
  int *v94; // [rsp+2E0h] [rbp+1E0h]
  int v95; // [rsp+2E8h] [rbp+1E8h]
  __int64 v96; // [rsp+2F0h] [rbp+1F0h]
  int v97; // [rsp+2F8h] [rbp+1F8h]
  const wchar_t *v98; // [rsp+300h] [rbp+200h]
  unsigned int *v99; // [rsp+308h] [rbp+208h]
  int v100; // [rsp+310h] [rbp+210h]
  int *v101; // [rsp+318h] [rbp+218h]
  int v102; // [rsp+320h] [rbp+220h]
  __int64 v103; // [rsp+328h] [rbp+228h]
  int v104; // [rsp+330h] [rbp+230h]
  const wchar_t *v105; // [rsp+338h] [rbp+238h]
  int *v106; // [rsp+340h] [rbp+240h]
  int v107; // [rsp+348h] [rbp+248h]
  int *v108; // [rsp+350h] [rbp+250h]
  int v109; // [rsp+358h] [rbp+258h]
  __int64 v110; // [rsp+360h] [rbp+260h]
  int v111; // [rsp+368h] [rbp+268h]
  const wchar_t *v112; // [rsp+370h] [rbp+270h]
  int *v113; // [rsp+378h] [rbp+278h]
  int v114; // [rsp+380h] [rbp+280h]
  int *v115; // [rsp+388h] [rbp+288h]
  int v116; // [rsp+390h] [rbp+290h]
  __int64 v117; // [rsp+398h] [rbp+298h]
  int v118; // [rsp+3A0h] [rbp+2A0h]
  const wchar_t *v119; // [rsp+3A8h] [rbp+2A8h]
  int *v120; // [rsp+3B0h] [rbp+2B0h]
  int v121; // [rsp+3B8h] [rbp+2B8h]
  int *v122; // [rsp+3C0h] [rbp+2C0h]
  int v123; // [rsp+3C8h] [rbp+2C8h]
  __int64 v124; // [rsp+3D0h] [rbp+2D0h]
  int v125; // [rsp+3D8h] [rbp+2D8h]
  const wchar_t *v126; // [rsp+3E0h] [rbp+2E0h]
  int *v127; // [rsp+3E8h] [rbp+2E8h]
  int v128; // [rsp+3F0h] [rbp+2F0h]
  int *v129; // [rsp+3F8h] [rbp+2F8h]
  int v130; // [rsp+400h] [rbp+300h]
  __int128 v131; // [rsp+408h] [rbp+308h]
  __int128 v132; // [rsp+418h] [rbp+318h]
  __int128 v133; // [rsp+428h] [rbp+328h]
  __int64 v134; // [rsp+438h] [rbp+338h]

  v30 = 16LL;
  v15 = 1;
  v1 = 1;
  v16 = 500;
  v3 = 500;
  v17 = 500;
  v4 = 500;
  v18 = 1000;
  v5 = 1000;
  v19 = 1000;
  v6 = 1000;
  v21 = 48;
  v7 = 48;
  v22 = 5000;
  v8 = 5000;
  v29 = 0x2000000LL;
  v31 = 0x2000000LL;
  QueryTable.Name = L"DemotionWithinDeviceEnabled";
  QueryTable.EntryContext = &v1;
  QueryTable.DefaultData = &v15;
  v35 = L"DeviceSuspendPeriodMin";
  v36 = &v3;
  v38 = &v16;
  v42 = L"DeviceSuspendPeriodMax";
  v43 = &v4;
  v45 = &v17;
  v49 = L"DeviceResumePeriodMin";
  v20 = 50;
  v2 = 50;
  v23 = 50;
  v9 = 50;
  v24 = 1;
  v10 = 1;
  v25 = 1;
  v11 = 1;
  v50 = &v5;
  v26 = 0;
  v12 = 0;
  v27 = 0;
  v13 = 0;
  v28 = 0;
  v14 = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v33 = 0LL;
  v34 = 288;
  v37 = 67108868;
  v39 = 4;
  v40 = 0LL;
  v41 = 288;
  v44 = 67108868;
  v46 = 4;
  v47 = 0LL;
  v48 = 288;
  v51 = 67108868;
  v52 = &v18;
  v56 = L"DeviceResumePeriodMax";
  v57 = &v6;
  v59 = &v19;
  v63 = L"PagingQueueProcessingPeriodTime";
  v64 = &v2;
  v66 = &v20;
  v70 = L"InitialPromotionInterval";
  v71 = &v7;
  v73 = &v21;
  v77 = L"MaximumPromotionInterval";
  v78 = &v8;
  v80 = &v22;
  v84 = L"PromotionTargetSizePerInterval";
  v85 = &v30;
  v87 = &v29;
  v91 = L"PromotionNumberCapPerInterval";
  v92 = &v9;
  v94 = &v23;
  v98 = L"TransferFlushThreshold";
  v99 = &v10;
  v101 = &v24;
  v105 = L"EnableAsyncResidency";
  v106 = &v11;
  v108 = &v25;
  v53 = 4;
  v54 = 0LL;
  v55 = 288;
  v58 = 67108868;
  v60 = 4;
  v61 = 0LL;
  v62 = 288;
  v65 = 67108868;
  v67 = 4;
  v68 = 0LL;
  v69 = 288;
  v72 = 67108868;
  v74 = 4;
  v75 = 0LL;
  v76 = 288;
  v79 = 67108868;
  v81 = 4;
  v82 = 0LL;
  v83 = 288;
  v86 = 184549387;
  v88 = 8;
  v89 = 0LL;
  v90 = 288;
  v93 = 67108868;
  v95 = 4;
  v96 = 0LL;
  v97 = 288;
  v100 = 67108868;
  v102 = 4;
  v103 = 0LL;
  v104 = 288;
  v107 = 67108868;
  v109 = 4;
  v111 = 288;
  v112 = L"ForceUncommitGpuVAOnEvict";
  v113 = &v12;
  v115 = &v26;
  v119 = L"ForceSynchronousEvict";
  v120 = &v13;
  v122 = &v27;
  v126 = L"BreakOnPagingFailure";
  v127 = &v14;
  v129 = &v28;
  v114 = 67108868;
  v116 = 4;
  v118 = 288;
  v121 = 67108868;
  v123 = 4;
  v125 = 288;
  v128 = 67108868;
  v130 = 4;
  v134 = 0LL;
  v110 = 0LL;
  v117 = 0LL;
  v124 = 0LL;
  v131 = 0LL;
  v132 = 0LL;
  v133 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", &QueryTable, 0LL, 0LL);
  v0 = v2;
  VIDMM_GLOBAL::_Config = (v1 != 0 ? 0x40 : 0) | VIDMM_GLOBAL::_Config & 0xFFFFFFBF;
  if ( v2 >= 0x12D )
  {
    v0 = 300;
  }
  else if ( v2 < 0x10 )
  {
    v0 = 16;
  }
  qword_1C00764F0 = 10000LL * v3;
  qword_1C00764F8 = 10000LL * v4;
  qword_1C0076500 = 10000LL * v5;
  qword_1C0076508 = 10000LL * v6;
  qword_1C0076528 = v31;
  dword_1C0076530 = v9;
  qword_1C0076510 = 10000LL * v0;
  qword_1C0076518 = (unsigned int)(10000 * v7);
  qword_1C0076550 = (unsigned __int64)v10 << 20;
  dword_1C007646C = v11;
  dword_1C0076534 = v12;
  dword_1C0076538 = v13;
  dword_1C00765C0 = v14;
  qword_1C0076520 = (unsigned int)(10000 * v8);
}
