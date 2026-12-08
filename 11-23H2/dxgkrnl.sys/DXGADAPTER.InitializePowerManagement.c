/*
 * XREFs of ?InitializePowerManagement@DXGADAPTER@@AEAAJXZ
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?DestroySerializeFStateTransitWorker@DXGADAPTER@@QEAAXXZ
 *     ?InitializePowerManagement@ADAPTER_DISPLAY@@QEAAJXZ
 *     ?InitializePowerManagement@ADAPTER_RENDER@@QEAAJXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z
 *     ?SetPowerComponentLatencyCB@DXGADAPTER@@QEAAXI_K@Z
 *     ?SetPowerComponentResidencyCB@DXGADAPTER@@QEAAXI_K@Z
 *     ?UpdateLatencyTolerances@DXGADAPTER@@QEAAXXZ
 *     __security_check_cookie
 *     DpiGetPnpRegistryKeyName
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DXGADAPTER::InitializePowerManagement(DXGADAPTER *this, __int64 a2, __int64 a3)
{
  unsigned __int8 *v3; // rbx
  __int64 v6; // rsi
  unsigned int v7; // r12d
  bool v8; // cc
  __int64 v9; // r8
  bool v10; // zf
  __int64 v11; // rcx
  unsigned int v12; // ebx
  unsigned int v13; // r15d
  __int64 v14; // rax
  DXGADAPTER *v15; // rcx
  __int64 v16; // r8
  int AdapterInfo; // eax
  SIZE_T v18; // rax
  PVOID v19; // rax
  PO_FX_DEVICE_V1 *v20; // rax
  PO_FX_DEVICE_V1 *v21; // r14
  unsigned int v22; // ebx
  unsigned int v23; // edx
  unsigned int v24; // eax
  int v25; // r9d
  __int64 v26; // r8
  __int64 v27; // r15
  __int64 v28; // rcx
  __int64 v29; // rbx
  int v30; // eax
  __int16 v31; // dx
  int v32; // ecx
  __int64 v33; // rsi
  __int64 v34; // rbx
  unsigned int v35; // eax
  int v36; // eax
  unsigned int *v37; // rcx
  char *v38; // r10
  unsigned int *v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rax
  unsigned int v42; // r9d
  __int64 v43; // rcx
  __int64 v44; // rax
  int v45; // eax
  int v46; // eax
  unsigned int v47; // ecx
  SIZE_T v48; // rax
  PVOID v49; // rax
  unsigned int v50; // edx
  __int64 j; // r8
  __int64 v52; // r10
  __int64 v53; // r9
  unsigned int v54; // edx
  __int64 v55; // rax
  __int64 v56; // rbx
  int v57; // eax
  __int64 v58; // rcx
  __int64 v59; // rsi
  __int64 v60; // rax
  __int64 v61; // rcx
  unsigned int k; // ecx
  __int64 v63; // rdx
  __int64 v64; // rax
  void *v65; // rcx
  unsigned int v66; // edx
  ADAPTER_RENDER *v67; // rcx
  int v68; // eax
  ADAPTER_DISPLAY *v69; // rcx
  int v70; // eax
  NTSTATUS v71; // eax
  unsigned __int64 TimeIncrement; // r8
  __int64 v73; // rax
  __int64 v74; // rcx
  __int64 v75; // rax
  unsigned __int64 v76; // rtt
  __int64 v77; // rdx
  __int64 v78; // rax
  __int64 v79; // rcx
  __int64 v80; // rax
  __int64 v81; // rcx
  __int64 v82; // rax
  __int64 v83; // rcx
  __int64 v84; // rax
  __int64 v85; // rcx
  __int64 v86; // rax
  unsigned __int64 v87; // rtt
  __int64 v88; // rax
  unsigned __int64 v89; // rtt
  __int64 v90; // rax
  __int64 v91; // rcx
  __int64 v92; // rax
  unsigned __int64 v93; // rtt
  __int64 v94; // rax
  __int64 v95; // rcx
  __int64 v96; // rax
  __int64 v97; // rcx
  __int64 v98; // rax
  __int64 v99; // rcx
  __int64 v100; // rax
  __int64 v101; // rcx
  __int64 v102; // rax
  __int64 v103; // rcx
  __int64 v104; // rax
  __int64 v105; // rcx
  __int64 v106; // rax
  __int64 v107; // rcx
  __int64 v108; // rax
  __int64 v109; // rcx
  __int64 v110; // rax
  unsigned int v111; // r15d
  __int64 v112; // rsi
  __int64 v113; // rbx
  DXGADAPTER *v114; // rdx
  int v115; // ecx
  int v116; // ecx
  __int64 v117; // rax
  unsigned int v118; // edx
  ULONGLONG v119; // r8
  DXGADAPTER *v120; // rcx
  ULONGLONG v121; // r8
  __int64 v122; // rcx
  __int64 v123; // rax
  __int64 v124; // rdx
  __int64 v125; // rcx
  unsigned int v126; // r10d
  unsigned int v127; // ecx
  unsigned __int64 v128; // r10
  unsigned __int64 v129; // rcx
  DXGADAPTER **v130; // rcx
  unsigned __int64 v131; // rcx
  unsigned int v132; // eax
  unsigned __int64 *v133; // rdx
  __int64 v134; // r8
  unsigned __int64 v135; // rax
  unsigned __int64 *v136; // rdx
  unsigned int v137; // eax
  unsigned int v138; // edx
  __int64 v139; // rcx
  WCHAR *v140; // rax
  __int64 v141; // r9
  WCHAR *v142; // rcx
  __int64 v143; // rdx
  __int64 v144; // rax
  WCHAR v145; // r9
  WCHAR *v146; // rax
  const wchar_t *v147; // r9
  __int64 v148; // rbx
  const wchar_t *v149; // r9
  __int64 v150; // rbx
  unsigned int v151; // eax
  __int64 v152; // r8
  __int64 v153; // rax
  unsigned int v154; // r10d
  __int64 v155; // r9
  unsigned int v156; // ecx
  __int64 v157; // rbx
  __int64 v158; // rsi
  unsigned int v159; // r11d
  __int64 v160; // r15
  __int64 v161; // rbx
  __int64 v162; // rbx
  __int64 v163; // r13
  const wchar_t *v164; // r9
  const wchar_t *v165; // r9
  int v166; // ecx
  int v167; // ecx
  int v168; // ecx
  int v169; // ecx
  DXGADAPTER **v170; // rcx
  _SLIST_ENTRY *v171; // rbx
  __int64 v172; // rsi
  NTSTATUS v173; // eax
  NTSTATUS v174; // eax
  POHANDLE v175; // rcx
  PVOID Environment; // [rsp+28h] [rbp-E0h]
  __int64 StartRoutine; // [rsp+30h] [rbp-D8h]
  char v178; // [rsp+58h] [rbp-B0h]
  unsigned int v179; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v180; // [rsp+60h] [rbp-A8h] BYREF
  int v181; // [rsp+64h] [rbp-A4h] BYREF
  BOOL v182; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v183; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned int v184; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v185; // [rsp+74h] [rbp-94h] BYREF
  unsigned int v186; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v187; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v188; // [rsp+80h] [rbp-88h] BYREF
  int v189; // [rsp+84h] [rbp-84h]
  int v190; // [rsp+88h] [rbp-80h]
  unsigned int v191; // [rsp+8Ch] [rbp-7Ch] BYREF
  unsigned int v192; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v193; // [rsp+94h] [rbp-74h] BYREF
  void *i; // [rsp+98h] [rbp-70h] BYREF
  int v195; // [rsp+A0h] [rbp-68h] BYREF
  int v196; // [rsp+A4h] [rbp-64h] BYREF
  int v197; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v198; // [rsp+ACh] [rbp-5Ch] BYREF
  unsigned int v199; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v200; // [rsp+B4h] [rbp-54h] BYREF
  unsigned int v201; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v202; // [rsp+BCh] [rbp-4Ch] BYREF
  unsigned int v203; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int v204; // [rsp+C4h] [rbp-44h] BYREF
  unsigned int v205; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v206; // [rsp+CCh] [rbp-3Ch] BYREF
  unsigned int v207; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v208; // [rsp+D4h] [rbp-34h] BYREF
  unsigned int v209; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v210; // [rsp+DCh] [rbp-2Ch] BYREF
  unsigned int v211; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int v212; // [rsp+E4h] [rbp-24h] BYREF
  unsigned int v213; // [rsp+E8h] [rbp-20h] BYREF
  int v214; // [rsp+ECh] [rbp-1Ch] BYREF
  unsigned int v215; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v216; // [rsp+F4h] [rbp-14h] BYREF
  unsigned int v217; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v218; // [rsp+FCh] [rbp-Ch] BYREF
  unsigned int v219; // [rsp+100h] [rbp-8h] BYREF
  unsigned int v220; // [rsp+104h] [rbp-4h] BYREF
  unsigned int v221; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v222; // [rsp+10Ch] [rbp+4h] BYREF
  unsigned int v223; // [rsp+110h] [rbp+8h] BYREF
  int v224; // [rsp+114h] [rbp+Ch] BYREF
  __int64 v225; // [rsp+118h] [rbp+10h]
  unsigned int v226; // [rsp+120h] [rbp+18h] BYREF
  int v227; // [rsp+124h] [rbp+1Ch] BYREF
  int v228; // [rsp+128h] [rbp+20h] BYREF
  int v229; // [rsp+12Ch] [rbp+24h] BYREF
  int v230; // [rsp+130h] [rbp+28h] BYREF
  int v231; // [rsp+134h] [rbp+2Ch] BYREF
  int v232; // [rsp+138h] [rbp+30h] BYREF
  int v233; // [rsp+13Ch] [rbp+34h] BYREF
  int v234; // [rsp+140h] [rbp+38h] BYREF
  int v235; // [rsp+144h] [rbp+3Ch] BYREF
  int v236; // [rsp+148h] [rbp+40h] BYREF
  int v237; // [rsp+14Ch] [rbp+44h] BYREF
  int v238; // [rsp+150h] [rbp+48h] BYREF
  int v239; // [rsp+154h] [rbp+4Ch] BYREF
  int v240; // [rsp+158h] [rbp+50h] BYREF
  int v241; // [rsp+15Ch] [rbp+54h] BYREF
  int v242; // [rsp+160h] [rbp+58h] BYREF
  int v243; // [rsp+164h] [rbp+5Ch] BYREF
  int v244; // [rsp+168h] [rbp+60h] BYREF
  int v245; // [rsp+16Ch] [rbp+64h] BYREF
  int v246; // [rsp+170h] [rbp+68h] BYREF
  int v247; // [rsp+174h] [rbp+6Ch] BYREF
  int v248; // [rsp+178h] [rbp+70h] BYREF
  int v249; // [rsp+17Ch] [rbp+74h] BYREF
  int v250; // [rsp+180h] [rbp+78h] BYREF
  int v251; // [rsp+184h] [rbp+7Ch] BYREF
  int v252; // [rsp+188h] [rbp+80h] BYREF
  int v253; // [rsp+18Ch] [rbp+84h] BYREF
  int v254; // [rsp+190h] [rbp+88h] BYREF
  int v255; // [rsp+194h] [rbp+8Ch] BYREF
  int v256; // [rsp+198h] [rbp+90h] BYREF
  int v257; // [rsp+19Ch] [rbp+94h] BYREF
  int v258; // [rsp+1A0h] [rbp+98h] BYREF
  int v259; // [rsp+1A4h] [rbp+9Ch] BYREF
  int v260; // [rsp+1A8h] [rbp+A0h] BYREF
  int v261; // [rsp+1ACh] [rbp+A4h] BYREF
  int v262; // [rsp+1B0h] [rbp+A8h] BYREF
  int v263; // [rsp+1B4h] [rbp+ACh] BYREF
  int v264; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v265; // [rsp+1C0h] [rbp+B8h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+1C8h] [rbp+C0h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v267; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 v268; // [rsp+228h] [rbp+120h]
  __int64 v269; // [rsp+230h] [rbp+128h]
  _RTL_QUERY_REGISTRY_TABLE v270; // [rsp+238h] [rbp+130h] BYREF
  __int64 v271; // [rsp+270h] [rbp+168h]
  int v272; // [rsp+278h] [rbp+170h]
  __int128 v273; // [rsp+280h] [rbp+178h]
  __int128 v274; // [rsp+290h] [rbp+188h]
  __int64 v275; // [rsp+2A0h] [rbp+198h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+2A8h] [rbp+1A0h] BYREF
  __int64 v277; // [rsp+2E0h] [rbp+1D8h]
  int v278; // [rsp+2E8h] [rbp+1E0h]
  const wchar_t *v279; // [rsp+2F0h] [rbp+1E8h]
  unsigned int *v280; // [rsp+2F8h] [rbp+1F0h]
  int v281; // [rsp+300h] [rbp+1F8h]
  int *v282; // [rsp+308h] [rbp+200h]
  int v283; // [rsp+310h] [rbp+208h]
  __int64 v284; // [rsp+318h] [rbp+210h]
  int v285; // [rsp+320h] [rbp+218h]
  const wchar_t *v286; // [rsp+328h] [rbp+220h]
  unsigned int *v287; // [rsp+330h] [rbp+228h]
  int v288; // [rsp+338h] [rbp+230h]
  int *v289; // [rsp+340h] [rbp+238h]
  int v290; // [rsp+348h] [rbp+240h]
  __int64 v291; // [rsp+350h] [rbp+248h]
  int v292; // [rsp+358h] [rbp+250h]
  const wchar_t *v293; // [rsp+360h] [rbp+258h]
  unsigned int *v294; // [rsp+368h] [rbp+260h]
  int v295; // [rsp+370h] [rbp+268h]
  int *v296; // [rsp+378h] [rbp+270h]
  int v297; // [rsp+380h] [rbp+278h]
  __int64 v298; // [rsp+388h] [rbp+280h]
  int v299; // [rsp+390h] [rbp+288h]
  const wchar_t *v300; // [rsp+398h] [rbp+290h]
  unsigned int *v301; // [rsp+3A0h] [rbp+298h]
  int v302; // [rsp+3A8h] [rbp+2A0h]
  int *v303; // [rsp+3B0h] [rbp+2A8h]
  int v304; // [rsp+3B8h] [rbp+2B0h]
  __int64 v305; // [rsp+3C0h] [rbp+2B8h]
  int v306; // [rsp+3C8h] [rbp+2C0h]
  const wchar_t *v307; // [rsp+3D0h] [rbp+2C8h]
  unsigned int *v308; // [rsp+3D8h] [rbp+2D0h]
  int v309; // [rsp+3E0h] [rbp+2D8h]
  int *v310; // [rsp+3E8h] [rbp+2E0h]
  int v311; // [rsp+3F0h] [rbp+2E8h]
  __int64 v312; // [rsp+3F8h] [rbp+2F0h]
  int v313; // [rsp+400h] [rbp+2F8h]
  const wchar_t *v314; // [rsp+408h] [rbp+300h]
  unsigned int *v315; // [rsp+410h] [rbp+308h]
  int v316; // [rsp+418h] [rbp+310h]
  int *v317; // [rsp+420h] [rbp+318h]
  int v318; // [rsp+428h] [rbp+320h]
  __int64 v319; // [rsp+430h] [rbp+328h]
  int v320; // [rsp+438h] [rbp+330h]
  const wchar_t *v321; // [rsp+440h] [rbp+338h]
  unsigned int *v322; // [rsp+448h] [rbp+340h]
  int v323; // [rsp+450h] [rbp+348h]
  int *v324; // [rsp+458h] [rbp+350h]
  int v325; // [rsp+460h] [rbp+358h]
  __int64 v326; // [rsp+468h] [rbp+360h]
  int v327; // [rsp+470h] [rbp+368h]
  const wchar_t *v328; // [rsp+478h] [rbp+370h]
  unsigned int *v329; // [rsp+480h] [rbp+378h]
  int v330; // [rsp+488h] [rbp+380h]
  int *v331; // [rsp+490h] [rbp+388h]
  int v332; // [rsp+498h] [rbp+390h]
  __int64 v333; // [rsp+4A0h] [rbp+398h]
  int v334; // [rsp+4A8h] [rbp+3A0h]
  const wchar_t *v335; // [rsp+4B0h] [rbp+3A8h]
  unsigned int *v336; // [rsp+4B8h] [rbp+3B0h]
  int v337; // [rsp+4C0h] [rbp+3B8h]
  int *v338; // [rsp+4C8h] [rbp+3C0h]
  int v339; // [rsp+4D0h] [rbp+3C8h]
  __int64 v340; // [rsp+4D8h] [rbp+3D0h]
  int v341; // [rsp+4E0h] [rbp+3D8h]
  const wchar_t *v342; // [rsp+4E8h] [rbp+3E0h]
  int *v343; // [rsp+4F0h] [rbp+3E8h]
  int v344; // [rsp+4F8h] [rbp+3F0h]
  int *v345; // [rsp+500h] [rbp+3F8h]
  int v346; // [rsp+508h] [rbp+400h]
  __int64 v347; // [rsp+510h] [rbp+408h]
  int v348; // [rsp+518h] [rbp+410h]
  const wchar_t *v349; // [rsp+520h] [rbp+418h]
  unsigned int *v350; // [rsp+528h] [rbp+420h]
  int v351; // [rsp+530h] [rbp+428h]
  int *v352; // [rsp+538h] [rbp+430h]
  int v353; // [rsp+540h] [rbp+438h]
  __int64 v354; // [rsp+548h] [rbp+440h]
  int v355; // [rsp+550h] [rbp+448h]
  const wchar_t *v356; // [rsp+558h] [rbp+450h]
  int *v357; // [rsp+560h] [rbp+458h]
  int v358; // [rsp+568h] [rbp+460h]
  int *v359; // [rsp+570h] [rbp+468h]
  int v360; // [rsp+578h] [rbp+470h]
  __int64 v361; // [rsp+580h] [rbp+478h]
  int v362; // [rsp+588h] [rbp+480h]
  const wchar_t *v363; // [rsp+590h] [rbp+488h]
  unsigned int *v364; // [rsp+598h] [rbp+490h]
  int v365; // [rsp+5A0h] [rbp+498h]
  int *v366; // [rsp+5A8h] [rbp+4A0h]
  int v367; // [rsp+5B0h] [rbp+4A8h]
  __int64 v368; // [rsp+5B8h] [rbp+4B0h]
  int v369; // [rsp+5C0h] [rbp+4B8h]
  const wchar_t *v370; // [rsp+5C8h] [rbp+4C0h]
  unsigned int *v371; // [rsp+5D0h] [rbp+4C8h]
  int v372; // [rsp+5D8h] [rbp+4D0h]
  int *v373; // [rsp+5E0h] [rbp+4D8h]
  int v374; // [rsp+5E8h] [rbp+4E0h]
  __int64 v375; // [rsp+5F0h] [rbp+4E8h]
  int v376; // [rsp+5F8h] [rbp+4F0h]
  const wchar_t *v377; // [rsp+600h] [rbp+4F8h]
  unsigned int *v378; // [rsp+608h] [rbp+500h]
  int v379; // [rsp+610h] [rbp+508h]
  int *v380; // [rsp+618h] [rbp+510h]
  int v381; // [rsp+620h] [rbp+518h]
  __int64 v382; // [rsp+628h] [rbp+520h]
  int v383; // [rsp+630h] [rbp+528h]
  const wchar_t *v384; // [rsp+638h] [rbp+530h]
  unsigned int *v385; // [rsp+640h] [rbp+538h]
  int v386; // [rsp+648h] [rbp+540h]
  int *v387; // [rsp+650h] [rbp+548h]
  int v388; // [rsp+658h] [rbp+550h]
  __int64 v389; // [rsp+660h] [rbp+558h]
  int v390; // [rsp+668h] [rbp+560h]
  const wchar_t *v391; // [rsp+670h] [rbp+568h]
  unsigned int *v392; // [rsp+678h] [rbp+570h]
  int v393; // [rsp+680h] [rbp+578h]
  int *v394; // [rsp+688h] [rbp+580h]
  int v395; // [rsp+690h] [rbp+588h]
  __int64 v396; // [rsp+698h] [rbp+590h]
  int v397; // [rsp+6A0h] [rbp+598h]
  const wchar_t *v398; // [rsp+6A8h] [rbp+5A0h]
  unsigned int *v399; // [rsp+6B0h] [rbp+5A8h]
  int v400; // [rsp+6B8h] [rbp+5B0h]
  int *v401; // [rsp+6C0h] [rbp+5B8h]
  int v402; // [rsp+6C8h] [rbp+5C0h]
  __int64 v403; // [rsp+6D0h] [rbp+5C8h]
  int v404; // [rsp+6D8h] [rbp+5D0h]
  const wchar_t *v405; // [rsp+6E0h] [rbp+5D8h]
  unsigned int *v406; // [rsp+6E8h] [rbp+5E0h]
  int v407; // [rsp+6F0h] [rbp+5E8h]
  int *v408; // [rsp+6F8h] [rbp+5F0h]
  int v409; // [rsp+700h] [rbp+5F8h]
  __int64 v410; // [rsp+708h] [rbp+600h]
  int v411; // [rsp+710h] [rbp+608h]
  const wchar_t *v412; // [rsp+718h] [rbp+610h]
  unsigned int *v413; // [rsp+720h] [rbp+618h]
  int v414; // [rsp+728h] [rbp+620h]
  int *v415; // [rsp+730h] [rbp+628h]
  int v416; // [rsp+738h] [rbp+630h]
  __int64 v417; // [rsp+740h] [rbp+638h]
  int v418; // [rsp+748h] [rbp+640h]
  const wchar_t *v419; // [rsp+750h] [rbp+648h]
  int *v420; // [rsp+758h] [rbp+650h]
  int v421; // [rsp+760h] [rbp+658h]
  int *v422; // [rsp+768h] [rbp+660h]
  int v423; // [rsp+770h] [rbp+668h]
  __int64 v424; // [rsp+778h] [rbp+670h]
  int v425; // [rsp+780h] [rbp+678h]
  const wchar_t *v426; // [rsp+788h] [rbp+680h]
  int *v427; // [rsp+790h] [rbp+688h]
  int v428; // [rsp+798h] [rbp+690h]
  int *v429; // [rsp+7A0h] [rbp+698h]
  int v430; // [rsp+7A8h] [rbp+6A0h]
  __int64 v431; // [rsp+7B0h] [rbp+6A8h]
  int v432; // [rsp+7B8h] [rbp+6B0h]
  const wchar_t *v433; // [rsp+7C0h] [rbp+6B8h]
  int *v434; // [rsp+7C8h] [rbp+6C0h]
  int v435; // [rsp+7D0h] [rbp+6C8h]
  int *v436; // [rsp+7D8h] [rbp+6D0h]
  int v437; // [rsp+7E0h] [rbp+6D8h]
  __int64 v438; // [rsp+7E8h] [rbp+6E0h]
  int v439; // [rsp+7F0h] [rbp+6E8h]
  const wchar_t *v440; // [rsp+7F8h] [rbp+6F0h]
  unsigned int *v441; // [rsp+800h] [rbp+6F8h]
  int v442; // [rsp+808h] [rbp+700h]
  int *v443; // [rsp+810h] [rbp+708h]
  int v444; // [rsp+818h] [rbp+710h]
  __int64 v445; // [rsp+820h] [rbp+718h]
  int v446; // [rsp+828h] [rbp+720h]
  const wchar_t *v447; // [rsp+830h] [rbp+728h]
  unsigned int *v448; // [rsp+838h] [rbp+730h]
  int v449; // [rsp+840h] [rbp+738h]
  int *v450; // [rsp+848h] [rbp+740h]
  int v451; // [rsp+850h] [rbp+748h]
  __int64 v452; // [rsp+858h] [rbp+750h]
  int v453; // [rsp+860h] [rbp+758h]
  const wchar_t *v454; // [rsp+868h] [rbp+760h]
  unsigned int *v455; // [rsp+870h] [rbp+768h]
  int v456; // [rsp+878h] [rbp+770h]
  int *v457; // [rsp+880h] [rbp+778h]
  int v458; // [rsp+888h] [rbp+780h]
  __int64 v459; // [rsp+890h] [rbp+788h]
  int v460; // [rsp+898h] [rbp+790h]
  const wchar_t *v461; // [rsp+8A0h] [rbp+798h]
  unsigned int *v462; // [rsp+8A8h] [rbp+7A0h]
  int v463; // [rsp+8B0h] [rbp+7A8h]
  int *v464; // [rsp+8B8h] [rbp+7B0h]
  int v465; // [rsp+8C0h] [rbp+7B8h]
  __int64 v466; // [rsp+8C8h] [rbp+7C0h]
  int v467; // [rsp+8D0h] [rbp+7C8h]
  const wchar_t *v468; // [rsp+8D8h] [rbp+7D0h]
  unsigned int *v469; // [rsp+8E0h] [rbp+7D8h]
  int v470; // [rsp+8E8h] [rbp+7E0h]
  int *v471; // [rsp+8F0h] [rbp+7E8h]
  int v472; // [rsp+8F8h] [rbp+7F0h]
  __int64 v473; // [rsp+900h] [rbp+7F8h]
  int v474; // [rsp+908h] [rbp+800h]
  const wchar_t *v475; // [rsp+910h] [rbp+808h]
  unsigned int *v476; // [rsp+918h] [rbp+810h]
  int v477; // [rsp+920h] [rbp+818h]
  int *v478; // [rsp+928h] [rbp+820h]
  int v479; // [rsp+930h] [rbp+828h]
  __int64 v480; // [rsp+938h] [rbp+830h]
  int v481; // [rsp+940h] [rbp+838h]
  const wchar_t *v482; // [rsp+948h] [rbp+840h]
  unsigned int *v483; // [rsp+950h] [rbp+848h]
  int v484; // [rsp+958h] [rbp+850h]
  int *v485; // [rsp+960h] [rbp+858h]
  int v486; // [rsp+968h] [rbp+860h]
  __int64 v487; // [rsp+970h] [rbp+868h]
  int v488; // [rsp+978h] [rbp+870h]
  const wchar_t *v489; // [rsp+980h] [rbp+878h]
  unsigned int *v490; // [rsp+988h] [rbp+880h]
  int v491; // [rsp+990h] [rbp+888h]
  int *v492; // [rsp+998h] [rbp+890h]
  int v493; // [rsp+9A0h] [rbp+898h]
  __int64 v494; // [rsp+9A8h] [rbp+8A0h]
  int v495; // [rsp+9B0h] [rbp+8A8h]
  const wchar_t *v496; // [rsp+9B8h] [rbp+8B0h]
  unsigned int *v497; // [rsp+9C0h] [rbp+8B8h]
  int v498; // [rsp+9C8h] [rbp+8C0h]
  int *v499; // [rsp+9D0h] [rbp+8C8h]
  int v500; // [rsp+9D8h] [rbp+8D0h]
  __int64 v501; // [rsp+9E0h] [rbp+8D8h]
  int v502; // [rsp+9E8h] [rbp+8E0h]
  const wchar_t *v503; // [rsp+9F0h] [rbp+8E8h]
  unsigned int *v504; // [rsp+9F8h] [rbp+8F0h]
  int v505; // [rsp+A00h] [rbp+8F8h]
  int *v506; // [rsp+A08h] [rbp+900h]
  int v507; // [rsp+A10h] [rbp+908h]
  __int64 v508; // [rsp+A18h] [rbp+910h]
  int v509; // [rsp+A20h] [rbp+918h]
  const wchar_t *v510; // [rsp+A28h] [rbp+920h]
  unsigned int *v511; // [rsp+A30h] [rbp+928h]
  int v512; // [rsp+A38h] [rbp+930h]
  int *v513; // [rsp+A40h] [rbp+938h]
  int v514; // [rsp+A48h] [rbp+940h]
  __int64 v515; // [rsp+A50h] [rbp+948h]
  int v516; // [rsp+A58h] [rbp+950h]
  const wchar_t *v517; // [rsp+A60h] [rbp+958h]
  unsigned int *v518; // [rsp+A68h] [rbp+960h]
  int v519; // [rsp+A70h] [rbp+968h]
  int *v520; // [rsp+A78h] [rbp+970h]
  int v521; // [rsp+A80h] [rbp+978h]
  __int64 v522; // [rsp+A88h] [rbp+980h]
  int v523; // [rsp+A90h] [rbp+988h]
  const wchar_t *v524; // [rsp+A98h] [rbp+990h]
  unsigned int *v525; // [rsp+AA0h] [rbp+998h]
  int v526; // [rsp+AA8h] [rbp+9A0h]
  int *v527; // [rsp+AB0h] [rbp+9A8h]
  int v528; // [rsp+AB8h] [rbp+9B0h]
  __int64 v529; // [rsp+AC0h] [rbp+9B8h]
  int v530; // [rsp+AC8h] [rbp+9C0h]
  const wchar_t *v531; // [rsp+AD0h] [rbp+9C8h]
  unsigned int *v532; // [rsp+AD8h] [rbp+9D0h]
  int v533; // [rsp+AE0h] [rbp+9D8h]
  int *v534; // [rsp+AE8h] [rbp+9E0h]
  int v535; // [rsp+AF0h] [rbp+9E8h]
  __int64 v536; // [rsp+AF8h] [rbp+9F0h]
  int v537; // [rsp+B00h] [rbp+9F8h]
  const wchar_t *v538; // [rsp+B08h] [rbp+A00h]
  unsigned int *v539; // [rsp+B10h] [rbp+A08h]
  int v540; // [rsp+B18h] [rbp+A10h]
  int *v541; // [rsp+B20h] [rbp+A18h]
  int v542; // [rsp+B28h] [rbp+A20h]
  __int64 v543; // [rsp+B30h] [rbp+A28h]
  int v544; // [rsp+B38h] [rbp+A30h]
  __int128 v545; // [rsp+B40h] [rbp+A38h]
  __int128 v546; // [rsp+B50h] [rbp+A48h]
  __int64 v547; // [rsp+B60h] [rbp+A58h]
  _DWORD v548[64]; // [rsp+B68h] [rbp+A60h] BYREF
  WCHAR Path[264]; // [rsp+C68h] [rbp+B60h] BYREF

  v3 = (unsigned __int8 *)this + 2757;
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &Dxgk_PowerManagementSupport, a3, this, *v3);
  }
  if ( !*v3 )
  {
    WdLogSingleEntry1(3LL, 4736LL);
    return 0LL;
  }
  v245 = 0;
  v262 = -1;
  v191 = -1;
  v263 = 2000;
  v228 = 35000;
  v200 = 35000;
  v192 = 2000;
  v230 = 50000;
  LODWORD(v6) = 0;
  v203 = 50000;
  v7 = 0;
  v229 = 2000;
  v231 = 100000;
  v204 = 100000;
  v236 = 300000;
  v222 = 300000;
  v237 = 17000;
  v221 = 17000;
  v232 = 200;
  v197 = 200;
  v233 = 200;
  v201 = 200;
  v235 = 100;
  v234 = 100;
  v238 = 25000;
  v223 = 25000;
  v240 = 300;
  v186 = 300;
  v241 = 700;
  v185 = 700;
  v242 = 900;
  v184 = 900;
  v243 = 500;
  v183 = 500;
  v249 = 140000;
  v210 = 140000;
  v250 = 200000;
  v212 = 200000;
  v251 = 250000;
  v213 = 250000;
  v252 = 250000;
  v220 = 250000;
  v202 = 2000;
  v239 = 2000;
  v205 = 2000;
  v253 = 10000;
  v264 = 80;
  v198 = 80;
  v227 = 15000;
  v199 = 15000;
  v244 = 3;
  v196 = 3;
  v224 = 0;
  v246 = 0;
  v195 = 0;
  v247 = 80;
  v206 = 80;
  v248 = 80000;
  v208 = 80000;
  v8 = *((_DWORD *)this + 705) < 2400;
  v207 = 10000;
  v254 = 60000;
  v209 = 60000;
  v255 = 60000;
  v211 = 60000;
  v261 = 80000;
  v226 = 80000;
  v257 = 30000;
  v216 = 30000;
  v260 = 30000;
  v219 = 30000;
  v256 = 15000;
  v215 = 15000;
  v258 = 80;
  v217 = 80;
  v259 = 15000;
  v218 = 15000;
  v214 = 1;
  v182 = 1;
  v188 = 1;
  v181 = 1;
  v187 = 0;
  v180 = 0;
  if ( v8 )
  {
    v270.Name = L"UseSelfRefreshVRAMInS3";
    v270.Flags = 288;
    v270.EntryContext = &v182;
    v270.DefaultType = 67108868;
    v270.DefaultData = &v214;
    v270.DefaultLength = 4;
    v275 = 0LL;
    v270.QueryRoutine = 0LL;
    v271 = 0LL;
    v272 = 0;
    v273 = 0LL;
    v274 = 0LL;
    RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\Power", &v270, 0LL, 0LL);
  }
  else
  {
    v182 = (*((_DWORD *)this + 571) & 0x1000) == 0;
  }
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Name = L"EnableRuntimePowerManagement";
  QueryTable.EntryContext = &v181;
  QueryTable.DefaultData = &v188;
  v279 = L"DisableDevicePowerRequired";
  v280 = &v180;
  v282 = (int *)&v187;
  v286 = L"DefaultLatencyToleranceOther";
  v287 = &v191;
  v289 = &v262;
  v293 = L"DefaultExpectedResidency";
  v294 = &v192;
  v296 = &v263;
  v300 = L"DefaultLatencyToleranceIdle0";
  v301 = &v198;
  v303 = &v264;
  v307 = L"DefaultLatencyToleranceIdle1";
  v308 = &v199;
  v310 = &v227;
  v314 = L"DefaultLatencyToleranceNoContext";
  v315 = &v200;
  v317 = &v228;
  v321 = L"DefaultLatencyToleranceIdle0MonitorOff";
  v322 = &v202;
  v324 = &v229;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v277 = 0LL;
  v278 = 288;
  v281 = 67108868;
  v283 = 4;
  v284 = 0LL;
  v285 = 288;
  v288 = 67108868;
  v290 = 4;
  v291 = 0LL;
  v292 = 288;
  v295 = 67108868;
  v297 = 4;
  v298 = 0LL;
  v299 = 288;
  v302 = 67108868;
  v304 = 4;
  v305 = 0LL;
  v306 = 288;
  v309 = 67108868;
  v311 = 4;
  v312 = 0LL;
  v313 = 288;
  v316 = 67108868;
  v318 = 4;
  v319 = 0LL;
  v320 = 288;
  v323 = 67108868;
  v325 = 4;
  v326 = 0LL;
  v327 = 288;
  v328 = L"DefaultLatencyToleranceIdle1MonitorOff";
  v329 = &v203;
  v331 = &v230;
  v335 = L"DefaultLatencyToleranceNoContextMonitorOff";
  v336 = &v204;
  v338 = &v231;
  v342 = L"DefaultLatencyToleranceTimerPeriod";
  v343 = &v197;
  v345 = &v232;
  v349 = L"DefaultIdleThresholdIdle0";
  v350 = &v201;
  v352 = &v233;
  v356 = L"DefaultIdleThresholdIdle0MonitorOff";
  v357 = &v234;
  v359 = &v235;
  v363 = L"MonitorLatencyTolerance";
  v364 = &v222;
  v366 = &v236;
  v370 = L"MonitorRefreshLatencyTolerance";
  v371 = &v221;
  v373 = &v237;
  v377 = L"DefaultPowerNotRequiredTimeout";
  v378 = &v223;
  v380 = &v238;
  v330 = 67108868;
  v332 = 4;
  v333 = 0LL;
  v334 = 288;
  v337 = 67108868;
  v339 = 4;
  v340 = 0LL;
  v341 = 288;
  v344 = 67108868;
  v346 = 4;
  v347 = 0LL;
  v348 = 288;
  v351 = 67108868;
  v353 = 4;
  v354 = 0LL;
  v355 = 288;
  v358 = 67108868;
  v360 = 4;
  v361 = 0LL;
  v362 = 288;
  v365 = 67108868;
  v367 = 4;
  v368 = 0LL;
  v369 = 288;
  v372 = 67108868;
  v374 = 4;
  v375 = 0LL;
  v376 = 288;
  v379 = 67108868;
  v381 = 4;
  v382 = 0LL;
  v383 = 288;
  v386 = 67108868;
  v384 = L"DefaultActiveIdleThreshold";
  v385 = &v205;
  v387 = &v239;
  v391 = L"ulow";
  v392 = &v186;
  v394 = &v240;
  v398 = L"uhigh";
  v399 = &v185;
  v401 = &v241;
  v405 = L"uglitch";
  v406 = &v184;
  v408 = &v242;
  v412 = L"uideal";
  v413 = &v183;
  v415 = &v243;
  v419 = L"lowdebounce";
  v420 = &v196;
  v422 = &v244;
  v426 = L"EnablePODebounce";
  v427 = &v224;
  v429 = &v245;
  v433 = L"DisablePStateManagement";
  v434 = &v195;
  v436 = &v246;
  v388 = 4;
  v389 = 0LL;
  v390 = 288;
  v393 = 67108868;
  v395 = 4;
  v396 = 0LL;
  v397 = 288;
  v400 = 67108868;
  v402 = 4;
  v403 = 0LL;
  v404 = 288;
  v407 = 67108868;
  v409 = 4;
  v410 = 0LL;
  v411 = 288;
  v414 = 67108868;
  v416 = 4;
  v417 = 0LL;
  v418 = 288;
  v421 = 67108868;
  v423 = 4;
  v424 = 0LL;
  v425 = 288;
  v428 = 67108868;
  v430 = 4;
  v431 = 0LL;
  v432 = 288;
  v435 = 67108868;
  v437 = 4;
  v438 = 0LL;
  v439 = 288;
  v440 = L"DefaultD3TransitionLatencyActivelyUsed";
  v441 = &v206;
  v443 = &v247;
  v447 = L"DefaultD3TransitionLatencyIdleShortTime";
  v448 = &v208;
  v450 = &v248;
  v454 = L"DefaultD3TransitionLatencyIdleLongTime";
  v455 = &v210;
  v457 = &v249;
  v461 = L"DefaultD3TransitionLatencyIdleVeryLongTime";
  v462 = &v212;
  v464 = &v250;
  v468 = L"DefaultD3TransitionLatencyIdleNoContext";
  v469 = &v213;
  v471 = &v251;
  v475 = L"DefaultD3TransitionLatencyIdleMonitorOff";
  v476 = &v220;
  v478 = &v252;
  v482 = L"DefaultD3TransitionIdleShortTimeThreshold";
  v483 = &v207;
  v485 = &v253;
  v489 = L"DefaultD3TransitionIdleLongTimeThreshold";
  v490 = &v209;
  v492 = &v254;
  v496 = L"DefaultD3TransitionIdleVeryLongTimeThreshold";
  v442 = 67108868;
  v444 = 4;
  v445 = 0LL;
  v446 = 288;
  v449 = 67108868;
  v451 = 4;
  v452 = 0LL;
  v453 = 288;
  v456 = 67108868;
  v458 = 4;
  v459 = 0LL;
  v460 = 288;
  v463 = 67108868;
  v465 = 4;
  v466 = 0LL;
  v467 = 288;
  v470 = 67108868;
  v472 = 4;
  v473 = 0LL;
  v474 = 288;
  v477 = 67108868;
  v479 = 4;
  v480 = 0LL;
  v481 = 288;
  v484 = 67108868;
  v486 = 4;
  v487 = 0LL;
  v488 = 288;
  v491 = 67108868;
  v493 = 4;
  v494 = 0LL;
  v495 = 288;
  v498 = 67108868;
  v497 = &v211;
  v500 = 4;
  v499 = &v255;
  v502 = 288;
  v503 = L"DefaultLatencyToleranceMemory";
  v504 = &v215;
  v506 = &v256;
  v510 = L"DefaultLatencyToleranceMemoryNoContext";
  v511 = &v216;
  v513 = &v257;
  v517 = L"DefaultMemoryRefreshLatencyToleranceActivelyUsed";
  v518 = &v217;
  v520 = &v258;
  v524 = L"DefaultMemoryRefreshLatencyToleranceIdleShortTime";
  v525 = &v218;
  v527 = &v259;
  v531 = L"DefaultMemoryRefreshLatencyToleranceNoContext";
  v532 = &v219;
  v534 = &v260;
  v538 = L"DefaultMemoryRefreshLatencyToleranceMonitorOff";
  v539 = &v226;
  v541 = &v261;
  v505 = 67108868;
  v507 = 4;
  v509 = 288;
  v512 = 67108868;
  v514 = 4;
  v516 = 288;
  v519 = 67108868;
  v521 = 4;
  v523 = 288;
  v526 = 67108868;
  v528 = 4;
  v530 = 288;
  v533 = 67108868;
  v535 = 4;
  v537 = 288;
  v540 = 67108868;
  v542 = 4;
  v547 = 0LL;
  v501 = 0LL;
  v508 = 0LL;
  v515 = 0LL;
  v522 = 0LL;
  v529 = 0LL;
  v536 = 0LL;
  v543 = 0LL;
  v544 = 0;
  v545 = 0LL;
  v546 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
  if ( *((int *)this + 705) < 2400 )
  {
    v139 = *((_QWORD *)this + 27);
    i = 0LL;
    if ( (int)DpiGetPnpRegistryKeyName(v139, 2, (__int64 *)&i) >= 0
      && RtlStringCbCopyW(Path, 0x208uLL, *((size_t **)i + 1)) >= 0 )
    {
      v140 = Path;
      v9 = 260LL;
      do
      {
        if ( !*v140 )
        {
          break;
        }
        ++v140;
        --v9;
      }
      while ( v9 );
      v141 = (260 - v9) & -(__int64)(v9 != 0);
      if ( v9 )
      {
        v142 = &Path[v141];
        v143 = 260 - v141;
        if ( 260 != v141 )
        {
          v144 = 2147483646LL;
          v9 = (char *)L"\\DxgkSettings" - (char *)v142;
          do
          {
            if ( !v144 )
            {
              break;
            }
            v145 = *(WCHAR *)((char *)v142 + v9);
            if ( !v145 )
            {
              break;
            }
            *v142 = v145;
            --v144;
            ++v142;
            --v143;
          }
          while ( v143 );
        }
        v146 = v142 - 1;
        if ( v143 )
        {
          v146 = v142;
        }
        *v146 = 0;
        if ( v143 )
        {
          v270.QueryRoutine = 0LL;
          v270.Flags = 288;
          v270.Name = L"UseSelfRefreshVRAMInS3";
          v270.DefaultType = 67108868;
          v270.EntryContext = &v182;
          v270.DefaultLength = 4;
          v270.DefaultData = &v214;
          v271 = 0LL;
          v275 = 0LL;
          v272 = 0;
          v273 = 0LL;
          v274 = 0LL;
          RtlQueryRegistryValuesEx(0, Path, &v270, 0LL, 0LL);
        }
      }
    }
  }
  if ( !v181 )
  {
    return 0LL;
  }
  v10 = !v182;
  *((_BYTE *)this + 204) = v180 != 0;
  *((_BYTE *)this + 207) = !v10;
  v11 = *(_QWORD *)(*((_QWORD *)this + 27) + 64LL);
  v12 = *(_DWORD *)(*(_QWORD *)(v11 + 40) + 28LL);
  if ( v12 < 0x5019 || *((int *)this + 638) < 0x2000 )
  {
    v13 = 1;
  }
  else
  {
    v13 = *((_DWORD *)this + 72);
  }
  v180 = v13;
  v179 = 0;
  if ( v13 )
  {
    v14 = 0LL;
    do
    {
      *(_QWORD *)&ObjectAttributes.Attributes = &v548[v14];
      memset(&ObjectAttributes, 0, 24);
      ObjectAttributes.Length = 6;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      LODWORD(ObjectAttributes.SecurityDescriptor) = 4;
      if ( DXGADAPTER::IsDxgmms2(this) && v12 >= 0x5019 )
      {
        LODWORD(ObjectAttributes.ObjectName) = 4;
        ObjectAttributes.RootDirectory = &v179;
      }
      AdapterInfo = DXGADAPTER::DdiQueryAdapterInfo(v15, (struct _DXGKARG_QUERYADAPTERINFO *)&ObjectAttributes, v16);
      v6 = AdapterInfo;
      if ( AdapterInfo < 0 )
      {
        WdLogSingleEntry2(2LL, (__int64)this, AdapterInfo);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DdiQueryAdapterInfo failed. Adapter: 0x%p Status: 0x%I64x",
          (__int64)this,
          v6,
          0LL,
          0LL,
          0LL);
        return (unsigned int)v6;
      }
      v7 += v548[v179];
      v14 = v179 + 1;
      v179 = v14;
    }
    while ( (unsigned int)v14 < v13 );
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    LODWORD(Environment) = v6;
    McTemplateK0pqq_EtwWriteTransfer(v11, &Dxgk_PowerManagementComponents, v9, this, Environment, v7);
  }
  if ( !v7 )
  {
    WdLogSingleEntry1(3LL, 4948LL);
    return 0LL;
  }
  if ( v7 > 0xFFFF )
  {
    WdLogSingleEntry1(2LL, v7);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Miniport returned invalid number of power components:0x%I64x",
      v7,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v6) = -1073741811;
    goto LABEL_230;
  }
  *((_DWORD *)this + 792) = v7;
  v18 = 520LL * v7;
  if ( !is_mul_ok(v7, 0x208uLL) )
  {
    v18 = -1LL;
  }
  v19 = operator new[](v18, 0x4B677844u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 378) = v19;
  if ( !v19 )
  {
    WdLogSingleEntry1(6LL, (__int64)this);
    v147 = L"Adapter 0x%I64x: Out of memory allocating m_pPowerComponents";
LABEL_153:
    DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v147, (__int64)this, 0LL, 0LL, 0LL, 0LL);
    LODWORD(v6) = -1073741801;
    goto LABEL_230;
  }
  v20 = (PO_FX_DEVICE_V1 *)operator new[](312 * v7 + 160, 0x4B677844u, POOL_FLAG_PAGED);
  v21 = v20;
  if ( !v20 )
  {
    WdLogSingleEntry1(6LL, (__int64)this);
    v147 = L"Adapter 0x%I64x: Out of memory allocating pRegistrationInfo";
    goto LABEL_153;
  }
  v20->Version = 3;
  v20->ComponentActiveConditionCallback = (PPO_FX_COMPONENT_ACTIVE_CONDITION_CALLBACK)2;
  v20[1].Version = v7;
  *(_QWORD *)&v20->Components[0].Id.Data1 = DxgkPowerRuntimeDeviceDirectedPowerUpCallback;
  *(_QWORD *)v20->Components[0].Id.Data4 = DxgkPowerRuntimeDeviceDirectedPowerDownCallback;
  v20->DevicePowerRequiredCallback = (PPO_FX_DEVICE_POWER_REQUIRED_CALLBACK)DxgkPowerRuntimeComponentIdleStateCallback;
  v20->ComponentIdleConditionCallback = (PPO_FX_COMPONENT_IDLE_CONDITION_CALLBACK)DxgkPowerRuntimeComponentActiveCallback;
  v20->ComponentIdleStateCallback = (PPO_FX_COMPONENT_IDLE_STATE_CALLBACK)DxgkPowerRuntimeComponentIdleCallback;
  v20->DevicePowerNotRequiredCallback = (PPO_FX_DEVICE_POWER_NOT_REQUIRED_CALLBACK)DxgkPowerRuntimeDevicePowerRequiredCallback;
  v20->PowerControlCallback = (PPO_FX_POWER_CONTROL_CALLBACK)DxgkPowerRuntimeDevicePowerNotRequiredCallback;
  v20->DeviceContext = DxgkPowerRuntimeControlCallback;
  v20->Components[0].IdleStates = (PPO_FX_COMPONENT_IDLE_STATE)this;
  v22 = 0;
  v187 = 0;
  v265 = (__int64)(&v20[1].ComponentActiveConditionCallback + 7 * v7);
  memset(&v267, 0, sizeof(v267));
  v267.Type = DXGKQAITYPE_POWERCOMPONENTINFO;
  v23 = 0;
  i = (void *)(v265 + 192LL * v7);
  v24 = 0;
  v181 = 0;
  v190 = 0;
  v267.InputDataSize = 4;
  v267.OutputDataSize = 336;
  if ( !v13 )
  {
    goto LABEL_59;
  }
  v25 = 0;
  v188 = 0;
  do
  {
    v26 = 0LL;
    v269 = v24;
    v189 = 0;
    *((_WORD *)this + v24 + 1520) = v23;
    if ( !v548[v24] )
    {
      goto LABEL_58;
    }
    do
    {
      v27 = v23;
      v28 = *((_QWORD *)this + 378) + 8LL;
      v29 = 520LL * v23;
      v225 = 56LL * v23;
      v193 = v26 + v25;
      v267.pInputData = &v193;
      v268 = v29;
      v267.pOutputData = (void *)(v29 + v28);
      v30 = DXGADAPTER::DdiQueryAdapterInfo(this, &v267, v26);
      v6 = v30;
      if ( v30 < 0 )
      {
        WdLogSingleEntry2(2LL, v27, v30);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Miniport failed QueryAdapterInfo(DXGKQAITYPE_POWERCOMPONENTINFO). Component: 0x%I64x, Status: 0x%I64x",
          v27,
          v6,
          0LL,
          0LL,
          0LL);
        goto LABEL_229;
      }
      v31 = v189;
      v32 = v190;
      v33 = v225;
      *(_DWORD *)(v29 + *((_QWORD *)this + 378)) = v190;
      *(_WORD *)(*((_QWORD *)this + 378) + v29 + 4) = v31;
      *(_WORD *)(*((_QWORD *)this + 378) + v29 + 6) = v181;
      v34 = *((_QWORD *)this + 378) + v29;
      *(_DWORD *)((char *)&v21[1].DevicePowerRequiredCallback + v33 + 4) = *(_DWORD *)(v34 + 8);
      if ( (unsigned int)(*(_DWORD *)(v34 + 8) - 1) > 7 )
      {
        WdLogSingleEntry3(2LL, v27, *(unsigned int *)(v34 + 8), 0LL);
        v149 = L"Miniport returned invalid number of F states for component:0x%I64x 0x%I64x";
        StartRoutine = *(unsigned int *)(v34 + 8);
        goto LABEL_174;
      }
      *(_OWORD *)((char *)&v21[1].ComponentActiveConditionCallback + v33) = *(_OWORD *)(v34 + 220);
      *(_BYTE *)(v34 + 275) = 0;
      v35 = *(_DWORD *)(v34 + 216);
      if ( v35 >= 0x20 )
      {
        v148 = 2LL;
        WdLogSingleEntry2(2LL, v27, 2LL);
        v149 = L"Reserved flags are not zero. Component:0x%I64x";
LABEL_172:
        StartRoutine = v148;
LABEL_174:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v149, v27, StartRoutine, 0LL, 0LL, 0LL);
        goto LABEL_176;
      }
      if ( (v35 & 4) != 0 )
      {
        *(PPO_FX_COMPONENT_IDLE_STATE_CALLBACK *)((char *)&v21[1].ComponentIdleStateCallback + v33) = (PPO_FX_COMPONENT_IDLE_STATE_CALLBACK)(*(unsigned __int64 *)((char *)&v21[1].ComponentIdleStateCallback + v33) | 1);
      }
      if ( !v224 )
      {
        *(PPO_FX_COMPONENT_IDLE_STATE_CALLBACK *)((char *)&v21[1].ComponentIdleStateCallback + v33) = (PPO_FX_COMPONENT_IDLE_STATE_CALLBACK)(*(unsigned __int64 *)((char *)&v21[1].ComponentIdleStateCallback + v33) | 2);
      }
      if ( (*(_DWORD *)(v34 + 216) & 0x10) != 0 )
      {
        if ( ((*(_DWORD *)(v34 + 208) - 3) & 0xFFFFFFFB) != 0 )
        {
          v148 = 5095LL;
          WdLogSingleEntry2(2LL, v27, 5095LL);
          v149 = L"Power component ActiveInD3 flag can only be used with DXGK_POWER_COMPONENT_MEMORY and DXGK_POWER_COMPON"
                  "ENT_SHARED. Component:0x%I64x";
          goto LABEL_172;
        }
        if ( *(_DWORD *)(v34 + 8) != 2 )
        {
          v148 = 5101LL;
          WdLogSingleEntry2(2LL, v27, 5101LL);
          v149 = L"F state count must be 2 when the ActiveInD3 flag is set. Component:0x%I64x";
          goto LABEL_172;
        }
        if ( *(_QWORD *)(v34 + 40) )
        {
          v148 = 5107LL;
          WdLogSingleEntry2(2LL, v27, 5107LL);
          v149 = L"TransitionLatency for the F1 state must be 0 when the ActiveInD3 flag is set. Component:0x%I64x";
          goto LABEL_172;
        }
        v225 = v34 + 276;
        if ( *(_DWORD *)(v34 + 276) )
        {
          v148 = 5113LL;
          WdLogSingleEntry2(2LL, v27, 5113LL);
          v149 = L"Provider count must be 0 when the ActiveInD3 flag is set. Component:0x%I64x";
          goto LABEL_172;
        }
      }
      else
      {
        v8 = *(_DWORD *)(v34 + 276) <= 0x10u;
        v225 = v34 + 276;
        if ( !v8 )
        {
          WdLogSingleEntry2(2LL, v27, 3LL);
          v149 = L"Invalid component ProviderCount. Component:0x%I64x";
          StartRoutine = 3LL;
          goto LABEL_174;
        }
      }
      v36 = *(_DWORD *)(v34 + 208);
      if ( v36 == 4 )
      {
        if ( *((_DWORD *)this + 794) == -1 )
        {
          *((_DWORD *)this + 794) = v32;
          goto LABEL_42;
        }
        v148 = 5161LL;
        WdLogSingleEntry2(2LL, v27, 5161LL);
        v149 = L"DXGK_POWER_COMPONENT_MEMORY_REFRESH component is defined second time. Component:0x%I64x";
        goto LABEL_172;
      }
      if ( v36 != 6 )
      {
        goto LABEL_42;
      }
      if ( *((_DWORD *)this + 793) != -1 )
      {
        WdLogSingleEntry2(3LL, v27, 5135LL);
        goto LABEL_42;
      }
      *((_DWORD *)this + 793) = v32;
      *((_QWORD *)this + 423) = *((_QWORD *)this + 378) + v268;
      if ( *(_DWORD *)(v34 + 8) == 2 )
      {
        *((_BYTE *)this + 3464) = 1;
        goto LABEL_42;
      }
      if ( *(_DWORD *)(v34 + 8) > 2u )
      {
        v148 = 5151LL;
        WdLogSingleEntry2(2LL, v27, 5151LL);
        v149 = L"F state count for the DXGK_POWER_COMPONENT_D3_TRANSITION component must be 1 or 2. Component:0x%I64x";
        goto LABEL_172;
      }
LABEL_42:
      v37 = (unsigned int *)v225;
      *(_DWORD *)((char *)&v21[1].PowerControlCallback + v33) = *(_DWORD *)v225;
      memmove(i, (const void *)(v34 + 280), 4LL * *v37);
      v38 = (char *)i;
      v39 = (unsigned int *)v225;
      v40 = v265;
      *(PVOID *)((char *)&v21[1].DeviceContext + v33) = i;
      v41 = *v39;
      *(PPO_FX_DEVICE_POWER_NOT_REQUIRED_CALLBACK *)((char *)&v21[1].DevicePowerNotRequiredCallback + v33) = (PPO_FX_DEVICE_POWER_NOT_REQUIRED_CALLBACK)v40;
      v42 = 0;
      for ( i = &v38[4 * v41]; v42 < *(_DWORD *)(v34 + 8); v265 = v40 )
      {
        v43 = *(_QWORD *)(v34 + 24LL * v42 + 16);
        *(_QWORD *)v40 = v43;
        *(_QWORD *)(v40 + 8) = *(_QWORD *)(v34 + 24LL * v42 + 24);
        *(_DWORD *)(v40 + 16) = *(_DWORD *)(v34 + 24LL * v42 + 32);
        v44 = *(_QWORD *)(v40 + 8);
        if ( *(_QWORD *)(v34 + 24LL * v42 + 16) == -1LL )
        {
          v43 = -1LL;
        }
        *(_QWORD *)v40 = v43;
        if ( *(_QWORD *)(v34 + 24LL * v42 + 24) == -1LL )
        {
          v44 = -1LL;
        }
        *(_QWORD *)(v40 + 8) = v44;
        v45 = *(_DWORD *)(v40 + 16);
        if ( *(_DWORD *)(v34 + 24LL * v42 + 32) == -1 )
        {
          v45 = -1;
        }
        *(_DWORD *)(v40 + 16) = v45;
        if ( v42 )
        {
          v126 = *(_DWORD *)(v34 + 24LL * v42 + 32);
          if ( v126 != -1 )
          {
            v127 = *(_DWORD *)(v34 + 24 * (v42 - 1 + 1LL) + 8);
            if ( v127 != -1 && v126 > v127 )
            {
              WdLogSingleEntry2(2LL, v27, 5LL);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"NominalPower must be decreasing for higher F states. Component:0x%I64x",
                v27,
                5LL,
                0LL,
                0LL,
                0LL);
              goto LABEL_150;
            }
          }
          v128 = *(_QWORD *)(v34 + 24LL * v42 + 16);
          if ( v128 != -1LL )
          {
            v129 = *(_QWORD *)(v34 + 24LL * (v42 - 1) + 16);
            if ( v128 < v129 && v129 != -1LL )
            {
              WdLogSingleEntry2(2LL, v27, 6LL);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"TransitionLatency must be increasing for higher F states. Component:0x%I64x",
                v27,
                6LL,
                0LL,
                0LL,
                0LL);
              goto LABEL_150;
            }
          }
        }
        else
        {
          if ( ((*(_QWORD *)(v34 + 16) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0
            || ((*(_QWORD *)(v34 + 24) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
          {
            WdLogSingleEntry2(2LL, v27, 3LL);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"TransitionLatency and ResidencyRequirement must be zero for the F0 state. Component:0x%I64x",
              v27,
              3LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_150;
          }
          if ( !*(_DWORD *)(v34 + 32) )
          {
            WdLogSingleEntry2(2LL, v27, 4LL);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"NominalPower must not be zero for the F0 state. Component:0x%I64x",
              v27,
              4LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_150;
          }
        }
        v40 += 24LL;
        ++v42;
      }
      v46 = *(_DWORD *)(v34 + 208);
      v26 = (unsigned int)(v189 + 1);
      v25 = v188;
      v23 = v190 + 1;
      ++v189;
      v47 = v187 + 1;
      if ( v46 )
      {
        v47 = v187;
      }
      ++v190;
      v22 = v47;
      v187 = v47;
    }
    while ( (unsigned int)v26 < v548[v269] );
    v13 = v180;
    v24 = v181;
LABEL_58:
    ++v24;
    v25 += 0x10000;
    v181 = v24;
    v188 = v25;
  }
  while ( v24 < v13 );
LABEL_59:
  if ( *((_DWORD *)this + 794) == -1 && !*((_BYTE *)this + 3464) )
  {
    *((_QWORD *)this + 423) = 0LL;
  }
  if ( *((int *)this + 705) < 1300 || !v22 || v195 )
  {
    goto LABEL_88;
  }
  if ( v186 > 0x3E8 || v185 > 0x3E8 || v184 > 0x3E8 || v183 > 0x3E8 || v186 >= v183 || v183 >= v185 || v185 >= v184 )
  {
    WdLogSingleEntry4(2LL, v186, v185, v184, v183);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"P-State engine regkey validation error - low: 0x%I64x high: 0x%I64x glitch: 0x%I64x ideal: 0x%I64x",
      v186,
      v185,
      v184,
      v183,
      0LL);
    goto LABEL_150;
  }
  v48 = 248LL * v22;
  v267.Type = DXGKQAITYPE_POWERCOMPONENTPSTATEINFO;
  v267.OutputDataSize = 136;
  if ( !is_mul_ok(v22, 0xF8uLL) )
  {
    v48 = -1LL;
  }
  v49 = operator new[](v48, 0x4B677844u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 529) = v49;
  *((_DWORD *)this + 1060) = v22;
  if ( !v49 )
  {
    WdLogSingleEntry1(6LL, (__int64)this);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Adapter 0x%I64x: Out of memory allocating m_NodePStateData",
      (__int64)this,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v6) = -1073741801;
    goto LABEL_229;
  }
  v50 = 0;
  for ( j = 0LL; v50 < *((_DWORD *)this + 792); ++v50 )
  {
    v52 = *((_QWORD *)this + 378);
    v53 = 520LL * v50;
    if ( !*(_DWORD *)(v53 + v52 + 208) )
    {
      *(_QWORD *)(v53 + v52 + 512) = *((_QWORD *)this + 529) + 248LL * (unsigned int)j;
      j = (unsigned int)(j + 1);
    }
  }
  v54 = 0;
  *((_DWORD *)this + 1112) = v184;
  *((_DWORD *)this + 1113) = v185;
  *((_DWORD *)this + 1114) = v186;
  *((_DWORD *)this + 1115) = v183;
  *((_DWORD *)this + 1116) = v196;
  v179 = 0;
  v55 = 0LL;
  while ( 2 )
  {
    v56 = *(_QWORD *)(520 * v55 + *((_QWORD *)this + 378) + 512);
    if ( !v56 )
    {
LABEL_186:
      v179 = ++v54;
      v55 = v54;
      if ( v54 >= v7 )
      {
        goto LABEL_87;
      }
      continue;
    }
    break;
  }
  v267.pOutputData = *(void **)(520 * v55 + *((_QWORD *)this + 378) + 512);
  v267.pInputData = &v179;
  v57 = DXGADAPTER::DdiQueryAdapterInfo(this, &v267, j);
  v59 = v57;
  if ( v57 >= 0 )
  {
    v151 = v179;
    *(_QWORD *)(v56 + 136) = this;
    *(_DWORD *)(v56 + 144) = v151;
    *(_QWORD *)(v56 + 152) = v56;
    KeInitializeSpinLock((PKSPIN_LOCK)(v56 + 160));
    *(_DWORD *)(v56 + 244) = -1;
    *(_BYTE *)(v56 + 240) = 0;
    v54 = v179;
    goto LABEL_186;
  }
  v60 = WdLogNewEntry5_WdTrace(v58);
  v61 = v179;
  *(_QWORD *)(v60 + 32) = v59;
  *(_QWORD *)(v60 + 24) = v61;
  for ( k = 0; k < *((_DWORD *)this + 792); ++k )
  {
    v63 = 520LL * k;
    v64 = *((_QWORD *)this + 378);
    if ( !*(_DWORD *)(v63 + v64 + 208) )
    {
      *(_QWORD *)(v63 + v64 + 512) = 0LL;
    }
  }
  v65 = (void *)*((_QWORD *)this + 529);
  *((_DWORD *)this + 1060) = 0;
  operator delete(v65);
  *((_QWORD *)this + 529) = 0LL;
LABEL_87:
  v66 = 0;
  v193 = *((_DWORD *)this + 1060);
  if ( v193 )
  {
    v152 = *((_QWORD *)this + 529);
    while ( 1 )
    {
      v153 = 248LL * v66;
      v154 = *(_DWORD *)(v153 + v152);
      v155 = *(unsigned int *)(v153 + v152 + 144);
      if ( v154 > 0x20 )
      {
        break;
      }
      v156 = 0;
      if ( v154 )
      {
        v157 = 62LL * v66;
        while ( 1 )
        {
          v158 = v156;
          v159 = *(_DWORD *)(v152 + 4 * (v156 + v157) + 4);
          if ( !v159 )
          {
            break;
          }
          if ( v156 )
          {
            v160 = v156 - 1;
            if ( v159 > *(_DWORD *)(v152 + 4 * (v157 + v160) + 4) )
            {
              v161 = *(unsigned int *)(v153 + v152 + 144);
              WdLogSingleEntry3(2LL, v155, v156, (unsigned int)v160);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"P-States must have monotonically decreasing operating frequency. Component:0x%I64x, P-State1:0x%I64x, P-State2:0x%I64x",
                v161,
                v158,
                v160,
                0LL,
                0LL);
              goto LABEL_176;
            }
          }
          if ( ++v156 >= v154 )
          {
            goto LABEL_197;
          }
        }
        v150 = *(unsigned int *)(v153 + v152 + 144);
        WdLogSingleEntry2(2LL, v155, v156);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"P-State cannot specify 0 operating frequency. Component:0x%I64x, P-State:0x%I64x",
          v150,
          v158,
          0LL,
          0LL,
          0LL);
LABEL_176:
        LODWORD(v6) = -1073741811;
        goto LABEL_229;
      }
LABEL_197:
      if ( ++v66 >= v193 )
      {
        goto LABEL_88;
      }
    }
    v162 = *(unsigned int *)(v153 + v152 + 144);
    WdLogSingleEntry1(2LL, v162);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"P-State StateCount cannot be larger than DXGK_MAX_P_STATES. Component:0x%I64x",
      v162,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_150:
    LODWORD(v6) = -1073741811;
    goto LABEL_229;
  }
LABEL_88:
  v67 = (ADAPTER_RENDER *)*((_QWORD *)this + 366);
  *((_DWORD *)this + 864) = v197;
  if ( v67 )
  {
    v68 = ADAPTER_RENDER::InitializePowerManagement(v67);
    v6 = v68;
    if ( v68 < 0 )
    {
      v163 = 7LL;
      WdLogSingleEntry2(2LL, v68, 7LL);
      v164 = L"InitializePowerManagement failed for render adapter:0x%I64x";
      goto LABEL_228;
    }
  }
  v69 = (ADAPTER_DISPLAY *)*((_QWORD *)this + 365);
  if ( v69 )
  {
    v70 = ADAPTER_DISPLAY::InitializePowerManagement(v69);
    v6 = v70;
    if ( v70 < 0 )
    {
      WdLogSingleEntry2(2LL, v70, 8LL);
      v165 = L"InitializePowerManagement failed for display adapter:0x%I64x";
      goto LABEL_203;
    }
  }
  v71 = PoFxRegisterDevice(*((PDEVICE_OBJECT *)this + 27), v21, (POHANDLE *)this + 379);
  v6 = v71;
  if ( v71 < 0 )
  {
    WdLogSingleEntry1(2LL, v71);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"PoFxRegisterDevice failed with status:0x%I64x",
      v6,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_229;
  }
  KeInitializeEvent((PRKEVENT)this + 133, SynchronizationEvent, 0);
  *((_BYTE *)this + 3460) = 0;
  *((_QWORD *)this + 435) = (char *)this + 3472;
  *((_QWORD *)this + 434) = (char *)this + 3472;
  TimeIncrement = KeQueryTimeIncrement();
  *((_QWORD *)this + 405) = 0LL;
  *((_QWORD *)this + 407) = 0LL;
  *((_QWORD *)this + 411) = 0LL;
  *((_QWORD *)this + 413) = 0LL;
  v73 = v199;
  *((_QWORD *)this + 402) = 10LL * v198;
  v74 = 5 * v73;
  v75 = v200;
  *((_QWORD *)this + 404) = 2 * v74;
  v76 = 10000LL * v201;
  *((_QWORD *)this + 406) = 10 * v75;
  v77 = (unsigned int)(v76 / TimeIncrement);
  v78 = v202;
  *((_QWORD *)this + 403) = v77;
  *((_QWORD *)this + 409) = v77;
  v79 = 5 * v78;
  v80 = v203;
  *((_QWORD *)this + 408) = 2 * v79;
  v81 = 5 * v80;
  v82 = v204;
  *((_QWORD *)this + 410) = 2 * v81;
  v83 = 5 * v82;
  v84 = v205;
  *((_QWORD *)this + 412) = 2 * v83;
  *((_QWORD *)this + 414) = (char *)this + 3216;
  v85 = 5 * v84;
  v86 = v206;
  *((_QWORD *)this + 446) = 2 * v85;
  v87 = 10000LL * v207;
  *((_QWORD *)this + 415) = 10 * v86;
  v88 = v208;
  *((_QWORD *)this + 416) = (unsigned int)(v87 / TimeIncrement);
  v89 = 10000LL * v209;
  *((_QWORD *)this + 417) = 10 * v88;
  v90 = v210;
  *((_QWORD *)this + 418) = (unsigned int)(v89 / TimeIncrement);
  v91 = 5 * v90;
  v92 = 10000LL * v211;
  *((_QWORD *)this + 419) = 2 * v91;
  v93 = v92;
  v94 = v212;
  *((_QWORD *)this + 422) = 0LL;
  *((_QWORD *)this + 420) = (unsigned int)(v93 / TimeIncrement);
  v95 = 5 * v94;
  v96 = v213;
  *((_QWORD *)this + 421) = 2 * v95;
  v97 = 5 * v96;
  v98 = v220;
  *((_QWORD *)this + 424) = 2 * v97;
  v99 = 5 * v98;
  v100 = v215;
  *((_QWORD *)this + 425) = 2 * v99;
  v101 = 5 * v100;
  v102 = v216;
  *((_QWORD *)this + 426) = 2 * v101;
  v103 = 5 * v102;
  v104 = v217;
  *((_QWORD *)this + 427) = 2 * v103;
  v105 = 5 * v104;
  v106 = v218;
  *((_QWORD *)this + 428) = 2 * v105;
  v107 = 5 * v106;
  v108 = v219;
  *((_QWORD *)this + 429) = 2 * v107;
  v109 = 5 * v108;
  v110 = v226;
  *((_QWORD *)this + 430) = 2 * v109;
  v178 = 0;
  *((_QWORD *)this + 431) = 10 * v110;
  *((_QWORD *)this + 440) = (char *)this + 3512;
  *((_QWORD *)this + 439) = (char *)this + 3512;
  KeInitializeSpinLock((PKSPIN_LOCK)this + 445);
  v111 = 0;
  while ( 2 )
  {
    v112 = *((_QWORD *)this + 378);
    v113 = 520LL * v111;
    v114 = (DXGADAPTER *)(v113 + v112 + 424);
    *(_BYTE *)(v113 + v112 + 356) = 1;
    *(_OWORD *)v114 = 0LL;
    v115 = *(_DWORD *)(v113 + v112 + 208);
    if ( v115 )
    {
      v116 = v115 - 1;
      if ( !v116 )
      {
        v117 = v222;
        goto LABEL_97;
      }
      v166 = v116 - 1;
      if ( v166 )
      {
        v167 = v166 - 1;
        if ( v167 )
        {
          v168 = v167 - 1;
          if ( v168 )
          {
            v169 = v168 - 2;
            if ( v169 )
            {
              if ( v169 != 1 )
              {
                v118 = *(_DWORD *)(v113 + v112 + 4);
                v120 = this;
                if ( v191 == -1 )
                {
                  v119 = -1LL;
                }
                else
                {
                  v119 = 10LL * v191;
                }
                goto LABEL_98;
              }
              v178 = 1;
              if ( (*(_DWORD *)(v113 + v112 + 216) & 0x10) != 0 )
              {
                *(_BYTE *)(v113 + v112 + 360) = 1;
                *(_BYTE *)(v113 + v112 + 356) = 0;
                *(_DWORD *)(v113 + v112 + 344) = 1;
              }
            }
          }
        }
        else
        {
          v170 = (DXGADAPTER **)*((_QWORD *)this + 442);
          if ( *v170 != (DXGADAPTER *)((char *)this + 3528) )
          {
LABEL_126:
            __fastfail(3u);
          }
          *(_QWORD *)v114 = (char *)this + 3528;
          *((_QWORD *)v114 + 1) = v170;
          *v170 = v114;
          *((_QWORD *)this + 442) = v114;
          if ( (*(_DWORD *)(v113 + v112 + 216) & 0x10) != 0 )
          {
            *(_BYTE *)(v113 + v112 + 360) = 1;
          }
        }
      }
      else
      {
        v117 = v221;
LABEL_97:
        v118 = *(_DWORD *)(v113 + v112 + 4);
        v119 = 10 * v117;
        v120 = this;
LABEL_98:
        DXGADAPTER::SetPowerComponentLatencyCB(v120, v118, v119);
      }
    }
    else
    {
      *(_BYTE *)(v113 + v112 + 357) = 1;
      v130 = (DXGADAPTER **)*((_QWORD *)this + 444);
      if ( *v130 != (DXGADAPTER *)((char *)this + 3544) )
      {
        goto LABEL_126;
      }
      *((_QWORD *)v114 + 1) = v130;
      *(_QWORD *)v114 = (char *)this + 3544;
      *v130 = v114;
      v131 = 0LL;
      *((_QWORD *)this + 444) = v114;
      v132 = *(_DWORD *)(v113 + v112 + 8);
      if ( v132 > 1 )
      {
        v133 = (unsigned __int64 *)(v113 + v112 + 40);
        v134 = v132 - 1;
        do
        {
          v135 = *v133;
          v133 += 3;
          if ( v131 >= v135 )
          {
            v135 = v131;
          }
          v131 = v135;
          --v134;
        }
        while ( v134 );
      }
      *(_DWORD *)(v113 + v112 + 388) = 1;
      v136 = (unsigned __int64 *)((char *)this + 3216);
      v137 = 0;
      while ( *v136 < v131 )
      {
        ++v137;
        v136 += 2;
        if ( v137 >= 2 )
        {
          goto LABEL_125;
        }
      }
      *(_DWORD *)(v113 + v112 + 388) = v137;
LABEL_125:
      v138 = *(_DWORD *)(v113 + v112 + 4);
      *(_DWORD *)(v113 + v112 + 384) = 2;
      DXGADAPTER::SetPowerComponentLatencyCB(this, v138, *(_QWORD *)(*((_QWORD *)this + 414) + 32LL));
      ++*((_DWORD *)this + 796);
    }
    if ( v192 == -1 )
    {
      v121 = -1LL;
    }
    else
    {
      v121 = 10000LL * v192;
    }
    DXGADAPTER::SetPowerComponentResidencyCB(this, *(_DWORD *)(v113 + v112 + 4), v121);
    KeInitializeSpinLock((PKSPIN_LOCK)(v113 + v112 + 504));
    if ( *(_DWORD *)(v113 + v112 + 8) <= 1u || (v122 = *(_QWORD *)(v113 + v112 + 48), v122 == -1) )
    {
      v123 = *((_QWORD *)this + 446);
    }
    else
    {
      v123 = *((_QWORD *)this + 446);
      if ( v122 > v123 )
      {
        v123 = *(_QWORD *)(v113 + v112 + 48);
      }
    }
    ++v111;
    *(_QWORD *)(v113 + v112 + 496) = v123;
    if ( v111 < v7 )
    {
      continue;
    }
    break;
  }
  DXGADAPTER::UpdateLatencyTolerances(this);
  PoFxSetDeviceIdleTimeout(*((POHANDLE *)this + 379), 10LL * v223);
  if ( *((_DWORD *)this + 103) != 1297040209 )
  {
    goto LABEL_107;
  }
  if ( *((_DWORD *)this + 638) != 4608 )
  {
    goto LABEL_107;
  }
  KeInitializeEvent((PRKEVENT)((char *)this + 3712), SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)((char *)this + 3736), SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)((char *)this + 3760), SynchronizationEvent, 0);
  KeInitializeSpinLock((PKSPIN_LOCK)this + 473);
  *((_QWORD *)this + 476) = (char *)this + 3800;
  *((_QWORD *)this + 475) = (char *)this + 3800;
  InitializeSListHead((PSLIST_HEADER)this + 239);
  v171 = (_SLIST_ENTRY *)((char *)this + 3856);
  v172 = 8LL;
  do
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)this + 239, v171);
    v171 += 2;
    --v172;
  }
  while ( v172 );
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v173 = PsCreateSystemThread(
           (PHANDLE)this + 480,
           0x1FFFFFu,
           &ObjectAttributes,
           0LL,
           0LL,
           (PKSTART_ROUTINE)DXGADAPTER::PowerRuntimeComponentIdleStateCallbackThread,
           this);
  v6 = v173;
  if ( v173 >= 0 )
  {
LABEL_107:
    v124 = *((_QWORD *)this + 379);
    v125 = *(_QWORD *)(*((_QWORD *)this + 27) + 64LL);
    *(_BYTE *)(v125 + 482) = 1;
    *(_QWORD *)(v125 + 488) = v124;
    *(_BYTE *)(v125 + 5680) = v178;
    if ( !v178
      || (v174 = IoRegisterDeviceInterface(
                   *(PDEVICE_OBJECT *)(v125 + 152),
                   &GUID_DEVINTERFACE_GRAPHICSPOWER,
                   0LL,
                   (PUNICODE_STRING)(v125 + 5664)),
          v6 = v174,
          v174 >= 0) )
    {
      operator delete(v21);
      return 0LL;
    }
    WdLogSingleEntry2(2LL, v174, 8LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"InitializePowerManagement failed to register GRAPHICSPOWER interface:0x%I64x",
      v6,
      8LL,
      0LL,
      0LL,
      0LL);
    DXGADAPTER::DestroySerializeFStateTransitWorker(this);
    v163 = 9LL;
    WdLogSingleEntry2(2LL, v6, 9LL);
    v164 = L"Port power management enable failed:0x%I64x";
LABEL_228:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v164, v6, v163, 0LL, 0LL, 0LL);
    goto LABEL_229;
  }
  WdLogSingleEntry2(2LL, v173, 8LL);
  v165 = L"InitializePowerManagement failed to create worker thread for display adapter:0x%I64x";
LABEL_203:
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v165, v6, 8LL, 0LL, 0LL, 0LL);
LABEL_229:
  operator delete(v21);
LABEL_230:
  v175 = (POHANDLE)*((_QWORD *)this + 379);
  if ( v175 )
  {
    PoFxUnregisterDevice(v175);
    *((_QWORD *)this + 379) = 0LL;
  }
  return (unsigned int)v6;
}
