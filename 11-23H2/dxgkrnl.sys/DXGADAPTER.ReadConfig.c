/*
 * XREFs of ?ReadConfig@DXGADAPTER@@AEAAXPEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 */

void __fastcall DXGADAPTER::ReadConfig(DXGADAPTER *this, struct _DXGK_ADAPTER_CAPS *a2)
{
  bool v4; // zf
  bool v5; // al
  bool v6; // al
  bool v7; // al
  bool v8; // al
  bool v9; // al
  bool v10; // al
  bool v11; // al
  bool v12; // al
  char v13; // al
  bool v14; // al
  char v15; // al
  bool v16; // cf
  int v17; // eax
  bool v18; // al
  bool v19; // al
  bool v20; // al
  char v21; // al
  char v22; // dl
  int v23; // r8d
  int v24; // r10d
  char v25; // al
  char v26; // al
  char v27; // r9
  _DWORD *v28; // rcx
  _DWORD *v29; // rdx
  char v30; // al
  int v31; // [rsp+30h] [rbp-D0h] BYREF
  int v32; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v33; // [rsp+38h] [rbp-C8h] BYREF
  int v34; // [rsp+3Ch] [rbp-C4h] BYREF
  int v35; // [rsp+40h] [rbp-C0h] BYREF
  int v36; // [rsp+44h] [rbp-BCh] BYREF
  int v37; // [rsp+48h] [rbp-B8h] BYREF
  int v38; // [rsp+4Ch] [rbp-B4h] BYREF
  int v39; // [rsp+50h] [rbp-B0h] BYREF
  int v40; // [rsp+54h] [rbp-ACh] BYREF
  int v41; // [rsp+58h] [rbp-A8h] BYREF
  int v42; // [rsp+5Ch] [rbp-A4h] BYREF
  int v43; // [rsp+60h] [rbp-A0h] BYREF
  int v44; // [rsp+64h] [rbp-9Ch] BYREF
  int v45; // [rsp+68h] [rbp-98h] BYREF
  int v46; // [rsp+6Ch] [rbp-94h] BYREF
  int v47; // [rsp+70h] [rbp-90h] BYREF
  int v48; // [rsp+74h] [rbp-8Ch] BYREF
  int v49; // [rsp+78h] [rbp-88h] BYREF
  int v50; // [rsp+7Ch] [rbp-84h] BYREF
  int v51; // [rsp+80h] [rbp-80h] BYREF
  int v52; // [rsp+84h] [rbp-7Ch] BYREF
  int v53; // [rsp+88h] [rbp-78h] BYREF
  int v54; // [rsp+8Ch] [rbp-74h] BYREF
  int v55; // [rsp+90h] [rbp-70h] BYREF
  int v56; // [rsp+94h] [rbp-6Ch] BYREF
  int v57; // [rsp+98h] [rbp-68h] BYREF
  int v58; // [rsp+9Ch] [rbp-64h] BYREF
  int v59; // [rsp+A0h] [rbp-60h] BYREF
  int v60; // [rsp+A4h] [rbp-5Ch] BYREF
  int v61; // [rsp+A8h] [rbp-58h] BYREF
  int v62; // [rsp+ACh] [rbp-54h] BYREF
  int v63; // [rsp+B0h] [rbp-50h] BYREF
  int v64; // [rsp+B4h] [rbp-4Ch] BYREF
  int v65; // [rsp+B8h] [rbp-48h] BYREF
  int v66; // [rsp+BCh] [rbp-44h] BYREF
  int v67; // [rsp+C0h] [rbp-40h] BYREF
  int v68; // [rsp+C4h] [rbp-3Ch] BYREF
  int v69; // [rsp+C8h] [rbp-38h] BYREF
  int v70; // [rsp+CCh] [rbp-34h] BYREF
  int v71; // [rsp+D0h] [rbp-30h] BYREF
  int v72; // [rsp+D4h] [rbp-2Ch] BYREF
  int v73; // [rsp+D8h] [rbp-28h] BYREF
  int v74; // [rsp+DCh] [rbp-24h] BYREF
  int v75; // [rsp+E0h] [rbp-20h] BYREF
  int v76; // [rsp+E4h] [rbp-1Ch] BYREF
  int v77; // [rsp+E8h] [rbp-18h] BYREF
  int v78; // [rsp+ECh] [rbp-14h] BYREF
  int v79; // [rsp+F0h] [rbp-10h] BYREF
  int v80; // [rsp+F4h] [rbp-Ch] BYREF
  int v81; // [rsp+F8h] [rbp-8h] BYREF
  int v82; // [rsp+FCh] [rbp-4h] BYREF
  int v83; // [rsp+100h] [rbp+0h] BYREF
  int v84; // [rsp+104h] [rbp+4h] BYREF
  int v85; // [rsp+108h] [rbp+8h] BYREF
  int v86; // [rsp+10Ch] [rbp+Ch] BYREF
  int v87; // [rsp+110h] [rbp+10h] BYREF
  int v88; // [rsp+114h] [rbp+14h] BYREF
  int v89; // [rsp+118h] [rbp+18h] BYREF
  int v90; // [rsp+11Ch] [rbp+1Ch] BYREF
  int v91; // [rsp+120h] [rbp+20h] BYREF
  int v92; // [rsp+124h] [rbp+24h] BYREF
  int v93; // [rsp+128h] [rbp+28h] BYREF
  int v94; // [rsp+12Ch] [rbp+2Ch] BYREF
  int v95; // [rsp+130h] [rbp+30h] BYREF
  int v96; // [rsp+134h] [rbp+34h] BYREF
  int v97; // [rsp+138h] [rbp+38h] BYREF
  int v98; // [rsp+13Ch] [rbp+3Ch] BYREF
  int v99; // [rsp+140h] [rbp+40h] BYREF
  int v100; // [rsp+144h] [rbp+44h] BYREF
  int v101; // [rsp+148h] [rbp+48h] BYREF
  int v102; // [rsp+14Ch] [rbp+4Ch] BYREF
  int v103; // [rsp+150h] [rbp+50h] BYREF
  int v104; // [rsp+154h] [rbp+54h] BYREF
  int v105; // [rsp+158h] [rbp+58h] BYREF
  int v106; // [rsp+15Ch] [rbp+5Ch] BYREF
  int v107; // [rsp+160h] [rbp+60h] BYREF
  int v108; // [rsp+164h] [rbp+64h] BYREF
  int v109; // [rsp+168h] [rbp+68h] BYREF
  int v110; // [rsp+16Ch] [rbp+6Ch] BYREF
  __int64 v111; // [rsp+170h] [rbp+70h] BYREF
  __int64 v112; // [rsp+178h] [rbp+78h] BYREF
  __int64 v113; // [rsp+180h] [rbp+80h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+190h] [rbp+90h] BYREF
  __int64 v115; // [rsp+1C8h] [rbp+C8h]
  int v116; // [rsp+1D0h] [rbp+D0h]
  const wchar_t *v117; // [rsp+1D8h] [rbp+D8h]
  int *v118; // [rsp+1E0h] [rbp+E0h]
  int v119; // [rsp+1E8h] [rbp+E8h]
  int *v120; // [rsp+1F0h] [rbp+F0h]
  int v121; // [rsp+1F8h] [rbp+F8h]
  __int64 v122; // [rsp+200h] [rbp+100h]
  int v123; // [rsp+208h] [rbp+108h]
  const wchar_t *v124; // [rsp+210h] [rbp+110h]
  int *v125; // [rsp+218h] [rbp+118h]
  int v126; // [rsp+220h] [rbp+120h]
  int *v127; // [rsp+228h] [rbp+128h]
  int v128; // [rsp+230h] [rbp+130h]
  __int64 v129; // [rsp+238h] [rbp+138h]
  int v130; // [rsp+240h] [rbp+140h]
  const wchar_t *v131; // [rsp+248h] [rbp+148h]
  __int64 *v132; // [rsp+250h] [rbp+150h]
  int v133; // [rsp+258h] [rbp+158h]
  __int64 *v134; // [rsp+260h] [rbp+160h]
  int v135; // [rsp+268h] [rbp+168h]
  __int64 v136; // [rsp+270h] [rbp+170h]
  int v137; // [rsp+278h] [rbp+178h]
  const wchar_t *v138; // [rsp+280h] [rbp+180h]
  int *v139; // [rsp+288h] [rbp+188h]
  int v140; // [rsp+290h] [rbp+190h]
  int *v141; // [rsp+298h] [rbp+198h]
  int v142; // [rsp+2A0h] [rbp+1A0h]
  __int64 v143; // [rsp+2A8h] [rbp+1A8h]
  int v144; // [rsp+2B0h] [rbp+1B0h]
  const wchar_t *v145; // [rsp+2B8h] [rbp+1B8h]
  int *v146; // [rsp+2C0h] [rbp+1C0h]
  int v147; // [rsp+2C8h] [rbp+1C8h]
  int *v148; // [rsp+2D0h] [rbp+1D0h]
  int v149; // [rsp+2D8h] [rbp+1D8h]
  __int64 v150; // [rsp+2E0h] [rbp+1E0h]
  int v151; // [rsp+2E8h] [rbp+1E8h]
  const wchar_t *v152; // [rsp+2F0h] [rbp+1F0h]
  int *v153; // [rsp+2F8h] [rbp+1F8h]
  int v154; // [rsp+300h] [rbp+200h]
  int *v155; // [rsp+308h] [rbp+208h]
  int v156; // [rsp+310h] [rbp+210h]
  __int64 v157; // [rsp+318h] [rbp+218h]
  int v158; // [rsp+320h] [rbp+220h]
  const wchar_t *v159; // [rsp+328h] [rbp+228h]
  int *v160; // [rsp+330h] [rbp+230h]
  int v161; // [rsp+338h] [rbp+238h]
  int *v162; // [rsp+340h] [rbp+240h]
  int v163; // [rsp+348h] [rbp+248h]
  __int64 v164; // [rsp+350h] [rbp+250h]
  int v165; // [rsp+358h] [rbp+258h]
  const wchar_t *v166; // [rsp+360h] [rbp+260h]
  int *v167; // [rsp+368h] [rbp+268h]
  int v168; // [rsp+370h] [rbp+270h]
  int *v169; // [rsp+378h] [rbp+278h]
  int v170; // [rsp+380h] [rbp+280h]
  __int64 v171; // [rsp+388h] [rbp+288h]
  int v172; // [rsp+390h] [rbp+290h]
  const wchar_t *v173; // [rsp+398h] [rbp+298h]
  int *v174; // [rsp+3A0h] [rbp+2A0h]
  int v175; // [rsp+3A8h] [rbp+2A8h]
  int *v176; // [rsp+3B0h] [rbp+2B0h]
  int v177; // [rsp+3B8h] [rbp+2B8h]
  __int64 v178; // [rsp+3C0h] [rbp+2C0h]
  int v179; // [rsp+3C8h] [rbp+2C8h]
  const wchar_t *v180; // [rsp+3D0h] [rbp+2D0h]
  int *v181; // [rsp+3D8h] [rbp+2D8h]
  int v182; // [rsp+3E0h] [rbp+2E0h]
  int *v183; // [rsp+3E8h] [rbp+2E8h]
  int v184; // [rsp+3F0h] [rbp+2F0h]
  __int64 v185; // [rsp+3F8h] [rbp+2F8h]
  int v186; // [rsp+400h] [rbp+300h]
  const wchar_t *v187; // [rsp+408h] [rbp+308h]
  int *v188; // [rsp+410h] [rbp+310h]
  int v189; // [rsp+418h] [rbp+318h]
  int *v190; // [rsp+420h] [rbp+320h]
  int v191; // [rsp+428h] [rbp+328h]
  __int64 v192; // [rsp+430h] [rbp+330h]
  int v193; // [rsp+438h] [rbp+338h]
  const wchar_t *v194; // [rsp+440h] [rbp+340h]
  int *v195; // [rsp+448h] [rbp+348h]
  int v196; // [rsp+450h] [rbp+350h]
  int *v197; // [rsp+458h] [rbp+358h]
  int v198; // [rsp+460h] [rbp+360h]
  __int64 v199; // [rsp+468h] [rbp+368h]
  int v200; // [rsp+470h] [rbp+370h]
  const wchar_t *v201; // [rsp+478h] [rbp+378h]
  int *v202; // [rsp+480h] [rbp+380h]
  int v203; // [rsp+488h] [rbp+388h]
  int *v204; // [rsp+490h] [rbp+390h]
  int v205; // [rsp+498h] [rbp+398h]
  __int64 v206; // [rsp+4A0h] [rbp+3A0h]
  int v207; // [rsp+4A8h] [rbp+3A8h]
  const wchar_t *v208; // [rsp+4B0h] [rbp+3B0h]
  int *v209; // [rsp+4B8h] [rbp+3B8h]
  int v210; // [rsp+4C0h] [rbp+3C0h]
  int *v211; // [rsp+4C8h] [rbp+3C8h]
  int v212; // [rsp+4D0h] [rbp+3D0h]
  __int64 v213; // [rsp+4D8h] [rbp+3D8h]
  int v214; // [rsp+4E0h] [rbp+3E0h]
  const wchar_t *v215; // [rsp+4E8h] [rbp+3E8h]
  int *v216; // [rsp+4F0h] [rbp+3F0h]
  int v217; // [rsp+4F8h] [rbp+3F8h]
  int *v218; // [rsp+500h] [rbp+400h]
  int v219; // [rsp+508h] [rbp+408h]
  __int64 v220; // [rsp+510h] [rbp+410h]
  int v221; // [rsp+518h] [rbp+418h]
  const wchar_t *v222; // [rsp+520h] [rbp+420h]
  int *v223; // [rsp+528h] [rbp+428h]
  int v224; // [rsp+530h] [rbp+430h]
  int *v225; // [rsp+538h] [rbp+438h]
  int v226; // [rsp+540h] [rbp+440h]
  __int64 v227; // [rsp+548h] [rbp+448h]
  int v228; // [rsp+550h] [rbp+450h]
  const wchar_t *v229; // [rsp+558h] [rbp+458h]
  int *v230; // [rsp+560h] [rbp+460h]
  int v231; // [rsp+568h] [rbp+468h]
  int *v232; // [rsp+570h] [rbp+470h]
  int v233; // [rsp+578h] [rbp+478h]
  __int64 v234; // [rsp+580h] [rbp+480h]
  int v235; // [rsp+588h] [rbp+488h]
  const wchar_t *v236; // [rsp+590h] [rbp+490h]
  int *v237; // [rsp+598h] [rbp+498h]
  int v238; // [rsp+5A0h] [rbp+4A0h]
  int *v239; // [rsp+5A8h] [rbp+4A8h]
  int v240; // [rsp+5B0h] [rbp+4B0h]
  __int64 v241; // [rsp+5B8h] [rbp+4B8h]
  int v242; // [rsp+5C0h] [rbp+4C0h]
  const wchar_t *v243; // [rsp+5C8h] [rbp+4C8h]
  int *v244; // [rsp+5D0h] [rbp+4D0h]
  int v245; // [rsp+5D8h] [rbp+4D8h]
  int *v246; // [rsp+5E0h] [rbp+4E0h]
  int v247; // [rsp+5E8h] [rbp+4E8h]
  __int64 v248; // [rsp+5F0h] [rbp+4F0h]
  int v249; // [rsp+5F8h] [rbp+4F8h]
  const wchar_t *v250; // [rsp+600h] [rbp+500h]
  int *v251; // [rsp+608h] [rbp+508h]
  int v252; // [rsp+610h] [rbp+510h]
  int *v253; // [rsp+618h] [rbp+518h]
  int v254; // [rsp+620h] [rbp+520h]
  __int64 v255; // [rsp+628h] [rbp+528h]
  int v256; // [rsp+630h] [rbp+530h]
  const wchar_t *v257; // [rsp+638h] [rbp+538h]
  int *v258; // [rsp+640h] [rbp+540h]
  int v259; // [rsp+648h] [rbp+548h]
  int *v260; // [rsp+650h] [rbp+550h]
  int v261; // [rsp+658h] [rbp+558h]
  __int64 v262; // [rsp+660h] [rbp+560h]
  int v263; // [rsp+668h] [rbp+568h]
  const wchar_t *v264; // [rsp+670h] [rbp+570h]
  int *v265; // [rsp+678h] [rbp+578h]
  int v266; // [rsp+680h] [rbp+580h]
  int *v267; // [rsp+688h] [rbp+588h]
  int v268; // [rsp+690h] [rbp+590h]
  __int64 v269; // [rsp+698h] [rbp+598h]
  int v270; // [rsp+6A0h] [rbp+5A0h]
  const wchar_t *v271; // [rsp+6A8h] [rbp+5A8h]
  int *v272; // [rsp+6B0h] [rbp+5B0h]
  int v273; // [rsp+6B8h] [rbp+5B8h]
  int *v274; // [rsp+6C0h] [rbp+5C0h]
  int v275; // [rsp+6C8h] [rbp+5C8h]
  __int64 v276; // [rsp+6D0h] [rbp+5D0h]
  int v277; // [rsp+6D8h] [rbp+5D8h]
  const wchar_t *v278; // [rsp+6E0h] [rbp+5E0h]
  int *v279; // [rsp+6E8h] [rbp+5E8h]
  int v280; // [rsp+6F0h] [rbp+5F0h]
  int *v281; // [rsp+6F8h] [rbp+5F8h]
  int v282; // [rsp+700h] [rbp+600h]
  __int64 v283; // [rsp+708h] [rbp+608h]
  int v284; // [rsp+710h] [rbp+610h]
  const wchar_t *v285; // [rsp+718h] [rbp+618h]
  int *v286; // [rsp+720h] [rbp+620h]
  int v287; // [rsp+728h] [rbp+628h]
  int *v288; // [rsp+730h] [rbp+630h]
  int v289; // [rsp+738h] [rbp+638h]
  __int64 v290; // [rsp+740h] [rbp+640h]
  int v291; // [rsp+748h] [rbp+648h]
  const wchar_t *v292; // [rsp+750h] [rbp+650h]
  int *v293; // [rsp+758h] [rbp+658h]
  int v294; // [rsp+760h] [rbp+660h]
  int *v295; // [rsp+768h] [rbp+668h]
  int v296; // [rsp+770h] [rbp+670h]
  __int64 v297; // [rsp+778h] [rbp+678h]
  int v298; // [rsp+780h] [rbp+680h]
  const wchar_t *v299; // [rsp+788h] [rbp+688h]
  int *v300; // [rsp+790h] [rbp+690h]
  int v301; // [rsp+798h] [rbp+698h]
  int *v302; // [rsp+7A0h] [rbp+6A0h]
  int v303; // [rsp+7A8h] [rbp+6A8h]
  __int64 v304; // [rsp+7B0h] [rbp+6B0h]
  int v305; // [rsp+7B8h] [rbp+6B8h]
  const wchar_t *v306; // [rsp+7C0h] [rbp+6C0h]
  int *v307; // [rsp+7C8h] [rbp+6C8h]
  int v308; // [rsp+7D0h] [rbp+6D0h]
  int *v309; // [rsp+7D8h] [rbp+6D8h]
  int v310; // [rsp+7E0h] [rbp+6E0h]
  __int64 v311; // [rsp+7E8h] [rbp+6E8h]
  int v312; // [rsp+7F0h] [rbp+6F0h]
  const wchar_t *v313; // [rsp+7F8h] [rbp+6F8h]
  int *v314; // [rsp+800h] [rbp+700h]
  int v315; // [rsp+808h] [rbp+708h]
  int *v316; // [rsp+810h] [rbp+710h]
  int v317; // [rsp+818h] [rbp+718h]
  __int64 v318; // [rsp+820h] [rbp+720h]
  int v319; // [rsp+828h] [rbp+728h]
  const wchar_t *v320; // [rsp+830h] [rbp+730h]
  int *v321; // [rsp+838h] [rbp+738h]
  int v322; // [rsp+840h] [rbp+740h]
  int *v323; // [rsp+848h] [rbp+748h]
  int v324; // [rsp+850h] [rbp+750h]
  __int64 v325; // [rsp+858h] [rbp+758h]
  int v326; // [rsp+860h] [rbp+760h]
  const wchar_t *v327; // [rsp+868h] [rbp+768h]
  int *v328; // [rsp+870h] [rbp+770h]
  int v329; // [rsp+878h] [rbp+778h]
  int *v330; // [rsp+880h] [rbp+780h]
  int v331; // [rsp+888h] [rbp+788h]
  __int64 v332; // [rsp+890h] [rbp+790h]
  int v333; // [rsp+898h] [rbp+798h]
  const wchar_t *v334; // [rsp+8A0h] [rbp+7A0h]
  int *v335; // [rsp+8A8h] [rbp+7A8h]
  int v336; // [rsp+8B0h] [rbp+7B0h]
  int *v337; // [rsp+8B8h] [rbp+7B8h]
  int v338; // [rsp+8C0h] [rbp+7C0h]
  __int64 v339; // [rsp+8C8h] [rbp+7C8h]
  int v340; // [rsp+8D0h] [rbp+7D0h]
  const wchar_t *v341; // [rsp+8D8h] [rbp+7D8h]
  unsigned int *v342; // [rsp+8E0h] [rbp+7E0h]
  int v343; // [rsp+8E8h] [rbp+7E8h]
  int *v344; // [rsp+8F0h] [rbp+7F0h]
  int v345; // [rsp+8F8h] [rbp+7F8h]
  __int64 v346; // [rsp+900h] [rbp+800h]
  int v347; // [rsp+908h] [rbp+808h]
  const wchar_t *v348; // [rsp+910h] [rbp+810h]
  int *v349; // [rsp+918h] [rbp+818h]
  int v350; // [rsp+920h] [rbp+820h]
  int *v351; // [rsp+928h] [rbp+828h]
  int v352; // [rsp+930h] [rbp+830h]
  __int64 v353; // [rsp+938h] [rbp+838h]
  int v354; // [rsp+940h] [rbp+840h]
  const wchar_t *v355; // [rsp+948h] [rbp+848h]
  int *v356; // [rsp+950h] [rbp+850h]
  int v357; // [rsp+958h] [rbp+858h]
  int *v358; // [rsp+960h] [rbp+860h]
  int v359; // [rsp+968h] [rbp+868h]
  __int64 v360; // [rsp+970h] [rbp+870h]
  int v361; // [rsp+978h] [rbp+878h]
  const wchar_t *v362; // [rsp+980h] [rbp+880h]
  int *v363; // [rsp+988h] [rbp+888h]
  int v364; // [rsp+990h] [rbp+890h]
  int *v365; // [rsp+998h] [rbp+898h]
  int v366; // [rsp+9A0h] [rbp+8A0h]
  __int64 v367; // [rsp+9A8h] [rbp+8A8h]
  int v368; // [rsp+9B0h] [rbp+8B0h]
  const wchar_t *v369; // [rsp+9B8h] [rbp+8B8h]
  int *v370; // [rsp+9C0h] [rbp+8C0h]
  int v371; // [rsp+9C8h] [rbp+8C8h]
  int *v372; // [rsp+9D0h] [rbp+8D0h]
  int v373; // [rsp+9D8h] [rbp+8D8h]
  __int64 v374; // [rsp+9E0h] [rbp+8E0h]
  int v375; // [rsp+9E8h] [rbp+8E8h]
  const wchar_t *v376; // [rsp+9F0h] [rbp+8F0h]
  int *v377; // [rsp+9F8h] [rbp+8F8h]
  int v378; // [rsp+A00h] [rbp+900h]
  int *v379; // [rsp+A08h] [rbp+908h]
  int v380; // [rsp+A10h] [rbp+910h]
  __int64 v381; // [rsp+A18h] [rbp+918h]
  int v382; // [rsp+A20h] [rbp+920h]
  const wchar_t *v383; // [rsp+A28h] [rbp+928h]
  int *v384; // [rsp+A30h] [rbp+930h]
  int v385; // [rsp+A38h] [rbp+938h]
  int *v386; // [rsp+A40h] [rbp+940h]
  int v387; // [rsp+A48h] [rbp+948h]
  __int64 v388; // [rsp+A50h] [rbp+950h]
  int v389; // [rsp+A58h] [rbp+958h]
  const wchar_t *v390; // [rsp+A60h] [rbp+960h]
  int *v391; // [rsp+A68h] [rbp+968h]
  int v392; // [rsp+A70h] [rbp+970h]
  int *v393; // [rsp+A78h] [rbp+978h]
  int v394; // [rsp+A80h] [rbp+980h]
  __int64 v395; // [rsp+A88h] [rbp+988h]
  int v396; // [rsp+A90h] [rbp+990h]
  const wchar_t *v397; // [rsp+A98h] [rbp+998h]
  int *v398; // [rsp+AA0h] [rbp+9A0h]
  int v399; // [rsp+AA8h] [rbp+9A8h]
  int *v400; // [rsp+AB0h] [rbp+9B0h]
  int v401; // [rsp+AB8h] [rbp+9B8h]
  __int64 v402; // [rsp+AC0h] [rbp+9C0h]
  int v403; // [rsp+AC8h] [rbp+9C8h]
  const wchar_t *v404; // [rsp+AD0h] [rbp+9D0h]
  int *v405; // [rsp+AD8h] [rbp+9D8h]
  int v406; // [rsp+AE0h] [rbp+9E0h]
  int *v407; // [rsp+AE8h] [rbp+9E8h]
  int v408; // [rsp+AF0h] [rbp+9F0h]
  __int64 v409; // [rsp+AF8h] [rbp+9F8h]
  int v410; // [rsp+B00h] [rbp+A00h]
  __int128 v411; // [rsp+B08h] [rbp+A08h]
  __int128 v412; // [rsp+B18h] [rbp+A18h]
  __int64 v413; // [rsp+B28h] [rbp+A28h]

  v112 = 16LL;
  v71 = 0;
  v111 = 1395864371LL;
  v113 = 1395864371LL;
  v60 = 0;
  v72 = 0;
  v77 = 7000;
  v44 = 7000;
  v103 = 30000;
  v52 = 30000;
  v104 = 5000;
  v53 = 5000;
  v105 = 500;
  v61 = 0;
  v76 = 0;
  v62 = 0;
  v74 = 0;
  v38 = 0;
  v34 = 0;
  v31 = 0;
  v35 = 0;
  v32 = 0;
  v73 = 1;
  v36 = 1;
  v75 = 0;
  v37 = 0;
  v78 = 0;
  v39 = 0;
  v79 = 0;
  v40 = 0;
  v80 = 0;
  v41 = 0;
  v81 = 0;
  v42 = 0;
  v82 = 0;
  v43 = 0;
  v83 = 1;
  v45 = 1;
  v84 = 0;
  v68 = 0;
  v85 = 0;
  v46 = 0;
  v87 = 0;
  v47 = 0;
  v86 = 0;
  v48 = 0;
  v88 = 0;
  v69 = 0;
  v89 = 1;
  v63 = 1;
  v90 = 0;
  v64 = 0;
  v92 = 0;
  v91 = 0;
  v93 = 0;
  v66 = 0;
  v95 = 0;
  v94 = 0;
  v96 = 0;
  v67 = 0;
  v97 = 0;
  v65 = 0;
  v98 = 0;
  v49 = 0;
  v99 = 0;
  v50 = 0;
  v100 = 0;
  v70 = 0;
  v101 = 1;
  v33 = 1;
  v102 = 0;
  v51 = 0;
  v54 = 500;
  v106 = 0;
  v55 = 0;
  v107 = 0;
  QueryTable.Name = L"ForceDirectFlip";
  v59 = 0;
  QueryTable.EntryContext = &v60;
  v108 = 2;
  QueryTable.DefaultData = &v71;
  v117 = L"DisableOverlays";
  v118 = &v61;
  v120 = &v72;
  v124 = L"EnableOfferReclaimOnDriver";
  v125 = &v36;
  v127 = &v73;
  v131 = L"LeanMemoryLimit";
  v132 = &v112;
  v134 = &v111;
  v138 = L"ForceEnableDxgMms2";
  v139 = &v38;
  v141 = &v74;
  v145 = L"ContextNoPatchMode";
  v146 = &v37;
  v148 = &v75;
  v153 = &v31;
  v56 = 2;
  v109 = 1;
  v57 = 1;
  v110 = 0;
  v58 = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v115 = 0LL;
  v116 = 288;
  v119 = 67108868;
  v121 = 4;
  v122 = 0LL;
  v123 = 288;
  v126 = 67108868;
  v128 = 4;
  v129 = 0LL;
  v130 = 288;
  v133 = 184549387;
  v135 = 8;
  v136 = 0LL;
  v137 = 288;
  v140 = 67108868;
  v142 = 4;
  v143 = 0LL;
  v144 = 288;
  v147 = 67108868;
  v149 = 4;
  v150 = 0LL;
  v151 = 288;
  v152 = L"ForceToMapGpuVa";
  v154 = 67108868;
  v155 = &v34;
  v156 = 4;
  v160 = &v32;
  v162 = &v35;
  v166 = L"Force32BitFences";
  v167 = &v62;
  v169 = &v76;
  v173 = L"InitialPagingQueueFenceValue";
  v174 = &v44;
  v176 = &v77;
  v180 = L"ForceInitPagingProcessVaSpace";
  v181 = &v39;
  v183 = &v78;
  v187 = L"DisableGdiContextGpuVa";
  v188 = &v40;
  v190 = &v79;
  v194 = L"DisablePagingContextGpuVa";
  v195 = &v41;
  v197 = &v80;
  v201 = L"DisableMonitoredFenceGpuVa";
  v202 = &v42;
  v204 = &v81;
  v208 = L"ForceExplicitResidencyNotification";
  v209 = &v43;
  v157 = 0LL;
  v158 = 288;
  v159 = L"ForceAccessedPhysically";
  v161 = 67108868;
  v163 = 4;
  v164 = 0LL;
  v165 = 288;
  v168 = 67108868;
  v170 = 4;
  v171 = 0LL;
  v172 = 288;
  v175 = 67108868;
  v177 = 4;
  v178 = 0LL;
  v179 = 288;
  v182 = 67108868;
  v184 = 4;
  v185 = 0LL;
  v186 = 288;
  v189 = 67108868;
  v191 = 4;
  v192 = 0LL;
  v193 = 288;
  v196 = 67108868;
  v198 = 4;
  v199 = 0LL;
  v200 = 288;
  v203 = 67108868;
  v205 = 4;
  v206 = 0LL;
  v207 = 288;
  v210 = 67108868;
  v212 = 4;
  v211 = &v82;
  v216 = &v31;
  v218 = &v34;
  v223 = &v32;
  v225 = &v35;
  v229 = L"DriverManagesResidencyOverride";
  v230 = &v45;
  v232 = &v83;
  v236 = L"GdiPhysicalAdapterIndex";
  v237 = &v68;
  v239 = &v84;
  v243 = L"ForceReplicateGdiContent";
  v244 = &v46;
  v246 = &v85;
  v250 = L"EnableTimedCalls";
  v251 = &v48;
  v253 = &v86;
  v257 = L"CreateGdiPrimaryOnSlaveGpu";
  v258 = &v47;
  v260 = &v87;
  v264 = L"ForceSurpriseRemovalSupport";
  v265 = &v69;
  v267 = &v88;
  v213 = 0LL;
  v214 = 288;
  v215 = L"ForceToMapGpuVa";
  v217 = 67108868;
  v219 = 4;
  v220 = 0LL;
  v221 = 288;
  v222 = L"ForceAccessedPhysically";
  v224 = 67108868;
  v226 = 4;
  v227 = 0LL;
  v228 = 288;
  v231 = 67108868;
  v233 = 4;
  v234 = 0LL;
  v235 = 288;
  v238 = 67108868;
  v240 = 4;
  v241 = 0LL;
  v242 = 288;
  v245 = 67108868;
  v247 = 4;
  v248 = 0LL;
  v249 = 288;
  v252 = 67108868;
  v254 = 4;
  v255 = 0LL;
  v256 = 288;
  v259 = 67108868;
  v261 = 4;
  v262 = 0LL;
  v263 = 288;
  v266 = 67108868;
  v268 = 4;
  v269 = 0LL;
  v271 = L"EnableDecodeMPO";
  v272 = &v63;
  v274 = &v89;
  v278 = L"DisableBadDriverCheckForHwProtection";
  v279 = &v64;
  v281 = &v90;
  v285 = L"ForceSecondaryMPOSupport";
  v286 = &v91;
  v288 = &v92;
  v292 = L"ForceSecondaryIFlipSupport";
  v293 = &v66;
  v295 = &v93;
  v299 = L"EnablePanelFitterSupport";
  v300 = &v94;
  v302 = &v95;
  v306 = L"EnableMultiPlaneOverlay3DDIs";
  v307 = &v67;
  v309 = &v96;
  v313 = L"DisableSecondaryIFlipSupport";
  v314 = &v65;
  v316 = &v97;
  v320 = L"EnableWDDM23Synchronization";
  v321 = &v49;
  v323 = &v98;
  v270 = 288;
  v273 = 67108868;
  v275 = 4;
  v276 = 0LL;
  v277 = 288;
  v280 = 67108868;
  v282 = 4;
  v283 = 0LL;
  v284 = 288;
  v287 = 67108868;
  v289 = 4;
  v290 = 0LL;
  v291 = 288;
  v294 = 67108868;
  v296 = 4;
  v297 = 0LL;
  v298 = 288;
  v301 = 67108868;
  v303 = 4;
  v304 = 0LL;
  v305 = 288;
  v308 = 67108868;
  v310 = 4;
  v311 = 0LL;
  v312 = 288;
  v315 = 67108868;
  v317 = 4;
  v318 = 0LL;
  v319 = 288;
  v322 = 67108868;
  v324 = 4;
  v325 = 0LL;
  v326 = 288;
  v327 = L"IoMmuFlags";
  v328 = &v50;
  v330 = &v99;
  v334 = L"DisableMultiSourceMPOCheck";
  v335 = &v70;
  v337 = &v100;
  v341 = L"DriverStoreCopyMode";
  v342 = &v33;
  v344 = &v101;
  v348 = L"ForceVariableRefresh";
  v349 = &v51;
  v351 = &v102;
  v355 = L"DeadlockTimeout";
  v356 = &v52;
  v358 = &v103;
  v362 = L"DeadlockPulse";
  v363 = &v53;
  v365 = &v104;
  v369 = L"DeadlockPulseTolerance";
  v370 = &v54;
  v372 = &v105;
  v376 = L"DisableIndependentVidPnVSync";
  v377 = &v55;
  v379 = &v106;
  v329 = 67108868;
  v331 = 4;
  v332 = 0LL;
  v333 = 288;
  v336 = 67108868;
  v338 = 4;
  v339 = 0LL;
  v340 = 288;
  v343 = 67108868;
  v345 = 4;
  v346 = 0LL;
  v347 = 288;
  v350 = 67108868;
  v352 = 4;
  v353 = 0LL;
  v354 = 288;
  v357 = 67108868;
  v359 = 4;
  v360 = 0LL;
  v361 = 288;
  v364 = 67108868;
  v366 = 4;
  v367 = 0LL;
  v368 = 288;
  v371 = 67108868;
  v373 = 4;
  v374 = 0LL;
  v375 = 288;
  v378 = 67108868;
  v380 = 4;
  v381 = 0LL;
  v382 = 288;
  v385 = 67108868;
  v383 = L"NumVirtualFunctions";
  v387 = 4;
  v384 = &v59;
  v392 = 67108868;
  v386 = &v107;
  v394 = 4;
  v390 = L"CrtcPhaseFrames";
  v391 = &v56;
  v393 = &v108;
  v397 = L"EnableFbrValidation";
  v398 = &v57;
  v400 = &v109;
  v404 = L"DisableBoostedVSyncVirtualization";
  v405 = &v58;
  v407 = &v110;
  v399 = 67108868;
  v401 = 4;
  v406 = 67108868;
  v408 = 4;
  v413 = 0LL;
  v388 = 0LL;
  v389 = 288;
  v395 = 0LL;
  v396 = 288;
  v402 = 0LL;
  v403 = 288;
  v409 = 0LL;
  v410 = 0;
  v411 = 0LL;
  v412 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
  v4 = v38 == 0;
  *((_BYTE *)this + 2837) = v36 != 0;
  *((_DWORD *)this + 712) = v37;
  *((_QWORD *)this + 355) = v113;
  v5 = !v4;
  v4 = v31 == 0;
  *((_BYTE *)this + 2852) = v5;
  v6 = !v4;
  v4 = v32 == 0;
  *((_BYTE *)this + 2853) = v6;
  v7 = !v4;
  v4 = v39 == 0;
  *((_BYTE *)this + 2854) = v7;
  v8 = !v4;
  v4 = v40 == 0;
  *((_BYTE *)this + 2856) = v8;
  v9 = !v4;
  v4 = v41 == 0;
  *((_BYTE *)this + 2857) = v9;
  v10 = !v4;
  v4 = v42 == 0;
  *((_BYTE *)this + 2858) = v10;
  v11 = !v4;
  v4 = v43 == 0;
  *((_BYTE *)this + 2859) = v11;
  v12 = !v4;
  v4 = v45 == 0;
  *((_BYTE *)this + 2855) = v12;
  *((_DWORD *)this + 723) = v44;
  *((_BYTE *)this + 2860) = !v4;
  if ( v46 || (v13 = 0, (*((_DWORD *)this + 571) & 0x100) != 0) )
  {
    v13 = 1;
  }
  v4 = v47 == 0;
  *((_BYTE *)this + 2838) = v13;
  v14 = !v4;
  v4 = v48 == 0;
  *((_BYTE *)this + 2839) = v14;
  DXGADAPTER::Config = !v4 | DXGADAPTER::Config & 0xFE;
  if ( !v49 || (v15 = 1, *((int *)this + 638) < 8704) )
  {
    v15 = 0;
  }
  v16 = v33 < 2;
  *((_BYTE *)this + 2869) = v15;
  *((_DWORD *)this + 720) = v50;
  v17 = 2;
  if ( v16 )
  {
    v17 = v33;
  }
  v4 = v51 == 0;
  *((_DWORD *)this + 721) = v17;
  v18 = !v4;
  v4 = v55 == 0;
  *((_BYTE *)this + 2888) = v18;
  *((_DWORD *)this + 1166) = v52;
  *((_DWORD *)this + 1167) = v53;
  *((_DWORD *)this + 1168) = v54;
  v19 = !v4;
  v4 = v57 == 0;
  *((_BYTE *)this + 3020) = v19;
  *((_DWORD *)this + 1056) = v56;
  v20 = !v4;
  v4 = v58 == 0;
  *((_BYTE *)this + 2889) = v20;
  *((_BYTE *)this + 2890) = !v4;
  if ( v59 )
  {
    *((_DWORD *)this + 1152) = v59;
  }
  if ( v60 )
  {
    *((_BYTE *)this + 2755) = 1;
  }
  if ( v61 )
  {
    *((_BYTE *)this + 2756) = 0;
  }
  if ( v62 )
  {
    *((_DWORD *)this + 570) |= 0x20u;
  }
  if ( *((_BYTE *)this + 2756) )
  {
    if ( *((_BYTE *)this + 2834) )
    {
      *((_DWORD *)this + 690) = 2;
    }
  }
  else
  {
    *((_DWORD *)this + 690) = 1;
  }
  v21 = *((_BYTE *)this + 2837);
  if ( *((int *)this + 638) < 4608 )
  {
    v21 = 0;
  }
  *((_BYTE *)this + 2837) = v21;
  if ( !DXGADAPTER::IsDxgmms2(this) )
  {
    *((_BYTE *)this + 2860) = 0;
  }
  if ( !v63 || (v25 = 1, !v22) )
  {
    v25 = 0;
  }
  v4 = v64 == 0;
  *((_BYTE *)this + 2861) = v25;
  *((_BYTE *)this + 2864) = 0;
  *((_BYTE *)this + 2862) = !v4;
  if ( !v65 && (*((_DWORD *)this + 569) & 0x10) != 0 )
  {
    if ( v23 < 8448 )
    {
      if ( v23 >= 0x2000 )
      {
        *((_BYTE *)this + 2864) = v66 != 0;
      }
    }
    else
    {
      *((_BYTE *)this + 2864) = 1;
    }
  }
  v4 = *((_QWORD *)this + 79) == 0LL;
  *((_BYTE *)this + 2866) = 0;
  *((_BYTE *)this + 2873) = !v4;
  v26 = 0;
  if ( *((_QWORD *)this + 128) )
  {
    if ( v23 >= v24 || v23 >= 8448 && ((*((_DWORD *)this + 109) & 0x200) != 0 || v67) )
    {
      v26 = 1;
    }
    *((_BYTE *)this + 2866) = v26;
  }
  v27 = v22;
  if ( v22 && !v26 && !*((_QWORD *)this + 108) && !*((_QWORD *)this + 124) )
  {
    *((_BYTE *)this + 2756) = 0;
    v27 = 0;
  }
  *((_BYTE *)this + 2867) = 0;
  if ( v26 && v23 >= v24 && (*((_QWORD *)this + 152) || *((_QWORD *)this + 153)) )
  {
    v28 = (_DWORD *)((char *)this + 2788);
    *((_BYTE *)this + 2867) = 1;
    v29 = (_DWORD *)((char *)this + 2788);
  }
  else
  {
    v28 = (_DWORD *)((char *)this + 2788);
    v29 = (_DWORD *)((char *)this + 2788);
    if ( !v26 )
    {
      *v28 = 1;
      goto LABEL_31;
    }
  }
  if ( !*v28 )
  {
    *v29 = 1;
  }
LABEL_31:
  *((_BYTE *)this + 2865) = v26;
  if ( !v26 || (v30 = 1, !v27) )
  {
    v30 = 0;
  }
  *((_BYTE *)this + 2863) = v30;
  if ( *((_DWORD *)this + 72) > 1u )
  {
    *((_DWORD *)this + 737) = v68;
  }
  if ( v69 )
  {
    *(_BYTE *)a2 |= 0x10u;
  }
  *((_BYTE *)this + 2868) = v70 != 0;
}
