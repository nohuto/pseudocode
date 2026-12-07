/*
 * XREFs of Etw_ReportControllerHealthWithPortInfo
 * Callers:
 *     Controller_CheckHealth
 *     Controller_LogDiagnosticsOnD0Exit
 *     Controller_WdfEvtDeviceD0Exit
 *     Controller_WdfEvtWatchdogTimerFunc
 *     RootHub_DetectPortInComplianceMode
 *     RootHub_DetectPortInInactiveState
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_CRSTI__private_IsEnabledDeviceUsageNoInline
 *     Feature_ROCSEDSDP__private_IsEnabledDeviceUsageNoInline
 *     Feature_RTOFRS__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall Etw_ReportControllerHealthWithPortInfo(__int64 a1, int a2, __int64 a3, unsigned __int8 a4)
{
  _DWORD *v4; // rax
  int v6; // r12d
  int v7; // r13d
  __int64 v8; // rax
  int v9; // r15d
  __int64 v10; // rax
  int v11; // r14d
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int8 v14; // di
  unsigned __int8 v15; // si
  char v16; // al
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // r10d
  int v20; // r11d
  __int64 v21; // r9
  __int64 result; // rax
  char v23; // [rsp+38h] [rbp-D0h] BYREF
  char v24; // [rsp+39h] [rbp-CFh] BYREF
  char v25; // [rsp+3Ah] [rbp-CEh] BYREF
  char v26; // [rsp+3Bh] [rbp-CDh] BYREF
  char v27; // [rsp+3Ch] [rbp-CCh] BYREF
  char v28; // [rsp+3Dh] [rbp-CBh] BYREF
  char v29; // [rsp+3Eh] [rbp-CAh] BYREF
  unsigned __int8 v30; // [rsp+3Fh] [rbp-C9h]
  int v31; // [rsp+40h] [rbp-C8h] BYREF
  int v32; // [rsp+44h] [rbp-C4h] BYREF
  int v33; // [rsp+48h] [rbp-C0h] BYREF
  int v34; // [rsp+4Ch] [rbp-BCh] BYREF
  __int16 v35; // [rsp+50h] [rbp-B8h] BYREF
  __int16 v36; // [rsp+54h] [rbp-B4h] BYREF
  int v37; // [rsp+58h] [rbp-B0h] BYREF
  int v38; // [rsp+5Ch] [rbp-ACh] BYREF
  int v39; // [rsp+60h] [rbp-A8h] BYREF
  int v40; // [rsp+64h] [rbp-A4h] BYREF
  int v41; // [rsp+68h] [rbp-A0h] BYREF
  int v42; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v43; // [rsp+70h] [rbp-98h] BYREF
  int v44; // [rsp+74h] [rbp-94h] BYREF
  int v45; // [rsp+78h] [rbp-90h] BYREF
  int v46; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v47; // [rsp+80h] [rbp-88h] BYREF
  int v48; // [rsp+84h] [rbp-84h] BYREF
  int v49; // [rsp+88h] [rbp-80h] BYREF
  int v50; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v51; // [rsp+90h] [rbp-78h] BYREF
  int v52; // [rsp+94h] [rbp-74h] BYREF
  int v53; // [rsp+98h] [rbp-70h] BYREF
  int v54; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v55; // [rsp+A0h] [rbp-68h] BYREF
  int v56; // [rsp+A4h] [rbp-64h] BYREF
  int v57; // [rsp+A8h] [rbp-60h] BYREF
  int v58; // [rsp+ACh] [rbp-5Ch] BYREF
  int v59; // [rsp+B0h] [rbp-58h] BYREF
  int v60; // [rsp+B4h] [rbp-54h] BYREF
  int v61; // [rsp+B8h] [rbp-50h] BYREF
  int v62; // [rsp+BCh] [rbp-4Ch] BYREF
  int v63; // [rsp+C0h] [rbp-48h] BYREF
  int v64; // [rsp+C4h] [rbp-44h] BYREF
  int v65; // [rsp+C8h] [rbp-40h] BYREF
  int v66; // [rsp+CCh] [rbp-3Ch] BYREF
  int v67; // [rsp+D0h] [rbp-38h] BYREF
  int v68; // [rsp+D4h] [rbp-34h] BYREF
  int v69; // [rsp+D8h] [rbp-30h] BYREF
  int v70; // [rsp+DCh] [rbp-2Ch] BYREF
  int v71; // [rsp+E0h] [rbp-28h] BYREF
  int v72; // [rsp+E4h] [rbp-24h] BYREF
  int v73; // [rsp+E8h] [rbp-20h] BYREF
  int v74; // [rsp+ECh] [rbp-1Ch] BYREF
  int v75; // [rsp+F0h] [rbp-18h] BYREF
  int v76; // [rsp+F4h] [rbp-14h] BYREF
  int v77; // [rsp+F8h] [rbp-10h] BYREF
  int v78; // [rsp+FCh] [rbp-Ch] BYREF
  int v79; // [rsp+100h] [rbp-8h] BYREF
  int v80; // [rsp+104h] [rbp-4h] BYREF
  int v81; // [rsp+108h] [rbp+0h] BYREF
  int v82; // [rsp+10Ch] [rbp+4h] BYREF
  int v83; // [rsp+110h] [rbp+8h] BYREF
  int v84; // [rsp+114h] [rbp+Ch] BYREF
  int v85; // [rsp+118h] [rbp+10h] BYREF
  int v86; // [rsp+11Ch] [rbp+14h] BYREF
  int v87; // [rsp+120h] [rbp+18h] BYREF
  int v88; // [rsp+124h] [rbp+1Ch] BYREF
  int v89; // [rsp+128h] [rbp+20h] BYREF
  int v90; // [rsp+12Ch] [rbp+24h] BYREF
  int v91; // [rsp+130h] [rbp+28h] BYREF
  int v92; // [rsp+134h] [rbp+2Ch] BYREF
  int v93; // [rsp+138h] [rbp+30h] BYREF
  int v94; // [rsp+13Ch] [rbp+34h] BYREF
  int v95; // [rsp+140h] [rbp+38h] BYREF
  int v96; // [rsp+144h] [rbp+3Ch] BYREF
  int v97; // [rsp+148h] [rbp+40h] BYREF
  int v98; // [rsp+14Ch] [rbp+44h] BYREF
  int v99; // [rsp+150h] [rbp+48h] BYREF
  int v100; // [rsp+154h] [rbp+4Ch] BYREF
  int v101; // [rsp+158h] [rbp+50h] BYREF
  int v102; // [rsp+15Ch] [rbp+54h] BYREF
  int v103; // [rsp+160h] [rbp+58h] BYREF
  int v104; // [rsp+164h] [rbp+5Ch] BYREF
  int v105; // [rsp+168h] [rbp+60h] BYREF
  int v106; // [rsp+16Ch] [rbp+64h] BYREF
  int v107; // [rsp+170h] [rbp+68h] BYREF
  int v108; // [rsp+174h] [rbp+6Ch] BYREF
  int v109; // [rsp+178h] [rbp+70h] BYREF
  int v110; // [rsp+17Ch] [rbp+74h] BYREF
  int v111; // [rsp+180h] [rbp+78h] BYREF
  int v112; // [rsp+184h] [rbp+7Ch] BYREF
  int v113; // [rsp+188h] [rbp+80h] BYREF
  int v114; // [rsp+18Ch] [rbp+84h] BYREF
  __int64 v115; // [rsp+190h] [rbp+88h] BYREF
  __int64 v116; // [rsp+198h] [rbp+90h] BYREF
  __int64 v117; // [rsp+1A0h] [rbp+98h] BYREF
  __int64 v118; // [rsp+1A8h] [rbp+A0h] BYREF
  _EVENT_DATA_DESCRIPTOR v119; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 *v120; // [rsp+1D8h] [rbp+D0h]
  __int64 v121; // [rsp+1E0h] [rbp+D8h]
  int *v122; // [rsp+1E8h] [rbp+E0h]
  __int64 v123; // [rsp+1F0h] [rbp+E8h]
  int *v124; // [rsp+1F8h] [rbp+F0h]
  __int64 v125; // [rsp+200h] [rbp+F8h]
  char *v126; // [rsp+208h] [rbp+100h]
  int v127; // [rsp+210h] [rbp+108h]
  int v128; // [rsp+214h] [rbp+10Ch]
  char *v129; // [rsp+218h] [rbp+110h]
  int v130; // [rsp+220h] [rbp+118h]
  int v131; // [rsp+224h] [rbp+11Ch]
  int *v132; // [rsp+228h] [rbp+120h]
  int v133; // [rsp+230h] [rbp+128h]
  int v134; // [rsp+234h] [rbp+12Ch]
  __int16 *v135; // [rsp+238h] [rbp+130h]
  int v136; // [rsp+240h] [rbp+138h]
  int v137; // [rsp+244h] [rbp+13Ch]
  __int16 *v138; // [rsp+248h] [rbp+140h]
  int v139; // [rsp+250h] [rbp+148h]
  int v140; // [rsp+254h] [rbp+14Ch]
  int *v141; // [rsp+258h] [rbp+150h]
  int v142; // [rsp+260h] [rbp+158h]
  int v143; // [rsp+264h] [rbp+15Ch]
  int *v144; // [rsp+268h] [rbp+160h]
  int v145; // [rsp+270h] [rbp+168h]
  int v146; // [rsp+274h] [rbp+16Ch]
  char *v147; // [rsp+278h] [rbp+170h]
  int v148; // [rsp+280h] [rbp+178h]
  int v149; // [rsp+284h] [rbp+17Ch]
  char v150[16]; // [rsp+288h] [rbp+180h] BYREF
  char v151[16]; // [rsp+298h] [rbp+190h] BYREF
  char v152[16]; // [rsp+2A8h] [rbp+1A0h] BYREF
  __int64 *v153; // [rsp+2B8h] [rbp+1B0h]
  __int64 v154; // [rsp+2C0h] [rbp+1B8h]
  int *v155; // [rsp+2C8h] [rbp+1C0h]
  __int64 v156; // [rsp+2D0h] [rbp+1C8h]
  int *v157; // [rsp+2D8h] [rbp+1D0h]
  __int64 v158; // [rsp+2E0h] [rbp+1D8h]
  int *v159; // [rsp+2E8h] [rbp+1E0h]
  __int64 v160; // [rsp+2F0h] [rbp+1E8h]
  char *v161; // [rsp+2F8h] [rbp+1F0h]
  int v162; // [rsp+300h] [rbp+1F8h]
  int v163; // [rsp+304h] [rbp+1FCh]
  char *v164; // [rsp+308h] [rbp+200h]
  int v165; // [rsp+310h] [rbp+208h]
  int v166; // [rsp+314h] [rbp+20Ch]
  int *v167; // [rsp+318h] [rbp+210h]
  int v168; // [rsp+320h] [rbp+218h]
  int v169; // [rsp+324h] [rbp+21Ch]
  int *v170; // [rsp+328h] [rbp+220h]
  int v171; // [rsp+330h] [rbp+228h]
  int v172; // [rsp+334h] [rbp+22Ch]
  int *v173; // [rsp+338h] [rbp+230h]
  int v174; // [rsp+340h] [rbp+238h]
  int v175; // [rsp+344h] [rbp+23Ch]
  char *v176; // [rsp+348h] [rbp+240h]
  int v177; // [rsp+350h] [rbp+248h]
  int v178; // [rsp+354h] [rbp+24Ch]
  __int64 *v179; // [rsp+358h] [rbp+250h]
  int v180; // [rsp+360h] [rbp+258h]
  int v181; // [rsp+364h] [rbp+25Ch]
  __int64 *v182; // [rsp+368h] [rbp+260h]
  int v183; // [rsp+370h] [rbp+268h]
  int v184; // [rsp+374h] [rbp+26Ch]
  int *v185; // [rsp+378h] [rbp+270h]
  __int64 v186; // [rsp+380h] [rbp+278h]
  int *v187; // [rsp+388h] [rbp+280h]
  __int64 v188; // [rsp+390h] [rbp+288h]
  int *v189; // [rsp+398h] [rbp+290h]
  __int64 v190; // [rsp+3A0h] [rbp+298h]
  int *v191; // [rsp+3A8h] [rbp+2A0h]
  __int64 v192; // [rsp+3B0h] [rbp+2A8h]
  int *v193; // [rsp+3B8h] [rbp+2B0h]
  __int64 v194; // [rsp+3C0h] [rbp+2B8h]
  int *v195; // [rsp+3C8h] [rbp+2C0h]
  __int64 v196; // [rsp+3D0h] [rbp+2C8h]
  int *v197; // [rsp+3D8h] [rbp+2D0h]
  __int64 v198; // [rsp+3E0h] [rbp+2D8h]
  int *v199; // [rsp+3E8h] [rbp+2E0h]
  __int64 v200; // [rsp+3F0h] [rbp+2E8h]
  int *v201; // [rsp+3F8h] [rbp+2F0h]
  __int64 v202; // [rsp+400h] [rbp+2F8h]
  char *v203; // [rsp+408h] [rbp+300h]
  __int64 v204; // [rsp+410h] [rbp+308h]
  int *v205; // [rsp+418h] [rbp+310h]
  __int64 v206; // [rsp+420h] [rbp+318h]
  int *v207; // [rsp+428h] [rbp+320h]
  __int64 v208; // [rsp+430h] [rbp+328h]
  int *v209; // [rsp+438h] [rbp+330h]
  __int64 v210; // [rsp+440h] [rbp+338h]
  int *v211; // [rsp+448h] [rbp+340h]
  __int64 v212; // [rsp+450h] [rbp+348h]
  int *v213; // [rsp+458h] [rbp+350h]
  __int64 v214; // [rsp+460h] [rbp+358h]
  int *v215; // [rsp+468h] [rbp+360h]
  __int64 v216; // [rsp+470h] [rbp+368h]
  int *v217; // [rsp+478h] [rbp+370h]
  __int64 v218; // [rsp+480h] [rbp+378h]
  int *v219; // [rsp+488h] [rbp+380h]
  __int64 v220; // [rsp+490h] [rbp+388h]
  int *v221; // [rsp+498h] [rbp+390h]
  __int64 v222; // [rsp+4A0h] [rbp+398h]
  int *v223; // [rsp+4A8h] [rbp+3A0h]
  __int64 v224; // [rsp+4B0h] [rbp+3A8h]
  int *v225; // [rsp+4B8h] [rbp+3B0h]
  __int64 v226; // [rsp+4C0h] [rbp+3B8h]
  int *v227; // [rsp+4C8h] [rbp+3C0h]
  __int64 v228; // [rsp+4D0h] [rbp+3C8h]
  int *v229; // [rsp+4D8h] [rbp+3D0h]
  __int64 v230; // [rsp+4E0h] [rbp+3D8h]
  int *v231; // [rsp+4E8h] [rbp+3E0h]
  __int64 v232; // [rsp+4F0h] [rbp+3E8h]
  int *v233; // [rsp+4F8h] [rbp+3F0h]
  __int64 v234; // [rsp+500h] [rbp+3F8h]
  int *v235; // [rsp+508h] [rbp+400h]
  __int64 v236; // [rsp+510h] [rbp+408h]
  int *v237; // [rsp+518h] [rbp+410h]
  __int64 v238; // [rsp+520h] [rbp+418h]
  int *v239; // [rsp+528h] [rbp+420h]
  __int64 v240; // [rsp+530h] [rbp+428h]
  int *v241; // [rsp+538h] [rbp+430h]
  __int64 v242; // [rsp+540h] [rbp+438h]
  int *v243; // [rsp+548h] [rbp+440h]
  __int64 v244; // [rsp+550h] [rbp+448h]
  int *v245; // [rsp+558h] [rbp+450h]
  __int64 v246; // [rsp+560h] [rbp+458h]
  int *v247; // [rsp+568h] [rbp+460h]
  __int64 v248; // [rsp+570h] [rbp+468h]
  int *v249; // [rsp+578h] [rbp+470h]
  __int64 v250; // [rsp+580h] [rbp+478h]
  int *v251; // [rsp+588h] [rbp+480h]
  __int64 v252; // [rsp+590h] [rbp+488h]
  int *v253; // [rsp+598h] [rbp+490h]
  __int64 v254; // [rsp+5A0h] [rbp+498h]
  int *v255; // [rsp+5A8h] [rbp+4A0h]
  __int64 v256; // [rsp+5B0h] [rbp+4A8h]
  int *v257; // [rsp+5B8h] [rbp+4B0h]
  __int64 v258; // [rsp+5C0h] [rbp+4B8h]
  int *v259; // [rsp+5C8h] [rbp+4C0h]
  __int64 v260; // [rsp+5D0h] [rbp+4C8h]
  int *v261; // [rsp+5D8h] [rbp+4D0h]
  __int64 v262; // [rsp+5E0h] [rbp+4D8h]
  int *v263; // [rsp+5E8h] [rbp+4E0h]
  __int64 v264; // [rsp+5F0h] [rbp+4E8h]
  int *v265; // [rsp+5F8h] [rbp+4F0h]
  __int64 v266; // [rsp+600h] [rbp+4F8h]
  int *v267; // [rsp+608h] [rbp+500h]
  __int64 v268; // [rsp+610h] [rbp+508h]
  int *v269; // [rsp+618h] [rbp+510h]
  __int64 v270; // [rsp+620h] [rbp+518h]
  int *v271; // [rsp+628h] [rbp+520h]
  __int64 v272; // [rsp+630h] [rbp+528h]
  int *v273; // [rsp+638h] [rbp+530h]
  __int64 v274; // [rsp+640h] [rbp+538h]
  int *v275; // [rsp+648h] [rbp+540h]
  __int64 v276; // [rsp+650h] [rbp+548h]
  int *v277; // [rsp+658h] [rbp+550h]
  __int64 v278; // [rsp+660h] [rbp+558h]
  int *v279; // [rsp+668h] [rbp+560h]
  __int64 v280; // [rsp+670h] [rbp+568h]
  int *v281; // [rsp+678h] [rbp+570h]
  __int64 v282; // [rsp+680h] [rbp+578h]
  int *v283; // [rsp+688h] [rbp+580h]
  __int64 v284; // [rsp+690h] [rbp+588h]
  int *v285; // [rsp+698h] [rbp+590h]
  __int64 v286; // [rsp+6A0h] [rbp+598h]
  int *v287; // [rsp+6A8h] [rbp+5A0h]
  __int64 v288; // [rsp+6B0h] [rbp+5A8h]
  int *v289; // [rsp+6B8h] [rbp+5B0h]
  __int64 v290; // [rsp+6C0h] [rbp+5B8h]
  int *v291; // [rsp+6C8h] [rbp+5C0h]
  __int64 v292; // [rsp+6D0h] [rbp+5C8h]
  int *v293; // [rsp+6D8h] [rbp+5D0h]
  __int64 v294; // [rsp+6E0h] [rbp+5D8h]
  int *v295; // [rsp+6E8h] [rbp+5E0h]
  __int64 v296; // [rsp+6F0h] [rbp+5E8h]
  int *v297; // [rsp+6F8h] [rbp+5F0h]
  __int64 v298; // [rsp+700h] [rbp+5F8h]
  int *v299; // [rsp+708h] [rbp+600h]
  __int64 v300; // [rsp+710h] [rbp+608h]
  int *v301; // [rsp+718h] [rbp+610h]
  __int64 v302; // [rsp+720h] [rbp+618h]
  int *v303; // [rsp+728h] [rbp+620h]
  __int64 v304; // [rsp+730h] [rbp+628h]
  int *v305; // [rsp+738h] [rbp+630h]
  __int64 v306; // [rsp+740h] [rbp+638h]
  int *v307; // [rsp+748h] [rbp+640h]
  __int64 v308; // [rsp+750h] [rbp+648h]
  int *v309; // [rsp+758h] [rbp+650h]
  __int64 v310; // [rsp+760h] [rbp+658h]
  int *v311; // [rsp+768h] [rbp+660h]
  __int64 v312; // [rsp+770h] [rbp+668h]
  int *v313; // [rsp+778h] [rbp+670h]
  __int64 v314; // [rsp+780h] [rbp+678h]
  int *v315; // [rsp+788h] [rbp+680h]
  __int64 v316; // [rsp+790h] [rbp+688h]
  int *v317; // [rsp+798h] [rbp+690h]
  __int64 v318; // [rsp+7A0h] [rbp+698h]
  int *v319; // [rsp+7A8h] [rbp+6A0h]
  __int64 v320; // [rsp+7B0h] [rbp+6A8h]
  int *v321; // [rsp+7B8h] [rbp+6B0h]
  __int64 v322; // [rsp+7C0h] [rbp+6B8h]
  int *v323; // [rsp+7C8h] [rbp+6C0h]
  __int64 v324; // [rsp+7D0h] [rbp+6C8h]
  int *v325; // [rsp+7D8h] [rbp+6D0h]
  __int64 v326; // [rsp+7E0h] [rbp+6D8h]
  int *v327; // [rsp+7E8h] [rbp+6E0h]
  __int64 v328; // [rsp+7F0h] [rbp+6E8h]

  v4 = *(_DWORD **)(a1 + 88);
  v30 = a4;
  if ( v4 )
  {
    v6 = v4[21];
    v7 = v4[22];
    v31 = v4[25];
    v32 = v4[26];
    v33 = v4[27];
    v34 = v4[29];
  }
  else
  {
    v6 = -1;
    v31 = -1;
    v7 = -1;
    v32 = -1;
    v33 = -1;
    v34 = -1;
  }
  v8 = *(_QWORD *)(a1 + 96);
  if ( v8 )
  {
    v9 = *(_DWORD *)(v8 + 20);
  }
  else
  {
    v9 = -1;
  }
  v10 = *(_QWORD *)(a1 + 128);
  if ( v10 )
  {
    v11 = *(_DWORD *)(v10 + 16);
  }
  else
  {
    v11 = -1;
  }
  if ( a4 )
  {
    v12 = 120LL * (unsigned int)(a2 - 1);
    v13 = *(_QWORD *)(*(_QWORD *)(a1 + 152) + 48LL);
    v14 = *(_BYTE *)(v12 + v13 + 96);
    v15 = *(_BYTE *)(v12 + v13 + 104);
  }
  else
  {
    v14 = 0;
    v15 = 0;
  }
  if ( (unsigned int)dword_14006F4F0 > 5 && tlgKeywordOn((__int64)&dword_14006F4F0, 0x400000000000LL) )
  {
    v128 = 0;
    v131 = 0;
    v134 = 0;
    v137 = 0;
    v140 = 0;
    v143 = 0;
    v146 = 0;
    v149 = 0;
    v120 = &v115;
    v122 = &v39;
    v40 = *(_DWORD *)(a1 + 644);
    v124 = &v40;
    v23 = *(_BYTE *)(a1 + 720);
    v126 = &v23;
    v24 = *(_BYTE *)(a1 + 721);
    v129 = &v24;
    v41 = *(_DWORD *)(a1 + 660);
    v132 = &v41;
    v35 = *(_WORD *)(a1 + 664);
    v135 = &v35;
    v36 = *(_WORD *)(a1 + 668);
    v138 = &v36;
    LOWORD(v37) = *(_WORD *)(a1 + 648);
    v141 = &v37;
    LOWORD(v38) = *(_WORD *)(a1 + 652);
    v144 = &v38;
    v16 = *(_BYTE *)(a1 + 656);
    v123 = 4LL;
    v125 = 4LL;
    v133 = 4;
    v25 = v16;
    v127 = 1;
    v130 = 1;
    v136 = 2;
    v139 = 2;
    v142 = 2;
    v145 = 2;
    v148 = 1;
    v147 = &v25;
    v115 = 33556480LL;
    v121 = 8LL;
    v39 = 7;
    tlgCreate1Sz_char((__int64)v150, (_BYTE *)(a1 + 704));
    tlgCreate1Sz_char((__int64)v151, (_BYTE *)(a1 + 709));
    tlgCreate1Sz_char((__int64)v152, (_BYTE *)(a1 + 714));
    v17 = *(_QWORD *)(a1 + 728);
    v153 = &v116;
    v42 = *(_DWORD *)(a1 + 864);
    v116 = v17;
    v154 = v18;
    v163 = 0;
    v166 = 0;
    v169 = 0;
    v172 = 0;
    v175 = 0;
    v178 = 0;
    v181 = 0;
    v184 = 0;
    v155 = &v42;
    v43 = *(_DWORD *)(a1 + 792);
    v157 = &v43;
    v44 = *(_DWORD *)(a1 + 176);
    v159 = &v44;
    v26 = *(_BYTE *)(a1 + 1160);
    v161 = &v26;
    v27 = *(_BYTE *)(a1 + 1161);
    v164 = &v27;
    v45 = *(_DWORD *)(a1 + 1176);
    v167 = &v45;
    v46 = *(_DWORD *)(a1 + 1180);
    v170 = &v46;
    v47 = *(_DWORD *)(a1 + 1204);
    v173 = &v47;
    v28 = *(_BYTE *)(a1 + 1232);
    v176 = &v28;
    v117 = *(_QWORD *)(a1 + 736);
    v179 = &v117;
    v118 = *(_QWORD *)(a1 + 744);
    v182 = &v118;
    v185 = &v48;
    v187 = &v49;
    v189 = &v31;
    v48 = v6;
    v191 = &v32;
    v156 = (unsigned int)(v18 - 4);
    v158 = v156;
    v160 = v156;
    v162 = v18 - 7;
    v165 = v18 - 7;
    v168 = v18 - 4;
    v171 = v18 - 4;
    v174 = v18 - 4;
    v177 = v18 - 7;
    v180 = v18;
    v183 = v18;
    v186 = v156;
    v49 = v7;
    v188 = v156;
    v190 = v156;
    v193 = &v33;
    v195 = &v50;
    v197 = &v51;
    v199 = &v52;
    v201 = &v34;
    v29 = *(_BYTE *)(a1 + 872);
    v203 = &v29;
    v53 = *(_DWORD *)(a1 + 876);
    v205 = &v53;
    v54 = *(_DWORD *)(a1 + 880);
    v207 = &v54;
    v55 = *(_DWORD *)(a1 + 884);
    v209 = &v55;
    v56 = *(_DWORD *)(a1 + 888);
    v211 = &v56;
    v57 = *(_DWORD *)(a1 + 892);
    v213 = &v57;
    v58 = *(_DWORD *)(a1 + 896);
    v215 = &v58;
    v59 = *(_DWORD *)(a1 + 900);
    v217 = &v59;
    v60 = *(_DWORD *)(a1 + 904);
    v219 = &v60;
    v61 = *(_DWORD *)(a1 + 908);
    v221 = &v61;
    v62 = *(_DWORD *)(a1 + 912);
    v223 = &v62;
    v63 = *(_DWORD *)(a1 + 916);
    v192 = v156;
    v194 = v156;
    v50 = v9;
    v196 = v156;
    v51 = v19;
    v198 = v156;
    v52 = v11;
    v200 = v156;
    v202 = v156;
    v204 = (unsigned int)(v18 - 7);
    v206 = v156;
    v208 = v156;
    v210 = v156;
    v212 = v156;
    v214 = v156;
    v216 = v156;
    v218 = v156;
    v220 = v156;
    v222 = v156;
    v224 = v156;
    v225 = &v63;
    v64 = *(_DWORD *)(a1 + 920);
    v227 = &v64;
    v65 = *(_DWORD *)(a1 + 924);
    v229 = &v65;
    v66 = *(_DWORD *)(a1 + 928);
    v231 = &v66;
    v67 = *(_DWORD *)(a1 + 932);
    v233 = &v67;
    v68 = *(_DWORD *)(a1 + 936);
    v235 = &v68;
    v69 = *(_DWORD *)(a1 + 940);
    v237 = &v69;
    v70 = *(_DWORD *)(a1 + 944);
    v239 = &v70;
    v71 = *(_DWORD *)(a1 + 1008);
    v241 = &v71;
    v72 = *(_DWORD *)(a1 + 1012);
    v243 = &v72;
    v73 = *(_DWORD *)(a1 + 1044);
    v245 = &v73;
    v74 = *(_DWORD *)(a1 + 1048);
    v247 = &v74;
    v75 = *(_DWORD *)(a1 + 1052);
    v249 = &v75;
    v76 = *(_DWORD *)(a1 + 1056);
    v251 = &v76;
    v77 = *(_DWORD *)(a1 + 1060);
    v253 = &v77;
    v78 = *(_DWORD *)(a1 + 1064);
    v255 = &v78;
    v79 = *(_DWORD *)(a1 + 1068);
    v257 = &v79;
    v226 = v156;
    v228 = v156;
    v230 = v156;
    v232 = v156;
    v234 = v156;
    v236 = v156;
    v238 = v156;
    v240 = v156;
    v242 = v156;
    v244 = v156;
    v246 = v156;
    v248 = v156;
    v250 = v156;
    v252 = v156;
    v254 = v156;
    v256 = v156;
    v80 = *(_DWORD *)(a1 + 1072);
    v259 = &v80;
    v81 = *(_DWORD *)(a1 + 948);
    v261 = &v81;
    v82 = *(_DWORD *)(a1 + 952);
    v263 = &v82;
    v83 = *(_DWORD *)(a1 + 992);
    v265 = &v83;
    v84 = *(_DWORD *)(a1 + 1076);
    v267 = &v84;
    v85 = *(_DWORD *)(a1 + 1080);
    v269 = &v85;
    v86 = *(_DWORD *)(a1 + 956);
    v271 = &v86;
    v87 = *(_DWORD *)(a1 + 960);
    v273 = &v87;
    v88 = *(_DWORD *)(a1 + 996);
    v275 = &v88;
    v89 = *(_DWORD *)(a1 + 1084);
    v277 = &v89;
    v90 = *(_DWORD *)(a1 + 1088);
    v279 = &v90;
    v91 = *(_DWORD *)(a1 + 968);
    v281 = &v91;
    v92 = *(_DWORD *)(a1 + 972);
    v283 = &v92;
    v93 = *(_DWORD *)(a1 + 1096);
    v285 = &v93;
    v94 = *(_DWORD *)(a1 + 1100);
    v287 = &v94;
    v95 = *(_DWORD *)(a1 + 964);
    v289 = &v95;
    v258 = v156;
    v260 = v156;
    v262 = v156;
    v264 = v156;
    v266 = v156;
    v268 = v156;
    v270 = v156;
    v272 = v156;
    v274 = v156;
    v276 = v156;
    v278 = v156;
    v280 = v156;
    v282 = v156;
    v284 = v156;
    v286 = v156;
    v288 = v156;
    v290 = v156;
    v96 = *(_DWORD *)(a1 + 1092);
    v291 = &v96;
    v97 = *(_DWORD *)(a1 + 976);
    v293 = &v97;
    v98 = *(_DWORD *)(a1 + 980);
    v295 = &v98;
    v99 = *(_DWORD *)(a1 + 1000);
    v297 = &v99;
    v100 = *(_DWORD *)(a1 + 1104);
    v299 = &v100;
    v101 = *(_DWORD *)(a1 + 1108);
    v301 = &v101;
    v102 = *(_DWORD *)(a1 + 984);
    v303 = &v102;
    v103 = *(_DWORD *)(a1 + 988);
    v305 = &v103;
    v104 = *(_DWORD *)(a1 + 1004);
    v307 = &v104;
    v105 = *(_DWORD *)(a1 + 1112);
    v309 = &v105;
    v106 = *(_DWORD *)(a1 + 1116);
    v311 = &v106;
    v107 = *(_DWORD *)(a1 + 1120);
    v313 = &v107;
    v108 = *(_DWORD *)(a1 + 1124);
    v315 = &v108;
    v109 = *(_DWORD *)(a1 + 1248);
    v317 = &v109;
    v319 = &v110;
    v321 = &v111;
    v112 = v30;
    v292 = v156;
    v294 = v156;
    v296 = v156;
    v298 = v156;
    v300 = v156;
    v302 = v156;
    v304 = v156;
    v306 = v156;
    v308 = v156;
    v310 = v156;
    v312 = v156;
    v314 = v156;
    v316 = v156;
    v318 = v156;
    v110 = v20;
    v320 = v156;
    v111 = v21;
    v322 = v156;
    v323 = &v112;
    v113 = v14;
    v325 = &v113;
    v114 = v15;
    v327 = &v114;
    v324 = v156;
    v326 = v156;
    v328 = v156;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_14006F4F0,
      (unsigned __int8 *)dword_140067CDD,
      v18,
      v21,
      0x64u,
      &v119);
  }
  *(_QWORD *)(a1 + 876) = 0LL;
  *(_QWORD *)(a1 + 912) = 0LL;
  *(_QWORD *)(a1 + 920) = 0LL;
  *(_QWORD *)(a1 + 928) = 0LL;
  *(_QWORD *)(a1 + 936) = 0LL;
  *(_DWORD *)(a1 + 944) = 0;
  if ( *(_BYTE *)(a1 + 1164) )
  {
    *(_QWORD *)(a1 + 948) = 0LL;
  }
  if ( *(_BYTE *)(a1 + 1165) )
  {
    *(_QWORD *)(a1 + 968) = 0LL;
  }
  if ( *(_BYTE *)(a1 + 1166) )
  {
    *(_DWORD *)(a1 + 964) = 0;
  }
  if ( (unsigned int)Feature_ROCSEDSDP__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_QWORD *)(a1 + 956) = 0LL;
  }
  if ( (unsigned int)Feature_RTOFRS__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_QWORD *)(a1 + 976) = 0LL;
  }
  result = Feature_CRSTI__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    *(_QWORD *)(a1 + 984) = 0LL;
    *(_QWORD *)(a1 + 884) = 0LL;
    *(_QWORD *)(a1 + 892) = 0LL;
    *(_QWORD *)(a1 + 900) = 0LL;
    *(_DWORD *)(a1 + 908) = 0;
  }
  *(_BYTE *)(a1 + 872) = 0;
  return result;
}
