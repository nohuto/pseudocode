/*
 * XREFs of NtfsTelemetryVolumeInfo @ 0x1C010A70C
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C011A9F0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C01AB7D0 (NtfsTelemetryVolumeInfoWorkItem.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     _tlgKeywordOn @ 0x1C000D8F0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000D920 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtfsGetAttributeListSize @ 0x1C0100A28 (NtfsGetAttributeListSize.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C010BA60 (NtfsGetAllocatedClustersCount.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 */

void __fastcall NtfsTelemetryVolumeInfo(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  char v5; // r13
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  unsigned int v31; // r9d
  int v32; // r10d
  int v33; // ecx
  __int64 v34; // rax
  int v35; // ecx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r12
  __int64 v39; // rdx
  bool v40; // [rsp+31h] [rbp-7E7h] BYREF
  __int64 v41; // [rsp+38h] [rbp-7E0h] BYREF
  __int64 v42; // [rsp+40h] [rbp-7D8h] BYREF
  __int64 v43; // [rsp+48h] [rbp-7D0h] BYREF
  __int64 v44; // [rsp+50h] [rbp-7C8h] BYREF
  __int64 v45; // [rsp+58h] [rbp-7C0h] BYREF
  __int64 v46; // [rsp+60h] [rbp-7B8h] BYREF
  __int64 v47; // [rsp+68h] [rbp-7B0h] BYREF
  __int64 v48; // [rsp+70h] [rbp-7A8h] BYREF
  __int64 v49; // [rsp+78h] [rbp-7A0h] BYREF
  __int64 v50; // [rsp+80h] [rbp-798h] BYREF
  __int64 AttributeListSize; // [rsp+88h] [rbp-790h] BYREF
  __int64 v52; // [rsp+90h] [rbp-788h] BYREF
  __int64 v53; // [rsp+98h] [rbp-780h] BYREF
  __int64 v54; // [rsp+A0h] [rbp-778h] BYREF
  __int64 v55; // [rsp+A8h] [rbp-770h] BYREF
  __int64 v56; // [rsp+B0h] [rbp-768h] BYREF
  __int64 v57; // [rsp+B8h] [rbp-760h] BYREF
  __int64 v58; // [rsp+C0h] [rbp-758h] BYREF
  __int64 v59; // [rsp+C8h] [rbp-750h] BYREF
  __int64 v60; // [rsp+D0h] [rbp-748h] BYREF
  _QWORD v61[2]; // [rsp+D8h] [rbp-740h] BYREF
  __int64 v62; // [rsp+E8h] [rbp-730h] BYREF
  __int64 v63; // [rsp+F0h] [rbp-728h] BYREF
  __int64 v64; // [rsp+F8h] [rbp-720h] BYREF
  int v65; // [rsp+100h] [rbp-718h] BYREF
  int v66; // [rsp+104h] [rbp-714h] BYREF
  int v67; // [rsp+108h] [rbp-710h] BYREF
  int v68; // [rsp+10Ch] [rbp-70Ch] BYREF
  int v69; // [rsp+110h] [rbp-708h] BYREF
  int v70; // [rsp+114h] [rbp-704h] BYREF
  int v71; // [rsp+118h] [rbp-700h] BYREF
  int v72; // [rsp+11Ch] [rbp-6FCh] BYREF
  int v73; // [rsp+120h] [rbp-6F8h] BYREF
  int v74; // [rsp+124h] [rbp-6F4h] BYREF
  int v75; // [rsp+128h] [rbp-6F0h] BYREF
  int v76; // [rsp+12Ch] [rbp-6ECh] BYREF
  int v77; // [rsp+130h] [rbp-6E8h] BYREF
  int v78; // [rsp+134h] [rbp-6E4h] BYREF
  int v79; // [rsp+138h] [rbp-6E0h] BYREF
  int v80; // [rsp+13Ch] [rbp-6DCh] BYREF
  int v81; // [rsp+140h] [rbp-6D8h] BYREF
  int v82; // [rsp+144h] [rbp-6D4h] BYREF
  __int64 v83; // [rsp+148h] [rbp-6D0h] BYREF
  __int64 v84; // [rsp+150h] [rbp-6C8h] BYREF
  __int64 v85; // [rsp+158h] [rbp-6C0h] BYREF
  __int64 v86; // [rsp+160h] [rbp-6B8h] BYREF
  __int64 v87; // [rsp+168h] [rbp-6B0h] BYREF
  __int64 v88; // [rsp+170h] [rbp-6A8h] BYREF
  __int64 v89; // [rsp+178h] [rbp-6A0h] BYREF
  __int64 v90; // [rsp+180h] [rbp-698h] BYREF
  __int64 v91; // [rsp+188h] [rbp-690h] BYREF
  __int64 v92; // [rsp+190h] [rbp-688h] BYREF
  __int64 v93; // [rsp+198h] [rbp-680h] BYREF
  __int64 v94; // [rsp+1A0h] [rbp-678h] BYREF
  __int64 v95; // [rsp+1A8h] [rbp-670h] BYREF
  __int64 v96; // [rsp+1B0h] [rbp-668h] BYREF
  __int64 v97; // [rsp+1B8h] [rbp-660h] BYREF
  __int64 v98; // [rsp+1C0h] [rbp-658h] BYREF
  __int64 v99; // [rsp+1C8h] [rbp-650h] BYREF
  __int64 v100; // [rsp+1D0h] [rbp-648h] BYREF
  __int64 v101; // [rsp+1D8h] [rbp-640h] BYREF
  __int64 v102; // [rsp+1E0h] [rbp-638h] BYREF
  __int64 v103; // [rsp+1E8h] [rbp-630h] BYREF
  __int64 v104; // [rsp+1F0h] [rbp-628h] BYREF
  __int64 v105; // [rsp+1F8h] [rbp-620h] BYREF
  __int64 v106; // [rsp+200h] [rbp-618h] BYREF
  __int64 v107; // [rsp+208h] [rbp-610h] BYREF
  __int64 v108; // [rsp+210h] [rbp-608h] BYREF
  __int64 v109; // [rsp+218h] [rbp-600h] BYREF
  _QWORD v110[10]; // [rsp+220h] [rbp-5F8h] BYREF
  char v111[32]; // [rsp+270h] [rbp-5A8h] BYREF
  __int64 *v112; // [rsp+290h] [rbp-588h]
  __int64 v113; // [rsp+298h] [rbp-580h]
  __int64 v114; // [rsp+2A0h] [rbp-578h]
  __int64 v115; // [rsp+2A8h] [rbp-570h]
  int *v116; // [rsp+2B0h] [rbp-568h]
  __int64 v117; // [rsp+2B8h] [rbp-560h]
  __int64 v118; // [rsp+2C0h] [rbp-558h]
  __int64 v119; // [rsp+2C8h] [rbp-550h]
  __int64 v120; // [rsp+2D0h] [rbp-548h]
  __int64 v121; // [rsp+2D8h] [rbp-540h]
  __int64 v122; // [rsp+2E0h] [rbp-538h]
  __int64 v123; // [rsp+2E8h] [rbp-530h]
  _DWORD *v124; // [rsp+2F0h] [rbp-528h]
  __int64 v125; // [rsp+2F8h] [rbp-520h]
  __int64 v126; // [rsp+300h] [rbp-518h]
  _DWORD v127[2]; // [rsp+308h] [rbp-510h] BYREF
  _DWORD *v128; // [rsp+310h] [rbp-508h]
  __int64 v129; // [rsp+318h] [rbp-500h]
  __int64 v130; // [rsp+320h] [rbp-4F8h]
  _DWORD v131[2]; // [rsp+328h] [rbp-4F0h] BYREF
  int *v132; // [rsp+330h] [rbp-4E8h]
  __int64 v133; // [rsp+338h] [rbp-4E0h]
  __int64 v134; // [rsp+340h] [rbp-4D8h]
  __int64 v135; // [rsp+348h] [rbp-4D0h]
  int *v136; // [rsp+350h] [rbp-4C8h]
  __int64 v137; // [rsp+358h] [rbp-4C0h]
  int *v138; // [rsp+360h] [rbp-4B8h]
  __int64 v139; // [rsp+368h] [rbp-4B0h]
  int *v140; // [rsp+370h] [rbp-4A8h]
  __int64 v141; // [rsp+378h] [rbp-4A0h]
  int *v142; // [rsp+380h] [rbp-498h]
  __int64 v143; // [rsp+388h] [rbp-490h]
  int *v144; // [rsp+390h] [rbp-488h]
  __int64 v145; // [rsp+398h] [rbp-480h]
  int *v146; // [rsp+3A0h] [rbp-478h]
  __int64 v147; // [rsp+3A8h] [rbp-470h]
  __int64 *v148; // [rsp+3B0h] [rbp-468h]
  __int64 v149; // [rsp+3B8h] [rbp-460h]
  __int64 *v150; // [rsp+3C0h] [rbp-458h]
  __int64 v151; // [rsp+3C8h] [rbp-450h]
  bool *v152; // [rsp+3D0h] [rbp-448h]
  __int64 v153; // [rsp+3D8h] [rbp-440h]
  __int64 *v154; // [rsp+3E0h] [rbp-438h]
  __int64 v155; // [rsp+3E8h] [rbp-430h]
  __int64 *v156; // [rsp+3F0h] [rbp-428h]
  __int64 v157; // [rsp+3F8h] [rbp-420h]
  __int64 *v158; // [rsp+400h] [rbp-418h]
  __int64 v159; // [rsp+408h] [rbp-410h]
  __int64 *v160; // [rsp+410h] [rbp-408h]
  __int64 v161; // [rsp+418h] [rbp-400h]
  __int64 *v162; // [rsp+420h] [rbp-3F8h]
  __int64 v163; // [rsp+428h] [rbp-3F0h]
  __int64 *v164; // [rsp+430h] [rbp-3E8h]
  __int64 v165; // [rsp+438h] [rbp-3E0h]
  __int64 *v166; // [rsp+440h] [rbp-3D8h]
  __int64 v167; // [rsp+448h] [rbp-3D0h]
  int *v168; // [rsp+450h] [rbp-3C8h]
  __int64 v169; // [rsp+458h] [rbp-3C0h]
  int *v170; // [rsp+460h] [rbp-3B8h]
  __int64 v171; // [rsp+468h] [rbp-3B0h]
  int *v172; // [rsp+470h] [rbp-3A8h]
  __int64 v173; // [rsp+478h] [rbp-3A0h]
  int *v174; // [rsp+480h] [rbp-398h]
  __int64 v175; // [rsp+488h] [rbp-390h]
  int *v176; // [rsp+490h] [rbp-388h]
  __int64 v177; // [rsp+498h] [rbp-380h]
  int *v178; // [rsp+4A0h] [rbp-378h]
  __int64 v179; // [rsp+4A8h] [rbp-370h]
  int *v180; // [rsp+4B0h] [rbp-368h]
  __int64 v181; // [rsp+4B8h] [rbp-360h]
  int *v182; // [rsp+4C0h] [rbp-358h]
  __int64 v183; // [rsp+4C8h] [rbp-350h]
  int *v184; // [rsp+4D0h] [rbp-348h]
  __int64 v185; // [rsp+4D8h] [rbp-340h]
  char v186[32]; // [rsp+4E0h] [rbp-338h] BYREF
  __int64 *v187; // [rsp+500h] [rbp-318h]
  __int64 v188; // [rsp+508h] [rbp-310h]
  __int64 v189; // [rsp+510h] [rbp-308h]
  __int64 v190; // [rsp+518h] [rbp-300h]
  int *v191; // [rsp+520h] [rbp-2F8h]
  __int64 v192; // [rsp+528h] [rbp-2F0h]
  __int64 v193; // [rsp+530h] [rbp-2E8h]
  __int64 v194; // [rsp+538h] [rbp-2E0h]
  __int64 v195; // [rsp+540h] [rbp-2D8h]
  __int64 v196; // [rsp+548h] [rbp-2D0h]
  __int64 *v197; // [rsp+550h] [rbp-2C8h]
  __int64 v198; // [rsp+558h] [rbp-2C0h]
  __int64 *v199; // [rsp+560h] [rbp-2B8h]
  __int64 v200; // [rsp+568h] [rbp-2B0h]
  __int64 *v201; // [rsp+570h] [rbp-2A8h]
  __int64 v202; // [rsp+578h] [rbp-2A0h]
  __int64 *v203; // [rsp+580h] [rbp-298h]
  __int64 v204; // [rsp+588h] [rbp-290h]
  __int64 *v205; // [rsp+590h] [rbp-288h]
  __int64 v206; // [rsp+598h] [rbp-280h]
  __int64 *v207; // [rsp+5A0h] [rbp-278h]
  __int64 v208; // [rsp+5A8h] [rbp-270h]
  __int64 *v209; // [rsp+5B0h] [rbp-268h]
  __int64 v210; // [rsp+5B8h] [rbp-260h]
  __int64 *v211; // [rsp+5C0h] [rbp-258h]
  __int64 v212; // [rsp+5C8h] [rbp-250h]
  __int64 *v213; // [rsp+5D0h] [rbp-248h]
  __int64 v214; // [rsp+5D8h] [rbp-240h]
  __int64 *v215; // [rsp+5E0h] [rbp-238h]
  __int64 v216; // [rsp+5E8h] [rbp-230h]
  __int64 *v217; // [rsp+5F0h] [rbp-228h]
  __int64 v218; // [rsp+5F8h] [rbp-220h]
  __int64 *v219; // [rsp+600h] [rbp-218h]
  __int64 v220; // [rsp+608h] [rbp-210h]
  __int64 *v221; // [rsp+610h] [rbp-208h]
  __int64 v222; // [rsp+618h] [rbp-200h]
  __int64 *v223; // [rsp+620h] [rbp-1F8h]
  __int64 v224; // [rsp+628h] [rbp-1F0h]
  __int64 *v225; // [rsp+630h] [rbp-1E8h]
  __int64 v226; // [rsp+638h] [rbp-1E0h]
  __int64 *v227; // [rsp+640h] [rbp-1D8h]
  __int64 v228; // [rsp+648h] [rbp-1D0h]
  __int64 *v229; // [rsp+650h] [rbp-1C8h]
  __int64 v230; // [rsp+658h] [rbp-1C0h]
  __int64 *v231; // [rsp+660h] [rbp-1B8h]
  __int64 v232; // [rsp+668h] [rbp-1B0h]
  __int64 *v233; // [rsp+670h] [rbp-1A8h]
  __int64 v234; // [rsp+678h] [rbp-1A0h]
  __int64 *v235; // [rsp+680h] [rbp-198h]
  __int64 v236; // [rsp+688h] [rbp-190h]
  __int64 *v237; // [rsp+690h] [rbp-188h]
  __int64 v238; // [rsp+698h] [rbp-180h]
  __int64 *v239; // [rsp+6A0h] [rbp-178h]
  __int64 v240; // [rsp+6A8h] [rbp-170h]
  __int64 *v241; // [rsp+6B0h] [rbp-168h]
  __int64 v242; // [rsp+6B8h] [rbp-160h]
  __int64 *v243; // [rsp+6C0h] [rbp-158h]
  __int64 v244; // [rsp+6C8h] [rbp-150h]
  __int64 *p_AttributeListSize; // [rsp+6D0h] [rbp-148h]
  __int64 v246; // [rsp+6D8h] [rbp-140h]
  __int64 *v247; // [rsp+6E0h] [rbp-138h]
  __int64 v248; // [rsp+6E8h] [rbp-130h]
  __int64 *v249; // [rsp+6F0h] [rbp-128h]
  __int64 v250; // [rsp+6F8h] [rbp-120h]
  __int64 *v251; // [rsp+700h] [rbp-118h]
  __int64 v252; // [rsp+708h] [rbp-110h]
  __int64 *v253; // [rsp+710h] [rbp-108h]
  __int64 v254; // [rsp+718h] [rbp-100h]
  __int64 *v255; // [rsp+720h] [rbp-F8h]
  __int64 v256; // [rsp+728h] [rbp-F0h]
  __int64 *v257; // [rsp+730h] [rbp-E8h]
  __int64 v258; // [rsp+738h] [rbp-E0h]
  __int64 *v259; // [rsp+740h] [rbp-D8h]
  __int64 v260; // [rsp+748h] [rbp-D0h]
  __int64 *v261; // [rsp+750h] [rbp-C8h]
  __int64 v262; // [rsp+758h] [rbp-C0h]
  __int64 *v263; // [rsp+760h] [rbp-B8h]
  __int64 v264; // [rsp+768h] [rbp-B0h]
  __int64 *v265; // [rsp+770h] [rbp-A8h]
  __int64 v266; // [rsp+778h] [rbp-A0h]
  __int64 *v267; // [rsp+780h] [rbp-98h]
  __int64 v268; // [rsp+788h] [rbp-90h]
  __int64 *v269; // [rsp+790h] [rbp-88h]
  __int64 v270; // [rsp+798h] [rbp-80h]
  _QWORD *v271; // [rsp+7A0h] [rbp-78h]
  __int64 v272; // [rsp+7A8h] [rbp-70h]
  __int64 *v273; // [rsp+7B0h] [rbp-68h]
  __int64 v274; // [rsp+7B8h] [rbp-60h]
  __int64 *v275; // [rsp+7C0h] [rbp-58h]
  __int64 v276; // [rsp+7C8h] [rbp-50h]
  _QWORD *v277; // [rsp+7D0h] [rbp-48h]
  __int64 v278; // [rsp+7D8h] [rbp-40h]

  v61[1] = a1;
  v110[1] = a2;
  v4 = -1LL;
  v41 = -1LL;
  v42 = -1LL;
  v44 = -1LL;
  v45 = -1LL;
  v46 = -1LL;
  v47 = -1LL;
  v48 = -1LL;
  v50 = -1LL;
  AttributeListSize = -1LL;
  v52 = -1LL;
  v53 = -1LL;
  v54 = -1LL;
  v55 = -1LL;
  v56 = -1LL;
  v57 = -1LL;
  v58 = -1LL;
  v59 = -1LL;
  v62 = -1LL;
  v43 = -1LL;
  v83 = 0LL;
  v61[0] = -1LL;
  v60 = -1LL;
  v49 = -1LL;
  v63 = 0LL;
  v64 = 0LL;
  v5 = 0;
  v6 = a2 + (*(_DWORD *)(a2 + 8600) != 0 ? 9208LL : 9016LL);
  v110[2] = v6;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) )
  {
    if ( !(unsigned __int8)NtfsAcquireSharedVcb(a1, a2, 0LL) )
      goto LABEL_64;
    v5 = 1;
  }
  *(_BYTE *)v6 = 1;
  v8 = *(_QWORD *)(a2 + 88);
  if ( v8 )
    NtfsGetAllocatedClustersCount(a1, v8, v6 + 8, v6 + 16, 0LL);
  v9 = *(_QWORD *)(a2 + 40);
  if ( v9 && (*(_DWORD *)(a2 + 4) & 0x180000) == 0x80000 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v9 + 176), *(_QWORD *)(a2 + 40), 0);
    v61[0] = *(_QWORD *)(a2 + 1928);
    v110[3] = v61[0];
    v37 = *(_QWORD *)(a2 + 40);
    v38 = *(_QWORD *)(v37 + 32);
    v60 = v38;
    v110[4] = v38;
    v49 = *(_QWORD *)(a2 + 1920);
    v110[5] = v49;
    v63 = *(_QWORD *)(a2 + 1896);
    v110[6] = v63;
    v64 = *(_QWORD *)(a2 + 1904);
    v110[7] = v64;
    if ( v37 )
      v4 = v38;
    v110[8] = v4;
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v37 + 176), 0);
    v39 = *(_QWORD *)(a2 + 40);
    if ( v39 )
      NtfsGetAllocatedClustersCount(a1, v39, v6 + 24, v6 + 32, v6 + 40);
  }
  v10 = *(_QWORD *)(a2 + 48);
  if ( v10 )
    NtfsGetAllocatedClustersCount(a1, v10, v6 + 48, 0, v6 + 56);
  v11 = *(_QWORD *)(a2 + 208);
  if ( v11 )
    NtfsGetAllocatedClustersCount(a1, v11, v6 + 64, 0, v6 + 72);
  v12 = *(_QWORD *)(a2 + 104);
  if ( v12 )
    NtfsGetAllocatedClustersCount(a1, v12, v6 + 80, 0, v6 + 88);
  v13 = *(_QWORD *)(a2 + 152);
  if ( v13 )
    NtfsGetAllocatedClustersCount(a1, v13, v6 + 96, 0, v6 + 104);
  *(_QWORD *)(v6 + 112) = *(_QWORD *)(a2 + 296);
  *(_QWORD *)(v6 + 120) = *(_QWORD *)(a2 + 304);
  *(_QWORD *)(v6 + 128) = *(_QWORD *)(a2 + 328);
  *(_QWORD *)(v6 + 136) = *(_QWORD *)(a2 + 304)
                        - (*(__int64 *)(a2 + 328) >> 8)
                        - *(_QWORD *)(a2 + 6432)
                        - *(_QWORD *)(a2 + 328);
  *(_DWORD *)(v6 + 156) = *(_DWORD *)(a2 + 9008);
  *(_DWORD *)(v6 + 160) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(v6 + 164) = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(v6 + 168) = *(_DWORD *)(a2 + 6972);
  *(_DWORD *)(v6 + 172) = *(_DWORD *)(a2 + 6968);
  *(_DWORD *)(v6 + 152) = *(_DWORD *)(a2 + 8232) - *(_DWORD *)(v6 + 148);
  *(_DWORD *)(v6 + 148) = *(_DWORD *)(a2 + 8232);
  *(_BYTE *)v6 = 0;
  LODWORD(v83) = *(_DWORD *)(a2 + 448);
  HIDWORD(v83) = HIDWORD(*(_QWORD *)(a2 + 448));
  v14 = *(_QWORD *)(a2 + 104);
  if ( v14 )
  {
    AttributeListSize = NtfsGetAttributeListSize(a1, *(_QWORD *)(v14 + 176));
    v14 = *(_QWORD *)(a2 + 104);
  }
  v15 = *(_QWORD *)(a2 + 48);
  if ( v15 )
    v41 = *(_QWORD *)(v15 + 32);
  v16 = *(_QWORD *)(a2 + 56);
  if ( v16 )
    v42 = *(_QWORD *)(v16 + 32);
  v17 = *(_QWORD *)(a2 + 64);
  if ( v17 )
    v44 = *(_QWORD *)(v17 + 32);
  v18 = *(_QWORD *)(a2 + 72);
  if ( v18 )
    v45 = *(_QWORD *)(v18 + 32);
  v19 = *(_QWORD *)(a2 + 80);
  if ( v19 )
    v46 = *(_QWORD *)(v19 + 32);
  v20 = *(_QWORD *)(a2 + 88);
  if ( v20 )
    v47 = *(_QWORD *)(v20 + 32);
  v7 = *(_QWORD *)(a2 + 96);
  if ( v7 )
  {
    v7 = *(_QWORD *)(v7 + 32);
    v48 = v7;
  }
  if ( v14 )
    v50 = *(_QWORD *)(v14 + 32);
  v21 = *(_QWORD *)(a2 + 112);
  if ( v21 )
    v52 = *(_QWORD *)(v21 + 32);
  v22 = *(_QWORD *)(a2 + 120);
  if ( v22 )
    v53 = *(_QWORD *)(v22 + 32);
  v23 = *(_QWORD *)(a2 + 136);
  if ( v23 )
    v54 = *(_QWORD *)(v23 + 32);
  v24 = *(_QWORD *)(a2 + 144);
  if ( v24 )
    v55 = *(_QWORD *)(v24 + 32);
  v25 = *(_QWORD *)(a2 + 152);
  if ( v25 )
    v56 = *(_QWORD *)(v25 + 32);
  v26 = *(_QWORD *)(a2 + 160);
  if ( v26 )
    v57 = *(_QWORD *)(v26 + 32);
  v27 = *(_QWORD *)(a2 + 176);
  if ( v27 )
    v58 = *(_QWORD *)(v27 + 32);
  v28 = *(_QWORD *)(a2 + 184);
  if ( v28 )
    v59 = *(_QWORD *)(v28 + 32);
  v29 = *(_QWORD *)(a2 + 192);
  if ( v29 )
    v62 = *(_QWORD *)(v29 + 32);
  v30 = *(_QWORD *)(a2 + 208);
  if ( v30 )
    v43 = *(_QWORD *)(v30 + 32);
  ++*(_DWORD *)(a2 + 8600);
  if ( (unsigned int)dword_1C00A30C8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C00A30C8, 0x400000000000LL) )
    {
      v84 = 0x1000000LL;
      v112 = &v84;
      v113 = 8LL;
      v114 = a2 + 7888;
      v115 = 16LL;
      v65 = v32;
      v116 = &v65;
      v117 = 4LL;
      v118 = a2 + 8576;
      v119 = 16LL;
      v120 = a2 + 8592;
      v121 = 8LL;
      v122 = a2 + 7872;
      v123 = 16LL;
      v33 = *(unsigned __int16 *)(a2 + 6728);
      v34 = *(_QWORD *)(a2 + 6736);
      v124 = v127;
      v125 = 2LL;
      v126 = v34;
      v127[0] = v33;
      v127[1] = 0;
      v35 = *(unsigned __int16 *)(a2 + 6744);
      v36 = *(_QWORD *)(a2 + 6752);
      v128 = v131;
      v129 = 2LL;
      v130 = v36;
      v131[0] = v35;
      v131[1] = 0;
      v66 = *(_DWORD *)(a2 + 6724);
      v132 = &v66;
      v133 = 4LL;
      v134 = a2 + 7904;
      v135 = 16LL;
      v67 = *(_DWORD *)(a2 + 364);
      v136 = &v67;
      v137 = 4LL;
      v68 = *(_DWORD *)(a2 + 376);
      v138 = &v68;
      v139 = 4LL;
      v69 = *(_DWORD *)(a2 + 368);
      v140 = &v69;
      v141 = 4LL;
      v70 = *(_DWORD *)(a2 + 356);
      v142 = &v70;
      v143 = 4LL;
      v71 = *(_DWORD *)(a2 + 360);
      v144 = &v71;
      v145 = 4LL;
      v72 = *(_DWORD *)(a2 + 352);
      v146 = &v72;
      v147 = 4LL;
      v85 = *(unsigned int *)(a2 + 780);
      v148 = &v85;
      v149 = 8LL;
      v150 = &v83;
      v151 = 8LL;
      v40 = *(_QWORD *)(a2 + 8208) != 0LL;
      v152 = &v40;
      v153 = 1LL;
      v86 = *(_QWORD *)(a2 + 8216);
      v154 = &v86;
      v155 = 8LL;
      v87 = *(_QWORD *)(a2 + 296);
      v156 = &v87;
      v157 = 8LL;
      v88 = *(_QWORD *)(a2 + 304);
      v158 = &v88;
      v159 = 8LL;
      v89 = *(_QWORD *)(a2 + 328);
      v160 = &v89;
      v161 = 8LL;
      v90 = v88 - (v89 >> 8) - *(_QWORD *)(a2 + 6432) - v89;
      v162 = &v90;
      v163 = 8LL;
      v91 = *(unsigned int *)(v6 + 144);
      v164 = &v91;
      v165 = 8LL;
      v92 = *(unsigned int *)(a2 + 8200);
      v166 = &v92;
      v167 = 8LL;
      v82 = *(_DWORD *)(v6 + 152);
      v168 = &v82;
      v169 = 4LL;
      v73 = *(_DWORD *)(a2 + 4480);
      v170 = &v73;
      v171 = 4LL;
      v74 = *(_DWORD *)(a2 + 9008);
      v172 = &v74;
      v173 = 4LL;
      v75 = *(_DWORD *)(a2 + 4);
      v174 = &v75;
      v175 = 4LL;
      v76 = *(_DWORD *)(a2 + 24);
      v176 = &v76;
      v177 = 4LL;
      v77 = *(_DWORD *)(a2 + 6972);
      v178 = &v77;
      v179 = 4LL;
      v78 = *(_DWORD *)(a2 + 6968);
      v180 = &v78;
      v181 = 4LL;
      v79 = *(_DWORD *)(a2 + 7220);
      v182 = &v79;
      v183 = 4LL;
      v80 = *(_DWORD *)(a2 + 7148);
      v184 = &v80;
      v185 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00A30C8,
        (unsigned __int8 *)dword_1C007CAA2,
        0LL,
        0LL,
        0x27u,
        (PEVENT_DATA_DESCRIPTOR)v111);
      v31 = dword_1C00A30C8;
    }
    if ( v31 > 5 && tlgKeywordOn((__int64)&dword_1C00A30C8, 0x400000000000LL) )
    {
      v93 = 0x1000000LL;
      v187 = &v93;
      v188 = 8LL;
      v189 = a2 + 7888;
      v190 = 16LL;
      v81 = *(_DWORD *)(a2 + 8600);
      v191 = &v81;
      v192 = 4LL;
      v193 = a2 + 8576;
      v194 = 16LL;
      v195 = a2 + 8592;
      v196 = 8LL;
      v94 = v4;
      v197 = &v94;
      v198 = 8LL;
      v95 = *(_QWORD *)(v6 + 24);
      v199 = &v95;
      v200 = 8LL;
      v96 = *(_QWORD *)(v6 + 32);
      v201 = &v96;
      v202 = 8LL;
      v97 = *(_QWORD *)(v6 + 40);
      v203 = &v97;
      v204 = 8LL;
      v98 = v61[0];
      v205 = &v98;
      v206 = 8LL;
      v99 = v60;
      v207 = &v99;
      v208 = 8LL;
      v100 = v49;
      v209 = &v100;
      v210 = 8LL;
      v211 = &v63;
      v212 = 8LL;
      v213 = &v64;
      v214 = 8LL;
      v215 = &v41;
      v216 = 8LL;
      v101 = *(_QWORD *)(v6 + 48);
      v217 = &v101;
      v218 = 8LL;
      v102 = *(_QWORD *)(v6 + 56);
      v219 = &v102;
      v220 = 8LL;
      v221 = &v42;
      v222 = 8LL;
      v223 = &v43;
      v224 = 8LL;
      v103 = *(_QWORD *)(v6 + 64);
      v225 = &v103;
      v226 = 8LL;
      v104 = *(_QWORD *)(v6 + 72);
      v227 = &v104;
      v228 = 8LL;
      v229 = &v44;
      v230 = 8LL;
      v231 = &v45;
      v232 = 8LL;
      v233 = &v46;
      v234 = 8LL;
      v235 = &v47;
      v236 = 8LL;
      v237 = &v48;
      v238 = 8LL;
      v239 = &v50;
      v240 = 8LL;
      v105 = *(_QWORD *)(v6 + 80);
      v241 = &v105;
      v242 = 8LL;
      v106 = *(_QWORD *)(v6 + 88);
      v243 = &v106;
      v244 = 8LL;
      p_AttributeListSize = &AttributeListSize;
      v246 = 8LL;
      v247 = &v52;
      v248 = 8LL;
      v249 = &v53;
      v250 = 8LL;
      v251 = &v54;
      v252 = 8LL;
      v253 = &v55;
      v254 = 8LL;
      v255 = &v56;
      v256 = 8LL;
      v107 = *(_QWORD *)(v6 + 96);
      v257 = &v107;
      v258 = 8LL;
      v108 = *(_QWORD *)(v6 + 104);
      v259 = &v108;
      v260 = 8LL;
      v261 = &v57;
      v262 = 8LL;
      v263 = &v58;
      v264 = 8LL;
      v265 = &v59;
      v266 = 8LL;
      v267 = &v62;
      v268 = 8LL;
      v109 = *(_QWORD *)(v6 + 8);
      v269 = &v109;
      v270 = 8LL;
      v110[0] = *(_QWORD *)(v6 + 16);
      v271 = v110;
      v272 = 8LL;
      LODWORD(v49) = *(_DWORD *)(v6 + 176);
      v273 = &v49;
      v274 = 4LL;
      LODWORD(v60) = *(_DWORD *)(v6 + 180);
      v275 = &v60;
      v276 = 4LL;
      LODWORD(v61[0]) = *(_DWORD *)(v6 + 184);
      v277 = v61;
      v278 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00A30C8,
        (unsigned __int8 *)dword_1C007C6F9,
        0LL,
        0LL,
        0x30u,
        (PEVENT_DATA_DESCRIPTOR)v186);
    }
  }
LABEL_64:
  *(_BYTE *)v6 = 0;
  if ( v5 )
    NtfsReleaseVcb(v7, a2);
}
