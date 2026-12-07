/*
 * XREFs of sub_1403E8970
 * Callers:
 *     <none>
 * Callees:
 *     $$ba
 *     ExAllocateFromNPagedLookasideList
 *     ExAllocatePool2
 *     ExFreePool
 *     ExFreeToNPagedLookasideList
 *     KeAreAllApcsDisabled
 *     KeAreApcsDisabled
 *     KeBugCheck
 *     KeBugCheckEx
 *     KeCheckProcessorGroupAffinity
 *     KeGuardCheckICall
 *     KeGuardDispatchICall
 *     KeVerifyGroupAffinity
 *     KiErrata361Present
 *     KiErrata704Present
 *     KiErrataSkx55Present
 *     KiGetGdtIdt
 *     KiGetLdtr
 *     KiGetNtDdiVersion
 *     KiGetSs
 *     KiGetTr
 *     memmove
 *     ObGetCurrentIrql
 *     RtlInitMinimalBarrier
 *     SdbpCheckDll
 *     sub_1403F4CBC
 *     sub_1403F4D9C
 *     sub_1403F5CD0
 *     sub_140B11838
 *     sub_140B13020
 *     sub_140B13A74
 *     sub_140B140E0
 *     sub_140B1A070
 */

__int64 __fastcall sub_1403E8970(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  __int64 v4; // rsi
  int v6; // ecx
  int v7; // edx
  int v8; // edi
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  SIZE_T v13; // r14
  char *Pool2; // rax
  char *v15; // r13
  char *v16; // r15
  unsigned int v17; // eax
  __int64 v18; // rdi
  int v19; // r14d
  __int64 v20; // rbx
  int v21; // eax
  unsigned __int64 v22; // rax
  unsigned __int128 v23; // rax
  __int64 v24; // r14
  unsigned __int64 v25; // rsi
  unsigned __int64 v26; // rax
  unsigned __int128 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // rdx
  int v31; // ecx
  unsigned int v32; // eax
  __int64 v33; // rax
  __int64 v34; // rbx
  unsigned int *v35; // rax
  int v36; // ecx
  unsigned __int64 v37; // rdx
  int v38; // eax
  unsigned int v39; // ecx
  unsigned __int64 v40; // r12
  unsigned int v41; // r15d
  unsigned __int64 v42; // rbx
  unsigned int v43; // esi
  unsigned __int64 v44; // rax
  unsigned __int128 v45; // rax
  unsigned __int64 v46; // rbx
  unsigned __int64 v47; // r8
  unsigned int v48; // r9d
  char *v49; // r13
  __int64 v50; // r10
  int v51; // ecx
  int v52; // ecx
  int v53; // ecx
  int v54; // ecx
  int v55; // ecx
  bool v56; // zf
  __int64 v57; // rax
  int v58; // eax
  int v59; // ecx
  int v60; // ecx
  int v61; // ecx
  unsigned int v62; // r15d
  int v63; // r9d
  int v64; // ecx
  __int64 v65; // r10
  unsigned int v66; // r15d
  bool v67; // zf
  int v68; // ecx
  int v69; // ecx
  __int64 v70; // rdx
  unsigned __int64 v71; // rcx
  int v72; // r10d
  __int64 v73; // r8
  int v74; // ecx
  unsigned int v75; // ecx
  unsigned __int64 v76; // rbx
  unsigned __int64 v77; // rsi
  _QWORD *v78; // rsi
  __int64 v79; // r8
  _QWORD *v80; // r9
  const char *v81; // rax
  int v82; // r10d
  __int64 v83; // r14
  unsigned __int64 v84; // rbx
  unsigned int v85; // r11d
  __int64 v86; // rax
  __int64 v87; // rbx
  unsigned __int128 v88; // rax
  unsigned int v89; // r8d
  unsigned __int64 v90; // rax
  __int64 v91; // rax
  unsigned __int64 i26; // rax
  unsigned __int64 v93; // rcx
  unsigned int v94; // ebx
  __int64 v95; // rdx
  __int64 v96; // r8
  unsigned __int8 v97; // r15
  unsigned __int64 v98; // rsi
  __int64 v99; // r13
  unsigned __int64 v100; // r12
  unsigned __int64 v101; // r14
  int v102; // eax
  __int64 v103; // rcx
  bool v104; // zf
  int v105; // ecx
  int v106; // edx
  __int64 v107; // rsi
  unsigned __int64 v108; // rsi
  unsigned __int64 v109; // rdx
  unsigned __int64 v110; // r15
  __int64 v111; // r8
  _QWORD *v112; // r9
  const char *v113; // rax
  int v114; // r10d
  __int64 v115; // r13
  unsigned __int64 v116; // r14
  unsigned int v117; // r11d
  unsigned __int64 v118; // rbx
  __int64 v119; // rax
  __int64 v120; // rbx
  unsigned __int128 v121; // rax
  __int64 v122; // r8
  unsigned __int64 v123; // rax
  __int64 v124; // rax
  unsigned __int64 i22; // rax
  unsigned int v126; // ecx
  unsigned int v127; // ebx
  unsigned __int8 v128; // r12
  unsigned __int64 v129; // r14
  unsigned __int64 v130; // r13
  unsigned __int64 v131; // r15
  int v132; // eax
  bool v133; // zf
  __int64 v134; // rax
  __int64 v135; // rbx
  unsigned __int16 v136; // dx
  _QWORD *v137; // rsi
  __int64 v138; // r8
  _QWORD *v139; // r9
  const char *v140; // rax
  int v141; // r10d
  __int64 v142; // r14
  unsigned __int64 v143; // rbx
  unsigned int v144; // r11d
  __int64 v145; // rax
  __int64 v146; // rbx
  unsigned __int128 v147; // rax
  unsigned int v148; // r8d
  unsigned __int64 v149; // rax
  __int64 v150; // rax
  unsigned __int64 i21; // rax
  unsigned int v152; // ebx
  __int64 v153; // rcx
  __int64 v154; // rdx
  __int64 v155; // r8
  unsigned __int8 v156; // r12
  unsigned __int64 v157; // rsi
  unsigned __int64 v158; // r13
  unsigned __int64 v159; // r14
  int v160; // eax
  __int64 v161; // rcx
  __int64 v162; // rcx
  unsigned int i20; // ebx
  __int64 v164; // rcx
  unsigned __int64 v165; // rdx
  __int64 v166; // r8
  __int64 v167; // r9
  unsigned __int64 v168; // rdx
  unsigned __int64 v169; // r8
  int v170; // eax
  int v171; // ecx
  __int64 v172; // rcx
  unsigned __int64 v173; // rax
  unsigned __int128 v174; // rax
  void (__fastcall *v175)(__int64, unsigned __int64); // rax
  int v176; // r14d
  __int64 v177; // rbx
  unsigned int v178; // ecx
  unsigned __int8 v179; // si
  volatile signed __int8 **v180; // r8
  volatile signed __int8 *v181; // rdx
  unsigned __int64 v182; // r14
  __int64 v183; // r12
  unsigned __int64 v184; // r13
  __int64 v185; // r15
  _BYTE *v186; // rax
  _BYTE *v187; // rbx
  char v188; // cl
  __int64 v189; // r8
  int *v190; // rcx
  __int64 v191; // rcx
  __int64 v192; // rax
  int *v193; // rcx
  unsigned int v194; // eax
  void (__fastcall *v195)(_QWORD, unsigned __int64); // rax
  int v196; // r13d
  __int64 v197; // rbx
  unsigned int v198; // ecx
  unsigned __int8 v199; // si
  _QWORD **v200; // r15
  _QWORD *v201; // r14
  unsigned __int64 v202; // rbx
  int *v203; // rcx
  __int64 v204; // rcx
  _QWORD **v205; // r12
  _QWORD *v206; // r14
  unsigned __int8 v207; // r15
  int v208; // r13d
  int *v209; // rsi
  unsigned __int8 v210; // r15
  __int64 v211; // rcx
  char *v212; // rbx
  __int64 v213; // r14
  int v214; // ecx
  __int64 v215; // rbx
  __int64 v216; // rsi
  unsigned __int64 v217; // rbx
  unsigned __int64 v218; // rsi
  int v219; // eax
  __int64 v220; // rcx
  unsigned __int8 v221; // r15
  __int64 v222; // rdx
  unsigned int *v223; // rcx
  unsigned int *v224; // rbx
  char v225; // r12
  unsigned __int64 v226; // r14
  __int64 v227; // r8
  __int64 *v228; // r9
  unsigned int *v229; // r10
  __int64 v230; // rcx
  __int64 v231; // rax
  __int64 v232; // rax
  _QWORD *v233; // rsi
  __int64 v234; // r8
  _QWORD *v235; // r9
  const char *v236; // rax
  int v237; // r10d
  __int64 v238; // r14
  unsigned __int64 v239; // rbx
  unsigned int v240; // r11d
  __int64 v241; // rax
  __int64 v242; // rbx
  unsigned __int128 v243; // rax
  unsigned int v244; // r8d
  unsigned __int64 v245; // rax
  __int64 v246; // rax
  unsigned __int64 i19; // rax
  unsigned int v248; // ebx
  __int64 v249; // rcx
  __int64 v250; // rdx
  __int64 v251; // r8
  unsigned __int8 v252; // r12
  unsigned __int64 v253; // rsi
  unsigned __int64 v254; // r13
  int v255; // eax
  __int64 v256; // rcx
  __int64 v257; // r8
  __int16 v258; // ax
  __int64 v259; // rcx
  int (__fastcall *v260)(_WORD *, _QWORD, _QWORD, _QWORD, __int64, _DWORD, _QWORD, __int64 *); // rax
  __int64 v261; // rcx
  __int64 (*v262)(void); // rax
  __int64 v263; // rax
  __int64 (*v264)(void); // rax
  __int64 v265; // rax
  unsigned int v266; // r10d
  unsigned __int8 v267; // dl
  __int64 v268; // r15
  unsigned __int64 v269; // r9
  _QWORD *v270; // rsi
  __int64 v271; // r9
  _QWORD *v272; // r10
  const char *v273; // rax
  int v274; // r11d
  __int64 v275; // r14
  unsigned __int64 v276; // r8
  unsigned int v277; // ebx
  __int64 v278; // rax
  __int64 v279; // r8
  unsigned __int128 v280; // rax
  unsigned int v281; // r9d
  unsigned __int64 v282; // rax
  __int64 v283; // rax
  unsigned __int64 i7; // rax
  unsigned int v285; // r10d
  const char *v286; // rsi
  unsigned __int8 v287; // dl
  unsigned int v288; // r8d
  unsigned __int64 v289; // rcx
  const char *v290; // r9
  int v291; // r11d
  const char *v292; // rax
  __int64 v293; // r14
  const char *v294; // rcx
  unsigned __int64 v295; // r8
  unsigned int v296; // ebx
  __int64 v297; // rax
  __int64 v298; // r8
  unsigned __int128 v299; // rax
  __int64 v300; // rax
  __int64 v301; // rax
  unsigned int v302; // r10d
  unsigned __int64 v303; // rax
  __int64 v304; // rax
  unsigned __int64 i8; // rax
  _QWORD *v306; // rcx
  int v307; // edx
  __int64 v308; // r8
  char v309; // al
  __int64 v310; // rax
  _QWORD *v311; // rsi
  _QWORD *v312; // r9
  int v313; // r10d
  const char *v314; // rax
  __int64 v315; // r14
  unsigned __int64 v316; // rbx
  unsigned int v317; // r11d
  __int64 v318; // rax
  __int64 v319; // rbx
  unsigned __int128 v320; // rax
  unsigned int v321; // r8d
  unsigned __int64 v322; // rax
  __int64 v323; // rax
  unsigned __int64 i4; // rax
  unsigned int v325; // ebx
  __int64 v326; // rcx
  __int64 v327; // rdx
  __int64 v328; // r8
  unsigned __int8 v329; // r12
  unsigned __int64 v330; // rsi
  unsigned __int64 v331; // r13
  unsigned __int64 v332; // r14
  int v333; // eax
  unsigned int v334; // r9d
  const char *v335; // r10
  int v336; // ebx
  const char *v337; // rax
  __int64 v338; // r14
  const char *v339; // rcx
  unsigned __int64 v340; // r8
  unsigned int i5; // r11d
  __int64 v342; // rax
  __int64 v343; // r8
  unsigned __int128 v344; // rax
  __int64 v345; // rcx
  unsigned int v346; // r9d
  unsigned __int64 v347; // rax
  __int64 v348; // rax
  unsigned __int64 i6; // rax
  __int64 v350; // rax
  unsigned int v351; // r8d
  unsigned int *v352; // rsi
  _QWORD *v353; // r12
  void (__fastcall *v354)(_QWORD, unsigned __int64); // rax
  __int64 v355; // rbx
  unsigned int v356; // ecx
  void (__fastcall *v357)(__int64, _QWORD); // rax
  unsigned __int64 *v358; // r9
  __int64 v359; // r13
  unsigned __int64 v360; // r8
  __int64 v361; // rdx
  __int64 v362; // rax
  _QWORD **v363; // r15
  _QWORD *v364; // rsi
  unsigned int v365; // r13d
  unsigned __int8 v366; // r12
  __int64 v367; // r14
  char *v368; // rbx
  __int64 v369; // rcx
  __int64 v370; // r8
  int *v371; // rcx
  _QWORD **v372; // r10
  _QWORD *i12; // r9
  int v374; // r12d
  __int64 v375; // r13
  __int64 v376; // rbx
  void (__fastcall *v377)(_QWORD, unsigned __int64); // rax
  unsigned int v378; // ecx
  unsigned __int8 v379; // r14
  volatile signed __int8 **v380; // r8
  volatile signed __int8 *v381; // rdx
  _QWORD **v382; // r15
  _QWORD *v383; // rsi
  __int64 v384; // rax
  int *v385; // r13
  char *v386; // rcx
  __int64 v387; // rdx
  __int64 v388; // rbx
  _QWORD **v389; // r15
  __int64 (__fastcall *v390)(_QWORD, unsigned __int64); // rax
  __int64 v391; // rcx
  __int64 v392; // rdx
  unsigned int v393; // r13d
  unsigned int *v394; // rcx
  __int64 v395; // r12
  _QWORD *v396; // rax
  __int64 v397; // r8
  unsigned __int64 v398; // rax
  __int64 v399; // rcx
  int v400; // ebx
  unsigned __int64 v401; // rax
  unsigned __int128 v402; // rax
  unsigned __int64 v403; // rsi
  __int64 v404; // rax
  unsigned __int64 v405; // rdx
  unsigned __int64 v406; // r8
  __int64 v407; // r9
  __int64 v408; // r11
  int v409; // r10d
  unsigned __int64 *v410; // r9
  unsigned __int64 v411; // r8
  unsigned __int64 v412; // rax
  unsigned __int128 v413; // rax
  unsigned __int64 v414; // rax
  unsigned __int128 v415; // rax
  unsigned int v416; // ebx
  unsigned __int64 v417; // r9
  unsigned __int64 v418; // rax
  unsigned __int128 v419; // rax
  unsigned __int64 v420; // rax
  unsigned __int128 v421; // rax
  __int64 v422; // r14
  _QWORD *v423; // rbx
  __int64 v424; // rsi
  __int64 v425; // rax
  unsigned __int64 v426; // rsi
  unsigned int *v427; // r15
  unsigned __int64 v428; // rbx
  int v429; // ecx
  int *v430; // rcx
  unsigned __int64 v431; // rax
  unsigned __int128 v432; // rax
  int v433; // ecx
  int v434; // ecx
  int v435; // ecx
  int v436; // ecx
  int v437; // ecx
  int v438; // ecx
  char *v439; // rbx
  int i13; // r13d
  unsigned int v441; // esi
  __int64 v442; // r14
  _QWORD *v443; // rcx
  int v444; // edx
  __int64 v445; // r8
  char v446; // al
  __int64 v447; // rax
  __int64 v448; // rcx
  __int64 (__fastcall *v449)(_QWORD, unsigned __int64); // rax
  __int64 v450; // r14
  char *v451; // r12
  char *v452; // rbx
  int v453; // r15d
  __int64 v454; // rsi
  _QWORD *v455; // rcx
  int v456; // edx
  __int64 v457; // r8
  char v458; // al
  __int64 v459; // rax
  __int64 v460; // rax
  __int64 (__fastcall *v461)(__int64); // rax
  ULONG_PTR *v462; // rax
  ULONG_PTR v463; // r13
  __int64 v464; // rax
  __int64 v465; // rax
  __int64 v466; // rax
  __int64 (__fastcall *v467)(ULONG_PTR, char *); // rax
  unsigned int *v468; // rax
  ULONG_PTR v469; // r15
  unsigned int v470; // r11d
  unsigned int v471; // r14d
  unsigned int *v472; // r12
  int v473; // ecx
  int v474; // ecx
  int *v475; // rax
  __int64 v476; // r8
  __int64 v477; // rdx
  unsigned int v478; // esi
  unsigned int v479; // r9d
  int v480; // r10d
  __int64 v481; // rbx
  __int64 v482; // r9
  int v483; // ecx
  int v484; // ecx
  int v485; // ecx
  int v486; // ecx
  int v487; // ecx
  bool v488; // zf
  __int64 v489; // rax
  int v490; // eax
  int v491; // ecx
  int v492; // ecx
  int v493; // ecx
  unsigned __int64 v494; // rcx
  __int64 v495; // r11
  int v496; // eax
  char **v497; // rbx
  int v498; // esi
  __int64 v499; // rcx
  __int64 v500; // rdx
  char *v501; // rdx
  __int64 v502; // r9
  ULONG_PTR v503; // rax
  __int64 v504; // rdx
  __int64 (__fastcall *v505)(ULONG_PTR, __int64, _QWORD, unsigned int *); // rax
  __int64 v506; // rdx
  __int64 (__fastcall *v507)(ULONG_PTR, __int64, __int64, unsigned int *); // rax
  __int64 v508; // rax
  __int64 v509; // rdx
  __int64 (__fastcall *v510)(ULONG_PTR, __int64, __int64, unsigned int *); // rax
  __int64 (__fastcall *v511)(ULONG_PTR); // rax
  __int64 v512; // rbx
  __int64 v513; // rax
  int v514; // r8d
  __int64 v515; // rsi
  int v516; // r9d
  unsigned int v517; // eax
  __int64 v518; // r14
  int v519; // ecx
  unsigned int v520; // eax
  __int64 v521; // r9
  _QWORD *v522; // rcx
  int v523; // r8d
  unsigned __int64 v524; // rdx
  int v525; // ebx
  __int64 v526; // r15
  unsigned int *v527; // r13
  unsigned int *v528; // rdi
  __int64 v529; // r12
  __int64 v530; // rdx
  _QWORD *v531; // rsi
  int v532; // ecx
  _QWORD *v533; // rax
  _QWORD *v534; // r9
  const char *v535; // rax
  int v536; // r11d
  __int64 v537; // rbx
  __int64 v538; // r8
  unsigned int v539; // r10d
  __int64 v540; // rax
  __int64 v541; // r8
  unsigned __int128 v542; // rax
  unsigned int v543; // edx
  unsigned __int64 v544; // rax
  __int64 v545; // rax
  unsigned __int64 i15; // rax
  _DWORD *v547; // rbx
  ULONG_PTR v548; // r15
  int v549; // r13d
  _BYTE *v550; // rsi
  unsigned int v551; // r9d
  _QWORD *v552; // r14
  _DWORD *v553; // r12
  int v554; // ecx
  __int64 v555; // rdx
  _QWORD *v556; // rax
  _QWORD *v557; // r10
  const char *v558; // rax
  int v559; // r11d
  __int64 v560; // r15
  unsigned __int64 v561; // rcx
  unsigned __int64 v562; // r8
  unsigned int v563; // ebx
  __int64 v564; // rax
  __int64 v565; // r8
  unsigned __int128 v566; // rax
  unsigned __int64 v567; // r9
  unsigned __int64 v568; // rax
  __int64 v569; // rax
  unsigned __int64 i16; // rax
  _DWORD *v571; // rdx
  int v572; // r15d
  __int64 v573; // r14
  unsigned int v574; // eax
  _BYTE *v575; // rbx
  int v576; // ecx
  unsigned int v577; // eax
  __int64 v578; // r8
  int v579; // edx
  unsigned __int64 v580; // rcx
  int v581; // esi
  _BYTE *v582; // r14
  _QWORD *v583; // rax
  int v584; // ecx
  __int64 v585; // rdx
  unsigned __int64 v586; // r12
  __int64 v587; // r15
  int v588; // r11d
  __int64 v589; // rsi
  const char *v590; // rax
  unsigned int v591; // r10d
  __int64 v592; // rax
  __int64 v593; // r8
  unsigned __int128 v594; // rax
  unsigned int v595; // edx
  unsigned __int64 v596; // rax
  __int64 v597; // rax
  unsigned __int64 i17; // rax
  __int64 v599; // rdx
  _DWORD *v600; // rsi
  ULONG_PTR v601; // r15
  __int64 v602; // r14
  __int64 v603; // rax
  int v604; // ecx
  _QWORD *v605; // rax
  _QWORD *v606; // rax
  ULONG_PTR v607; // rsi
  __int64 v608; // rax
  __int64 v609; // r14
  unsigned int v610; // r12d
  unsigned int *v611; // r15
  unsigned int v612; // r10d
  unsigned int v613; // ecx
  __int64 v614; // rax
  unsigned int *v615; // rdx
  __int64 v616; // r9
  unsigned int v617; // r13d
  __int64 v618; // r8
  unsigned int v619; // r13d
  unsigned int v620; // eax
  __int64 v621; // rax
  unsigned int v622; // esi
  unsigned int v623; // r12d
  unsigned int v624; // esi
  unsigned int *v625; // rax
  unsigned int *v626; // r14
  ULONG_PTR v627; // r8
  unsigned int *v628; // rax
  unsigned int v629; // eax
  int v630; // r9d
  __int64 v631; // r14
  _DWORD *v632; // r13
  int v633; // ecx
  __int64 v634; // rsi
  unsigned int v635; // eax
  __int64 v636; // r11
  int v637; // ecx
  unsigned int v638; // eax
  __int64 v639; // r8
  int v640; // edx
  unsigned __int64 v641; // rcx
  int v642; // ebx
  __int64 v643; // rdx
  _QWORD *v644; // rax
  int v645; // ecx
  __int64 v646; // r8
  unsigned int *v647; // rax
  unsigned __int64 v648; // rcx
  unsigned __int64 i18; // rax
  bool v650; // cl
  _DWORD *v651; // rsi
  __int64 v652; // rax
  unsigned int *v653; // r12
  unsigned int *v654; // r15
  _DWORD *v655; // r8
  __int64 v656; // rdx
  _DWORD *v657; // rax
  unsigned int v658; // r10d
  __int64 v659; // rcx
  int v660; // r14d
  int v661; // eax
  __int16 v662; // ax
  int v663; // r10d
  __int64 *v664; // r11
  unsigned __int8 *v665; // r8
  unsigned __int8 *v666; // rbx
  unsigned __int8 *v667; // rsi
  unsigned __int8 *v668; // r9
  __int64 v669; // rdx
  __int64 v670; // rax
  unsigned int v671; // r8d
  __int64 *v672; // r9
  __int64 v673; // rcx
  __int64 v674; // rax
  __int64 v675; // rdx
  __int64 v676; // rax
  int v677; // r9d
  unsigned __int8 *v678; // r8
  __int64 v679; // rdx
  __int64 v680; // rax
  int v681; // r9d
  unsigned __int8 *v682; // r8
  __int64 v683; // rdx
  __int64 v684; // rax
  int v685; // ecx
  __int64 v686; // rdx
  unsigned int v687; // r13d
  unsigned int v688; // r13d
  unsigned int v689; // eax
  unsigned int v690; // ecx
  unsigned int v691; // r15d
  unsigned int v692; // r12d
  bool v693; // cf
  unsigned __int64 v694; // rbx
  unsigned int v695; // r9d
  __int64 v696; // r11
  unsigned int *v697; // rdx
  unsigned __int64 v698; // r11
  unsigned __int64 *v699; // r8
  __int64 v700; // rax
  _QWORD *v701; // r10
  int v702; // r14d
  unsigned __int64 v703; // rsi
  const char *v704; // rax
  unsigned __int64 v705; // r8
  unsigned int v706; // r11d
  __int64 v707; // rax
  __int64 v708; // r8
  unsigned __int128 v709; // rax
  unsigned int v710; // r9d
  unsigned __int64 v711; // rax
  __int64 v712; // rax
  unsigned __int64 v713; // rax
  bool v714; // cc
  unsigned int *v715; // rcx
  unsigned int *v716; // rax
  unsigned int v717; // r15d
  unsigned int *v718; // r8
  char v719; // r8
  __int64 v720; // rbx
  ULONG_PTR v721; // rcx
  unsigned int *v722; // rdx
  unsigned int v723; // r9d
  ULONG_PTR *v724; // r8
  unsigned __int64 v725; // rsi
  ULONG_PTR v726; // r11
  __int64 v727; // rax
  _QWORD *v728; // r10
  int v729; // ebx
  unsigned __int64 v730; // r14
  const char *v731; // rax
  unsigned __int64 v732; // r8
  unsigned int v733; // r11d
  __int64 v734; // rax
  __int64 v735; // r8
  unsigned __int128 v736; // rax
  unsigned int v737; // r9d
  unsigned __int64 v738; // rax
  __int64 v739; // rax
  unsigned __int64 v740; // rax
  _BYTE *v741; // rax
  unsigned int *v742; // rsi
  ULONG_PTR v743; // rbx
  unsigned int *v744; // rdx
  unsigned __int64 *v745; // r8
  __int64 v746; // rax
  unsigned int v747; // r9d
  unsigned __int64 v748; // rbx
  unsigned __int64 v749; // r11
  __int64 v750; // rax
  _QWORD *v751; // r10
  int v752; // esi
  unsigned __int64 v753; // r14
  const char *v754; // rax
  unsigned __int64 v755; // r8
  unsigned int v756; // r11d
  __int64 v757; // rax
  __int64 v758; // r8
  unsigned __int128 v759; // rax
  unsigned int v760; // r9d
  unsigned __int64 v761; // rax
  __int64 v762; // rax
  unsigned __int64 v763; // rax
  unsigned int *v764; // r8
  unsigned __int64 v765; // rax
  _BYTE *v766; // rax
  char *v767; // rbx
  __int64 v768; // r12
  __int64 v769; // r8
  __int64 v770; // rsi
  __int64 v771; // r14
  __int64 v772; // r8
  _QWORD *v773; // rcx
  __int64 v774; // r8
  char v775; // al
  __int64 v776; // rax
  __int64 v777; // rax
  char *v778; // rbx
  unsigned __int8 v779; // r14
  __int64 i14; // rsi
  _QWORD *v781; // rcx
  int v782; // edx
  __int64 v783; // r8
  char v784; // al
  __int64 v785; // rax
  __int64 v786; // rax
  char *v787; // rbx
  _QWORD *v788; // rcx
  __int64 v789; // r8
  char v790; // al
  __int64 v791; // rax
  __int64 v792; // rax
  __int64 v793; // rsi
  int v794; // eax
  int v795; // ebx
  unsigned __int64 v796; // rbx
  _BYTE *v797; // rcx
  __int64 v798; // rdx
  unsigned __int64 v799; // r8
  __int64 v800; // rcx
  __int64 v801; // rax
  __int64 v802; // r14
  __int64 v803; // rsi
  unsigned __int64 v804; // rax
  __int64 v805; // rcx
  unsigned __int64 v806; // rbx
  unsigned __int64 v807; // rcx
  unsigned int v808; // ecx
  _QWORD *v809; // rsi
  __int64 v810; // r8
  _QWORD *v811; // r9
  const char *v812; // rax
  int v813; // r10d
  __int64 v814; // r14
  unsigned __int64 v815; // rbx
  unsigned int v816; // r11d
  __int64 v817; // rax
  __int64 v818; // rbx
  unsigned __int128 v819; // rax
  unsigned int v820; // r8d
  unsigned __int64 v821; // rax
  __int64 v822; // rax
  unsigned __int64 i3; // rax
  unsigned int v824; // ebx
  __int64 v825; // rcx
  __int64 v826; // rdx
  __int64 v827; // r8
  unsigned __int8 v828; // r15
  unsigned __int64 v829; // rsi
  __int64 v830; // r13
  unsigned __int64 v831; // r12
  unsigned __int64 v832; // r14
  int v833; // eax
  __int64 v834; // rcx
  unsigned int v835; // r8d
  unsigned int v836; // r8d
  __int64 *v837; // r9
  unsigned __int8 *v838; // r10
  __int64 v839; // rcx
  __int64 v840; // rax
  __int64 v841; // rdx
  __int64 v842; // rax
  __int64 v843; // rdx
  __int64 v844; // rcx
  __int64 v845; // r8
  unsigned __int8 v846; // r14
  unsigned __int64 v847; // rbx
  __int64 v848; // r12
  unsigned __int64 v849; // r15
  unsigned __int64 v850; // rsi
  int v851; // eax
  _QWORD *v852; // rsi
  __int64 v853; // r8
  _QWORD *v854; // r9
  const char *v855; // rax
  int v856; // r10d
  __int64 v857; // r14
  unsigned __int64 v858; // rbx
  unsigned int v859; // r11d
  __int64 v860; // rax
  __int64 v861; // rbx
  unsigned __int128 v862; // rax
  __int64 v863; // r8
  unsigned __int64 v864; // rax
  __int64 v865; // rax
  unsigned __int64 i2; // rax
  unsigned int v867; // ebx
  __int64 v868; // rcx
  __int64 v869; // rdx
  unsigned __int8 v870; // r12
  unsigned __int64 v871; // rsi
  unsigned __int64 v872; // r13
  unsigned __int64 v873; // r14
  int v874; // eax
  __int64 **v875; // r15
  unsigned int v876; // eax
  __int64 v877; // r12
  char *v878; // rbx
  __int64 v879; // r14
  __int64 v880; // rsi
  _QWORD *v881; // rcx
  int v882; // edx
  __int64 v883; // r8
  char v884; // al
  __int64 v885; // rax
  __int64 v886; // rax
  __int64 v887; // rcx
  __int64 v888; // r9
  _QWORD *v889; // rbx
  int v890; // r11d
  _QWORD *v891; // r10
  __int64 v892; // r14
  const char *v893; // rax
  __int64 v894; // r8
  unsigned int v895; // esi
  __int64 v896; // rax
  __int64 v897; // r8
  unsigned __int128 v898; // rax
  __int64 v899; // rax
  __int64 v900; // rdx
  const char *v901; // rsi
  __int64 v902; // r8
  __int64 v903; // r9
  const char *v904; // rax
  int v905; // r10d
  __int64 k; // r14
  unsigned __int64 v907; // rbx
  unsigned int v908; // r11d
  __int64 v909; // rax
  __int64 v910; // rbx
  unsigned __int128 v911; // rax
  char v912; // r10
  __int64 v913; // rdx
  __int64 v914; // r8
  unsigned __int64 v915; // rax
  __int64 v916; // rax
  unsigned __int64 m; // rax
  unsigned int v918; // ebx
  __int64 v919; // rcx
  unsigned __int8 v920; // r12
  unsigned __int64 v921; // rsi
  unsigned __int64 v922; // r13
  unsigned __int64 v923; // r14
  int v924; // eax
  __int64 v925; // rcx
  __int64 v926; // rcx
  unsigned __int8 v927; // r14
  __int64 v928; // rdx
  unsigned int *v929; // rcx
  unsigned int *v930; // rbx
  char v931; // r15
  unsigned __int64 v932; // r12
  __int64 v933; // r8
  __int64 *v934; // r9
  unsigned int *v935; // r10
  __int64 v936; // rcx
  __int64 v937; // rax
  __int64 v938; // rax
  __int64 v939; // rcx
  unsigned __int8 v940; // r14
  unsigned int *v941; // rcx
  unsigned int *v942; // rbx
  unsigned __int64 v943; // rax
  unsigned __int64 v944; // rsi
  unsigned __int64 v945; // rcx
  unsigned __int64 v946; // rdx
  unsigned int v947; // eax
  int v948; // r8d
  unsigned int v949; // ecx
  int v950; // edx
  unsigned __int64 v951; // rbx
  unsigned __int64 v952; // rsi
  int *v953; // rsi
  int v954; // eax
  __int64 v955; // rbx
  __int64 v956; // rdx
  __int64 v957; // rcx
  __int64 v958; // rax
  __int64 v959; // rcx
  _QWORD *v960; // rsi
  __int64 v961; // r8
  _QWORD *v962; // r9
  const char *v963; // rax
  int v964; // r11d
  __int64 v965; // r14
  unsigned __int64 v966; // rbx
  unsigned int v967; // r10d
  __int64 v968; // rax
  __int64 v969; // rbx
  unsigned __int64 v970; // rcx
  unsigned int v971; // r8d
  unsigned __int64 v972; // rax
  __int64 v973; // rax
  unsigned __int64 n; // rax
  __int64 v975; // rcx
  unsigned int v976; // ebx
  __int64 v977; // rdx
  __int64 v978; // r8
  unsigned __int8 v979; // r15
  unsigned __int64 v980; // rsi
  __int64 v981; // r13
  unsigned __int64 v982; // r12
  unsigned __int64 v983; // r14
  int v984; // eax
  __int64 v985; // rax
  __int64 v986; // rcx
  _QWORD *v987; // rsi
  __int64 v988; // r8
  _QWORD *v989; // r9
  const char *v990; // rax
  int v991; // r10d
  __int64 v992; // r14
  unsigned __int64 v993; // rbx
  unsigned int v994; // r11d
  __int64 v995; // rax
  __int64 v996; // rbx
  unsigned __int128 v997; // rax
  unsigned int v998; // r8d
  unsigned __int64 v999; // rax
  __int64 v1000; // rax
  unsigned __int64 ii; // rax
  unsigned int v1002; // ebx
  __int64 v1003; // rcx
  __int64 v1004; // rdx
  __int64 v1005; // r8
  unsigned __int8 v1006; // r12
  unsigned __int64 v1007; // rsi
  unsigned __int64 v1008; // r13
  int v1009; // eax
  __int64 v1010; // rdx
  __int64 v1011; // rcx
  __int64 v1012; // rax
  int v1013; // eax
  __int64 v1014; // rbx
  __int64 (__fastcall *v1015)(_QWORD); // rax
  __int64 v1016; // rax
  char *v1017; // r14
  unsigned __int64 v1018; // rbx
  char v1019; // r15
  char v1020; // r13
  int *v1021; // r12
  __int64 v1022; // r12
  unsigned __int64 v1023; // rbx
  int *v1024; // r15
  unsigned __int64 *v1025; // rax
  unsigned __int64 *v1026; // rbx
  unsigned __int64 v1027; // rcx
  _QWORD *v1028; // r12
  unsigned __int8 v1029; // r12
  __int64 v1030; // r13
  __int64 v1031; // rdx
  unsigned __int64 v1032; // r15
  unsigned __int64 v1033; // rcx
  _QWORD *v1034; // rcx
  int v1035; // edx
  __int64 v1036; // r8
  char v1037; // al
  char *v1038; // r14
  unsigned __int64 v1039; // rbx
  char v1040; // r15
  char v1041; // r13
  int *v1042; // r12
  __int64 v1043; // r12
  unsigned __int64 v1044; // rbx
  int *v1045; // r15
  unsigned __int64 *v1046; // rax
  unsigned __int64 *v1047; // rbx
  unsigned __int64 v1048; // rcx
  unsigned __int8 v1049; // r12
  __int64 v1050; // r13
  __int64 v1051; // rdx
  unsigned __int64 v1052; // r15
  unsigned __int64 v1053; // rcx
  _QWORD *v1054; // rcx
  int v1055; // edx
  __int64 v1056; // r8
  char v1057; // al
  __int64 (__fastcall *v1058)(__int64); // rax
  __int64 v1059; // rsi
  __int64 v1060; // r12
  unsigned __int64 v1061; // rbx
  unsigned int v1062; // r13d
  __int64 v1063; // rax
  __int64 v1064; // rdx
  __int64 v1065; // r8
  int *v1066; // r14
  char v1067; // si
  char v1068; // r15
  __int64 v1069; // r14
  unsigned __int64 v1070; // rbx
  int *v1071; // rsi
  unsigned __int64 *v1072; // rax
  unsigned __int64 *v1073; // rbx
  unsigned __int64 v1074; // rcx
  _QWORD *v1075; // r14
  __int64 v1076; // r15
  char *v1077; // r14
  __int64 v1078; // rdx
  unsigned __int64 v1079; // rsi
  unsigned __int64 v1080; // rcx
  _QWORD *v1081; // rcx
  int v1082; // edx
  __int64 v1083; // r8
  char v1084; // al
  int v1085; // ecx
  __int64 v1086; // r8
  unsigned __int64 v1087; // rcx
  unsigned int *v1088; // r9
  unsigned int *v1089; // rbx
  unsigned __int64 v1090; // r10
  char *v1091; // r14
  unsigned int v1092; // r11d
  unsigned __int64 v1093; // rdx
  unsigned int v1094; // eax
  unsigned __int64 v1095; // r15
  __int64 v1096; // r9
  _QWORD *v1097; // r10
  int v1098; // ebx
  const char *v1099; // rax
  unsigned __int64 v1100; // rsi
  __int64 v1101; // r12
  unsigned int v1102; // r11d
  unsigned __int64 v1103; // r8
  __int64 v1104; // rax
  __int64 v1105; // r8
  unsigned __int128 v1106; // rax
  unsigned int v1107; // r9d
  unsigned __int64 v1108; // rax
  __int64 v1109; // rax
  unsigned __int64 i; // rax
  char v1111; // cl
  unsigned int v1112; // r13d
  unsigned __int8 v1113; // r14
  unsigned __int64 v1114; // rbx
  __int64 v1115; // r12
  unsigned __int64 v1116; // r15
  unsigned __int64 v1117; // rsi
  int v1118; // eax
  __int64 v1119; // rcx
  __int64 v1120; // rax
  __int64 v1121; // rcx
  __int64 v1122; // rcx
  unsigned int *v1123; // rdx
  __int64 v1124; // r15
  unsigned int *v1125; // r14
  __int64 v1126; // r8
  _QWORD *v1127; // r9
  int v1128; // r11d
  const char *v1129; // rax
  unsigned __int64 v1130; // rsi
  __int64 v1131; // r12
  unsigned __int64 v1132; // rbx
  unsigned int v1133; // r10d
  __int64 v1134; // rax
  __int64 v1135; // rbx
  unsigned __int64 v1136; // rcx
  unsigned int v1137; // r8d
  unsigned __int64 v1138; // rax
  __int64 v1139; // rax
  unsigned __int64 j; // rax
  unsigned int v1141; // ecx
  unsigned int v1142; // ebx
  __int64 v1143; // r8
  unsigned __int8 v1144; // r15
  unsigned __int64 v1145; // rsi
  __int64 v1146; // r13
  unsigned __int64 v1147; // r12
  unsigned __int64 v1148; // r14
  int v1149; // eax
  __int64 v1150; // rcx
  __int64 v1151; // rax
  int v1152; // eax
  int v1153; // r10d
  int v1154; // r10d
  __int64 v1155; // rax
  unsigned int v1156; // ebx
  __int64 v1157; // rax
  unsigned int v1158; // esi
  unsigned __int64 v1159; // rax
  __int64 v1160; // rdx
  int v1161; // ecx
  _QWORD *v1162; // rax
  __int64 v1163; // r8
  struct _KPRCB *CurrentPrcb; // rdx
  __int64 v1165; // r8
  unsigned __int64 v1166; // rdx
  unsigned __int64 v1167; // r8
  unsigned __int64 v1168; // rdx
  _QWORD *v1169; // r14
  __int64 v1170; // rsi
  __int64 v1171; // rdx
  __int64 v1172; // r8
  int v1173; // ecx
  _QWORD *v1174; // rax
  unsigned __int16 Ldtr; // r15
  __int16 Tr; // ax
  unsigned __int64 v1177; // rdx
  int v1178; // r10d
  unsigned __int16 v1179; // r12
  unsigned __int64 v1180; // r11
  _QWORD *v1181; // r8
  const char *v1182; // rcx
  unsigned __int64 v1183; // rbx
  unsigned int v1184; // r9d
  __int64 v1185; // rax
  __int64 v1186; // rbx
  unsigned __int64 v1187; // rcx
  unsigned int v1188; // esi
  unsigned __int64 v1189; // rax
  __int64 v1190; // rax
  unsigned __int64 i9; // rax
  unsigned int v1192; // ebx
  _QWORD *v1193; // rcx
  int v1194; // edx
  __int64 v1195; // r8
  char v1196; // al
  __int64 v1197; // rax
  int v1198; // eax
  __int64 v1199; // rcx
  __int64 v1200; // rdx
  void (__fastcall *v1201)(_BYTE *, __int64); // rax
  unsigned int v1202; // r10d
  __int64 v1203; // rcx
  unsigned __int64 v1204; // r8
  __int64 v1205; // rsi
  unsigned __int64 v1206; // r13
  __int64 v1207; // r12
  __int64 v1208; // r15
  unsigned __int8 v1209; // r14
  __int16 v1210; // r9
  int v1211; // eax
  __int64 v1212; // rcx
  unsigned __int64 v1213; // rbx
  __int64 v1214; // rdx
  unsigned __int64 v1215; // r15
  __int64 v1216; // rax
  __int64 v1217; // rax
  __int64 v1218; // r12
  __int64 v1219; // rax
  unsigned int *v1220; // rax
  __int64 v1221; // rcx
  unsigned __int64 v1222; // rbx
  unsigned __int64 v1223; // rdx
  struct _KPRCB *v1224; // r8
  _QWORD *v1225; // r14
  _QWORD *v1226; // r8
  int v1227; // ebx
  const char *v1228; // rax
  int v1229; // r9d
  __int64 v1230; // r11
  int v1231; // r10d
  unsigned __int64 v1232; // rsi
  __int64 v1233; // rax
  __int64 v1234; // rsi
  _QWORD *v1235; // r8
  __int64 v1236; // rsi
  unsigned __int128 v1237; // rax
  int v1238; // edx
  int v1239; // r15d
  __int64 v1240; // rax
  __int64 v1241; // rax
  unsigned __int64 i10; // rax
  unsigned int *v1243; // rax
  __int64 v1244; // rax
  unsigned int v1245; // esi
  _QWORD *v1246; // rdx
  int v1247; // r9d
  unsigned __int64 v1248; // rbx
  const char *v1249; // rax
  __int64 v1250; // rax
  int v1251; // r8d
  __int64 v1252; // rax
  unsigned __int64 i11; // rax
  unsigned int v1254; // ebx
  int *v1255; // r8
  __int64 v1256; // rdx
  unsigned __int64 v1257; // rcx
  __int64 v1258; // rcx
  volatile signed __int32 *v1259; // rcx
  _QWORD *v1260; // rsi
  __int64 v1261; // r8
  _QWORD *v1262; // r9
  const char *v1263; // rax
  int v1264; // r11d
  __int64 v1265; // r14
  unsigned __int64 v1266; // rbx
  unsigned int v1267; // r10d
  __int64 v1268; // rax
  __int64 v1269; // rbx
  unsigned __int64 v1270; // rcx
  unsigned int v1271; // r8d
  unsigned __int64 v1272; // rax
  __int64 v1273; // rax
  unsigned __int64 kk; // rax
  unsigned int v1275; // ebx
  __int64 v1276; // rcx
  __int64 v1277; // rdx
  __int64 v1278; // r8
  unsigned __int8 v1279; // r12
  unsigned __int64 v1280; // rsi
  unsigned __int64 v1281; // r13
  unsigned __int64 v1282; // r14
  int v1283; // eax
  unsigned __int64 v1284; // rcx
  __int64 v1285; // rcx
  unsigned int v1286; // edx
  int v1287; // ecx
  unsigned __int64 v1288; // rbx
  unsigned __int64 v1289; // rsi
  _QWORD *v1290; // rsi
  __int64 v1291; // r8
  _QWORD *v1292; // r9
  const char *v1293; // rax
  int v1294; // r11d
  __int64 v1295; // r14
  unsigned __int64 v1296; // rbx
  unsigned int v1297; // r10d
  __int64 v1298; // rax
  __int64 v1299; // rbx
  unsigned __int64 v1300; // rcx
  unsigned int v1301; // r8d
  unsigned __int64 v1302; // rax
  __int64 v1303; // rax
  unsigned __int64 mm; // rax
  __int64 v1305; // rdx
  __int64 v1306; // r8
  unsigned __int8 v1307; // r15
  unsigned __int64 v1308; // rsi
  __int64 v1309; // r13
  unsigned __int64 v1310; // r12
  int v1311; // eax
  __int64 v1312; // rsi
  __int64 v1313; // rcx
  int v1314; // eax
  __int64 v1315; // rcx
  unsigned int v1316; // ebx
  bool jj; // zf
  _QWORD *v1318; // rcx
  int v1319; // edx
  __int64 v1320; // r8
  char v1321; // al
  int v1322; // esi
  __int64 v1323; // r14
  unsigned int v1324; // ecx
  char v1325; // bl
  volatile signed __int8 **v1326; // r8
  volatile signed __int8 *v1327; // rdx
  unsigned __int8 v1328; // bl
  int v1329; // ecx
  unsigned int v1330; // eax
  int v1331; // r8d
  unsigned int v1332; // ecx
  int v1333; // edx
  unsigned __int64 v1334; // rbx
  unsigned __int64 v1335; // rsi
  _QWORD *v1336; // rsi
  __int64 v1337; // r8
  _QWORD *v1338; // r9
  const char *v1339; // rax
  int v1340; // r10d
  __int64 v1341; // r14
  unsigned __int64 v1342; // rbx
  unsigned int v1343; // r11d
  __int64 v1344; // rax
  __int64 v1345; // rbx
  unsigned __int128 v1346; // rax
  unsigned int v1347; // r8d
  unsigned __int64 v1348; // rax
  __int64 v1349; // rax
  unsigned __int64 nn; // rax
  unsigned int v1351; // edx
  unsigned int v1352; // ebx
  __int64 v1353; // rcx
  __int64 v1354; // r8
  unsigned __int8 v1355; // r15
  unsigned __int64 v1356; // rsi
  __int64 v1357; // r13
  unsigned __int64 v1358; // r12
  unsigned __int64 v1359; // r14
  int v1360; // eax
  __int64 v1361; // r13
  __int64 v1362; // rax
  _DWORD *v1363; // rsi
  unsigned int v1364; // r15d
  unsigned int v1365; // ecx
  unsigned int v1366; // r11d
  unsigned int v1367; // r12d
  int v1368; // eax
  __int64 v1369; // r8
  __int64 v1370; // rcx
  _QWORD *v1371; // rsi
  __int64 v1372; // r8
  _QWORD *v1373; // r9
  const char *v1374; // rax
  int v1375; // r10d
  __int64 v1376; // r14
  unsigned __int64 v1377; // rbx
  unsigned int v1378; // r11d
  __int64 v1379; // rax
  __int64 v1380; // rbx
  unsigned __int128 v1381; // rax
  unsigned int v1382; // r8d
  unsigned __int64 v1383; // rax
  __int64 v1384; // rax
  unsigned __int64 i1; // rax
  unsigned int v1386; // ebx
  __int64 v1387; // rcx
  __int64 v1388; // rdx
  __int64 v1389; // r8
  unsigned __int8 v1390; // r12
  unsigned __int64 v1391; // rsi
  unsigned __int64 v1392; // r13
  int v1393; // eax
  __int16 v1394; // ax
  char *v1395; // r8
  int v1396; // r10d
  unsigned __int8 *v1397; // r9
  __int64 v1398; // rdx
  __int64 v1399; // rax
  __int64 *v1400; // r9
  unsigned int v1401; // r8d
  __int64 *v1402; // r10
  __int64 v1403; // rcx
  __int64 v1404; // rax
  __int64 v1405; // rdx
  __int64 v1406; // rax
  unsigned __int8 *v1407; // r8
  int v1408; // r10d
  unsigned __int8 *v1409; // r9
  __int64 v1410; // rdx
  __int64 v1411; // rax
  unsigned __int8 *v1412; // r8
  int v1413; // r10d
  unsigned __int8 *v1414; // r9
  __int64 v1415; // rdx
  __int64 v1416; // rax
  int v1417; // eax
  __int64 v1418; // rbx
  int v1419; // eax
  int *v1420; // rcx
  int v1421; // eax
  unsigned int *v1422; // rcx
  unsigned __int8 v1423; // bl
  __int64 v1424; // rdx
  int v1425; // eax
  unsigned __int64 v1426; // rbx
  unsigned __int64 v1427; // rsi
  _QWORD *v1428; // rsi
  __int64 v1429; // r8
  _QWORD *v1430; // r9
  const char *v1431; // rax
  int v1432; // r11d
  __int64 v1433; // r14
  unsigned __int64 v1434; // rbx
  unsigned int v1435; // r10d
  __int64 v1436; // rax
  __int64 v1437; // rbx
  unsigned __int128 v1438; // rax
  unsigned int v1439; // r8d
  unsigned __int64 v1440; // rax
  __int64 v1441; // rax
  unsigned __int64 i24; // rax
  unsigned int v1443; // edx
  unsigned int v1444; // ebx
  __int64 v1445; // rcx
  __int64 v1446; // r8
  unsigned __int8 v1447; // r15
  unsigned __int64 v1448; // rsi
  __int64 v1449; // r13
  unsigned __int64 v1450; // r12
  unsigned __int64 v1451; // r14
  int v1452; // eax
  __int64 v1453; // rcx
  __int64 v1454; // rax
  _QWORD *v1455; // rsi
  __int64 v1456; // r8
  _QWORD *v1457; // r9
  const char *v1458; // rax
  int v1459; // r10d
  __int64 v1460; // r14
  unsigned __int64 v1461; // rbx
  unsigned int v1462; // r11d
  __int64 v1463; // rax
  __int64 v1464; // rbx
  unsigned __int128 v1465; // rax
  unsigned int v1466; // r8d
  unsigned __int64 v1467; // rax
  __int64 v1468; // rax
  unsigned __int64 i25; // rax
  unsigned int v1470; // ebx
  __int64 v1471; // rcx
  __int64 v1472; // rdx
  __int64 v1473; // r8
  unsigned __int8 v1474; // r12
  unsigned __int64 v1475; // rsi
  unsigned __int64 v1476; // r13
  int v1477; // eax
  __int64 v1478; // rcx
  int *v1479; // r13
  __int64 v1480; // r8
  unsigned __int64 v1481; // rcx
  int *v1482; // r12
  unsigned int *v1483; // rbx
  unsigned int *v1484; // rsi
  __int64 v1485; // rdx
  unsigned __int64 v1486; // r13
  unsigned int v1487; // r14d
  _QWORD *v1488; // r8
  __int64 v1489; // r9
  const char *v1490; // rax
  __int64 v1491; // r11
  const char *v1492; // rcx
  unsigned __int64 v1493; // r15
  unsigned int v1494; // r10d
  __int64 v1495; // rax
  __int64 v1496; // r15
  unsigned __int128 v1497; // rax
  unsigned int v1498; // edx
  unsigned __int64 v1499; // rax
  __int64 v1500; // rax
  unsigned __int64 i23; // rax
  unsigned int v1502; // r15d
  int v1503; // eax
  _BYTE *v1504; // rsi
  char *v1505; // rbx
  char v1506; // cl
  volatile signed __int32 *v1507; // rcx
  struct _KPRCB *v1508; // rdx
  __int64 v1509; // r8
  int v1510; // ecx
  struct _KPRCB *v1511; // rax
  unsigned __int64 v1512; // rcx
  int *v1513; // rcx
  unsigned int v1514; // ecx
  __int64 v1515; // rdx
  __int64 v1516; // r8
  unsigned __int8 v1517; // r14
  unsigned __int64 v1518; // rbx
  __int64 v1519; // r13
  unsigned __int64 v1520; // r12
  unsigned __int64 v1521; // rsi
  int v1522; // eax
  bool v1523; // zf
  __int64 v1524; // rax
  int *v1525; // rcx
  __int64 v1526; // rcx
  unsigned __int8 v1527; // r14
  __int64 v1528; // rdx
  unsigned int *v1529; // rcx
  unsigned int *v1530; // rbx
  char v1531; // r15
  unsigned __int64 v1532; // r12
  __int64 v1533; // r8
  __int64 *v1534; // r9
  unsigned int *v1535; // r10
  __int64 v1536; // rcx
  __int64 v1537; // rax
  __int64 v1538; // rax
  unsigned int v1539; // r9d
  unsigned __int64 v1540; // rax
  __int64 v1541; // rax
  __int64 v1542; // rcx
  int v1543; // eax
  int v1544; // eax
  __int64 v1545; // rbx
  __int64 v1546; // rbx
  int v1547; // eax
  __int64 v1548; // r12
  __int64 v1549; // r13
  __int64 v1550; // rbx
  __int64 v1551; // rsi
  struct _KPRCB *v1552; // rdx
  unsigned __int64 v1553; // r11
  char *v1554; // rdi
  __int64 v1555; // r14
  unsigned __int64 v1556; // r15
  char *v1557; // r10
  unsigned int v1558; // r8d
  unsigned __int64 v1559; // r9
  unsigned __int64 v1560; // rsi
  _QWORD *v1561; // rdx
  unsigned __int64 v1562; // rcx
  unsigned __int64 v1563; // rax
  __int64 v1564; // rbx
  _QWORD *v1565; // rcx
  char *v1566; // r8
  int v1567; // r10d
  signed __int64 v1568; // r8
  unsigned int v1569; // ebx
  unsigned int v1570; // ebx
  unsigned __int8 CurrentIrql; // al
  unsigned int v1572; // ebx
  unsigned __int8 v1573; // al
  unsigned int v1574; // ebx
  unsigned __int8 v1575; // al
  int v1576; // ecx
  int v1577; // ecx
  int v1578; // ecx
  int v1579; // ecx
  int v1580; // ecx
  volatile signed __int32 *v1581; // rax
  unsigned int v1582; // ebx
  unsigned __int8 v1583; // al
  signed __int32 v1584[8]; // [rsp+0h] [rbp-100h] BYREF
  __int64 v1585; // [rsp+28h] [rbp-D8h]
  __int64 *v1586; // [rsp+38h] [rbp-C8h]
  int *v1587; // [rsp+50h] [rbp-B0h]
  __int64 v1588; // [rsp+58h] [rbp-A8h]
  __int64 v1589; // [rsp+60h] [rbp-A0h]
  unsigned int v1590; // [rsp+68h] [rbp-98h]
  unsigned int *v1591; // [rsp+70h] [rbp-90h]
  unsigned __int64 v1592; // [rsp+78h] [rbp-88h]
  __int64 v1593; // [rsp+80h] [rbp-80h]
  int v1594; // [rsp+88h] [rbp-78h]
  unsigned int *v1595; // [rsp+90h] [rbp-70h]
  unsigned int *v1596; // [rsp+98h] [rbp-68h]
  unsigned __int8 v1597; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int8 v1598; // [rsp+A1h] [rbp-5Fh] BYREF
  char v1599[2]; // [rsp+A2h] [rbp-5Eh] BYREF
  unsigned int v1600; // [rsp+A4h] [rbp-5Ch] BYREF
  unsigned int v1601; // [rsp+A8h] [rbp-58h]
  __int64 v1602; // [rsp+B0h] [rbp-50h]
  ULONG_PTR BugCheckParameter2; // [rsp+B8h] [rbp-48h]
  __int64 v1604; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v1605; // [rsp+C8h] [rbp-38h]
  _DWORD *v1606; // [rsp+D0h] [rbp-30h]
  unsigned int v1607; // [rsp+D8h] [rbp-28h]
  int v1608; // [rsp+DCh] [rbp-24h]
  __int64 v1609; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v1610; // [rsp+E8h] [rbp-18h]
  _BYTE *v1611; // [rsp+F0h] [rbp-10h] BYREF
  char *v1612; // [rsp+F8h] [rbp-8h]
  _DWORD *v1613; // [rsp+100h] [rbp+0h]
  unsigned int v1614; // [rsp+108h] [rbp+8h]
  _BYTE *v1615; // [rsp+110h] [rbp+10h] BYREF
  char *v1616; // [rsp+118h] [rbp+18h]
  unsigned __int64 v1617; // [rsp+120h] [rbp+20h]
  __int64 v1618; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v1619; // [rsp+130h] [rbp+30h] BYREF
  unsigned int v1620; // [rsp+134h] [rbp+34h] BYREF
  int v1621; // [rsp+138h] [rbp+38h] BYREF
  int v1622; // [rsp+13Ch] [rbp+3Ch]
  __int64 v1623; // [rsp+140h] [rbp+40h]
  unsigned __int64 v1624; // [rsp+148h] [rbp+48h] BYREF
  __int64 v1625; // [rsp+150h] [rbp+50h]
  unsigned int v1626; // [rsp+158h] [rbp+58h] BYREF
  __int64 v1627; // [rsp+160h] [rbp+60h]
  int v1628; // [rsp+168h] [rbp+68h] BYREF
  __int64 v1629; // [rsp+170h] [rbp+70h]
  __int64 v1630; // [rsp+178h] [rbp+78h] BYREF
  _DWORD *v1631; // [rsp+180h] [rbp+80h]
  unsigned __int64 v1632; // [rsp+188h] [rbp+88h]
  unsigned __int64 v1633; // [rsp+190h] [rbp+90h]
  unsigned int v1634[10]; // [rsp+198h] [rbp+98h] BYREF
  __int64 v1635; // [rsp+1C0h] [rbp+C0h]
  __int64 v1636; // [rsp+1C8h] [rbp+C8h] BYREF
  int v1637; // [rsp+1D0h] [rbp+D0h]
  _DWORD v1638[6]; // [rsp+1D8h] [rbp+D8h] BYREF
  __int16 v1639; // [rsp+1F0h] [rbp+F0h] BYREF
  _QWORD *v1640; // [rsp+1F2h] [rbp+F2h]
  __int64 v1641; // [rsp+200h] [rbp+100h]
  __int64 v1642; // [rsp+208h] [rbp+108h] BYREF
  __int64 v1643; // [rsp+210h] [rbp+110h] BYREF
  __int64 v1644; // [rsp+218h] [rbp+118h] BYREF
  char v1645; // [rsp+220h] [rbp+120h] BYREF
  __int64 v1646; // [rsp+228h] [rbp+128h]
  __int64 v1647; // [rsp+230h] [rbp+130h]
  __int64 v1648; // [rsp+238h] [rbp+138h] BYREF
  __int64 v1649; // [rsp+240h] [rbp+140h] BYREF
  __int64 v1650; // [rsp+248h] [rbp+148h] BYREF
  __int128 v1651; // [rsp+250h] [rbp+150h]
  __int128 v1652; // [rsp+260h] [rbp+160h]
  __int16 v1653; // [rsp+270h] [rbp+170h] BYREF
  struct _KPRCB *v1654; // [rsp+272h] [rbp+172h]
  __int16 v1655; // [rsp+280h] [rbp+180h] BYREF
  __int64 v1656; // [rsp+282h] [rbp+182h]
  __int16 v1657; // [rsp+290h] [rbp+190h] BYREF
  __int64 v1658; // [rsp+292h] [rbp+192h]
  __int16 v1659; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 v1660; // [rsp+2A2h] [rbp+1A2h]
  __int64 v1661; // [rsp+2B0h] [rbp+1B0h]
  __int64 v1662; // [rsp+2B8h] [rbp+1B8h] BYREF
  _WORD v1663[4]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _BYTE *v1664; // [rsp+2C8h] [rbp+1C8h]
  _WORD v1665[4]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _BYTE *v1666; // [rsp+2D8h] [rbp+1D8h]
  unsigned int v1667; // [rsp+2E0h] [rbp+1E0h]
  unsigned int v1668; // [rsp+2E4h] [rbp+1E4h]
  int v1669; // [rsp+2E8h] [rbp+1E8h] BYREF
  _DWORD *v1670; // [rsp+2F0h] [rbp+1F0h]
  unsigned int v1671; // [rsp+2F8h] [rbp+1F8h]
  ULONG_PTR v1672; // [rsp+300h] [rbp+200h] BYREF
  __int64 v1673; // [rsp+308h] [rbp+208h]
  __int64 v1674; // [rsp+310h] [rbp+210h]
  __int64 v1675; // [rsp+318h] [rbp+218h]
  __int64 v1676; // [rsp+320h] [rbp+220h]
  __int64 v1677; // [rsp+328h] [rbp+228h]
  _BYTE v1678[16]; // [rsp+330h] [rbp+230h] BYREF
  _BYTE v1679[16]; // [rsp+340h] [rbp+240h] BYREF
  _BYTE v1680[16]; // [rsp+350h] [rbp+250h] BYREF
  __int64 v1681; // [rsp+360h] [rbp+260h] BYREF
  __int16 v1682; // [rsp+368h] [rbp+268h]
  __int16 v1683; // [rsp+36Ah] [rbp+26Ah]
  unsigned __int64 v1684; // [rsp+380h] [rbp+280h]
  int v1685; // [rsp+388h] [rbp+288h]
  unsigned int v1686; // [rsp+38Ch] [rbp+28Ch]
  unsigned __int64 v1687; // [rsp+390h] [rbp+290h]
  _BYTE v1688[16]; // [rsp+398h] [rbp+298h] BYREF
  __int64 v1689; // [rsp+3A8h] [rbp+2A8h]
  __int64 v1690; // [rsp+3B0h] [rbp+2B0h]
  __int64 v1691; // [rsp+3B8h] [rbp+2B8h]
  __int64 v1692; // [rsp+3C0h] [rbp+2C0h]
  char v1693[8]; // [rsp+3C8h] [rbp+2C8h] BYREF
  char v1694[8]; // [rsp+3D0h] [rbp+2D0h] BYREF
  __int64 v1695; // [rsp+3D8h] [rbp+2D8h]
  __int64 v1696; // [rsp+3E0h] [rbp+2E0h]
  __int64 v1697; // [rsp+3E8h] [rbp+2E8h]
  unsigned int *v1698; // [rsp+3F0h] [rbp+2F0h]
  __int64 v1699; // [rsp+3F8h] [rbp+2F8h]
  __int64 v1700; // [rsp+400h] [rbp+300h]
  __int64 v1701; // [rsp+408h] [rbp+308h]
  char v1702[8]; // [rsp+410h] [rbp+310h] BYREF
  char v1703[8]; // [rsp+418h] [rbp+318h] BYREF
  char v1704[8]; // [rsp+420h] [rbp+320h] BYREF
  __int64 v1705; // [rsp+428h] [rbp+328h]
  __int64 v1706; // [rsp+430h] [rbp+330h]
  char v1707[8]; // [rsp+438h] [rbp+338h] BYREF
  __int64 v1708; // [rsp+440h] [rbp+340h]
  __int64 v1709; // [rsp+448h] [rbp+348h]
  __int64 v1710; // [rsp+450h] [rbp+350h]
  __int64 v1711; // [rsp+458h] [rbp+358h]
  __int64 v1712; // [rsp+460h] [rbp+360h]
  __int64 v1713; // [rsp+468h] [rbp+368h]
  __int64 v1714; // [rsp+470h] [rbp+370h]
  unsigned __int64 v1715; // [rsp+478h] [rbp+378h]
  __int64 v1716; // [rsp+480h] [rbp+380h]
  __int64 v1717; // [rsp+488h] [rbp+388h]
  __int64 v1718; // [rsp+490h] [rbp+390h]
  __int64 v1719; // [rsp+498h] [rbp+398h]
  __int64 v1720; // [rsp+4A0h] [rbp+3A0h]
  __int64 v1721; // [rsp+4B0h] [rbp+3B0h]
  __int64 v1722; // [rsp+4B8h] [rbp+3B8h]
  __int64 v1723; // [rsp+4C0h] [rbp+3C0h]
  __int64 v1724; // [rsp+4C8h] [rbp+3C8h]
  __int64 v1725; // [rsp+4D0h] [rbp+3D0h]
  __int64 v1726; // [rsp+4D8h] [rbp+3D8h]
  __int64 v1727; // [rsp+4E0h] [rbp+3E0h]
  __int64 v1728; // [rsp+4E8h] [rbp+3E8h]
  __int64 v1729; // [rsp+4F0h] [rbp+3F0h]
  __int64 v1730; // [rsp+4F8h] [rbp+3F8h]
  __int64 v1731; // [rsp+500h] [rbp+400h]
  __int64 v1732; // [rsp+508h] [rbp+408h]
  unsigned __int64 v1733; // [rsp+510h] [rbp+410h]
  unsigned __int64 v1734; // [rsp+518h] [rbp+418h]
  unsigned __int64 v1735; // [rsp+520h] [rbp+420h]
  __int64 v1736; // [rsp+528h] [rbp+428h]
  __int64 v1737; // [rsp+530h] [rbp+430h]
  __int64 v1738; // [rsp+538h] [rbp+438h]
  __int64 v1739; // [rsp+540h] [rbp+440h]
  _BYTE v1740[16]; // [rsp+548h] [rbp+448h] BYREF
  _BYTE v1741[16]; // [rsp+558h] [rbp+458h] BYREF
  _BYTE v1742[16]; // [rsp+568h] [rbp+468h] BYREF
  _BYTE v1743[16]; // [rsp+578h] [rbp+478h] BYREF
  __int64 v1744; // [rsp+588h] [rbp+488h]
  _BYTE v1745[16]; // [rsp+590h] [rbp+490h] BYREF
  _BYTE v1746[16]; // [rsp+5A0h] [rbp+4A0h] BYREF
  _BYTE v1747[16]; // [rsp+5B0h] [rbp+4B0h] BYREF
  _BYTE v1748[16]; // [rsp+5C0h] [rbp+4C0h] BYREF
  _BYTE v1749[16]; // [rsp+5D0h] [rbp+4D0h] BYREF
  _BYTE v1750[16]; // [rsp+5E0h] [rbp+4E0h] BYREF
  _BYTE v1751[16]; // [rsp+5F0h] [rbp+4F0h] BYREF
  _BYTE v1752[16]; // [rsp+600h] [rbp+500h] BYREF
  _BYTE v1753[16]; // [rsp+610h] [rbp+510h] BYREF
  __int64 v1754; // [rsp+620h] [rbp+520h]
  _BYTE v1755[24]; // [rsp+628h] [rbp+528h] BYREF
  char v1756[8]; // [rsp+640h] [rbp+540h] BYREF
  ULONG_PTR v1757; // [rsp+648h] [rbp+548h]
  unsigned int v1758; // [rsp+654h] [rbp+554h]
  __int64 v1759; // [rsp+658h] [rbp+558h]
  __int64 v1760; // [rsp+660h] [rbp+560h]
  _BYTE v1761[16]; // [rsp+668h] [rbp+568h] BYREF
  char v1762[16]; // [rsp+678h] [rbp+578h] BYREF
  char v1763[16]; // [rsp+688h] [rbp+588h] BYREF
  char v1764[8]; // [rsp+698h] [rbp+598h] BYREF
  unsigned __int64 v1765; // [rsp+6A0h] [rbp+5A0h]
  char v1766[8]; // [rsp+6B0h] [rbp+5B0h] BYREF
  unsigned __int64 v1767; // [rsp+6B8h] [rbp+5B8h]
  _BYTE v1768[48]; // [rsp+6C8h] [rbp+5C8h] BYREF
  _BYTE v1769[24]; // [rsp+6F8h] [rbp+5F8h] BYREF
  _BYTE v1770[96]; // [rsp+710h] [rbp+610h] BYREF
  int v1772; // [rsp+790h] [rbp+690h]
  unsigned __int64 v1773; // [rsp+790h] [rbp+690h]
  __int64 v1774; // [rsp+790h] [rbp+690h]
  BOOL v1775; // [rsp+790h] [rbp+690h]
  unsigned __int8 v1776; // [rsp+790h] [rbp+690h]
  __int64 v1777; // [rsp+790h] [rbp+690h]
  __int64 v1778; // [rsp+790h] [rbp+690h]
  unsigned int v1779; // [rsp+790h] [rbp+690h]
  int v1780; // [rsp+790h] [rbp+690h]
  int v1781; // [rsp+790h] [rbp+690h]
  unsigned int v1782; // [rsp+790h] [rbp+690h]
  __int16 v1783; // [rsp+790h] [rbp+690h]
  int v1784; // [rsp+790h] [rbp+690h]
  __int64 v1785; // [rsp+790h] [rbp+690h]
  __int64 **v1786; // [rsp+790h] [rbp+690h]
  __int64 v1787; // [rsp+790h] [rbp+690h]
  __int64 v1788; // [rsp+790h] [rbp+690h]
  unsigned __int8 v1789; // [rsp+790h] [rbp+690h]
  unsigned __int8 v1790; // [rsp+790h] [rbp+690h]
  __int64 v1791; // [rsp+790h] [rbp+690h]
  unsigned int v1792; // [rsp+790h] [rbp+690h]
  unsigned int *v1793; // [rsp+790h] [rbp+690h]
  __int16 v1794; // [rsp+790h] [rbp+690h]
  __int64 v1795; // [rsp+790h] [rbp+690h]
  int v1796; // [rsp+790h] [rbp+690h]
  __int64 v1797; // [rsp+790h] [rbp+690h]
  char v1798; // [rsp+798h] [rbp+698h] BYREF

  v2 = a2;
  if ( !__30 )
  {
    KeBugCheck(0x33u);
  }
  v4 = *(_QWORD *)&MaxDataSize;
  _InterlockedOr(v1584, 0);
  if ( !v4 )
  {
    return 3221225635LL;
  }
  if ( *(_QWORD *)a1 < 0x40uLL
    || *(_DWORD *)(a1 + 8) != (unsigned int)KiGetNtDdiVersion()
    || *(_DWORD *)(a1 + 12)
    || (*(_DWORD *)(a1 + 20) & 0x7FFFFFFE) != 0
    || *(_QWORD *)(a1 + 24)
    || *(_QWORD *)(a1 + 32)
    || *(_QWORD *)(a1 + 40)
    || *(_QWORD *)(v2 + 16)
    || *(_QWORD *)(v2 + 24)
    || *(_QWORD *)(v2 + 32)
    || *(_DWORD *)(v2 + 4) >= *(_DWORD *)(v4 + 2060) )
  {
    return 3221225485LL;
  }
  v6 = *(_DWORD *)(a1 + 48);
  v7 = *(_DWORD *)(a1 + 52);
  v8 = *(_DWORD *)(a1 + 20) & 1;
  if ( v6 )
  {
    v9 = v6 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            if ( v12 == 1 && !v7 )
            {
              if ( ObGetCurrentIrql() || KeAreApcsDisabled() )
              {
                v1570 = KeAreAllApcsDisabled();
                CurrentIrql = ObGetCurrentIrql();
                KeBugCheckEx(0xC8u, ((unsigned __int64)CurrentIrql << 16) | 0xFF, v1570, 0LL, 0LL);
              }
              goto LABEL_37;
            }
            return 3221225485LL;
          }
        }
      }
    }
    if ( v7 != 16 || !KeVerifyGroupAffinity(*(_QWORD *)(a1 + 56), 0) )
    {
      return 3221225485LL;
    }
    if ( *(int *)(a1 + 20) >= 0 )
    {
      if ( ObGetCurrentIrql() || KeAreApcsDisabled() )
      {
        v1574 = KeAreAllApcsDisabled();
        v1575 = ObGetCurrentIrql();
        KeBugCheckEx(0xC8u, ((unsigned __int64)v1575 << 16) | 0xFF, v1574, 0LL, 0LL);
      }
    }
    else if ( ObGetCurrentIrql() > 1u )
    {
      v1572 = KeAreAllApcsDisabled();
      v1573 = ObGetCurrentIrql();
      KeBugCheckEx(0xC8u, ((unsigned __int64)v1573 << 16) | 0xFF, v1572, 0LL, 0LL);
    }
  }
  else
  {
    if ( v7 != 16 || (unsigned __int64)(*(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL) - 1LL) > 0xFFFFFFFE )
    {
      return 3221225485LL;
    }
    if ( ObGetCurrentIrql() || KeAreApcsDisabled() )
    {
      v1582 = KeAreAllApcsDisabled();
      v1583 = ObGetCurrentIrql();
      KeBugCheckEx(0xC8u, ((unsigned __int64)v1583 << 16) | 0xFF, v1582, 0LL, 0LL);
    }
  }
LABEL_37:
  v1629 = 2800LL;
  if ( !v8 || (v13 = *(_QWORD *)(v4 + 2704) + 2807LL, v1629 = v13, v13 == 2800) )
  {
    Pool2 = (char *)ExAllocateFromNPagedLookasideList(&Lookaside);
  }
  else
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v13, 'tnIK');
  }
  v1612 = Pool2;
  v15 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v16 = Pool2 + 32;
  v1616 = Pool2 + 32;
  memmove(Pool2 + 32, (const void *)v4, 0xAA0uLL);
  *((_QWORD *)v15 + 339) = v4;
  *((_QWORD *)v15 + 340) = v15 + 2752;
  *((_DWORD *)v15 + 528) = *(_DWORD *)v2;
  *((_DWORD *)v15 + 529) = *(_DWORD *)(v2 + 4);
  *((_DWORD *)v15 + 530) = 0;
  *((_DWORD *)v15 + 532) = 0;
  *((_DWORD *)v15 + 621) |= 0x1000u;
  if ( v8 )
  {
    *((_QWORD *)v15 + 341) = (unsigned __int64)(v15 + 2807) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  v17 = *(_DWORD *)(a1 + 16);
  v1589 = (__int64)(v15 + 32);
  v18 = (__int64)(v15 + 32);
  if ( v17 > 0x80000 )
  {
    v17 = 0x80000;
  }
  *((_DWORD *)v15 + 531) = v17;
  v1608 = 0;
  v1622 = 0;
  v19 = 1;
  if ( !v17 )
  {
    v17 = 1;
  }
  *((_DWORD *)v15 + 531) = v17;
  v1646 = a1;
  v1647 = v2;
  if ( *((_DWORD *)v15 + 612) != -1 )
  {
    v20 = (*((__int64 (**)(void))v15 + 83))();
    if ( v20 || (v20 = (*((__int64 (__fastcall **)(_QWORD))v15 + 84))(0LL)) != 0 )
    {
      if ( (*((int (__fastcall **)(__int64, _BYTE *))v15 + 86))(v20, v1768) >= 0 )
      {
        *((_QWORD *)v15 + 308) = v20;
        v29 = (*((__int64 (**)(void))v15 + 91))();
        v30 = (*((__int64 (__fastcall **)(__int64))v15 + 95))(v29);
        if ( v30 )
        {
          (*((void (__fastcall **)(__int64, __int64))v15 + 97))(v29, v30);
          v31 = 0;
        }
        else
        {
          v31 = 4;
        }
        v32 = *((_DWORD *)v15 + 621) & 0xFFFFFFFB;
        v1622 = 1;
        *((_DWORD *)v15 + 621) = v31 | v32;
        *((_DWORD *)v15 + 530) += 0x10000;
        goto LABEL_71;
      }
      (*((void (__fastcall **)(__int64))v15 + 85))(v20);
    }
  }
  v21 = *((_DWORD *)v15 + 621);
  if ( (v21 & 8) != 0 && (v21 & 0x1000) == 0 )
  {
    v22 = __rdtsc();
    v23 = (__ROR8__(v22, 3) ^ v22) * (unsigned __int128)0x7010008004002001uLL;
    v1738 = *((_QWORD *)&v23 + 1);
    if ( (((unsigned __int8)v23 ^ BYTE8(v23)) & 3) == 0 )
    {
      v24 = (*((__int64 (__fastcall **)(__int64, _QWORD, _QWORD))v15 + 34))(
              64LL,
              *((_QWORD *)v15 + 242),
              *((unsigned int *)v15 + 524));
      if ( v24 )
      {
        (*((void (__fastcall **)(__int64, _QWORD))v15 + 57))(v24, *((unsigned __int16 *)v15 + 972));
        v25 = *(unsigned int *)(*((_QWORD *)v15 + 226) + *((_QWORD *)v15 + 166));
        if ( (_DWORD)v25 )
        {
          v26 = __rdtsc();
          v27 = (__ROR8__(v26, 3) ^ v26) * (unsigned __int128)0x7010008004002001uLL;
          v1737 = *((_QWORD *)&v27 + 1);
          v25 = (*((_QWORD *)&v27 + 1) ^ (unsigned __int64)v27) % v25;
        }
        v28 = 0LL;
        while ( 1 )
        {
          v33 = (*((__int64 (__fastcall **)(__int64))v15 + 122))(v28);
          v34 = v33;
          if ( !v33 )
          {
            goto LABEL_68;
          }
          v28 = v33;
          if ( !(_DWORD)v25 )
          {
            break;
          }
          LODWORD(v25) = v25 - 1;
        }
        if ( (*((int (__fastcall **)(__int64))v15 + 120))(v33) < 0 )
        {
          (*((void (__fastcall **)(__int64))v15 + 123))(v34);
LABEL_68:
          (*((void (__fastcall **)(__int64))v15 + 35))(v24);
          goto LABEL_69;
        }
        (*((void (__fastcall **)(__int64, _BYTE *))v15 + 139))(v34, v1768);
        (*((void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))v15 + 61))(v34, v24, 0LL, 0LL, 0LL);
        v44 = __rdtsc();
        v45 = (__ROR8__(v44, 3) ^ v44) * (unsigned __int128)0x7010008004002001uLL;
        v1736 = *((_QWORD *)&v45 + 1);
        v46 = ((unsigned __int64)v45 ^ *((_QWORD *)&v45 + 1))
            % (*((unsigned int (__fastcall **)(__int64))v15 + 60))(v24);
        _disable();
        _enable();
        (*((void (__fastcall **)(_BYTE *, _QWORD))v15 + 56))(v1688, 0LL);
        (*((void (__fastcall **)(_BYTE *, __int64))v15 + 58))(v1755, v24);
        while ( (*((int (__fastcall **)(unsigned int *, _BYTE *))v15 + 59))(&v1619, v1755) >= 0 )
        {
          if ( !(_DWORD)v46 )
          {
            (*((void (__fastcall **)(_BYTE *, _QWORD))v15 + 56))(v1688, v1619);
            break;
          }
          LODWORD(v46) = v46 - 1;
        }
        (*((void (__fastcall **)(_BYTE *, _BYTE *))v15 + 62))(v1688, v1753);
        (*((void (__fastcall **)(__int64))v15 + 35))(v24);
        v19 = 1;
        v1608 = 1;
        goto LABEL_71;
      }
LABEL_69:
      v19 = 1;
    }
  }
  v1608 = 0;
LABEL_71:
  v1625 = 0LL;
  v35 = &v1626;
  v36 = 4;
  v37 = 0xFFFFFFFFLL;
  do
  {
    *(_BYTE *)v35 = 0;
    v35 = (unsigned int *)((char *)v35 + 1);
    --v36;
  }
  while ( v36 );
  v38 = *((_DWORD *)v15 + 531);
  v39 = *((_DWORD *)v15 + 528);
  v1607 = v39;
  if ( *((_DWORD *)v15 + 530) >= v38 )
  {
    goto LABEL_2459;
  }
  v40 = v1735;
  v41 = v39;
  v42 = v1734;
  v43 = v1671;
  v1633 = v1735;
  v1617 = v1734;
  v1614 = v1671;
  v1610 = v1667;
  while ( 1 )
  {
    if ( (*(_DWORD *)(v18 + 2448) & 0x110000) != 0x110000 )
    {
      __writedr(7u, 0LL);
    }
    if ( v41 == *(_DWORD *)(v18 + 2060) )
    {
      break;
    }
    v47 = v18;
    if ( *(_QWORD *)(v18 + 2680) )
    {
      v47 = *(_QWORD *)(v18 + 2680);
    }
    v48 = 0;
    v49 = (char *)(v47 + *(unsigned int *)(v47 + 2056));
    v1587 = (int *)v49;
    if ( (_DWORD)v1625 && HIDWORD(v1625) <= v41 )
    {
      v48 = HIDWORD(v1625);
      v49 = (char *)(v47 + v1626);
      v1587 = (int *)v49;
    }
    if ( v48 != v41 )
    {
      v50 = v41 - v48;
      v48 = v41;
      while ( 1 )
      {
        v51 = *(_DWORD *)v49;
        if ( *(int *)v49 > 28 )
        {
          v59 = v51 - 30;
          if ( !v59 )
          {
            v37 = ((*((_DWORD *)v49 + 9) != 0 ? *((_DWORD *)v49 + 9) - 1 : 0) / 0xCu + 7) & 0xFFFFFFF8;
            v57 = (unsigned int)v37 + 24 * (*((unsigned __int16 *)v49 + 20) + 2);
            goto LABEL_115;
          }
          v60 = v59 - 3;
          if ( !v60 || (v61 = v60 - 1) == 0 )
          {
            v37 = ((*((_DWORD *)v49 + 8) & 0xFFF) + (unsigned __int64)*((unsigned int *)v49 + 10) + 4095) >> 12;
            v57 = (unsigned int)(20 * v37 + 48);
            goto LABEL_115;
          }
          v56 = v61 == 9;
        }
        else
        {
          if ( v51 == 28 )
          {
            v58 = *((unsigned __int16 *)v49 + 20);
            goto LABEL_103;
          }
          v52 = v51 - 1;
          if ( !v52 )
          {
            goto LABEL_112;
          }
          v53 = v52 - 6;
          if ( !v53 )
          {
            v57 = (unsigned int)(24 * (*((_DWORD *)v49 + 6) + 2));
            goto LABEL_115;
          }
          v54 = v53 - 1;
          if ( !v54 )
          {
            v58 = *((unsigned __int16 *)v49 + 16);
LABEL_103:
            v57 = (v58 + 55) & 0xFFFFFFF8;
            goto LABEL_115;
          }
          v55 = v54 - 2;
          if ( !v55 )
          {
            v57 = (unsigned int)(16 * (*((_DWORD *)v49 + 7) + 3));
            goto LABEL_115;
          }
          v56 = v55 == 2;
        }
        if ( v56 )
        {
LABEL_112:
          v37 = *((unsigned int *)v49 + 4) / 0xCuLL;
          v57 = (unsigned int)(4 * v37 + 48);
          goto LABEL_115;
        }
        v57 = 48LL;
LABEL_115:
        v49 += v57;
        if ( !--v50 )
        {
          v40 = v1633;
          v43 = v1614;
          v1587 = (int *)v49;
          break;
        }
      }
    }
    LODWORD(v1625) = 1;
    HIDWORD(v1625) = v48;
    v62 = 0;
    v1626 = (_DWORD)v49 - v47;
    if ( !*(_DWORD *)(v18 + 2084) )
    {
      v63 = 0;
      v64 = *(_DWORD *)v49;
      v47 = *(unsigned int *)(v1646 + 48);
      v65 = *(_QWORD *)(v1646 + 56);
      if ( *(int *)v49 > 14 )
      {
        if ( v64 == 21 )
        {
          v63 = *((_DWORD *)v49 + 11);
          v67 = (_DWORD)v47 == 4;
          goto LABEL_134;
        }
        v37 = (unsigned int)(v64 - 24);
        if ( v64 != 24 )
        {
          v37 = (unsigned int)(v64 - 28);
          if ( v64 != 28 )
          {
            v37 = (unsigned int)(v64 - 29);
            if ( v64 != 29 )
            {
              if ( v64 != 30 && v64 != 32 && v64 != 35 && (unsigned int)(v64 - 43) > 1 )
              {
                goto LABEL_126;
              }
              goto LABEL_148;
            }
          }
        }
      }
      else
      {
        if ( v64 == 14 )
        {
          goto LABEL_148;
        }
        if ( v64 > 8 )
        {
          v68 = v64 - 9;
          if ( v68 )
          {
            v69 = v68 - 2;
            if ( v69 )
            {
              if ( (unsigned int)(v69 - 1) >= 2 )
              {
                goto LABEL_126;
              }
            }
          }
          goto LABEL_148;
        }
        if ( v64 != 8 )
        {
          if ( (unsigned int)v64 >= 2 )
          {
            if ( v64 != 2 && v64 != 3 )
            {
              if ( v64 != 7 )
              {
                goto LABEL_126;
              }
LABEL_132:
              if ( v64 == 7 )
              {
                v63 = *((_DWORD *)v49 + 7);
                v67 = (_DWORD)v47 == 1;
LABEL_134:
                if ( !v67 )
                {
                  goto LABEL_126;
                }
              }
              else if ( (unsigned int)(v64 - 2) <= 1 )
              {
                v63 = *((_DWORD *)v49 + 10);
                if ( v64 == 3 && (_DWORD)v47 != 2 )
                {
                  goto LABEL_126;
                }
                if ( v64 == 2 && (_DWORD)v47 != 3 )
                {
                  goto LABEL_126;
                }
              }
              if ( !(unsigned int)KeCheckProcessorGroupAffinity(*(_QWORD *)(v1646 + 56), v63) )
              {
                goto LABEL_126;
              }
LABEL_162:
              ++*(_QWORD *)(v1647 + 8);
              goto LABEL_163;
            }
            if ( (_DWORD)v47 )
            {
              goto LABEL_132;
            }
LABEL_149:
            v70 = *((unsigned int *)v49 + 4);
            if ( !(_DWORD)v70 )
            {
              goto LABEL_126;
            }
            v47 = *(_QWORD *)v65;
            v71 = *((_QWORD *)v49 + 1);
            v1668 = *(_DWORD *)(v65 + 8);
            v37 = v71 + v70;
            v1733 = v47;
            if ( v71 >= v47 + v1668 || v37 <= v47 )
            {
              goto LABEL_126;
            }
            goto LABEL_162;
          }
LABEL_148:
          if ( (_DWORD)v47 )
          {
            goto LABEL_126;
          }
          goto LABEL_149;
        }
      }
      if ( (_DWORD)v47 != 5 )
      {
        goto LABEL_126;
      }
      goto LABEL_162;
    }
LABEL_163:
    v72 = *(_DWORD *)v49;
    v1772 = *(_DWORD *)v49;
    if ( *(int *)v49 > 29 )
    {
      if ( v72 <= 40 )
      {
        if ( v72 == 40 )
        {
          goto LABEL_1406;
        }
        if ( v72 == 30 )
        {
          if ( (v49[42] & 1) != 0 )
          {
            if ( !*(_QWORD *)(v18 + 2432) )
            {
              goto LABEL_1806;
            }
            v1085 = *(_DWORD *)(v18 + 2452);
            if ( (v1085 & 4) != 0 )
            {
              goto LABEL_1806;
            }
            if ( *(_DWORD *)(v18 + 2084) )
            {
              if ( (v1085 & 0x20) != 0 )
              {
                goto LABEL_1806;
              }
            }
            else
            {
              *(_DWORD *)(v18 + 2452) = v1085 ^ ((unsigned __int8)v1085 ^ (unsigned __int8)(8 * v1085)) & 0x20;
            }
          }
          v1086 = *(unsigned int *)(v18 + 2084);
          v1087 = *((unsigned int *)v49 + 9);
          v1591 = (unsigned int *)*((_QWORD *)v49 + 1);
          v1088 = &v1591[3 * v1086];
          v1089 = v1088 + 3;
          v1593 = (__int64)v1088;
          v1595 = v1088 + 3;
          v1090 = v1087 / 0xC;
          BugCheckParameter2 = v1087 / 0xC;
          v1596 = &v1591[3 * (unsigned int)(v1087 / 0xC)];
          v1091 = &v49[v1086 + 48];
          v1588 = (__int64)v1091;
          v1092 = v1087 / 0xC - 1;
          v1792 = v1092;
          if ( (unsigned int)(v1087 / 0xC) )
          {
            v1093 = (unsigned __int64)&v49[((v1092 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 48];
            v1605 = v1093;
          }
          else
          {
            v1093 = (unsigned __int64)(v49 + 48);
            v1605 = (unsigned __int64)(v49 + 48);
            v1792 = v1087 / 0xC - 1;
          }
          v1592 = v1093 + 24LL * *((unsigned __int16 *)v49 + 20);
          if ( (_DWORD)v1090 && (unsigned int)v1086 < v1092 )
          {
            do
            {
              if ( *v1091 >= 0 )
              {
                v1094 = v1088[1];
                v1095 = *((_QWORD *)v49 + 3) + v1094;
                v1096 = *v1089 - v1094;
                *(_DWORD *)(v18 + 2088) += v1096;
                v1097 = (_QWORD *)v1095;
                v1098 = *(_DWORD *)(v18 + 2068);
                v1099 = (const char *)v1095;
                v1100 = *(_QWORD *)(v18 + 2072);
                v1602 = v1095;
                v1101 = (unsigned int)v1096;
                if ( v1095 < v1096 + v1095 )
                {
                  do
                  {
                    _mm_prefetch(v1099, 0);
                    v1099 += 64;
                  }
                  while ( (unsigned __int64)v1099 < v1096 + v1095 );
                }
                v1102 = (unsigned int)v1096 >> 7;
                v1103 = v1100;
                if ( (unsigned int)v1096 >> 7 )
                {
                  do
                  {
                    v1104 = 8LL;
                    do
                    {
                      v1105 = v1097[1] ^ __ROL8__(*v1097 ^ v1103, v1098);
                      v1097 += 2;
                      v1103 = __ROL8__(v1105, v1098);
                      --v1104;
                    }
                    while ( v1104 );
                    v1106 = (__ROL8__(v1100 ^ ((unsigned __int64)v1097 - v1095), 17) ^ v1100 ^ ((unsigned __int64)v1097
                                                                                              - v1095))
                          * (unsigned __int128)0x7010008004002001uLL;
                    v1711 = *((_QWORD *)&v1106 + 1);
                    v1098 = (BYTE8(v1106) ^ (unsigned __int8)(v1106 ^ v1098)) & 0x3F;
                    if ( !v1098 )
                    {
                      LOBYTE(v1098) = 1;
                    }
                    --v1102;
                  }
                  while ( v1102 );
                  v18 = v1589;
                  v1091 = (char *)v1588;
                }
                v1107 = v1096 & 0x7F;
                if ( v1107 >= 8 )
                {
                  v1108 = (unsigned __int64)v1107 >> 3;
                  do
                  {
                    v1103 = __ROL8__(*v1097++ ^ v1103, v1098);
                    v1107 -= 8;
                    --v1108;
                  }
                  while ( v1108 );
                }
                if ( v1107 )
                {
                  do
                  {
                    v1109 = *(unsigned __int8 *)v1097;
                    v1097 = (_QWORD *)((char *)v1097 + 1);
                    v1103 = __ROL8__(v1109 ^ v1103, v1098);
                    --v1107;
                  }
                  while ( v1107 );
                  v1091 = (char *)v1588;
                }
                for ( i = v1103; ; LOBYTE(v1103) = i ^ v1103 )
                {
                  i >>= 7;
                  if ( !i )
                  {
                    break;
                  }
                }
                v1111 = *v1091;
                v1112 = v1103 & 0x7F;
                if ( v1112 == (*v1091 & 0x7F) )
                {
                  goto LABEL_1753;
                }
                if ( v1101 && (*(_DWORD *)(v18 + 2452) & 0x40) != 0 )
                {
                  v1113 = KeGetCurrentIrql();
                  __writecr8(2uLL);
                  v1114 = v1095 & 0xFFFFFFFFFFFFF000uLL;
                  v1115 = (v1095 - 1 + v1101) | 0xFFF;
                  v1116 = (v1095 & 0xFFFFFFFFFFFFF000uLL) - 1;
                  while ( 1 )
                  {
                    v1117 = v1113;
                    while ( 1 )
                    {
                      v1118 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD))(v18 + 1128))(v1114, 0LL);
                      if ( v1118 != -1073741267 )
                      {
                        break;
                      }
                      if ( v1113 > 1u )
                      {
                        goto LABEL_1751;
                      }
                      v1117 = v1113;
                      __writecr8(v1113);
                      KeGetCurrentIrql();
                      __writecr8(2uLL);
                    }
                    if ( v1118 < 0 )
                    {
                      break;
                    }
LABEL_1751:
                    v1114 += 4096LL;
                    v1116 += 4096LL;
                    if ( v1116 == v1115 )
                    {
                      __writecr8(v1117);
                      goto LABEL_1753;
                    }
                  }
                  __writecr8(v1117);
                  v1095 = v1602;
                  v1111 = *(_BYTE *)v1588;
                }
                v1120 = v1111 & 0x7F;
                if ( *(_DWORD *)(v18 + 2296) )
                {
LABEL_1753:
                  v49 = (char *)v1587;
                }
                else
                {
                  v1121 = v1112;
                  v49 = (char *)v1587;
                  *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = v1120 ^ v1121;
                  if ( !*(_DWORD *)(v18 + 2296) )
                  {
                    *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                    *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
                    *(_QWORD *)(v18 + 2320) = *(int *)v49;
                    *(_QWORD *)(v18 + 2328) = v1095;
                    *(_DWORD *)(v18 + 2296) = 1;
                    __ba(v18, 0LL);
                  }
                }
                v1088 = (unsigned int *)v1593;
                *(_DWORD *)(v18 + 2088) += 64;
                v1091 = (char *)v1588;
                v1089 = v1595;
              }
              ++v1091;
              v1088 += 3;
              v1588 = (__int64)v1091;
              v1089 += 3;
              v1593 = (__int64)v1088;
              v1595 = v1089;
            }
            while ( v1089 < v1596 && *(_DWORD *)(v18 + 2088) < *(_DWORD *)(v18 + 2092) );
            LODWORD(v1090) = BugCheckParameter2;
            LODWORD(v1086) = ((int)v1088 - (int)v1591) / 12;
            *(_DWORD *)(v18 + 2084) = v1086;
            v1093 = v1605;
            if ( (unsigned int)v1086 < v1792 )
            {
              goto LABEL_126;
            }
          }
          if ( *(_DWORD *)(v18 + 2088) >= *(_DWORD *)(v18 + 2092) )
          {
            goto LABEL_126;
          }
          if ( (_DWORD)v1090 )
          {
            v1119 = 3LL * (unsigned int)(v1086 - v1090 + 1);
          }
          else
          {
            v1119 = 3LL * (unsigned int)v1086;
          }
          v1122 = v1093 + 8 * v1119;
          v1593 = v1122;
          while ( 1 )
          {
            v1123 = (unsigned int *)(v1122 + 8);
            v1124 = 2LL;
            v1588 = 2LL;
            v1793 = (unsigned int *)(v1122 + 8);
            do
            {
              if ( (*v1123 & 0x80000000) == 0 )
              {
                v1125 = (unsigned int *)(*((_QWORD *)v49 + 3) + *(v1123 - 2));
                v1126 = *(v1123 - 1) - *(v1123 - 2);
                *(_DWORD *)(v18 + 2088) += v1126;
                v1127 = v1125;
                v1128 = *(_DWORD *)(v18 + 2068);
                v1129 = (const char *)v1125;
                v1130 = *(_QWORD *)(v18 + 2072);
                v1131 = (unsigned int)v1126;
                v1595 = v1125;
                v1602 = (unsigned int)v1126;
                if ( v1125 < (unsigned int *)((char *)v1125 + v1126) )
                {
                  do
                  {
                    _mm_prefetch(v1129, 0);
                    v1129 += 64;
                  }
                  while ( v1129 < (const char *)v1125 + v1126 );
                }
                v1132 = v1130;
                v1133 = (unsigned int)v1126 >> 7;
                if ( (unsigned int)v1126 >> 7 )
                {
                  do
                  {
                    v1134 = 8LL;
                    do
                    {
                      v1135 = v1127[1] ^ __ROL8__(*v1127 ^ v1132, v1128);
                      v1127 += 2;
                      v1132 = __ROL8__(v1135, v1128);
                      --v1134;
                    }
                    while ( v1134 );
                    v1136 = __ROL8__(v1130 ^ ((char *)v1127 - (char *)v1125), 17) ^ v1130 ^ ((char *)v1127
                                                                                           - (char *)v1125);
                    v1712 = (v1136 * (unsigned __int128)0x7010008004002001uLL) >> 64;
                    v1128 = ((unsigned __int8)(v1712 ^ v1136) ^ (unsigned __int8)v1128) & 0x3F;
                    if ( !v1128 )
                    {
                      LOBYTE(v1128) = 1;
                    }
                    --v1133;
                  }
                  while ( v1133 );
                  v18 = v1589;
                  v1131 = v1602;
                  v1123 = v1793;
                  v1124 = v1588;
                }
                v1137 = v1126 & 0x7F;
                if ( v1137 >= 8 )
                {
                  v1138 = (unsigned __int64)v1137 >> 3;
                  do
                  {
                    v1132 = __ROL8__(*v1127++ ^ v1132, v1128);
                    v1137 -= 8;
                    --v1138;
                  }
                  while ( v1138 );
                }
                if ( v1137 )
                {
                  do
                  {
                    v1139 = *(unsigned __int8 *)v1127;
                    v1127 = (_QWORD *)((char *)v1127 + 1);
                    v1132 = __ROL8__(v1139 ^ v1132, v1128);
                    --v1137;
                  }
                  while ( v1137 );
                  v18 = v1589;
                }
                for ( j = v1132; ; LODWORD(v1132) = j ^ v1132 )
                {
                  j >>= 31;
                  if ( !j )
                  {
                    break;
                  }
                }
                v1141 = *v1123;
                v1142 = v1132 & 0x7FFFFFFF;
                if ( v1142 != (*v1123 & 0x7FFFFFFF) )
                {
                  if ( v1131 )
                  {
                    v1143 = 64LL;
                    if ( (*(_DWORD *)(v18 + 2452) & 0x40) != 0 )
                    {
                      v1144 = KeGetCurrentIrql();
                      __writecr8(2uLL);
                      v1145 = (unsigned __int64)v1125 & 0xFFFFFFFFFFFFF000uLL;
                      v1146 = ((unsigned __int64)v1125 + v1131 - 1) | 0xFFF;
                      v1147 = ((unsigned __int64)v1125 & 0xFFFFFFFFFFFFF000uLL) - 1;
                      while ( 1 )
                      {
                        v1148 = v1144;
                        while ( 1 )
                        {
                          v1149 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v18 + 1128))(
                                    v1145,
                                    0LL,
                                    v1143,
                                    v1127);
                          if ( v1149 != -1073741267 )
                          {
                            break;
                          }
                          if ( v1144 > 1u )
                          {
                            goto LABEL_1796;
                          }
                          v1148 = v1144;
                          __writecr8(v1144);
                          KeGetCurrentIrql();
                          __writecr8(2uLL);
                        }
                        if ( v1149 < 0 )
                        {
                          break;
                        }
LABEL_1796:
                        v1145 += 4096LL;
                        v1147 += 4096LL;
                        if ( v1147 == v1146 )
                        {
                          __writecr8(v1148);
                          v1123 = v1793;
                          v1124 = v1588;
                          goto LABEL_1798;
                        }
                      }
                      __writecr8(v1148);
                      v1123 = v1793;
                      v1125 = v1595;
                      v1124 = v1588;
                      v49 = (char *)v1587;
                      v1141 = *v1793;
                    }
                  }
                  v1151 = v1141;
                  if ( !*(_DWORD *)(v18 + 2296) )
                  {
                    LODWORD(v1151) = v1141 & 0x7FFFFFFF;
                    *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = v1151 ^ v1142;
                    if ( !*(_DWORD *)(v18 + 2296) )
                    {
                      *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                      *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
                      *(_QWORD *)(v18 + 2320) = *(int *)v49;
                      *(_QWORD *)(v18 + 2328) = v1125;
                      *(_DWORD *)(v18 + 2296) = 1;
                      __ba(v18, 0LL);
                      v1123 = v1793;
                    }
                  }
                }
              }
LABEL_1798:
              v49 = (char *)v1587;
              v1123 += 3;
              --v1124;
              v1793 = v1123;
              v1588 = v1124;
            }
            while ( v1124 );
            v1150 = v1593;
            ++*(_DWORD *)(v18 + 2084);
            v1122 = v1150 + 24;
            v1593 = v1122;
            if ( v1122 == v1592 )
            {
              goto LABEL_1806;
            }
            if ( *(_DWORD *)(v18 + 2088) >= *(_DWORD *)(v18 + 2092) )
            {
              goto LABEL_126;
            }
          }
        }
        if ( v72 != 31 )
        {
          if ( v72 == 32 )
          {
            sub_1403F5CD0(v18, (int *)v49, v47);
            goto LABEL_126;
          }
          if ( v72 == 33 )
          {
            sub_1403F4D9C(v18, (int *)v49);
            goto LABEL_126;
          }
          if ( v72 != 35 )
          {
            if ( v72 == 36 )
            {
              v901 = (const char *)*((_QWORD *)v49 + 1);
              v902 = *((unsigned int *)v49 + 4);
              v903 = (__int64)v901;
              *(_DWORD *)(v18 + 2088) += v902;
              v904 = v901;
              v905 = *(_DWORD *)(v18 + 2068);
              for ( k = *(_QWORD *)(v18 + 2072); v904 < &v901[v902]; v904 += 64 )
              {
                _mm_prefetch(v904, 0);
              }
              v907 = *(_QWORD *)(v18 + 2072);
              v908 = (unsigned int)v902 >> 7;
              if ( (unsigned int)v902 >> 7 )
              {
                do
                {
                  v909 = 8LL;
                  do
                  {
                    v910 = *(_QWORD *)(v903 + 8) ^ __ROL8__(*(_QWORD *)v903 ^ v907, v905);
                    v903 += 16LL;
                    v907 = __ROL8__(v910, v905);
                    --v909;
                  }
                  while ( v909 );
                  v911 = (__ROL8__(k ^ (v903 - (_QWORD)v901), 17) ^ k ^ (unsigned __int64)(v903 - (_QWORD)v901))
                       * (unsigned __int128)0x7010008004002001uLL;
                  v1708 = *((_QWORD *)&v911 + 1);
                  v912 = BYTE8(v911) ^ v911 ^ v905;
                  v913 = 0xFFFFFFFFLL;
                  v905 = v912 & 0x3F;
                  if ( !v905 )
                  {
                    LOBYTE(v905) = 1;
                  }
                  --v908;
                }
                while ( v908 );
                v18 = v1589;
              }
              else
              {
                v913 = 0xFFFFFFFFLL;
              }
              v914 = v902 & 0x7F;
              if ( (unsigned int)v914 >= 8 )
              {
                v915 = (unsigned __int64)(unsigned int)v914 >> 3;
                do
                {
                  v907 = __ROL8__(*(_QWORD *)v903 ^ v907, v905);
                  v903 += 8LL;
                  v914 = (unsigned int)(v914 - 8);
                  --v915;
                }
                while ( v915 );
              }
              for ( ; (_DWORD)v914; v914 = (unsigned int)(v914 - 1) )
              {
                v916 = *(unsigned __int8 *)v903++;
                v907 = __ROL8__(v916 ^ v907, v905);
              }
              for ( m = v907; ; LODWORD(v907) = m ^ v907 )
              {
                m >>= 31;
                if ( !m )
                {
                  break;
                }
              }
              v918 = v907 & 0x7FFFFFFF;
              if ( v918 == *((_DWORD *)v49 + 5) )
              {
                goto LABEL_1458;
              }
              v914 = 0LL;
              if ( !*(_DWORD *)v49 && *((_DWORD *)v49 + 6) )
              {
                v62 = 1;
              }
              v919 = *((unsigned int *)v49 + 4);
              v913 = *((_QWORD *)v49 + 1);
              if ( *((_DWORD *)v49 + 4) )
              {
                v903 = 64LL;
                if ( (*(_DWORD *)(v18 + 2452) & 0x40) != 0 )
                {
                  v920 = KeGetCurrentIrql();
                  __writecr8(2uLL);
                  v921 = v913 & 0xFFFFFFFFFFFFF000uLL;
                  v1787 = (v913 + v919 - 1) | 0xFFF;
                  v922 = (v913 & 0xFFFFFFFFFFFFF000uLL) - 1;
                  while ( 1 )
                  {
                    v923 = v920;
                    while ( 1 )
                    {
                      v924 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD))(v18 + 1128))(v921, 0LL);
                      v914 = 0LL;
                      if ( v924 != -1073741267 )
                      {
                        break;
                      }
                      if ( v62 )
                      {
                        goto LABEL_1454;
                      }
                      if ( v920 > 1u )
                      {
                        goto LABEL_1452;
                      }
                      v923 = v920;
                      __writecr8(v920);
                      KeGetCurrentIrql();
                      __writecr8(2uLL);
                    }
                    if ( v924 < 0 )
                    {
                      break;
                    }
LABEL_1452:
                    v921 += 4096LL;
                    v922 += 4096LL;
                    if ( v922 == v1787 )
                    {
                      __writecr8(v923);
                      v49 = (char *)v1587;
LABEL_1458:
                      v926 = *(_QWORD *)(v18 + 1336);
                      v927 = KeGetCurrentIrql();
                      __writecr8(0xFuLL);
                      (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(v18 + 336))(v926, v913, v914, v903);
                      v929 = **(unsigned int ***)(v18 + 1560);
                      v930 = v929 + 4;
                      v931 = *((_BYTE *)v929 + 12);
                      v932 = (unsigned __int64)&v929[6 * *v929 + 4];
                      while ( 1 )
                      {
                        v933 = 24LL;
                        v934 = (__int64 *)(v49 + 24);
                        v935 = v930;
                        do
                        {
                          v936 = *(_QWORD *)v935;
                          v935 += 2;
                          v937 = *v934++;
                          if ( v936 != v937 )
                          {
                            goto LABEL_1466;
                          }
                          v933 = (unsigned int)(v933 - 8);
                        }
                        while ( (unsigned int)v933 >= 8 );
                        if ( (_DWORD)v933 )
                        {
                          while ( 1 )
                          {
                            v928 = *(unsigned __int8 *)v935;
                            v935 = (unsigned int *)((char *)v935 + 1);
                            v938 = *(unsigned __int8 *)v934;
                            v934 = (__int64 *)((char *)v934 + 1);
                            if ( v928 != v938 )
                            {
                              break;
                            }
                            v56 = (_DWORD)v933 == 1;
                            v933 = (unsigned int)(v933 - 1);
                            if ( v56 )
                            {
                              goto LABEL_1467;
                            }
                          }
LABEL_1466:
                          v930 += 6;
                          if ( (unsigned __int64)v930 < v932 )
                          {
                            continue;
                          }
                        }
LABEL_1467:
                        v18 = v1589;
                        (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(v1589 + 400))(
                          *(_QWORD *)(v1589 + 1336),
                          v928,
                          v933,
                          v934);
                        __writecr8(v927);
                        if ( !v931 )
                        {
                          goto LABEL_2537;
                        }
                        if ( (*(_DWORD *)(v18 + 2452) & 0x10) != 0 && !*(_DWORD *)(v18 + 2296) )
                        {
                          *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                          *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
                          *(_QWORD *)(v18 + 2320) = *(int *)v49;
                          *(_QWORD *)(v18 + 2328) = 1LL;
                          *(_DWORD *)(v18 + 2296) = 1;
                          __ba(v18, 0LL);
                        }
                        if ( *((_QWORD *)v49 + 3) != 1LL )
                        {
LABEL_2537:
                          if ( v930 == (unsigned int *)v932 && !*(_DWORD *)(v18 + 2296) )
                          {
                            *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                            *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
                            *(_QWORD *)(v18 + 2320) = *(int *)v49;
                            *(_QWORD *)(v18 + 2328) = v930;
                            *(_DWORD *)(v18 + 2296) = 1;
                            __ba(v18, 0LL);
                          }
                        }
                        v939 = *(_QWORD *)(v18 + 1336);
                        v940 = KeGetCurrentIrql();
                        __writecr8(0xFuLL);
                        (*(void (__fastcall **)(__int64))(v18 + 336))(v939);
                        v941 = **(unsigned int ***)(v18 + 1560);
                        v942 = v941 + 4;
                        v943 = 0LL;
                        v944 = (unsigned __int64)&v941[6 * *v941 + 4];
                        do
                        {
                          v942 += 6;
                          v946 = v943;
                          if ( (unsigned __int64)v942 >= v944 )
                          {
                            break;
                          }
                          v945 = *((_QWORD *)v942 + 1);
                          if ( v945 < v943 )
                          {
                            break;
                          }
                          if ( (v945 & 0xFFFFFFFFFFFFF000uLL) != v945 )
                          {
                            break;
                          }
                          v943 = v945 + v942[4];
                          if ( v943 <= v945 )
                          {
                            break;
                          }
                        }
                        while ( v943 != v946 );
                        (*(void (__fastcall **)(_QWORD, unsigned __int64))(v18 + 400))(*(_QWORD *)(v18 + 1336), v946);
                        __writecr8(v940);
                        if ( v942 != (unsigned int *)v944 && !*(_DWORD *)(v18 + 2296) )
                        {
                          *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                          *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
                          *(_QWORD *)(v18 + 2320) = *(int *)v49;
                          *(_QWORD *)(v18 + 2328) = v942;
                          goto LABEL_1264;
                        }
                        goto LABEL_126;
                      }
                    }
                  }
LABEL_1454:
                  __writecr8(v923);
                  v49 = (char *)v1587;
                }
              }
              if ( !*(_DWORD *)(v18 + 2296) )
              {
                *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = v918 ^ (unsigned __int64)*((unsigned int *)v49 + 5);
                v925 = *((_QWORD *)v49 + 1);
                if ( !*(_DWORD *)(v18 + 2296) )
                {
                  *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v18 + 2320) = *(int *)v49;
                  *(_QWORD *)(v18 + 2328) = v925;
                  *(_DWORD *)(v18 + 2296) = 1;
                  __ba(v18, 0LL);
                }
              }
              goto LABEL_1458;
            }
            if ( v72 != 37 )
            {
              if ( v72 == 38 )
              {
                (*(void (__fastcall **)(_BYTE *, _QWORD))(v18 + 416))(v1745, *((unsigned int *)v49 + 11));
                v899 = (*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(v18 + 464))(v1745, v1746);
                __asm { xgetbv }
                v797 = v1746;
                v796 = v899 | (v900 << 32);
                goto LABEL_1258;
              }
              if ( v72 != 39 )
              {
                goto LABEL_1818;
              }
LABEL_1406:
              *(_DWORD *)(v18 + 2088) += *((_DWORD *)v49 + 9);
              v888 = *((unsigned int *)v49 + 9);
              v889 = (_QWORD *)(v18 + *((unsigned int *)v49 + 8));
              v890 = *(_DWORD *)(v18 + 2068);
              v891 = v889;
              v892 = *(_QWORD *)(v18 + 2072);
              v893 = (const char *)v889;
              if ( v889 < (_QWORD *)((char *)v889 + v888) )
              {
                do
                {
                  _mm_prefetch(v893, 0);
                  v893 += 64;
                }
                while ( v893 < (const char *)v889 + v888 );
              }
              v894 = *(_QWORD *)(v18 + 2072);
              v895 = (unsigned int)v888 >> 7;
              if ( (unsigned int)v888 >> 7 )
              {
                do
                {
                  v896 = 8LL;
                  do
                  {
                    v897 = v891[1] ^ __ROL8__(*v891 ^ v894, v890);
                    v891 += 2;
                    v894 = __ROL8__(v897, v890);
                    --v896;
                  }
                  while ( v896 );
                  v898 = (__ROL8__(v892 ^ ((char *)v891 - (char *)v889), 17) ^ v892 ^ (unsigned __int64)((char *)v891 - (char *)v889))
                       * (unsigned __int128)0x7010008004002001uLL;
                  v1725 = *((_QWORD *)&v898 + 1);
                  v890 = (BYTE8(v898) ^ (unsigned __int8)(v898 ^ v890)) & 0x3F;
                  if ( !v890 )
                  {
                    LOBYTE(v890) = 1;
                  }
                  --v895;
                }
                while ( v895 );
                v18 = v1589;
              }
              v1539 = v888 & 0x7F;
              if ( v1539 >= 8 )
              {
                v1540 = (unsigned __int64)v1539 >> 3;
                do
                {
                  v894 = __ROL8__(*v891++ ^ v894, v890);
                  v1539 -= 8;
                  --v1540;
                }
                while ( v1540 );
              }
              for ( ; v1539; --v1539 )
              {
                v1541 = *(unsigned __int8 *)v891;
                v891 = (_QWORD *)((char *)v891 + 1);
                v894 = __ROL8__(v1541 ^ v894, v890);
              }
              v1542 = *((_QWORD *)v49 + 3);
              if ( v894 == v1542 )
              {
                goto LABEL_126;
              }
              v1543 = *(_DWORD *)(v18 + 2296);
              if ( !v1543 )
              {
                *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = v894 ^ v1542;
                v1543 = *(_DWORD *)(v18 + 2296);
              }
              v103 = v18 + *((unsigned int *)v49 + 8);
              v104 = v1543 == 0;
              goto LABEL_223;
            }
            if ( (*(_DWORD *)(v18 + 2452) & 2) != 0
              || !(*(unsigned __int8 (__fastcall **)(_QWORD, unsigned __int64))(v18 + 1064))(
                    (unsigned int)(v72 - 37),
                    v37)
              || *(_DWORD *)(v18 + 2296) )
            {
              goto LABEL_126;
            }
            *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
            *(_QWORD *)(v18 + 2320) = *(int *)v49;
LABEL_1420:
            *(_QWORD *)(v18 + 2328) = 0LL;
            goto LABEL_1264;
          }
          if ( (*((_DWORD *)v49 + 10) & 1) == 0 )
          {
            goto LABEL_1542;
          }
          if ( !*(_QWORD *)(v18 + 2432) )
          {
            goto LABEL_1806;
          }
          v947 = *(_DWORD *)(v18 + 2452);
          if ( (v947 & 4) != 0 )
          {
            goto LABEL_1806;
          }
          if ( (*((_DWORD *)v49 + 10) & 1) != 0 )
          {
            v948 = *(_DWORD *)(v18 + 2084);
            if ( v948 )
            {
              v949 = *(_DWORD *)(v18 + 2452);
              if ( (((unsigned __int8)v947 ^ (unsigned __int8)(v947 >> 3)) & 4) != 0 )
              {
                goto LABEL_1806;
              }
            }
            else
            {
              v949 = v947 ^ ((unsigned __int8)v947 ^ (unsigned __int8)(8 * v947)) & 0x20;
              *(_DWORD *)(v18 + 2452) = v949;
            }
            if ( !*(_QWORD *)(v18 + 2432) )
            {
              goto LABEL_1541;
            }
            if ( !v948 )
            {
              v950 = v949 ^ ((unsigned __int8)v949 ^ (unsigned __int8)(8 * v949)) & 0x20;
              *(_DWORD *)(v18 + 2452) = v950;
              goto LABEL_1495;
            }
            LOBYTE(v950) = v949;
            if ( (((unsigned __int8)v949 ^ (unsigned __int8)(v949 >> 3)) & 4) != 0 )
            {
LABEL_1541:
              *(_DWORD *)(v18 + 2084) = 0;
              goto LABEL_1502;
            }
LABEL_1495:
            if ( (v950 & 4) != 0 )
            {
              v951 = *((_QWORD *)v49 + 1) & 0xFFFFFFFFFFFFF000uLL;
              v952 = ((*((_DWORD *)v49 + 2) & 0xFFF) + (unsigned __int64)*((unsigned int *)v49 + 4) + 4095) >> 12;
              while ( v952 )
              {
                --v952;
                if ( (*(unsigned __int8 (__fastcall **)(unsigned __int64))(v18 + 688))(v951) && !*(_DWORD *)(v18 + 2296) )
                {
                  *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v18 + 2320) = *(int *)v49;
                  *(_QWORD *)(v18 + 2328) = v951;
                  *(_DWORD *)(v18 + 2296) = 1;
                  __ba(v18, 0LL);
                }
                v951 += 4096LL;
                *(_DWORD *)(v18 + 2088) += 256;
              }
LABEL_1502:
              v953 = v1587;
              v954 = v1587[10];
              if ( (v954 & 2) == 0 )
              {
                goto LABEL_126;
              }
              v955 = *((_QWORD *)v1587 + 1);
              if ( (v954 & 4) != 0 )
              {
                v956 = *((_QWORD *)v1587 + 3);
                v957 = **(_QWORD **)(v955 + 112);
                if ( v957 != v956 )
                {
                  v958 = *(_QWORD *)(v18 + 1416);
                  *(_QWORD *)v958 = v957;
                  *(_DWORD *)(v958 + 16) = 256;
                  if ( !*(_DWORD *)(v18 + 2296) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = v956 ^ v957;
                    v959 = *(_QWORD *)(v955 + 112);
                    if ( !*(_DWORD *)(v18 + 2296) )
                    {
                      *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                      *(_QWORD *)(v18 + 2312) = (char *)v953 - 0x4C48B4211BBACBEBLL;
                      *(_QWORD *)(v18 + 2320) = *v953;
                      *(_QWORD *)(v18 + 2328) = v959;
                      *(_DWORD *)(v18 + 2296) = 1;
                      __ba(v18, 0LL);
                    }
                  }
                }
              }
              if ( (v953[10] & 8) == 0 )
              {
                goto LABEL_126;
              }
              v1010 = *((_QWORD *)v953 + 4);
              v1011 = **(_QWORD **)(v955 + 120);
              if ( v1011 == v1010 )
              {
                goto LABEL_126;
              }
              v1012 = *(_QWORD *)(v18 + 1416);
              *(_QWORD *)v1012 = v1011;
              *(_DWORD *)(v1012 + 16) = 256;
              if ( *(_DWORD *)(v18 + 2296) )
              {
                goto LABEL_126;
              }
              *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = v1010 ^ v1011;
              v800 = *(_QWORD *)(v955 + 120);
              if ( *(_DWORD *)(v18 + 2296) )
              {
                goto LABEL_126;
              }
              *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v18 + 2312) = (char *)v953 - 0x4C48B4211BBACBEBLL;
              v801 = *v953;
              goto LABEL_1263;
            }
            v960 = (_QWORD *)*((_QWORD *)v49 + 1);
            v961 = *((unsigned int *)v49 + 4);
            v962 = v960;
            *(_DWORD *)(v18 + 2088) += v961;
            v963 = (const char *)v960;
            v964 = *(_DWORD *)(v18 + 2068);
            v965 = *(_QWORD *)(v18 + 2072);
            if ( v960 < (_QWORD *)((char *)v960 + v961) )
            {
              do
              {
                _mm_prefetch(v963, 0);
                v963 += 64;
              }
              while ( v963 < (const char *)v960 + v961 );
            }
            v966 = *(_QWORD *)(v18 + 2072);
            v967 = (unsigned int)v961 >> 7;
            if ( (unsigned int)v961 >> 7 )
            {
              do
              {
                v968 = 8LL;
                do
                {
                  v969 = v962[1] ^ __ROL8__(*v962 ^ v966, v964);
                  v962 += 2;
                  v966 = __ROL8__(v969, v964);
                  --v968;
                }
                while ( v968 );
                v970 = __ROL8__(v965 ^ ((char *)v962 - (char *)v960), 17) ^ v965 ^ ((char *)v962 - (char *)v960);
                v1709 = (v970 * (unsigned __int128)0x7010008004002001uLL) >> 64;
                v964 = ((unsigned __int8)(v1709 ^ v970) ^ (unsigned __int8)v964) & 0x3F;
                if ( !v964 )
                {
                  LOBYTE(v964) = 1;
                }
                --v967;
              }
              while ( v967 );
              v18 = v1589;
            }
            v971 = v961 & 0x7F;
            if ( v971 >= 8 )
            {
              v972 = (unsigned __int64)v971 >> 3;
              do
              {
                v966 = __ROL8__(*v962++ ^ v966, v964);
                v971 -= 8;
                --v972;
              }
              while ( v972 );
            }
            for ( ; v971; --v971 )
            {
              v973 = *(unsigned __int8 *)v962;
              v962 = (_QWORD *)((char *)v962 + 1);
              v966 = __ROL8__(v973 ^ v966, v964);
            }
            for ( n = v966; ; LODWORD(v966) = n ^ v966 )
            {
              n >>= 31;
              if ( !n )
              {
                break;
              }
            }
            v975 = *((unsigned int *)v49 + 5);
            v976 = v966 & 0x7FFFFFFF;
            if ( v976 == (_DWORD)v975 )
            {
              goto LABEL_1502;
            }
            v977 = *((unsigned int *)v49 + 4);
            v978 = *((_QWORD *)v49 + 1);
            if ( *((_DWORD *)v49 + 4) && (*(_DWORD *)(v18 + 2452) & 0x40) != 0 )
            {
              v979 = KeGetCurrentIrql();
              __writecr8(2uLL);
              v980 = v978 & 0xFFFFFFFFFFFFF000uLL;
              v981 = (v978 + v977 - 1) | 0xFFF;
              v982 = (v978 & 0xFFFFFFFFFFFFF000uLL) - 1;
              while ( 1 )
              {
                v983 = v979;
                while ( 1 )
                {
                  v984 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD))(v18 + 1128))(v980, 0LL);
                  if ( v984 != -1073741267 )
                  {
                    break;
                  }
                  if ( v979 > 1u )
                  {
                    goto LABEL_1534;
                  }
                  v983 = v979;
                  __writecr8(v979);
                  KeGetCurrentIrql();
                  __writecr8(2uLL);
                }
                if ( v984 < 0 )
                {
                  break;
                }
LABEL_1534:
                v980 += 4096LL;
                v982 += 4096LL;
                if ( v982 == v981 )
                {
                  goto LABEL_1535;
                }
              }
              __writecr8(v983);
              v49 = (char *)v1587;
              v975 = (unsigned int)v1587[5];
            }
            if ( *(_DWORD *)(v18 + 2296) )
            {
              goto LABEL_1502;
            }
            v985 = v976;
          }
          else
          {
LABEL_1542:
            v987 = (_QWORD *)*((_QWORD *)v49 + 1);
            v988 = *((unsigned int *)v49 + 4);
            v989 = v987;
            *(_DWORD *)(v18 + 2088) += v988;
            v990 = (const char *)v987;
            v991 = *(_DWORD *)(v18 + 2068);
            v992 = *(_QWORD *)(v18 + 2072);
            if ( v987 < (_QWORD *)((char *)v987 + v988) )
            {
              do
              {
                _mm_prefetch(v990, 0);
                v990 += 64;
              }
              while ( v990 < (const char *)v987 + v988 );
            }
            v993 = *(_QWORD *)(v18 + 2072);
            v994 = (unsigned int)v988 >> 7;
            if ( (unsigned int)v988 >> 7 )
            {
              do
              {
                v995 = 8LL;
                do
                {
                  v996 = v989[1] ^ __ROL8__(*v989 ^ v993, v991);
                  v989 += 2;
                  v993 = __ROL8__(v996, v991);
                  --v995;
                }
                while ( v995 );
                v997 = (__ROL8__(v992 ^ ((char *)v989 - (char *)v987), 17) ^ v992 ^ (unsigned __int64)((char *)v989 - (char *)v987))
                     * (unsigned __int128)0x7010008004002001uLL;
                v1710 = *((_QWORD *)&v997 + 1);
                v991 = (BYTE8(v997) ^ (unsigned __int8)(v997 ^ v991)) & 0x3F;
                if ( !v991 )
                {
                  LOBYTE(v991) = 1;
                }
                --v994;
              }
              while ( v994 );
              v18 = v1589;
            }
            v998 = v988 & 0x7F;
            if ( v998 >= 8 )
            {
              v999 = (unsigned __int64)v998 >> 3;
              do
              {
                v993 = __ROL8__(*v989++ ^ v993, v991);
                v998 -= 8;
                --v999;
              }
              while ( v999 );
            }
            for ( ; v998; --v998 )
            {
              v1000 = *(unsigned __int8 *)v989;
              v989 = (_QWORD *)((char *)v989 + 1);
              v993 = __ROL8__(v1000 ^ v993, v991);
            }
            for ( ii = v993; ; LODWORD(v993) = ii ^ v993 )
            {
              ii >>= 31;
              if ( !ii )
              {
                break;
              }
            }
            v1002 = v993 & 0x7FFFFFFF;
            if ( v1002 == *((_DWORD *)v49 + 5) )
            {
              goto LABEL_1502;
            }
            if ( !*(_DWORD *)v49 && *((_DWORD *)v49 + 6) )
            {
              v62 = 1;
            }
            v1003 = *((unsigned int *)v49 + 4);
            v1004 = *((_QWORD *)v49 + 1);
            if ( *((_DWORD *)v49 + 4) )
            {
              v1005 = 64LL;
              if ( (*(_DWORD *)(v18 + 2452) & 0x40) != 0 )
              {
                v1006 = KeGetCurrentIrql();
                __writecr8(2uLL);
                v1007 = v1004 & 0xFFFFFFFFFFFFF000uLL;
                v1788 = (v1004 + v1003 - 1) | 0xFFF;
                v1008 = (v1004 & 0xFFFFFFFFFFFFF000uLL) - 1;
                while ( 1 )
                {
                  v983 = v1006;
                  while ( 1 )
                  {
                    v1009 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v18 + 1128))(
                              v1007,
                              0LL,
                              v1005,
                              v989);
                    if ( v1009 != -1073741267 )
                    {
                      break;
                    }
                    if ( v62 )
                    {
                      goto LABEL_1574;
                    }
                    if ( v1006 > 1u )
                    {
                      goto LABEL_1572;
                    }
                    v983 = v1006;
                    __writecr8(v1006);
                    KeGetCurrentIrql();
                    __writecr8(2uLL);
                  }
                  if ( v1009 < 0 )
                  {
                    break;
                  }
LABEL_1572:
                  v1007 += 4096LL;
                  v1008 += 4096LL;
                  if ( v1008 == v1788 )
                  {
LABEL_1535:
                    __writecr8(v983);
                    goto LABEL_1502;
                  }
                }
LABEL_1574:
                __writecr8(v983);
                v49 = (char *)v1587;
              }
            }
            v985 = *((unsigned int *)v49 + 5);
            if ( *(_DWORD *)(v18 + 2296) )
            {
              goto LABEL_1502;
            }
            v975 = v1002;
          }
          *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = v985 ^ v975;
          v986 = *((_QWORD *)v49 + 1);
          if ( !*(_DWORD *)(v18 + 2296) )
          {
            *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
            *(_QWORD *)(v18 + 2320) = *(int *)v49;
            *(_QWORD *)(v18 + 2328) = v986;
            *(_DWORD *)(v18 + 2296) = 1;
            __ba(v18, 0LL);
          }
          goto LABEL_1502;
        }
        if ( (*(_DWORD *)(v18 + 2096) & 1) == 0 )
        {
          goto LABEL_126;
        }
        if ( !*(_QWORD *)(v18 + 2432) || (*(_DWORD *)(v18 + 2452) & 4) != 0 )
        {
          v1014 = 0LL;
        }
        else
        {
          v1013 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(v18 + 976))(26LL, &v1662, 0LL);
          v1014 = v1662;
          if ( v1013 < 0 )
          {
            v1014 = 0LL;
          }
        }
        v1015 = *(__int64 (__fastcall **)(_QWORD))(v18 + 944);
        v1588 = v1014;
        v1590 = 0;
        v1016 = v1015(0LL);
        while ( 2 )
        {
          v1059 = v1016;
          if ( !v1016 )
          {
            v1060 = *(_QWORD *)(v18 + 1240);
            if ( (*(int (__fastcall **)(__int64))(v18 + 928))(v1060) >= 0 )
            {
              v1061 = (*(unsigned __int8 (__fastcall **)(__int64))(v18 + 992))(v1060);
              v1062 = (*(unsigned __int8 (__fastcall **)(__int64, unsigned __int8 *))(v18 + 1000))(v1060, &v1598);
              v1063 = (*(__int64 (__fastcall **)(__int64))(v18 + 1008))(v1060);
              v1065 = 0LL;
              v1791 = v1063;
              if ( (_BYTE)v1061 == 114 || *(_DWORD *)(v18 + 2296) )
              {
                v1066 = v1587;
              }
              else
              {
                v1066 = v1587;
                v1064 = (unsigned int)v1061 ^ 0x72LL;
                *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = v1064;
                if ( !*(_DWORD *)(v18 + 2296) )
                {
                  *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v18 + 2312) = (char *)v1066 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v18 + 2320) = *v1066;
                  *(_QWORD *)(v18 + 2328) = v1060;
                  *(_DWORD *)(v18 + 2296) = 1;
                  __ba(v18, 0LL);
                  v1065 = 0LL;
                }
              }
              v1067 = 0;
              v1068 = 0;
              if ( (v1061 & 7) == 1 )
              {
                v1067 = 48;
              }
              else if ( (v1061 & 7) == 2 )
              {
                v1067 = 16;
                v1068 = 16;
              }
              else if ( (v1061 & 7) != 0 && !*(_DWORD *)(v18 + 2296) )
              {
                *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v18 + 2312) = (char *)v1066 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v18 + 2320) = *v1066;
                *(_QWORD *)(v18 + 2328) = v1060;
                *(_DWORD *)(v18 + 2296) = 1;
                __ba(v18, 0LL);
                v1065 = 0LL;
              }
              v1069 = *(_QWORD *)(v18 + 1472);
              v1070 = v1061 >> 4;
              v56 = (*(_BYTE *)(v1069 + 2 * v1070) | (unsigned __int8)v1067) == (_BYTE)v1062;
              v1071 = v1587;
              if ( !v56 && !*(_DWORD *)(v18 + 2296) )
              {
                *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v18 + 2312) = (char *)v1071 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v18 + 2320) = *v1071;
                *(_QWORD *)(v18 + 2328) = v1060;
                *(_DWORD *)(v18 + 2296) = 1;
                __ba(v18, 0LL);
              }
              if ( (*(_BYTE *)(v1069 + 2 * v1070 + 1) | (unsigned __int8)v1068) != v1598 && !*(_DWORD *)(v18 + 2296) )
              {
                *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v18 + 2312) = (char *)v1071 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v18 + 2320) = *v1071;
                *(_QWORD *)(v18 + 2328) = v1060;
                *(_DWORD *)(v18 + 2296) = 1;
                __ba(v18, 0LL);
              }
              if ( v1060 != *(_QWORD *)(v18 + 1240) )
              {
                v1072 = (unsigned __int64 *)(*(__int64 (__fastcall **)(__int64, __int64, __int64))(v18 + 984))(
                                              v1060,
                                              1LL,
                                              v1065);
                v1073 = v1072;
                if ( v1072 )
                {
                  v1074 = *v1072;
                  v1075 = v1072;
                  if ( *v1072 )
                  {
                    v1076 = v1791;
                    v1077 = (char *)v1587;
                    v1602 = (__int64)v1072;
                    do
                    {
                      *v1073 = v1074 & 0xFFFFFFFFFFFFFFFCuLL;
                      (*(void (**)(void))(v18 + 480))();
                      v1078 = v1598;
                      v1079 = v1073[1] & 0xFFFFFFFFFFFF0000uLL;
                      if ( v1079 == v1076 )
                      {
                        v1078 = v1062;
                      }
                      v1080 = v1073[1] >> 6;
                      LOBYTE(v1080) = v1080 & 0xF;
                      if ( !(*(unsigned int (__fastcall **)(unsigned __int64, __int64))(v18 + 1016))(v1080, v1078) )
                      {
                        if ( (*(_DWORD *)(v18 + 2448) & 0x40000000) != 0 )
                        {
                          v1081 = *(_QWORD **)(v18 + 2688);
                          v1082 = 48;
                          v1083 = 6LL;
                          do
                          {
                            v1082 -= 8;
                            *v1081 = *(_QWORD *)v1077;
                            v1077 += 8;
                            ++v1081;
                            --v1083;
                          }
                          while ( v1083 );
                          if ( v1082 )
                          {
                            do
                            {
                              v1084 = *v1077++;
                              *(_BYTE *)v1081 = v1084;
                              v1081 = (_QWORD *)((char *)v1081 + 1);
                              --v1082;
                            }
                            while ( v1082 );
                            v1076 = v1791;
                          }
                          v1077 = *(char **)(v18 + 2688);
                        }
                        *((_QWORD *)v1077 + 3) = v1079;
                        *((_QWORD *)v1077 + 4) = *v1073;
                        v1077[40] = ((unsigned __int64)*((unsigned int *)v1073 + 2) >> 6) & 0xF;
                        if ( !*(_DWORD *)(v18 + 2296) )
                        {
                          *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                          *(_QWORD *)(v18 + 2312) = v1077 - 0x4C48B4211BBACBEBLL;
                          *(_QWORD *)(v18 + 2320) = *(int *)v1077;
                          *(_QWORD *)(v18 + 2328) = v1060;
                          *(_DWORD *)(v18 + 2296) = 1;
                          __ba(v18, 0LL);
                        }
                      }
                      v1073 += 6;
                      v1074 = *v1073;
                    }
                    while ( *v1073 );
                    v1075 = (_QWORD *)v1602;
                  }
                  (*(void (__fastcall **)(_QWORD *))(v18 + 248))(v1075);
                }
              }
              (*(void (__fastcall **)(__int64, __int64, __int64))(v18 + 936))(v1060, v1064, v1065);
              *(_DWORD *)(v18 + 2088) += 0x8000;
              v62 = v1590;
            }
            if ( v1588 )
            {
              (*(void (**)(void))(v18 + 480))();
            }
            *(_DWORD *)(v18 + 2088) += v62 << 8;
            goto LABEL_126;
          }
          if ( v1014 == v1016 )
          {
            v1017 = v49;
            if ( (*(int (__fastcall **)(__int64))(v18 + 928))(v1016) >= 0 )
            {
              v1018 = (*(unsigned __int8 (__fastcall **)(__int64))(v18 + 992))(v1059);
              v1789 = (*(__int64 (__fastcall **)(__int64, char *))(v18 + 1000))(v1059, v1599);
              v1602 = (*(__int64 (__fastcall **)(__int64))(v18 + 1008))(v1059);
              if ( (_BYTE)v1018 != 97 && !*(_DWORD *)(v18 + 2296) )
              {
                *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = (unsigned int)v1018 ^ 0x61LL;
                if ( !*(_DWORD *)(v18 + 2296) )
                {
                  *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v18 + 2320) = *(int *)v49;
                  *(_QWORD *)(v18 + 2328) = v1059;
                  *(_DWORD *)(v18 + 2296) = 1;
                  __ba(v18, 0LL);
                }
              }
              v1019 = 0;
              v1020 = 0;
              if ( (v1018 & 7) == 1 )
              {
                v1019 = 48;
              }
              else if ( (v1018 & 7) == 2 )
              {
                v1019 = 16;
                v1020 = 16;
              }
              else if ( (v1018 & 7) != 0 && !*(_DWORD *)(v18 + 2296) )
              {
                v1021 = v1587;
                *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v18 + 2312) = v1017 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v18 + 2320) = *v1021;
                *(_QWORD *)(v18 + 2328) = v1059;
                *(_DWORD *)(v18 + 2296) = 1;
                __ba(v18, 0LL);
              }
              v1022 = *(_QWORD *)(v18 + 1472);
              v1023 = v1018 >> 4;
              v56 = (*(_BYTE *)(v1022 + 2 * v1023) | (unsigned __int8)v1019) == v1789;
              v1024 = v1587;
              if ( !v56 && !*(_DWORD *)(v18 + 2296) )
              {
                *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v18 + 2312) = v1017 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v18 + 2320) = *v1024;
                *(_QWORD *)(v18 + 2328) = v1059;
                *(_DWORD *)(v18 + 2296) = 1;
                __ba(v18, 0LL);
              }
              if ( (*(_BYTE *)(v1022 + 2 * v1023 + 1) | (unsigned __int8)v1020) != v1599[0] && !*(_DWORD *)(v18 + 2296) )
              {
                *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v18 + 2312) = v1017 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v18 + 2320) = *v1024;
                *(_QWORD *)(v18 + 2328) = v1059;
                *(_DWORD *)(v18 + 2296) = 1;
                __ba(v18, 0LL);
              }
              if ( v1059 != *(_QWORD *)(v18 + 1240) )
              {
                v1025 = (unsigned __int64 *)(*(__int64 (__fastcall **)(__int64, __int64))(v18 + 984))(v1059, 1LL);
                v1026 = v1025;
                if ( v1025 )
                {
                  v1027 = *v1025;
                  v1028 = v1025;
                  if ( *v1025 )
                  {
                    v1029 = v1789;
                    v1030 = v1602;
                    v1593 = (__int64)v1025;
                    do
                    {
                      *v1026 = v1027 & 0xFFFFFFFFFFFFFFFCuLL;
                      (*(void (**)(void))(v18 + 480))();
                      v1031 = (unsigned __int8)v1599[0];
                      v1032 = v1026[1] & 0xFFFFFFFFFFFF0000uLL;
                      if ( v1032 == v1030 )
                      {
                        v1031 = v1029;
                      }
                      v1033 = v1026[1] >> 6;
                      LOBYTE(v1033) = v1033 & 0xF;
                      if ( !(*(unsigned int (__fastcall **)(unsigned __int64, __int64))(v18 + 1016))(v1033, v1031) )
                      {
                        if ( (*(_DWORD *)(v18 + 2448) & 0x40000000) != 0 )
                        {
                          v1034 = *(_QWORD **)(v18 + 2688);
                          v1035 = 48;
                          v1036 = 6LL;
                          do
                          {
                            v1035 -= 8;
                            *v1034 = *(_QWORD *)v1017;
                            v1017 += 8;
                            ++v1034;
                            --v1036;
                          }
                          while ( v1036 );
                          if ( v1035 )
                          {
                            do
                            {
                              v1037 = *v1017++;
                              *(_BYTE *)v1034 = v1037;
                              v1034 = (_QWORD *)((char *)v1034 + 1);
                              --v1035;
                            }
                            while ( v1035 );
                            v1029 = v1789;
                          }
                          v1017 = *(char **)(v18 + 2688);
                        }
                        *((_QWORD *)v1017 + 3) = v1032;
                        *((_QWORD *)v1017 + 4) = *v1026;
                        v1017[40] = ((unsigned __int64)*((unsigned int *)v1026 + 2) >> 6) & 0xF;
                        if ( !*(_DWORD *)(v18 + 2296) )
                        {
                          *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                          *(_QWORD *)(v18 + 2312) = v1017 - 0x4C48B4211BBACBEBLL;
                          *(_QWORD *)(v18 + 2320) = *(int *)v1017;
                          *(_QWORD *)(v18 + 2328) = v1059;
                          *(_DWORD *)(v18 + 2296) = 1;
                          __ba(v18, 0LL);
                        }
                      }
                      v1026 += 6;
                      v1027 = *v1026;
                    }
                    while ( *v1026 );
                    goto LABEL_1665;
                  }
                  goto LABEL_1666;
                }
              }
              goto LABEL_1667;
            }
          }
          else if ( (*(unsigned int (__fastcall **)(__int64))(v18 + 968))(v1016) )
          {
            v1038 = v49;
            if ( (*(int (__fastcall **)(__int64))(v18 + 928))(v1059) >= 0 )
            {
              v1039 = (*(unsigned __int8 (__fastcall **)(__int64))(v18 + 992))(v1059);
              v1790 = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *))(v18 + 1000))(v1059, &v1597);
              v1602 = (*(__int64 (__fastcall **)(__int64))(v18 + 1008))(v1059);
              if ( (_BYTE)v1039 != 97 && !*(_DWORD *)(v18 + 2296) )
              {
                *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = (unsigned int)v1039 ^ 0x61LL;
                if ( !*(_DWORD *)(v18 + 2296) )
                {
                  *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v18 + 2320) = *(int *)v49;
                  *(_QWORD *)(v18 + 2328) = v1059;
                  *(_DWORD *)(v18 + 2296) = 1;
                  __ba(v18, 0LL);
                }
              }
              v1040 = 0;
              v1041 = 0;
              if ( (v1039 & 7) == 1 )
              {
                v1040 = 48;
              }
              else if ( (v1039 & 7) == 2 )
              {
                v1040 = 16;
                v1041 = 16;
              }
              else if ( (v1039 & 7) != 0 && !*(_DWORD *)(v18 + 2296) )
              {
                v1042 = v1587;
                *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v18 + 2312) = v1038 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v18 + 2320) = *v1042;
                *(_QWORD *)(v18 + 2328) = v1059;
                *(_DWORD *)(v18 + 2296) = 1;
                __ba(v18, 0LL);
              }
              v1043 = *(_QWORD *)(v18 + 1472);
              v1044 = v1039 >> 4;
              v56 = (*(_BYTE *)(v1043 + 2 * v1044) | (unsigned __int8)v1040) == v1790;
              v1045 = v1587;
              if ( !v56 && !*(_DWORD *)(v18 + 2296) )
              {
                *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v18 + 2312) = v1038 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v18 + 2320) = *v1045;
                *(_QWORD *)(v18 + 2328) = v1059;
                *(_DWORD *)(v18 + 2296) = 1;
                __ba(v18, 0LL);
              }
              if ( (*(_BYTE *)(v1043 + 2 * v1044 + 1) | (unsigned __int8)v1041) != v1597 && !*(_DWORD *)(v18 + 2296) )
              {
                *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v18 + 2312) = v1038 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v18 + 2320) = *v1045;
                *(_QWORD *)(v18 + 2328) = v1059;
                *(_DWORD *)(v18 + 2296) = 1;
                __ba(v18, 0LL);
              }
              if ( v1059 != *(_QWORD *)(v18 + 1240) )
              {
                v1046 = (unsigned __int64 *)(*(__int64 (__fastcall **)(__int64, __int64))(v18 + 984))(v1059, 1LL);
                v1047 = v1046;
                if ( v1046 )
                {
                  v1048 = *v1046;
                  v1028 = v1046;
                  if ( *v1046 )
                  {
                    v1049 = v1790;
                    v1050 = v1602;
                    v1593 = (__int64)v1046;
                    do
                    {
                      *v1047 = v1048 & 0xFFFFFFFFFFFFFFFCuLL;
                      (*(void (**)(void))(v18 + 480))();
                      v1051 = v1597;
                      v1052 = v1047[1] & 0xFFFFFFFFFFFF0000uLL;
                      if ( v1052 == v1050 )
                      {
                        v1051 = v1049;
                      }
                      v1053 = v1047[1] >> 6;
                      LOBYTE(v1053) = v1053 & 0xF;
                      if ( !(*(unsigned int (__fastcall **)(unsigned __int64, __int64))(v18 + 1016))(v1053, v1051) )
                      {
                        if ( (*(_DWORD *)(v18 + 2448) & 0x40000000) != 0 )
                        {
                          v1054 = *(_QWORD **)(v18 + 2688);
                          v1055 = 48;
                          v1056 = 6LL;
                          do
                          {
                            v1055 -= 8;
                            *v1054 = *(_QWORD *)v1038;
                            v1038 += 8;
                            ++v1054;
                            --v1056;
                          }
                          while ( v1056 );
                          if ( v1055 )
                          {
                            do
                            {
                              v1057 = *v1038++;
                              *(_BYTE *)v1054 = v1057;
                              v1054 = (_QWORD *)((char *)v1054 + 1);
                              --v1055;
                            }
                            while ( v1055 );
                            v1049 = v1790;
                          }
                          v1038 = *(char **)(v18 + 2688);
                        }
                        *((_QWORD *)v1038 + 3) = v1052;
                        *((_QWORD *)v1038 + 4) = *v1047;
                        v1038[40] = ((unsigned __int64)*((unsigned int *)v1047 + 2) >> 6) & 0xF;
                        if ( !*(_DWORD *)(v18 + 2296) )
                        {
                          *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                          *(_QWORD *)(v18 + 2312) = v1038 - 0x4C48B4211BBACBEBLL;
                          *(_QWORD *)(v18 + 2320) = *(int *)v1038;
                          *(_QWORD *)(v18 + 2328) = v1059;
                          *(_DWORD *)(v18 + 2296) = 1;
                          __ba(v18, 0LL);
                        }
                      }
                      v1047 += 6;
                      v1048 = *v1047;
                    }
                    while ( *v1047 );
LABEL_1665:
                    v1028 = (_QWORD *)v1593;
                  }
LABEL_1666:
                  (*(void (__fastcall **)(_QWORD *))(v18 + 248))(v1028);
                }
              }
LABEL_1667:
              (*(void (__fastcall **)(__int64))(v18 + 936))(v1059);
              *(_DWORD *)(v18 + 2088) += 0x8000;
              v49 = (char *)v1587;
              v62 = v1590;
              v1014 = v1588;
            }
          }
          v1058 = *(__int64 (__fastcall **)(__int64))(v18 + 944);
          v1590 = ++v62;
          v1016 = v1058(v1059);
          continue;
        }
      }
      if ( v72 == 41 || v72 == 42 )
      {
        goto LABEL_1406;
      }
      if ( v72 == 43 )
      {
        goto LABEL_2272;
      }
      if ( v72 != 44 )
      {
        if ( v72 == 46 )
        {
          if ( (*(_DWORD *)(v18 + 2096) & 1) == 0 )
          {
            v1322 = 0;
            v1323 = *(_QWORD *)(v18 + 1344);
            (*(void (__fastcall **)(_QWORD, unsigned __int64))(v18 + 376))((unsigned int)(v72 - 46), v37);
            if ( (*(_DWORD *)(v18 + 2448) & 0x40000000) != 0 || (v1324 = *(_DWORD *)(v18 + 2384), v1324 >= 7) )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(v18 + 296))(*(_QWORD *)(v18 + 2560), 0LL);
              v1325 = 0x80;
            }
            else
            {
              v1325 = 1 << v1324;
            }
            (*(void (__fastcall **)(__int64, _QWORD))(v18 + 312))(v1323, 0LL);
            if ( v1325 == (char)0x80 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(v18 + 304))(*(_QWORD *)(v18 + 2560), 0LL);
            }
            else
            {
              v1326 = *(volatile signed __int8 ***)(v18 + 1304);
              v1327 = *v1326;
              if ( *v1326 != (volatile signed __int8 *)v1326 )
              {
                v1328 = ~v1325;
                do
                {
                  _InterlockedAnd8(&v1327[*(_QWORD *)(v18 + 1728) - *(_QWORD *)(v18 + 1752)], v1328);
                  v1327 = *(volatile signed __int8 **)v1327;
                  ++v1322;
                }
                while ( v1327 != (volatile signed __int8 *)v1326 );
              }
            }
            (*(void (__fastcall **)(_QWORD, _QWORD))(v18 + 320))(*(_QWORD *)(v18 + 1344), 0LL);
            (*(void (**)(void))(v18 + 384))();
            *(_DWORD *)(v18 + 2088) += v1322 << 7;
          }
          goto LABEL_126;
        }
        if ( v72 == 47 )
        {
          v1609 = *(_QWORD *)(*(_QWORD *)(v18 + 1712)
                            + *(_QWORD *)((char *)&KeGetCurrentPrcb()->MxCsr + *(_QWORD *)(v18 + 1616))
                            + *(_QWORD *)(v18 + 1680));
          v1312 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(v18 + 1176))(v1609, v37);
          if ( v1312 == 0xFFFFFFFFLL )
          {
            v1609 = 0LL;
            v1313 = *(_QWORD *)(v18 + 2440);
            if ( !v1313 )
            {
              goto LABEL_2079;
            }
            v1314 = (*(__int64 (__fastcall **)(__int64, __int64 *))(v18 + 1160))(v1313, &v1609);
            v1315 = v1609;
            if ( v1314 < 0 )
            {
              v1315 = 0LL;
            }
            v1609 = v1315;
            if ( !v1315 )
            {
LABEL_2079:
              v1609 = (*(__int64 (__fastcall **)(_QWORD))(v18 + 960))(0LL);
            }
            *(_QWORD *)(v18 + 2440) = 0LL;
            v1316 = 0;
            for ( jj = v1609 == 0; ; jj = v1609 == 0 )
            {
              if ( jj )
              {
                goto LABEL_2087;
              }
              ++v1316;
              if ( (*(int (**)(void))(v18 + 928))() >= 0 )
              {
                (*(void (__fastcall **)(__int64, _BYTE *))(v18 + 1080))(v1609, v1770);
                v1312 = (*(__int64 (**)(void))(v18 + 1176))();
                (*(void (__fastcall **)(_BYTE *))(v18 + 1088))(v1770);
                (*(void (__fastcall **)(__int64))(v18 + 936))(v1609);
                if ( v1312 != 0xFFFFFFFFLL || v1316 > 0x100 )
                {
                  break;
                }
              }
              v1609 = (*(__int64 (__fastcall **)(__int64))(v18 + 960))(v1609);
            }
            *(_QWORD *)(v18 + 2440) = (*(__int64 (__fastcall **)(__int64))(v18 + 1168))(v1609);
            (*(void (__fastcall **)(__int64))(v18 + 480))(v1609);
            if ( v1312 == 0xFFFFFFFFLL )
            {
LABEL_2087:
              *(_DWORD *)(v18 + 2088) += v1316 << 12;
              goto LABEL_126;
            }
          }
          if ( (*(_DWORD *)(v18 + 2448) & 0x40000000) != 0 )
          {
            v1318 = *(_QWORD **)(v18 + 2688);
            v1319 = 48;
            v1320 = 6LL;
            do
            {
              v1319 -= 8;
              *v1318 = *(_QWORD *)v49;
              v49 += 8;
              ++v1318;
              --v1320;
            }
            while ( v1320 );
            for ( ; v1319; --v1319 )
            {
              v1321 = *v49++;
              *(_BYTE *)v1318 = v1321;
              v1318 = (_QWORD *)((char *)v1318 + 1);
            }
            v49 = *(char **)(v18 + 2688);
          }
          *((_QWORD *)v49 + 3) = v1312;
          v800 = v1609;
          goto LABEL_1261;
        }
        if ( v72 != 48 )
        {
          if ( v72 != 49 )
          {
            goto LABEL_1818;
          }
          v1152 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(v18 + 1136))(0LL, v37);
          if ( v1152 >= 0 || *(_DWORD *)(v18 + 2296) )
          {
            goto LABEL_126;
          }
          *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
          *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
          *(_QWORD *)(v18 + 2320) = v1152;
          goto LABEL_1420;
        }
        if ( !*((_DWORD *)v49 + 4) )
        {
          goto LABEL_126;
        }
        if ( (*(_DWORD *)(v18 + 2452) & 0x4000) != 0 )
        {
          v1259 = *(volatile signed __int32 **)(v18 + 1240);
          while ( 1 )
          {
            _disable();
            if ( !_interlockedbittestandset(v1259, (*(_DWORD *)(v18 + 2448) >> 10) & 0x1F) )
            {
              break;
            }
            _enable();
            _mm_pause();
          }
        }
        if ( (*((_DWORD *)v49 + 6) & 1) == 0 )
        {
          v1260 = (_QWORD *)*((_QWORD *)v49 + 1);
          v1261 = *((unsigned int *)v49 + 4);
          v1262 = v1260;
          *(_DWORD *)(v18 + 2088) += v1261;
          v1263 = (const char *)v1260;
          v1264 = *(_DWORD *)(v18 + 2068);
          v1265 = *(_QWORD *)(v18 + 2072);
          if ( v1260 < (_QWORD *)((char *)v1260 + v1261) )
          {
            do
            {
              _mm_prefetch(v1263, 0);
              v1263 += 64;
            }
            while ( v1263 < (const char *)v1260 + v1261 );
          }
          v1266 = *(_QWORD *)(v18 + 2072);
          v1267 = (unsigned int)v1261 >> 7;
          if ( (unsigned int)v1261 >> 7 )
          {
            do
            {
              v1268 = 8LL;
              do
              {
                v1269 = v1262[1] ^ __ROL8__(*v1262 ^ v1266, v1264);
                v1262 += 2;
                v1266 = __ROL8__(v1269, v1264);
                --v1268;
              }
              while ( v1268 );
              v1270 = __ROL8__(v1265 ^ ((char *)v1262 - (char *)v1260), 17) ^ v1265 ^ ((char *)v1262 - (char *)v1260);
              v1717 = (v1270 * (unsigned __int128)0x7010008004002001uLL) >> 64;
              v1264 = ((unsigned __int8)(v1717 ^ v1270) ^ (unsigned __int8)v1264) & 0x3F;
              if ( !v1264 )
              {
                LOBYTE(v1264) = 1;
              }
              --v1267;
            }
            while ( v1267 );
            v18 = v1589;
          }
          v1271 = v1261 & 0x7F;
          if ( v1271 >= 8 )
          {
            v1272 = (unsigned __int64)v1271 >> 3;
            do
            {
              v1266 = __ROL8__(*v1262++ ^ v1266, v1264);
              v1271 -= 8;
              --v1272;
            }
            while ( v1272 );
          }
          for ( ; v1271; --v1271 )
          {
            v1273 = *(unsigned __int8 *)v1262;
            v1262 = (_QWORD *)((char *)v1262 + 1);
            v1266 = __ROL8__(v1273 ^ v1266, v1264);
          }
          for ( kk = v1266; ; LODWORD(v1266) = kk ^ v1266 )
          {
            kk >>= 31;
            if ( !kk )
            {
              break;
            }
          }
          v1275 = v1266 & 0x7FFFFFFF;
          if ( v1275 != *((_DWORD *)v49 + 5) )
          {
            if ( !*(_DWORD *)v49 && *((_DWORD *)v49 + 6) )
            {
              v62 = 1;
            }
            v1276 = *((unsigned int *)v49 + 4);
            v1277 = *((_QWORD *)v49 + 1);
            if ( *((_DWORD *)v49 + 4) )
            {
              v1278 = 64LL;
              if ( (*(_DWORD *)(v18 + 2452) & 0x40) != 0 )
              {
                v1279 = KeGetCurrentIrql();
                __writecr8(2uLL);
                v1280 = v1277 & 0xFFFFFFFFFFFFF000uLL;
                v1795 = (v1277 + v1276 - 1) | 0xFFF;
                v1281 = (v1277 & 0xFFFFFFFFFFFFF000uLL) - 1;
                while ( 1 )
                {
                  v1282 = v1279;
                  while ( 1 )
                  {
                    v1283 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v18 + 1128))(
                              v1280,
                              0LL,
                              v1278,
                              v1262);
                    if ( v1283 != -1073741267 )
                    {
                      break;
                    }
                    if ( v62 )
                    {
                      goto LABEL_2022;
                    }
                    if ( v1279 > 1u )
                    {
                      goto LABEL_2020;
                    }
                    v1282 = v1279;
                    __writecr8(v1279);
                    KeGetCurrentIrql();
                    __writecr8(2uLL);
                  }
                  if ( v1283 < 0 )
                  {
                    break;
                  }
LABEL_2020:
                  v1280 += 4096LL;
                  v1281 += 4096LL;
                  if ( v1281 == v1795 )
                  {
                    goto LABEL_2066;
                  }
                }
LABEL_2022:
                __writecr8(v1282);
                v49 = (char *)v1587;
              }
            }
            if ( !*(_DWORD *)(v18 + 2296) )
            {
              v1284 = *((unsigned int *)v49 + 5);
              goto LABEL_2025;
            }
          }
          goto LABEL_2072;
        }
        if ( *(_QWORD *)(v18 + 2432) )
        {
          v1286 = *(_DWORD *)(v18 + 2452);
          if ( !*(_DWORD *)(v18 + 2084) )
          {
            v1287 = v1286 ^ ((unsigned __int8)v1286 ^ (unsigned __int8)(8 * v1286)) & 0x20;
            *(_DWORD *)(v18 + 2452) = v1287;
            goto LABEL_2031;
          }
          LOBYTE(v1287) = *(_DWORD *)(v18 + 2452);
          if ( (((unsigned __int8)v1286 ^ (unsigned __int8)(v1286 >> 3)) & 4) == 0 )
          {
LABEL_2031:
            if ( (v1287 & 4) != 0 )
            {
              v1288 = *((_QWORD *)v49 + 1) & 0xFFFFFFFFFFFFF000uLL;
              v1289 = ((*((_DWORD *)v49 + 2) & 0xFFF) + (unsigned __int64)*((unsigned int *)v49 + 4) + 4095) >> 12;
              while ( v1289 )
              {
                --v1289;
                if ( (*(unsigned __int8 (__fastcall **)(unsigned __int64))(v18 + 688))(v1288)
                  && !*(_DWORD *)(v18 + 2296) )
                {
                  *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v18 + 2320) = *(int *)v49;
                  *(_QWORD *)(v18 + 2328) = v1288;
                  *(_DWORD *)(v18 + 2296) = 1;
                  __ba(v18, 0LL);
                }
                v1288 += 4096LL;
                *(_DWORD *)(v18 + 2088) += 256;
              }
              goto LABEL_2072;
            }
            v1290 = (_QWORD *)*((_QWORD *)v49 + 1);
            v1291 = *((unsigned int *)v49 + 4);
            v1292 = v1290;
            *(_DWORD *)(v18 + 2088) += v1291;
            v1293 = (const char *)v1290;
            v1294 = *(_DWORD *)(v18 + 2068);
            v1295 = *(_QWORD *)(v18 + 2072);
            if ( v1290 < (_QWORD *)((char *)v1290 + v1291) )
            {
              do
              {
                _mm_prefetch(v1293, 0);
                v1293 += 64;
              }
              while ( v1293 < (const char *)v1290 + v1291 );
            }
            v1296 = *(_QWORD *)(v18 + 2072);
            v1297 = (unsigned int)v1291 >> 7;
            if ( (unsigned int)v1291 >> 7 )
            {
              do
              {
                v1298 = 8LL;
                do
                {
                  v1299 = v1292[1] ^ __ROL8__(*v1292 ^ v1296, v1294);
                  v1292 += 2;
                  v1296 = __ROL8__(v1299, v1294);
                  --v1298;
                }
                while ( v1298 );
                v1300 = __ROL8__(v1295 ^ ((char *)v1292 - (char *)v1290), 17) ^ v1295 ^ ((char *)v1292 - (char *)v1290);
                v1718 = (v1300 * (unsigned __int128)0x7010008004002001uLL) >> 64;
                v1294 = ((unsigned __int8)(v1718 ^ v1300) ^ (unsigned __int8)v1294) & 0x3F;
                if ( !v1294 )
                {
                  LOBYTE(v1294) = 1;
                }
                --v1297;
              }
              while ( v1297 );
              v18 = v1589;
            }
            v1301 = v1291 & 0x7F;
            if ( v1301 >= 8 )
            {
              v1302 = (unsigned __int64)v1301 >> 3;
              do
              {
                v1296 = __ROL8__(*v1292++ ^ v1296, v1294);
                v1301 -= 8;
                --v1302;
              }
              while ( v1302 );
            }
            for ( ; v1301; --v1301 )
            {
              v1303 = *(unsigned __int8 *)v1292;
              v1292 = (_QWORD *)((char *)v1292 + 1);
              v1296 = __ROL8__(v1303 ^ v1296, v1294);
            }
            for ( mm = v1296; ; LODWORD(v1296) = mm ^ v1296 )
            {
              mm >>= 31;
              if ( !mm )
              {
                break;
              }
            }
            v1284 = *((unsigned int *)v49 + 5);
            v1275 = v1296 & 0x7FFFFFFF;
            if ( v1275 == (_DWORD)v1284 )
            {
              goto LABEL_2072;
            }
            v1305 = *((unsigned int *)v49 + 4);
            v1306 = *((_QWORD *)v49 + 1);
            if ( *((_DWORD *)v49 + 4) && (*(_DWORD *)(v18 + 2452) & 0x40) != 0 )
            {
              v1307 = KeGetCurrentIrql();
              __writecr8(2uLL);
              v1308 = v1306 & 0xFFFFFFFFFFFFF000uLL;
              v1309 = (v1306 + v1305 - 1) | 0xFFF;
              v1310 = (v1306 & 0xFFFFFFFFFFFFF000uLL) - 1;
              while ( 1 )
              {
                v1282 = v1307;
                while ( 1 )
                {
                  v1311 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD))(v18 + 1128))(v1308, 0LL);
                  if ( v1311 != -1073741267 )
                  {
                    break;
                  }
                  if ( v1307 > 1u )
                  {
                    goto LABEL_2065;
                  }
                  v1282 = v1307;
                  __writecr8(v1307);
                  KeGetCurrentIrql();
                  __writecr8(2uLL);
                }
                if ( v1311 < 0 )
                {
                  break;
                }
LABEL_2065:
                v1308 += 4096LL;
                v1310 += 4096LL;
                if ( v1310 == v1309 )
                {
LABEL_2066:
                  __writecr8(v1282);
                  goto LABEL_2072;
                }
              }
              __writecr8(v1282);
              v49 = (char *)v1587;
              v1284 = (unsigned int)v1587[5];
            }
            if ( !*(_DWORD *)(v18 + 2296) )
            {
LABEL_2025:
              *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = v1275 ^ v1284;
              v1285 = *((_QWORD *)v49 + 1);
              if ( !*(_DWORD *)(v18 + 2296) )
              {
                *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v18 + 2320) = *(int *)v49;
                *(_QWORD *)(v18 + 2328) = v1285;
                *(_DWORD *)(v18 + 2296) = 1;
                __ba(v18, 0LL);
              }
            }
LABEL_2072:
            if ( (*(_DWORD *)(v18 + 2452) & 0x4000) != 0 )
            {
              _InterlockedAnd(
                *(volatile signed __int32 **)(v18 + 1240),
                ~(1 << ((*(_DWORD *)(v18 + 2448) >> 10) & 0x1F)));
              _enable();
            }
            goto LABEL_126;
          }
        }
        *(_DWORD *)(v18 + 2084) = 0;
        goto LABEL_2072;
      }
      v1329 = *((_DWORD *)v49 + 8);
      v1591 = (unsigned int *)v18;
      if ( (v1329 & 2) == 0 )
      {
        goto LABEL_2179;
      }
      if ( !*(_QWORD *)(v18 + 2432) )
      {
        goto LABEL_1806;
      }
      v1330 = *(_DWORD *)(v18 + 2452);
      if ( (v1330 & 4) != 0 )
      {
        goto LABEL_1806;
      }
      if ( (v1329 & 2) != 0 )
      {
        v1331 = *(_DWORD *)(v18 + 2084);
        if ( v1331 )
        {
          v1332 = *(_DWORD *)(v18 + 2452);
          if ( (((unsigned __int8)v1330 ^ (unsigned __int8)(v1330 >> 3)) & 4) != 0 )
          {
            goto LABEL_1806;
          }
        }
        else
        {
          v1332 = v1330 ^ ((unsigned __int8)v1330 ^ (unsigned __int8)(8 * v1330)) & 0x20;
          *(_DWORD *)(v18 + 2452) = v1332;
        }
        if ( !*(_QWORD *)(v18 + 2432) )
        {
          goto LABEL_2178;
        }
        if ( !v1331 )
        {
          v1333 = v1332 ^ ((unsigned __int8)v1332 ^ (unsigned __int8)(8 * v1332)) & 0x20;
          *(_DWORD *)(v18 + 2452) = v1333;
          goto LABEL_2118;
        }
        LOBYTE(v1333) = v1332;
        if ( (((unsigned __int8)v1332 ^ (unsigned __int8)(v1332 >> 3)) & 4) != 0 )
        {
LABEL_2178:
          *(_DWORD *)(v18 + 2084) = 0;
          goto LABEL_2155;
        }
LABEL_2118:
        if ( (v1333 & 4) != 0 )
        {
          v1334 = *((_QWORD *)v49 + 1) & 0xFFFFFFFFFFFFF000uLL;
          v1335 = ((*((_DWORD *)v49 + 2) & 0xFFF) + (unsigned __int64)*((unsigned int *)v49 + 4) + 4095) >> 12;
          while ( v1335 )
          {
            --v1335;
            if ( (*(unsigned __int8 (__fastcall **)(unsigned __int64))(v18 + 688))(v1334) && !*(_DWORD *)(v18 + 2296) )
            {
              *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v18 + 2320) = *(int *)v49;
              *(_QWORD *)(v18 + 2328) = v1334;
              *(_DWORD *)(v18 + 2296) = 1;
              __ba(v18, 0LL);
            }
            v1334 += 4096LL;
            *(_DWORD *)(v18 + 2088) += 256;
          }
          goto LABEL_2155;
        }
        v1336 = (_QWORD *)*((_QWORD *)v49 + 1);
        v1337 = *((unsigned int *)v49 + 4);
        v1338 = v1336;
        *(_DWORD *)(v18 + 2088) += v1337;
        v1339 = (const char *)v1336;
        v1340 = *(_DWORD *)(v18 + 2068);
        v1341 = *(_QWORD *)(v18 + 2072);
        if ( v1336 < (_QWORD *)((char *)v1336 + v1337) )
        {
          do
          {
            _mm_prefetch(v1339, 0);
            v1339 += 64;
          }
          while ( v1339 < (const char *)v1336 + v1337 );
        }
        v1342 = *(_QWORD *)(v18 + 2072);
        v1343 = (unsigned int)v1337 >> 7;
        if ( (unsigned int)v1337 >> 7 )
        {
          do
          {
            v1344 = 8LL;
            do
            {
              v1345 = v1338[1] ^ __ROL8__(*v1338 ^ v1342, v1340);
              v1338 += 2;
              v1342 = __ROL8__(v1345, v1340);
              --v1344;
            }
            while ( v1344 );
            v1346 = (__ROL8__(v1341 ^ ((char *)v1338 - (char *)v1336), 17) ^ v1341 ^ (unsigned __int64)((char *)v1338 - (char *)v1336))
                  * (unsigned __int128)0x7010008004002001uLL;
            v1719 = *((_QWORD *)&v1346 + 1);
            v1340 = (BYTE8(v1346) ^ (unsigned __int8)(v1346 ^ v1340)) & 0x3F;
            if ( !v1340 )
            {
              LOBYTE(v1340) = 1;
            }
            --v1343;
          }
          while ( v1343 );
          v18 = v1589;
        }
        v1347 = v1337 & 0x7F;
        v19 = 1;
        if ( v1347 >= 8 )
        {
          v1348 = (unsigned __int64)v1347 >> 3;
          do
          {
            v1342 = __ROL8__(*v1338++ ^ v1342, v1340);
            v1347 -= 8;
            --v1348;
          }
          while ( v1348 );
        }
        for ( ; v1347; --v1347 )
        {
          v1349 = *(unsigned __int8 *)v1338;
          v1338 = (_QWORD *)((char *)v1338 + 1);
          v1342 = __ROL8__(v1349 ^ v1342, v1340);
        }
        for ( nn = v1342; ; LODWORD(v1342) = nn ^ v1342 )
        {
          nn >>= 31;
          if ( !nn )
          {
            break;
          }
        }
        v1351 = *((_DWORD *)v49 + 5);
        v1352 = v1342 & 0x7FFFFFFF;
        if ( v1352 != v1351 )
        {
          v1353 = *((unsigned int *)v49 + 4);
          v1354 = *((_QWORD *)v49 + 1);
          if ( *((_DWORD *)v49 + 4) && (*(_DWORD *)(v18 + 2452) & 0x40) != 0 )
          {
            v1355 = KeGetCurrentIrql();
            __writecr8(2uLL);
            v1356 = v1354 & 0xFFFFFFFFFFFFF000uLL;
            v1357 = (v1354 + v1353 - 1) | 0xFFF;
            v1358 = (v1354 & 0xFFFFFFFFFFFFF000uLL) - 1;
            while ( 1 )
            {
              v1359 = v1355;
              while ( 1 )
              {
                v1360 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD))(v18 + 1128))(v1356, 0LL);
                if ( v1360 != -1073741267 )
                {
                  break;
                }
                if ( v1355 > 1u )
                {
                  goto LABEL_2152;
                }
                v1359 = v1355;
                __writecr8(v1355);
                KeGetCurrentIrql();
                __writecr8(2uLL);
              }
              if ( v1360 < 0 )
              {
                break;
              }
LABEL_2152:
              v1356 += 4096LL;
              v1358 += 4096LL;
              if ( v1358 == v1357 )
              {
                goto LABEL_2153;
              }
            }
            __writecr8(v1359);
            v49 = (char *)v1587;
            v1351 = v1587[5];
          }
          if ( !*(_DWORD *)(v18 + 2296) )
          {
            v19 = 1;
            *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = v1352 ^ (unsigned __int64)v1351;
            v1370 = *((_QWORD *)v49 + 1);
            if ( *(_DWORD *)(v18 + 2296) )
            {
              goto LABEL_2155;
            }
LABEL_2177:
            *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
            *(_QWORD *)(v18 + 2320) = *(int *)v49;
            *(_QWORD *)(v18 + 2328) = v1370;
            *(_DWORD *)(v18 + 2296) = 1;
            __ba(v18, 0LL);
            goto LABEL_2155;
          }
          goto LABEL_2154;
        }
      }
      else
      {
LABEL_2179:
        v1371 = (_QWORD *)*((_QWORD *)v49 + 1);
        v1372 = *((unsigned int *)v49 + 4);
        v1373 = v1371;
        *(_DWORD *)(v18 + 2088) += v1372;
        v1374 = (const char *)v1371;
        v1375 = *(_DWORD *)(v18 + 2068);
        v1376 = *(_QWORD *)(v18 + 2072);
        if ( v1371 < (_QWORD *)((char *)v1371 + v1372) )
        {
          do
          {
            _mm_prefetch(v1374, 0);
            v1374 += 64;
          }
          while ( v1374 < (const char *)v1371 + v1372 );
        }
        v1377 = *(_QWORD *)(v18 + 2072);
        v1378 = (unsigned int)v1372 >> 7;
        if ( (unsigned int)v1372 >> 7 )
        {
          do
          {
            v1379 = 8LL;
            do
            {
              v1380 = v1373[1] ^ __ROL8__(*v1373 ^ v1377, v1375);
              v1373 += 2;
              v1377 = __ROL8__(v1380, v1375);
              --v1379;
            }
            while ( v1379 );
            v1381 = (__ROL8__(v1376 ^ ((char *)v1373 - (char *)v1371), 17) ^ v1376 ^ (unsigned __int64)((char *)v1373 - (char *)v1371))
                  * (unsigned __int128)0x7010008004002001uLL;
            v1720 = *((_QWORD *)&v1381 + 1);
            v1375 = (BYTE8(v1381) ^ (unsigned __int8)(v1381 ^ v1375)) & 0x3F;
            if ( !v1375 )
            {
              LOBYTE(v1375) = 1;
            }
            --v1378;
          }
          while ( v1378 );
          v18 = v1589;
        }
        v1382 = v1372 & 0x7F;
        v19 = 1;
        if ( v1382 >= 8 )
        {
          v1383 = (unsigned __int64)v1382 >> 3;
          do
          {
            v1377 = __ROL8__(*v1373++ ^ v1377, v1375);
            v1382 -= 8;
            --v1383;
          }
          while ( v1383 );
        }
        for ( ; v1382; --v1382 )
        {
          v1384 = *(unsigned __int8 *)v1373;
          v1373 = (_QWORD *)((char *)v1373 + 1);
          v1377 = __ROL8__(v1384 ^ v1377, v1375);
        }
        for ( i1 = v1377; ; LODWORD(v1377) = i1 ^ v1377 )
        {
          i1 >>= 31;
          if ( !i1 )
          {
            break;
          }
        }
        v1386 = v1377 & 0x7FFFFFFF;
        if ( v1386 != *((_DWORD *)v49 + 5) )
        {
          if ( !*(_DWORD *)v49 && *((_DWORD *)v49 + 6) )
          {
            v62 = 1;
          }
          v1387 = *((unsigned int *)v49 + 4);
          v1388 = *((_QWORD *)v49 + 1);
          if ( *((_DWORD *)v49 + 4) )
          {
            v1389 = 64LL;
            if ( (*(_DWORD *)(v18 + 2452) & 0x40) != 0 )
            {
              v1390 = KeGetCurrentIrql();
              __writecr8(2uLL);
              v1391 = v1388 & 0xFFFFFFFFFFFFF000uLL;
              v1797 = (v1388 + v1387 - 1) | 0xFFF;
              v1392 = (v1388 & 0xFFFFFFFFFFFFF000uLL) - 1;
              while ( 1 )
              {
                v1359 = v1390;
                while ( 1 )
                {
                  v1393 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v18 + 1128))(
                            v1391,
                            0LL,
                            v1389,
                            v1373);
                  if ( v1393 != -1073741267 )
                  {
                    break;
                  }
                  if ( v62 )
                  {
                    goto LABEL_2211;
                  }
                  if ( v1390 > 1u )
                  {
                    goto LABEL_2209;
                  }
                  v1359 = v1390;
                  __writecr8(v1390);
                  KeGetCurrentIrql();
                  __writecr8(2uLL);
                }
                if ( v1393 < 0 )
                {
                  break;
                }
LABEL_2209:
                v1391 += 4096LL;
                v1392 += 4096LL;
                if ( v1392 == v1797 )
                {
LABEL_2153:
                  __writecr8(v1359);
                  goto LABEL_2154;
                }
              }
LABEL_2211:
              __writecr8(v1359);
              v49 = (char *)v1587;
            }
          }
          if ( !*(_DWORD *)(v18 + 2296) )
          {
            *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = v1386 ^ (unsigned __int64)*((unsigned int *)v49 + 5);
            v1370 = *((_QWORD *)v49 + 1);
            if ( !*(_DWORD *)(v18 + 2296) )
            {
              v19 = 1;
              goto LABEL_2177;
            }
          }
LABEL_2154:
          v19 = 1;
        }
      }
LABEL_2155:
      if ( (v1587[8] & 1) == 0 )
      {
        goto LABEL_126;
      }
      v1361 = *((_QWORD *)v1587 + 3);
      v1362 = (*(__int64 (__fastcall **)(__int64))(v18 + 504))(v1361);
      v1363 = (_DWORD *)(v1362 + *(unsigned __int16 *)(v1362 + 20) + 24LL);
      v1588 = (__int64)&v1363[10 * *(unsigned __int16 *)(v1362 + 6)];
      if ( v1363 == (_DWORD *)v1588 )
      {
        goto LABEL_126;
      }
      v1364 = *(_DWORD *)(v18 + 2084);
      if ( !v1364 )
      {
        *(_DWORD *)(v18 + 2084) = 4096;
        v1364 = 4096;
      }
      if ( v1361 == *(_QWORD *)(v18 + 1504) || (v1796 = 0, v1361 == *(_QWORD *)(v18 + 1512)) )
      {
        v1796 = 1;
      }
      while ( 2 )
      {
        v1365 = v1363[4];
        v1366 = v1363[3];
        if ( v1365 <= v1363[2] )
        {
          v1365 = v1363[2];
        }
        v1367 = (v1365 + v1366 + 4095) & 0xFFFFF000;
        if ( v1364 >= v1367 )
        {
          goto LABEL_2169;
        }
        if ( (v1363[9] & 0x2000000) != 0 )
        {
          goto LABEL_2168;
        }
        v1368 = *v1363;
        if ( *v1363 == 1414090313 )
        {
          if ( v1363[1] == 1195525195 )
          {
            goto LABEL_2168;
          }
          goto LABEL_2220;
        }
        if ( v1368 == 1162297680 )
        {
          v1394 = *((_WORD *)v1363 + 2);
          if ( v1394 == 30839 || v1394 == 29303 || v1394 == 30583 )
          {
            goto LABEL_2168;
          }
        }
        else
        {
LABEL_2220:
          if ( v1368 == 1095914053 && *((_WORD *)v1363 + 2) == 16724 )
          {
            goto LABEL_2168;
          }
        }
        if ( v1591 )
        {
          v1395 = (char *)*((_QWORD *)v1591 + 294);
          *((_QWORD *)&v1651 + 1) = *((_QWORD *)v1591 + 295);
          v1652 = *((_OWORD *)v1591 + 148);
          *(_QWORD *)&v1651 = v1395;
        }
        else
        {
          v1651 = *(_OWORD *)VfExcludeSections;
          v1395 = VfExcludeSections[0];
          v1652 = *(_OWORD *)off_140C094A8;
        }
        v1396 = 7;
        v1397 = (unsigned __int8 *)v1363;
        while ( 1 )
        {
          v1398 = *v1397++;
          v1399 = (unsigned __int8)*v1395++;
          if ( v1398 != v1399 )
          {
            break;
          }
          if ( !--v1396 )
          {
            goto LABEL_2168;
          }
        }
        v1400 = (__int64 *)*((_QWORD *)&v1651 + 1);
        v1401 = 8;
        v1402 = (__int64 *)v1363;
        do
        {
          v1403 = *v1402++;
          v1404 = *v1400++;
          if ( v1403 != v1404 )
          {
            goto LABEL_2236;
          }
          v1401 -= 8;
        }
        while ( v1401 >= 8 );
        if ( !v1401 )
        {
          goto LABEL_2168;
        }
        while ( 1 )
        {
          v1405 = *(unsigned __int8 *)v1402;
          v1402 = (__int64 *)((char *)v1402 + 1);
          v1406 = *(unsigned __int8 *)v1400;
          v1400 = (__int64 *)((char *)v1400 + 1);
          if ( v1405 != v1406 )
          {
            break;
          }
          if ( !--v1401 )
          {
            goto LABEL_2168;
          }
        }
LABEL_2236:
        v1407 = (unsigned __int8 *)v1652;
        v1408 = 4;
        v1409 = (unsigned __int8 *)v1363;
        while ( 1 )
        {
          v1410 = *v1409++;
          v1411 = *v1407++;
          if ( v1410 != v1411 )
          {
            break;
          }
          if ( !--v1408 )
          {
            goto LABEL_2168;
          }
        }
        v1412 = (unsigned __int8 *)*((_QWORD *)&v1652 + 1);
        v1413 = 6;
        v1414 = (unsigned __int8 *)v1363;
        while ( 1 )
        {
          v1415 = *v1414++;
          v1416 = *v1412++;
          if ( v1415 != v1416 )
          {
            break;
          }
          if ( !--v1413 )
          {
            goto LABEL_2168;
          }
        }
        v1417 = v1363[9];
        if ( v1417 < 0 || (v1417 & 0x20000000) == 0 )
        {
LABEL_2168:
          v1364 = v1367;
LABEL_2169:
          v1369 = (__int64)v1591;
          goto LABEL_2170;
        }
        if ( v1796 && *v1363 != 778396769 )
        {
          v19 = *v1363 == 1162297680;
        }
        v1369 = (__int64)v1591;
        if ( v1364 < v1366 )
        {
          v1364 = v1366;
        }
LABEL_2252:
        v1418 = v1361 + v1364;
        if ( (*(_BYTE *)(v1369 + 2171) & 4) != 0 )
        {
          __asm { xbegin  $+6 }
          __asm { xend }
          ++*(_DWORD *)(v1369 + 2108);
          *(_DWORD *)(v1369 + 2088) += 256;
LABEL_2262:
          v1421 = *(_DWORD *)(v1369 + 2092);
          v1364 += 4096;
          if ( v1364 >= v1367 )
          {
            if ( *(_DWORD *)(v1369 + 2088) >= v1421 )
            {
              goto LABEL_2171;
            }
            v19 = 1;
LABEL_2170:
            v1363 += 10;
            if ( v1363 == (_DWORD *)v1588 )
            {
LABEL_2171:
              v18 = v1589;
              if ( v1363 == (_DWORD *)v1588 && v1364 >= v1367 )
              {
                *(_DWORD *)(v1369 + 2084) = 0;
              }
              else
              {
                *(_DWORD *)(v1369 + 2084) = v1364;
              }
              goto LABEL_126;
            }
            continue;
          }
          if ( *(_DWORD *)(v1369 + 2088) >= v1421 )
          {
            goto LABEL_2171;
          }
          goto LABEL_2252;
        }
        break;
      }
      if ( v19 )
      {
        v1419 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))(v1369 + 1104))(
                  &v1681,
                  v1361 + v1364,
                  v1369,
                  0LL);
        if ( v1419 < 0 )
        {
          if ( v1419 == -1073741819 )
          {
            v1420 = v1587;
            if ( (v1587[8] & 4) == 0 || (int)v1363[9] < 0 )
            {
              v1369 = (__int64)v1591;
              if ( v1591[574] )
              {
                goto LABEL_2262;
              }
              *((_QWORD *)v1591 + 288) = v1591 - 0x1717F029DB8DD2C6LL;
              *(_QWORD *)(v1369 + 2312) = (char *)v1420 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v1369 + 2320) = *v1420;
              *(_QWORD *)(v1369 + 2328) = v1418;
              *(_DWORD *)(v1369 + 2296) = 1;
              __ba(v1369, 0LL);
            }
          }
          v1369 = (__int64)v1591;
          goto LABEL_2262;
        }
      }
      else
      {
        v1681 = 0LL;
        v1683 = 0;
        v1685 = 4096;
        v1682 = 8 * ((((unsigned __int64)(v1418 & 0xFFF) + 0x1FFF) >> 12) + 6);
        v1684 = v1418 & 0xFFFFFFFFFFFFF000uLL;
        v1686 = v1418 & 0xFFF;
        v1687 = (unsigned __int64)(*(__int64 (__fastcall **)(__int64))(v1369 + 1112))(v1361 + v1364) >> 12;
      }
      v1422 = v1591;
      ++v1591[528];
      *((_QWORD *)v1422 + 333) = v1684 + v1686;
      *((_QWORD *)v1422 + 332) = v1587;
      v1423 = KeGetCurrentIrql();
      __writecr8(2uLL);
      RtlInitMinimalBarrier(v1422 + 656, **((_DWORD **)v1422 + 190), 0LL);
      v1369 = (*((__int64 (__fastcall **)(char *))v1591 + 137))((char *)v1591 + v1591[509]);
      v1591 = (unsigned int *)v1369;
      __writecr8(v1423);
      if ( v19 )
      {
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))(v1369 + 1120))(&v1681, v1424, v1369, 0LL);
        v1369 = (__int64)v1591;
      }
      *(_DWORD *)(v1369 + 2088) += 81920;
      goto LABEL_2262;
    }
    if ( v72 == 29 )
    {
      v852 = (_QWORD *)*((_QWORD *)v49 + 1);
      v853 = *((unsigned int *)v49 + 4);
      v854 = v852;
      *(_DWORD *)(v18 + 2088) += v853;
      v855 = (const char *)v852;
      v856 = *(_DWORD *)(v18 + 2068);
      v857 = *(_QWORD *)(v18 + 2072);
      if ( v852 < (_QWORD *)((char *)v852 + v853) )
      {
        do
        {
          _mm_prefetch(v855, 0);
          v855 += 64;
        }
        while ( v855 < (const char *)v852 + v853 );
      }
      v858 = *(_QWORD *)(v18 + 2072);
      v859 = (unsigned int)v853 >> 7;
      if ( (unsigned int)v853 >> 7 )
      {
        do
        {
          v860 = 8LL;
          do
          {
            v861 = v854[1] ^ __ROL8__(*v854 ^ v858, v856);
            v854 += 2;
            v858 = __ROL8__(v861, v856);
            --v860;
          }
          while ( v860 );
          v862 = (__ROL8__(v857 ^ ((char *)v854 - (char *)v852), 17) ^ v857 ^ (unsigned __int64)((char *)v854
                                                                                               - (char *)v852))
               * (unsigned __int128)0x7010008004002001uLL;
          v1706 = *((_QWORD *)&v862 + 1);
          v856 = (BYTE8(v862) ^ (unsigned __int8)(v862 ^ v856)) & 0x3F;
          if ( !v856 )
          {
            LOBYTE(v856) = 1;
          }
          --v859;
        }
        while ( v859 );
        v18 = v1589;
      }
      v863 = v853 & 0x7F;
      if ( (unsigned int)v863 >= 8 )
      {
        v864 = (unsigned __int64)(unsigned int)v863 >> 3;
        do
        {
          v858 = __ROL8__(*v854++ ^ v858, v856);
          v863 = (unsigned int)(v863 - 8);
          --v864;
        }
        while ( v864 );
      }
      for ( ; (_DWORD)v863; v863 = (unsigned int)(v863 - 1) )
      {
        v865 = *(unsigned __int8 *)v854;
        v854 = (_QWORD *)((char *)v854 + 1);
        v858 = __ROL8__(v865 ^ v858, v856);
      }
      for ( i2 = v858; ; LODWORD(v858) = i2 ^ v858 )
      {
        i2 >>= 31;
        if ( !i2 )
        {
          break;
        }
      }
      v867 = v858 & 0x7FFFFFFF;
      if ( v867 == *((_DWORD *)v49 + 5) )
      {
        goto LABEL_1374;
      }
      if ( !*(_DWORD *)v49 && *((_DWORD *)v49 + 6) )
      {
        v62 = 1;
      }
      v868 = *((unsigned int *)v49 + 4);
      v869 = *((_QWORD *)v49 + 1);
      if ( *((_DWORD *)v49 + 4) )
      {
        v863 = 64LL;
        if ( (*(_DWORD *)(v18 + 2452) & 0x40) != 0 )
        {
          v870 = KeGetCurrentIrql();
          __writecr8(2uLL);
          v871 = v869 & 0xFFFFFFFFFFFFF000uLL;
          v1785 = (v869 + v868 - 1) | 0xFFF;
          v872 = (v869 & 0xFFFFFFFFFFFFF000uLL) - 1;
          while ( 1 )
          {
            v873 = v870;
            while ( 1 )
            {
              v874 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v18 + 1128))(
                       v871,
                       0LL,
                       v863,
                       v854);
              if ( v874 != -1073741267 )
              {
                break;
              }
              if ( v62 )
              {
                goto LABEL_1391;
              }
              if ( v870 > 1u )
              {
                goto LABEL_1372;
              }
              v873 = v870;
              __writecr8(v870);
              KeGetCurrentIrql();
              __writecr8(2uLL);
            }
            if ( v874 < 0 )
            {
              break;
            }
LABEL_1372:
            v871 += 4096LL;
            v872 += 4096LL;
            if ( v872 == v1785 )
            {
              __writecr8(v873);
              v49 = (char *)v1587;
LABEL_1374:
              v875 = (__int64 **)*((_QWORD *)v49 + 1);
              v876 = *((_DWORD *)v49 + 4) >> 4;
              v1786 = v875;
              if ( v876 )
              {
                v877 = v876;
                v1588 = v876;
                do
                {
                  v878 = v49;
                  v879 = **v875;
                  v1644 = 0LL;
                  v880 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, _QWORD *))(v18 + 784))(
                           v879,
                           &v1644,
                           v863,
                           v854);
                  if ( v880 )
                  {
                    do
                    {
                      if ( !(*(__int64 (__fastcall **)(__int64, char *))(v18 + 520))(v880, v1707) )
                      {
                        if ( (*(_DWORD *)(v18 + 2448) & 0x40000000) != 0 )
                        {
                          v881 = *(_QWORD **)(v18 + 2688);
                          v882 = 48;
                          v883 = 6LL;
                          do
                          {
                            v882 -= 8;
                            *v881 = *(_QWORD *)v878;
                            v878 += 8;
                            ++v881;
                            --v883;
                          }
                          while ( v883 );
                          if ( v882 )
                          {
                            do
                            {
                              v884 = *v878++;
                              *(_BYTE *)v881 = v884;
                              v881 = (_QWORD *)((char *)v881 + 1);
                              --v882;
                            }
                            while ( v882 );
                            v18 = v1589;
                          }
                          v878 = *(char **)(v18 + 2688);
                        }
                        *((_QWORD *)v878 + 3) = v880;
                        *((_QWORD *)v878 + 4) = v879;
                        v885 = *(_QWORD *)(v18 + 1416);
                        *(_QWORD *)v885 = v878;
                        *(_DWORD *)(v885 + 16) = 48;
                        v886 = *(_QWORD *)(v18 + 1416);
                        *(_QWORD *)(v886 + 8) = v880;
                        *(_DWORD *)(v886 + 20) = 4096;
                        if ( !*(_DWORD *)(v18 + 2296) )
                        {
                          *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                          *(_QWORD *)(v18 + 2312) = v878 - 0x4C48B4211BBACBEBLL;
                          *(_QWORD *)(v18 + 2320) = *(int *)v878;
                          *(_QWORD *)(v18 + 2328) = 6LL;
                          *(_DWORD *)(v18 + 2296) = 1;
                          __ba(v18, 0LL);
                        }
                      }
                      v880 = (*(__int64 (__fastcall **)(__int64, __int64 *))(v18 + 784))(v879, &v1644);
                    }
                    while ( v880 );
                    v875 = v1786;
                    v877 = v1588;
                    v49 = (char *)v1587;
                  }
                  v875 += 2;
                  --v877;
                  v1786 = v875;
                  v1588 = v877;
                }
                while ( v877 );
              }
              goto LABEL_126;
            }
          }
LABEL_1391:
          __writecr8(v873);
          v49 = (char *)v1587;
        }
      }
      if ( !*(_DWORD *)(v18 + 2296) )
      {
        *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = *((unsigned int *)v49 + 5) ^ (unsigned __int64)v867;
        v887 = *((_QWORD *)v49 + 1);
        if ( !*(_DWORD *)(v18 + 2296) )
        {
          *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
          *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
          *(_QWORD *)(v18 + 2320) = *(int *)v49;
          *(_QWORD *)(v18 + 2328) = v887;
          *(_DWORD *)(v18 + 2296) = 1;
          __ba(v18, 0LL);
        }
      }
      goto LABEL_1374;
    }
    if ( v72 > 13 )
    {
      if ( v72 == 14 )
      {
        if ( !*(_QWORD *)(v18 + 2432) )
        {
          goto LABEL_1806;
        }
        v808 = *(_DWORD *)(v18 + 2452);
        if ( ((v808 >> 2) & 1) != 0 )
        {
          goto LABEL_1806;
        }
        if ( *(_DWORD *)(v18 + 2084) )
        {
          if ( ((v808 >> 5) & 1) != 0 )
          {
            goto LABEL_1806;
          }
        }
        else
        {
          *(_DWORD *)(v18 + 2452) = v808 ^ ((unsigned __int8)v808 ^ (unsigned __int8)(8 * v808)) & 0x20;
        }
LABEL_1283:
        v809 = (_QWORD *)*((_QWORD *)v49 + 1);
        v810 = *((unsigned int *)v49 + 4);
        v811 = v809;
        *(_DWORD *)(v18 + 2088) += v810;
        v812 = (const char *)v809;
        v813 = *(_DWORD *)(v18 + 2068);
        v814 = *(_QWORD *)(v18 + 2072);
        if ( v809 < (_QWORD *)((char *)v809 + v810) )
        {
          do
          {
            _mm_prefetch(v812, 0);
            v812 += 64;
          }
          while ( v812 < (const char *)v809 + v810 );
        }
        v815 = *(_QWORD *)(v18 + 2072);
        v816 = (unsigned int)v810 >> 7;
        if ( (unsigned int)v810 >> 7 )
        {
          do
          {
            v817 = 8LL;
            do
            {
              v818 = v811[1] ^ __ROL8__(*v811 ^ v815, v813);
              v811 += 2;
              v815 = __ROL8__(v818, v813);
              --v817;
            }
            while ( v817 );
            v819 = (__ROL8__(v814 ^ ((char *)v811 - (char *)v809), 17) ^ v814 ^ (unsigned __int64)((char *)v811
                                                                                                 - (char *)v809))
                 * (unsigned __int128)0x7010008004002001uLL;
            v1705 = *((_QWORD *)&v819 + 1);
            v813 = (BYTE8(v819) ^ (unsigned __int8)(v819 ^ v813)) & 0x3F;
            if ( !v813 )
            {
              LOBYTE(v813) = 1;
            }
            --v816;
          }
          while ( v816 );
          v18 = v1589;
        }
        v820 = v810 & 0x7F;
        if ( v820 >= 8 )
        {
          v821 = (unsigned __int64)v820 >> 3;
          do
          {
            v815 = __ROL8__(*v811++ ^ v815, v813);
            v820 -= 8;
            --v821;
          }
          while ( v821 );
        }
        for ( ; v820; --v820 )
        {
          v822 = *(unsigned __int8 *)v811;
          v811 = (_QWORD *)((char *)v811 + 1);
          v815 = __ROL8__(v822 ^ v815, v813);
        }
        for ( i3 = v815; ; LODWORD(v815) = i3 ^ v815 )
        {
          i3 >>= 31;
          if ( !i3 )
          {
            break;
          }
        }
        v824 = v815 & 0x7FFFFFFF;
        if ( v824 != *((_DWORD *)v49 + 5) )
        {
          _InterlockedOr(v1584, 0);
          if ( (*((_DWORD *)v49 + 6) & 1) == 0 || !**(_BYTE **)(v18 + 1400) )
          {
            v825 = *((unsigned int *)v49 + 4);
            v826 = *((_QWORD *)v49 + 1);
            if ( *((_DWORD *)v49 + 4) && (v827 = 64LL, (*(_DWORD *)(v18 + 2452) & 0x40) != 0) )
            {
              v828 = KeGetCurrentIrql();
              __writecr8(2uLL);
              v829 = v826 & 0xFFFFFFFFFFFFF000uLL;
              v830 = (v825 + v826 - 1) | 0xFFF;
              v831 = (v826 & 0xFFFFFFFFFFFFF000uLL) - 1;
              while ( 2 )
              {
                v832 = v828;
                while ( 1 )
                {
                  v833 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v18 + 1128))(
                           v829,
                           0LL,
                           v827,
                           v811);
                  if ( v833 != -1073741267 )
                  {
                    break;
                  }
                  if ( v828 > 1u )
                  {
                    goto LABEL_1311;
                  }
                  v832 = v828;
                  __writecr8(v828);
                  KeGetCurrentIrql();
                  __writecr8(2uLL);
                }
                if ( v833 < 0 )
                {
                  __writecr8(v832);
                  v49 = (char *)v1587;
                  goto LABEL_1314;
                }
LABEL_1311:
                v829 += 4096LL;
                v831 += 4096LL;
                if ( v831 != v830 )
                {
                  continue;
                }
                break;
              }
              __writecr8(v832);
              v49 = (char *)v1587;
            }
            else
            {
LABEL_1314:
              if ( !*(_DWORD *)(v18 + 2296) )
              {
                *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = *((unsigned int *)v49 + 5) ^ (unsigned __int64)v824;
                v834 = *((_QWORD *)v49 + 1);
                if ( !*(_DWORD *)(v18 + 2296) )
                {
                  *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v18 + 2320) = *(int *)v49;
                  *(_QWORD *)(v18 + 2328) = v834;
                  *(_DWORD *)(v18 + 2296) = 1;
                  __ba(v18, 0LL);
                }
              }
            }
          }
        }
        if ( (*(_DWORD *)(v18 + 2448) & 0x40000000) == 0 )
        {
          goto LABEL_126;
        }
        v835 = *((_DWORD *)v49 + 4);
        if ( !v835 )
        {
          goto LABEL_126;
        }
        sub_1403F4CBC(v18, *((_QWORD *)v49 + 1), v835, (__int64)v1761);
        v836 = 16;
        v837 = (__int64 *)(v49 + 28);
        v838 = v1761;
        do
        {
          v839 = *(_QWORD *)v838;
          v838 += 8;
          v840 = *v837++;
          if ( v839 != v840 )
          {
            goto LABEL_1326;
          }
          v836 -= 8;
        }
        while ( v836 >= 8 );
        if ( !v836 )
        {
          goto LABEL_1341;
        }
        while ( 1 )
        {
          v841 = *v838++;
          v842 = *(unsigned __int8 *)v837;
          v837 = (__int64 *)((char *)v837 + 1);
          if ( v841 != v842 )
          {
            break;
          }
          if ( !--v836 )
          {
            goto LABEL_1341;
          }
        }
LABEL_1326:
        _InterlockedOr(v1584, 0);
        if ( (*((_DWORD *)v49 + 6) & 1) == 0 || !**(_BYTE **)(v18 + 1400) )
        {
          v843 = *((unsigned int *)v49 + 4);
          v844 = *((_QWORD *)v49 + 1);
          if ( *((_DWORD *)v49 + 4) )
          {
            v845 = 64LL;
            if ( (*(_DWORD *)(v18 + 2452) & 0x40) != 0 )
            {
              v846 = KeGetCurrentIrql();
              __writecr8(2uLL);
              v847 = v844 & 0xFFFFFFFFFFFFF000uLL;
              v848 = (v844 + v843 - 1) | 0xFFF;
              v849 = (v844 & 0xFFFFFFFFFFFFF000uLL) - 1;
              while ( 1 )
              {
                v850 = v846;
                while ( 1 )
                {
                  v851 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, __int64 *))(v18 + 1128))(
                           v847,
                           0LL,
                           v845,
                           v837);
                  if ( v851 != -1073741267 )
                  {
                    break;
                  }
                  if ( v846 > 1u )
                  {
                    goto LABEL_1336;
                  }
                  v850 = v846;
                  __writecr8(v846);
                  KeGetCurrentIrql();
                  __writecr8(2uLL);
                }
                if ( v851 < 0 )
                {
                  break;
                }
LABEL_1336:
                v847 += 4096LL;
                v849 += 4096LL;
                if ( v849 == v848 )
                {
                  __writecr8(v850);
                  goto LABEL_1341;
                }
              }
              __writecr8(v850);
              v844 = *((_QWORD *)v49 + 1);
            }
          }
          if ( !*(_DWORD *)(v18 + 2296) )
          {
            *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
            *(_QWORD *)(v18 + 2320) = *(int *)v49;
            *(_QWORD *)(v18 + 2328) = v844;
            *(_DWORD *)(v18 + 2296) = 1;
            __ba(v18, 0LL);
          }
        }
LABEL_1341:
        v170 = 16 * *((_DWORD *)v49 + 4);
        goto LABEL_342;
      }
      if ( v72 == 15 )
      {
        if ( *(_DWORD *)(v18 + 2392) == 11 )
        {
          *(_DWORD *)(v18 + 2088) += 256;
          v802 = *(_QWORD *)(v18 + 1408);
          v803 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(v18 + 728))(v802, v37);
          if ( v803 )
          {
            v804 = (*(__int64 (__fastcall **)(__int64))(v18 + 736))(v803);
            v805 = *((_QWORD *)v49 + 3);
            v806 = v804;
            if ( v805 )
            {
              if ( v805 != v804 && !*(_DWORD *)(v18 + 2296) )
              {
                *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v18 + 2320) = *(int *)v49;
                *(_QWORD *)(v18 + 2328) = v804;
                *(_DWORD *)(v18 + 2296) = 1;
                __ba(v18, 0LL);
              }
            }
            else
            {
              v807 = *(_QWORD *)(v18 + 2424);
              if ( (!*(_DWORD *)(v18 + 2420) || v804 < v807 || v804 > v807 + *(unsigned int *)(v18 + 2420) - 1LL)
                && !*(_DWORD *)(v18 + 2296) )
              {
                *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v18 + 2320) = *(int *)v49;
                *(_QWORD *)(v18 + 2328) = v804;
                *(_DWORD *)(v18 + 2296) = 1;
                __ba(v18, 0LL);
              }
              *((_QWORD *)v49 + 3) = v806;
            }
            (*(void (__fastcall **)(__int64, __int64))(v18 + 744))(v802, v803);
          }
        }
        goto LABEL_126;
      }
      if ( v72 != 21 )
      {
        if ( v72 != 24 )
        {
          if ( v72 != 25 )
          {
            if ( v72 == 26 )
            {
              if ( (*(_DWORD *)(v18 + 2096) & 1) == 0 )
              {
                v374 = 0;
                v375 = *(_QWORD *)(v18 + 1440);
                v376 = *(_QWORD *)(v18 + 1344);
                v1588 = *(_QWORD *)(v18 + 1448);
                v377 = *(void (__fastcall **)(_QWORD, unsigned __int64))(v18 + 376);
                v1780 = 0;
                v1593 = v375;
                v377((unsigned int)(v72 - 26), v37);
                if ( (*(_DWORD *)(v18 + 2448) & 0x40000000) != 0 || (v378 = *(_DWORD *)(v18 + 2384), v378 >= 7) )
                {
                  (*(void (__fastcall **)(_QWORD, _QWORD))(v18 + 296))(*(_QWORD *)(v18 + 2560), 0LL);
                  v379 = 0x80;
                }
                else
                {
                  v379 = 1 << v378;
                }
                (*(void (__fastcall **)(__int64, _QWORD))(v18 + 312))(v376, 0LL);
                v380 = *(volatile signed __int8 ***)(v18 + 1304);
                v381 = *v380;
                if ( *v380 != (volatile signed __int8 *)v380 )
                {
                  do
                  {
                    _InterlockedOr8(&v381[*(_QWORD *)(v18 + 1728) - *(_QWORD *)(v18 + 1752)], v379);
                    v381 = *(volatile signed __int8 **)v381;
                    ++v374;
                  }
                  while ( v381 != (volatile signed __int8 *)v380 );
                  v375 = v1593;
                  v1780 = v374;
                }
                (*(void (__fastcall **)(__int64, _QWORD))(v18 + 312))(v375, 0LL);
                v382 = *(_QWORD ***)(v18 + 1432);
                v383 = *v382;
                if ( *v382 != v382 )
                {
                  v384 = v1588;
                  v385 = v1587;
                  do
                  {
                    v386 = (char *)v383 - *(_QWORD *)(v18 + 1864);
                    if ( v386 != (char *)v384 )
                    {
                      v387 = *(_QWORD *)(v18 + 1728);
                      v388 = *(_QWORD *)&v386[*(_QWORD *)(v18 + 1856)];
                      if ( (v379 & *(_BYTE *)(v388 + v387)) == 0
                        && (*(_DWORD *)(v388 + *(_QWORD *)(v18 + 1736)) & *(_DWORD *)(v18 + 1760)) != 0
                        && !*(_DWORD *)(v18 + 2296) )
                      {
                        *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                        *(_QWORD *)(v18 + 2312) = (char *)v385 - 0x4C48B4211BBACBEBLL;
                        *(_QWORD *)(v18 + 2320) = *v385;
                        *(_QWORD *)(v18 + 2328) = v388;
                        *(_DWORD *)(v18 + 2296) = 1;
                        __ba(v18, 0LL);
                        v387 = *(_QWORD *)(v18 + 1728);
                      }
                      _InterlockedAnd8((volatile signed __int8 *)(v387 + v388), ~v379);
                      v384 = v1588;
                    }
                    v383 = (_QWORD *)*v383;
                  }
                  while ( v383 != v382 );
                  v374 = v1780;
                  v375 = v1593;
                }
                (*(void (__fastcall **)(__int64, _QWORD))(v18 + 320))(v375, 0LL);
                if ( v379 == 0x80 )
                {
                  (*(void (__fastcall **)(_QWORD, _QWORD))(v18 + 304))(*(_QWORD *)(v18 + 2560), 0LL);
                }
                (*(void (__fastcall **)(_QWORD, _QWORD))(v18 + 320))(*(_QWORD *)(v18 + 1344), 0LL);
                (*(void (**)(void))(v18 + 384))();
                *(_DWORD *)(v18 + 2088) += v374 << 8;
              }
              goto LABEL_126;
            }
            if ( v72 != 27 )
            {
              if ( v72 == 28 )
              {
                v257 = *((unsigned int *)v49 + 4);
                if ( (_DWORD)v257 )
                {
                  v311 = (_QWORD *)*((_QWORD *)v49 + 1);
                  *(_DWORD *)(v18 + 2088) += v257;
                  v312 = v311;
                  v313 = *(_DWORD *)(v18 + 2068);
                  v314 = (const char *)v311;
                  v315 = *(_QWORD *)(v18 + 2072);
                  if ( v311 < (_QWORD *)((char *)v311 + v257) )
                  {
                    do
                    {
                      _mm_prefetch(v314, 0);
                      v314 += 64;
                    }
                    while ( v314 < (const char *)v311 + v257 );
                  }
                  v316 = *(_QWORD *)(v18 + 2072);
                  v317 = (unsigned int)v257 >> 7;
                  if ( (unsigned int)v257 >> 7 )
                  {
                    do
                    {
                      v318 = 8LL;
                      do
                      {
                        v319 = v312[1] ^ __ROL8__(*v312 ^ v316, v313);
                        v312 += 2;
                        v316 = __ROL8__(v319, v313);
                        --v318;
                      }
                      while ( v318 );
                      v320 = (__ROL8__(v315 ^ ((char *)v312 - (char *)v311), 17) ^ v315 ^ (unsigned __int64)((char *)v312 - (char *)v311))
                           * (unsigned __int128)0x7010008004002001uLL;
                      v1744 = *((_QWORD *)&v320 + 1);
                      v313 = ((unsigned __int8)v320 ^ (unsigned __int8)(BYTE8(v320) ^ v313)) & 0x3F;
                      if ( !v313 )
                      {
                        LOBYTE(v313) = 1;
                      }
                      --v317;
                    }
                    while ( v317 );
                    v18 = v1589;
                  }
                  v321 = v257 & 0x7F;
                  if ( v321 >= 8 )
                  {
                    v322 = (unsigned __int64)v321 >> 3;
                    do
                    {
                      v316 = __ROL8__(*v312++ ^ v316, v313);
                      v321 -= 8;
                      --v322;
                    }
                    while ( v322 );
                  }
                  for ( ; v321; --v321 )
                  {
                    v323 = *(unsigned __int8 *)v312;
                    v312 = (_QWORD *)((char *)v312 + 1);
                    v316 = __ROL8__(v323 ^ v316, v313);
                  }
                  for ( i4 = v316; ; LODWORD(v316) = i4 ^ v316 )
                  {
                    i4 >>= 31;
                    if ( !i4 )
                    {
                      break;
                    }
                  }
                  v325 = v316 & 0x7FFFFFFF;
                  if ( v325 != *((_DWORD *)v49 + 5) )
                  {
                    if ( !*(_DWORD *)v49 && *((_DWORD *)v49 + 6) )
                    {
                      v62 = 1;
                    }
                    v326 = *((unsigned int *)v49 + 4);
                    v327 = *((_QWORD *)v49 + 1);
                    if ( *((_DWORD *)v49 + 4) )
                    {
                      v328 = 64LL;
                      if ( (*(_DWORD *)(v18 + 2452) & 0x40) != 0 )
                      {
                        v329 = KeGetCurrentIrql();
                        __writecr8(2uLL);
                        v330 = v327 & 0xFFFFFFFFFFFFF000uLL;
                        v1778 = (v327 + v326 - 1) | 0xFFF;
                        v331 = (v327 & 0xFFFFFFFFFFFFF000uLL) - 1;
                        while ( 1 )
                        {
                          v332 = v329;
                          while ( 1 )
                          {
                            v333 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v18 + 1128))(
                                     v330,
                                     0LL,
                                     v328,
                                     v312);
                            if ( v333 != -1073741267 )
                            {
                              break;
                            }
                            if ( v62 )
                            {
                              goto LABEL_604;
                            }
                            if ( v329 > 1u )
                            {
                              goto LABEL_591;
                            }
                            v332 = v329;
                            __writecr8(v329);
                            KeGetCurrentIrql();
                            __writecr8(2uLL);
                          }
                          if ( v333 < 0 )
                          {
                            break;
                          }
LABEL_591:
                          v330 += 4096LL;
                          v331 += 4096LL;
                          if ( v331 == v1778 )
                          {
                            __writecr8(v332);
                            v49 = (char *)v1587;
                            goto LABEL_593;
                          }
                        }
LABEL_604:
                        __writecr8(v332);
                        v49 = (char *)v1587;
                      }
                    }
                    if ( !*(_DWORD *)(v18 + 2296) )
                    {
                      *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = *((unsigned int *)v49 + 5) ^ (unsigned __int64)v325;
                      v345 = *((_QWORD *)v49 + 1);
                      if ( !*(_DWORD *)(v18 + 2296) )
                      {
                        *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                        *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
                        *(_QWORD *)(v18 + 2320) = *(int *)v49;
                        *(_QWORD *)(v18 + 2328) = v345;
                        *(_DWORD *)(v18 + 2296) = 1;
                        __ba(v18, 0LL);
                      }
                    }
                  }
LABEL_593:
                  v1618 = *((_QWORD *)v49 + 1) - 112LL;
                  v286 = *(const char **)(v1618 + 80);
                  v334 = 0;
                  if ( v286 )
                  {
                    v334 = *(_DWORD *)v286;
                  }
                  *(_DWORD *)(v18 + 2088) += v334;
                  v335 = v286;
                  v336 = *(_DWORD *)(v18 + 2068);
                  v337 = v286;
                  v338 = *(_QWORD *)(v18 + 2072);
                  v339 = &v286[v334];
                  if ( v286 < v339 )
                  {
                    do
                    {
                      _mm_prefetch(v337, 0);
                      v337 += 64;
                    }
                    while ( v337 < v339 );
                  }
                  v340 = *(_QWORD *)(v18 + 2072);
                  for ( i5 = v334 >> 7; i5; --i5 )
                  {
                    v342 = 8LL;
                    do
                    {
                      v343 = *((_QWORD *)v335 + 1) ^ __ROL8__(*(_QWORD *)v335 ^ v340, v336);
                      v335 += 16;
                      v340 = __ROL8__(v343, v336);
                      --v342;
                    }
                    while ( v342 );
                    v344 = (__ROL8__(v338 ^ (v335 - v286), 17) ^ v338 ^ (unsigned __int64)(v335 - v286))
                         * (unsigned __int128)0x7010008004002001uLL;
                    v1754 = *((_QWORD *)&v344 + 1);
                    v336 = ((unsigned __int8)(v344 ^ BYTE8(v344)) ^ (unsigned __int8)v336) & 0x3F;
                    if ( !v336 )
                    {
                      LOBYTE(v336) = 1;
                    }
                  }
                  v346 = v334 & 0x7F;
                  if ( v346 >= 8 )
                  {
                    v347 = (unsigned __int64)v346 >> 3;
                    do
                    {
                      v340 = __ROL8__(*(_QWORD *)v335 ^ v340, v336);
                      v335 += 8;
                      v346 -= 8;
                      --v347;
                    }
                    while ( v347 );
                  }
                  for ( ; v346; --v346 )
                  {
                    v348 = *(unsigned __int8 *)v335++;
                    v340 = __ROL8__(v348 ^ v340, v336);
                  }
                  for ( i6 = v340 >> 31; i6; i6 >>= 31 )
                  {
                    LODWORD(v340) = i6 ^ v340;
                  }
                  v350 = *((unsigned int *)v49 + 11);
                  v351 = v340 & 0x7FFFFFFF;
                  if ( v351 != (_DWORD)v350 && !*(_DWORD *)(v18 + 2296) )
                  {
                    *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = v350 ^ v351;
                    if ( !*(_DWORD *)(v18 + 2296) )
                    {
                      v301 = v18 - 0x5C5FC0A76E374B18LL;
                      goto LABEL_543;
                    }
                  }
                  goto LABEL_126;
                }
                v1664 = v49 + 48;
                v258 = *((_WORD *)v49 + 20);
                v1586 = &v1618;
                v1663[0] = v258;
                v1663[1] = v258;
                v259 = *(_QWORD *)(v18 + 1288);
                v260 = *(int (__fastcall **)(_WORD *, _QWORD, _QWORD, _QWORD, __int64, _DWORD, _QWORD, __int64 *))(v18 + 488);
                LOBYTE(v1585) = 0;
                if ( v260(v1663, 0LL, 0LL, 0LL, v259, v1585, 0LL, &v1618) < 0 )
                {
                  goto LABEL_126;
                }
                if ( (*(_DWORD *)(v1618 + 16) & 0x10) == 0 )
                {
                  v261 = v1618;
                  goto LABEL_485;
                }
                (*(void (__fastcall **)(_QWORD, char *))(v18 + 512))(*(_QWORD *)(v18 + 488), v1764);
                if ( v1765 )
                {
                  v262 = *(__int64 (**)(void))(v18 + 504);
                  v40 = v1765;
                  v1633 = v1765;
                  v263 = v262();
                  if ( v263 )
                  {
                    v43 = *(_DWORD *)(v263 + 80);
                    v1614 = v43;
                  }
                }
                (*(void (__fastcall **)(_QWORD, char *))(v18 + 512))(*((_QWORD *)v49 + 3), v1766);
                if ( v1767
                  && (v264 = *(__int64 (**)(void))(v18 + 504), v42 = v1767, v1617 = v1767, (v265 = v264()) != 0) )
                {
                  v266 = *(_DWORD *)(v265 + 80);
                  v1610 = v266;
                }
                else
                {
                  v266 = v1610;
                }
                if ( !_bittest((const signed __int32 *)(v18 + 2448), 0x1Eu) )
                {
                  *((_QWORD *)v49 + 1) = v1618 + 112;
                  *((_DWORD *)v49 + 4) = 224;
                }
                v261 = v1618;
                v267 = 0;
                v268 = v43;
                while ( 1 )
                {
                  v269 = *(_QWORD *)(v1618 + 8LL * v267 + 112);
                  if ( (!v43 || v269 < v40 || v269 > v43 + v40 - 1) && (!v266 || v269 < v42 || v269 > v266 + v42 - 1) )
                  {
                    break;
                  }
                  if ( ++v267 >= 0x1Cu )
                  {
                    if ( !_bittest((const signed __int32 *)(v18 + 2448), 0x1Eu) )
                    {
                      v270 = (_QWORD *)*((_QWORD *)v49 + 1);
                      v271 = *((unsigned int *)v49 + 4);
                      v272 = v270;
                      *(_DWORD *)(v18 + 2088) += v271;
                      v273 = (const char *)v270;
                      v274 = *(_DWORD *)(v18 + 2068);
                      v275 = *(_QWORD *)(v18 + 2072);
                      if ( v270 < (_QWORD *)((char *)v270 + v271) )
                      {
                        do
                        {
                          _mm_prefetch(v273, 0);
                          v273 += 64;
                        }
                        while ( v273 < (const char *)v270 + v271 );
                      }
                      v276 = *(_QWORD *)(v18 + 2072);
                      v277 = (unsigned int)v271 >> 7;
                      if ( (unsigned int)v271 >> 7 )
                      {
                        do
                        {
                          v278 = 8LL;
                          do
                          {
                            v279 = v272[1] ^ __ROL8__(*v272 ^ v276, v274);
                            v272 += 2;
                            v276 = __ROL8__(v279, v274);
                            --v278;
                          }
                          while ( v278 );
                          v280 = (__ROL8__(v275 ^ ((char *)v272 - (char *)v270), 17) ^ v275 ^ (unsigned __int64)((char *)v272 - (char *)v270))
                               * (unsigned __int128)0x7010008004002001uLL;
                          v1727 = *((_QWORD *)&v280 + 1);
                          v274 = ((unsigned __int8)v280 ^ (unsigned __int8)(BYTE8(v280) ^ v274)) & 0x3F;
                          if ( !v274 )
                          {
                            LOBYTE(v274) = 1;
                          }
                          --v277;
                        }
                        while ( v277 );
                        v18 = v1589;
                        v40 = v1633;
                      }
                      v281 = v271 & 0x7F;
                      if ( v281 >= 8 )
                      {
                        v282 = (unsigned __int64)v281 >> 3;
                        do
                        {
                          v276 = __ROL8__(*v272++ ^ v276, v274);
                          v281 -= 8;
                          --v282;
                        }
                        while ( v282 );
                      }
                      if ( v281 )
                      {
                        do
                        {
                          v283 = *(unsigned __int8 *)v272;
                          v272 = (_QWORD *)((char *)v272 + 1);
                          v276 = __ROL8__(v283 ^ v276, v274);
                          --v281;
                        }
                        while ( v281 );
                        v18 = v1589;
                      }
                      for ( i7 = v276; ; LODWORD(v276) = i7 ^ v276 )
                      {
                        i7 >>= 31;
                        if ( !i7 )
                        {
                          break;
                        }
                      }
                      v285 = 0;
                      *((_DWORD *)v49 + 5) = v276 & 0x7FFFFFFF;
                      v286 = *(const char **)(v1618 + 80);
                      if ( v286 )
                      {
                        v285 = *(_DWORD *)v286;
                        v287 = 0;
                        v288 = (unsigned int)(*(_DWORD *)v286 - 8) >> 3;
                        if ( v288 )
                        {
                          while ( 1 )
                          {
                            v289 = *(_QWORD *)&v286[8 * v287 + 8];
                            if ( v289
                              && (!v268 || v289 < v40 || v289 > v268 + v40 - 1)
                              && (!v1610 || v289 < v1617 || v289 > v1610 + v1617 - 1) )
                            {
                              break;
                            }
                            if ( ++v287 >= v288 )
                            {
                              goto LABEL_532;
                            }
                          }
                          *((_QWORD *)v49 + 4) = v289;
                          v300 = *(_QWORD *)(v18 + 1416);
                          *(_QWORD *)v300 = v49;
                          *(_DWORD *)(v300 + 16) = 48;
                          if ( *(_DWORD *)(v18 + 2296) )
                          {
                            goto LABEL_126;
                          }
                          v301 = v18 - 0x5C5FC0A76E374B18LL;
LABEL_543:
                          *(_QWORD *)(v18 + 2304) = v301;
                          *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
                          *(_QWORD *)(v18 + 2320) = *(int *)v49;
                          *(_QWORD *)(v18 + 2328) = v286;
LABEL_1264:
                          *(_DWORD *)(v18 + 2296) = 1;
                          __ba(v18, 0LL);
                          goto LABEL_126;
                        }
                      }
LABEL_532:
                      *(_DWORD *)(v18 + 2088) += v285;
                      v290 = v286;
                      v291 = *(_DWORD *)(v18 + 2068);
                      v292 = v286;
                      v293 = *(_QWORD *)(v18 + 2072);
                      v294 = &v286[v285];
                      if ( v286 < v294 )
                      {
                        do
                        {
                          _mm_prefetch(v292, 0);
                          v292 += 64;
                        }
                        while ( v292 < v294 );
                      }
                      v295 = *(_QWORD *)(v18 + 2072);
                      v296 = v285 >> 7;
                      if ( v285 >> 7 )
                      {
                        do
                        {
                          v297 = 8LL;
                          do
                          {
                            v298 = *((_QWORD *)v290 + 1) ^ __ROL8__(*(_QWORD *)v290 ^ v295, v291);
                            v290 += 16;
                            v295 = __ROL8__(v298, v291);
                            --v297;
                          }
                          while ( v297 );
                          v299 = (__ROL8__(v293 ^ (v290 - v286), 17) ^ v293 ^ (unsigned __int64)(v290 - v286))
                               * (unsigned __int128)0x7010008004002001uLL;
                          v1726 = *((_QWORD *)&v299 + 1);
                          v291 = ((unsigned __int8)v299 ^ (unsigned __int8)(BYTE8(v299) ^ v291)) & 0x3F;
                          if ( !v291 )
                          {
                            LOBYTE(v291) = 1;
                          }
                          --v296;
                        }
                        while ( v296 );
                        v18 = v1589;
                      }
                      v302 = v285 & 0x7F;
                      if ( v302 >= 8 )
                      {
                        v303 = (unsigned __int64)v302 >> 3;
                        do
                        {
                          v295 = __ROL8__(*(_QWORD *)v290 ^ v295, v291);
                          v290 += 8;
                          v302 -= 8;
                          --v303;
                        }
                        while ( v303 );
                      }
                      for ( ; v302; --v302 )
                      {
                        v304 = *(unsigned __int8 *)v290++;
                        v295 = __ROL8__(v304 ^ v295, v291);
                      }
                      for ( i8 = v295 >> 31; i8; i8 >>= 31 )
                      {
                        LODWORD(v295) = i8 ^ v295;
                      }
                      *((_DWORD *)v49 + 11) = v295 & 0x7FFFFFFF;
                      goto LABEL_126;
                    }
LABEL_485:
                    (*(void (__fastcall **)(__int64))(v18 + 480))(v261);
                    goto LABEL_126;
                  }
                }
                if ( _bittest((const signed __int32 *)(v18 + 2448), 0x1Eu) )
                {
                  v306 = *(_QWORD **)(v18 + 2688);
                  v307 = 48;
                  v308 = 6LL;
                  do
                  {
                    v307 -= 8;
                    *v306 = *(_QWORD *)v49;
                    v49 += 8;
                    ++v306;
                    --v308;
                  }
                  while ( v308 );
                  if ( v307 )
                  {
                    do
                    {
                      v309 = *v49++;
                      *(_BYTE *)v306 = v309;
                      v306 = (_QWORD *)((char *)v306 + 1);
                      --v307;
                    }
                    while ( v307 );
                    v18 = v1589;
                  }
                  v49 = *(char **)(v18 + 2688);
                }
                *((_QWORD *)v49 + 4) = v269;
                v310 = *(_QWORD *)(v18 + 1416);
                *(_QWORD *)v310 = v49;
                *(_DWORD *)(v310 + 16) = 48;
LABEL_471:
                v256 = *((_QWORD *)v49 + 1);
                if ( *(_DWORD *)(v18 + 2296) )
                {
                  goto LABEL_126;
                }
                *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v18 + 2320) = *(int *)v49;
                *(_QWORD *)(v18 + 2328) = v256;
                goto LABEL_1264;
              }
LABEL_1818:
              v1153 = v72 - 2;
              if ( v1153 )
              {
                v1154 = v1153 - 1;
                if ( v1154 )
                {
                  if ( v1154 != 20 )
                  {
                    if ( *(_DWORD *)(v18 + 2296) )
                    {
                      goto LABEL_126;
                    }
                    *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                    *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
                    *(_QWORD *)(v18 + 2320) = 257LL;
                    goto LABEL_1420;
                  }
                  (*(void (__fastcall **)(_BYTE *, _QWORD))(v18 + 416))(v1747, *((unsigned int *)v49 + 10));
                  (*(void (__fastcall **)(_BYTE *, _BYTE *))(v18 + 464))(v1747, v1748);
                  v1155 = *(_QWORD *)(v18 + 2576);
                  if ( v1155 )
                  {
                    v1156 = *(_DWORD *)(v1155 + 800);
                    v1157 = *(_QWORD *)(v18 + 2576);
                    if ( v1157 )
                    {
                      v1158 = *(_DWORD *)(v1157 + 832);
LABEL_1828:
                      (*(void (__fastcall **)(_BYTE *))(v18 + 408))(v1748);
                      if ( (*(_BYTE *)(v18 + 2171) & 0x10) != 0 )
                      {
                        _disable();
                        v1160 = *(_QWORD *)(v18 + 2272);
                        v1161 = 304;
                        v1162 = (_QWORD *)v1160;
                        v1163 = 38LL;
                        do
                        {
                          *v1162 = 0LL;
                          v1161 -= 8;
                          ++v1162;
                          --v1163;
                        }
                        while ( v1163 );
                        for ( ; v1161; --v1161 )
                        {
                          *(_BYTE *)v1162 = 0;
                          v1162 = (_QWORD *)((char *)v1162 + 1);
                        }
                        *(_OWORD *)(v1160 + 16) = *(_OWORD *)(v18 + 2120);
                        *(_OWORD *)(v1160 + 32) = *(_OWORD *)(v18 + 2136);
                        *(_OWORD *)(v1160 + 288) = *(_OWORD *)(v18 + 2152);
                        v1659 = 303;
                        v1660 = v1160;
                        *(_WORD *)(v1160 + 16) = v18 + 2168;
                        v1713 = v18 + 2168;
                        *(_WORD *)(v1160 + 22) = (unsigned int)(v18 + 2168) >> 16;
                        *(_DWORD *)(v1160 + 24) = (unsigned __int64)(v18 + 2168) >> 32;
                        __sidt(v1679);
                        __lidt(&v1659);
                        if ( (*(_DWORD *)(v18 + 2452) & 0x20000) == 0 )
                        {
                          CurrentPrcb = KeGetCurrentPrcb();
                          **(_QWORD **)(v18 + 1208) = v18 - 0x5C5FC0A76E374B18LL;
                          **(_QWORD **)(v18 + 1216) = CurrentPrcb;
                          **(_QWORD **)(v18 + 1224) = 0LL;
                          **(_QWORD **)(v18 + 1232) = 277LL;
                        }
                        KiErrata361Present();
                        if ( (*(_DWORD *)(v18 + 2452) & 0x20000) == 0 )
                        {
                          **(_QWORD **)(v18 + 1208) = 0xA3A03F5891C8B4E8uLL;
                          **(_QWORD **)(v18 + 1216) = 0LL;
                          **(_QWORD **)(v18 + 1224) = 0LL;
                          **(_QWORD **)(v18 + 1232) = 0LL;
                        }
                        __lidt(v1679);
                        _enable();
                      }
                      v1165 = *((unsigned int *)v49 + 6);
                      if ( (v1156 & *((_DWORD *)v49 + 7)) != (_DWORD)v1165
                        || (v1156 & 0x10000) == 0
                        && (unsigned __int8)v1156 != 209
                        && (unsigned int)(unsigned __int8)v1156 - 253 >= 2 )
                      {
                        v1166 = v1165 | ((unsigned __int64)*((unsigned int *)v49 + 10) << 48) | 0x32000000000LL;
                        if ( !*(_DWORD *)(v18 + 2296) )
                        {
                          *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = v1165 ^ v1156;
                          if ( !*(_DWORD *)(v18 + 2296) )
                          {
                            *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                            *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
                            *(_QWORD *)(v18 + 2320) = *(int *)v49;
                            *(_QWORD *)(v18 + 2328) = v1166;
                            *(_DWORD *)(v18 + 2296) = 1;
                            __ba(v18, 0LL);
                          }
                        }
                      }
                      v1167 = *((unsigned int *)v49 + 8);
                      if ( (v1158 & *((_DWORD *)v49 + 9)) != (_DWORD)v1167
                        || (v1158 & 0x10000) == 0
                        && (unsigned __int8)v1158 != 209
                        && (unsigned int)(unsigned __int8)v1158 - 253 >= 2 )
                      {
                        v1168 = v1167 | ((unsigned __int64)*((unsigned int *)v49 + 10) << 48) | 0x34000000000LL;
                        if ( !*(_DWORD *)(v18 + 2296) )
                        {
                          *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = v1158 ^ v1167;
                          if ( !*(_DWORD *)(v18 + 2296) )
                          {
                            *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                            *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
                            *(_QWORD *)(v18 + 2320) = *(int *)v49;
                            *(_QWORD *)(v18 + 2328) = v1168;
                            *(_DWORD *)(v18 + 2296) = 1;
                            __ba(v18, 0LL);
                          }
                        }
                      }
                      *(_DWORD *)(v18 + 2088) += 0x8000;
                      goto LABEL_126;
                    }
                  }
                  else
                  {
                    v1156 = __readmsr(0x832u);
                  }
                  v1159 = __readmsr(0x834u);
                  v1158 = v1159;
                  goto LABEL_1828;
                }
                (*(void (__fastcall **)(_BYTE *, _QWORD))(v18 + 416))(v1749, *((unsigned int *)v49 + 10));
                (*(void (__fastcall **)(_BYTE *, _BYTE *))(v18 + 464))(v1749, v1750);
                KiGetGdtIdt(&v1639, v1763);
                v1169 = v1640;
                v1170 = *((unsigned int *)v49 + 4);
                if ( (*(_BYTE *)(v18 + 2171) & 2) != 0 )
                {
                  v1171 = *(_QWORD *)(v18 + 2272);
                  v1172 = 38LL;
                  v1173 = 304;
                  v1174 = (_QWORD *)v1171;
                  do
                  {
                    *v1174 = 0LL;
                    v1173 -= 8;
                    ++v1174;
                    --v1172;
                  }
                  while ( v1172 );
                  for ( ; v1173; --v1173 )
                  {
                    *(_BYTE *)v1174 = 0;
                    v1174 = (_QWORD *)((char *)v1174 + 1);
                  }
                  *(_OWORD *)(v1171 + 16) = *(_OWORD *)(v18 + 2120);
                  *(_OWORD *)(v1171 + 32) = *(_OWORD *)(v18 + 2136);
                  *(_OWORD *)(v1171 + 288) = *(_OWORD *)(v18 + 2152);
                  v1657 = 303;
                  v1658 = v1171;
                  *(_WORD *)(v1171 + 16) = v18 + 2168;
                  v1714 = v18 + 2168;
                  *(_WORD *)(v1171 + 22) = (unsigned int)(v18 + 2168) >> 16;
                  *(_DWORD *)(v1171 + 24) = (unsigned __int64)(v18 + 2168) >> 32;
                  _disable();
                  __sidt(v1678);
                  __lidt(&v1657);
                  __writedr(7u, 0LL);
                  *(_WORD *)(v1171 + 16) = v18 + 2174;
                  *(_WORD *)(v1171 + 22) = (unsigned int)(v18 + 2174) >> 16;
                  *(_DWORD *)(v1171 + 24) = (unsigned __int64)(v18 + 2174) >> 32;
                  if ( (*(_BYTE *)(v18 + 2171) & 0x20) != 0 )
                  {
                    *(_WORD *)(v18 + 2218) = KiGetSs();
                    __writedr(0, v18 + 2218);
                    __writedr(7u, 0x70001uLL);
                    *(_QWORD *)(v18 + 2280) = KiErrataSkx55Present(v18 + 2218);
                    __writedr(7u, 0LL);
                    __writedr(0, 0LL);
                  }
                  else
                  {
                    *(_QWORD *)(v18 + 2280) = KiErrata704Present();
                  }
                  *(_DWORD *)(v18 + 2288) = KeGetPcr()->Prcb.Number;
                  __lidt(v1678);
                  _enable();
                }
                Ldtr = KiGetLdtr();
                Tr = KiGetTr();
                *(_DWORD *)(v18 + 2088) += v1170;
                v1177 = (unsigned __int64)v1169 + v1170;
                v1178 = *(_DWORD *)(v18 + 2068);
                v1179 = Tr;
                v1180 = *(_QWORD *)(v18 + 2072);
                v1181 = v1169;
                LOWORD(v1594) = Tr;
                v1182 = (const char *)v1169;
                if ( v1169 < (_QWORD *)((char *)v1169 + v1170) )
                {
                  do
                  {
                    _mm_prefetch(v1182, 0);
                    v1182 += 64;
                  }
                  while ( (unsigned __int64)v1182 < v1177 );
                }
                v1183 = v1180;
                v1184 = (unsigned int)v1170 >> 7;
                if ( (unsigned int)v1170 >> 7 )
                {
                  do
                  {
                    v1185 = 8LL;
                    do
                    {
                      v1186 = v1181[1] ^ __ROL8__(*v1181 ^ v1183, v1178);
                      v1181 += 2;
                      v1183 = __ROL8__(v1186, v1178);
                      --v1185;
                    }
                    while ( v1185 );
                    v1187 = __ROL8__(v1180 ^ ((char *)v1181 - (char *)v1169), 17) ^ v1180 ^ ((char *)v1181
                                                                                           - (char *)v1169);
                    v1177 = (v1187 * (unsigned __int128)0x7010008004002001uLL) >> 64;
                    v1715 = v1177;
                    v1178 = ((unsigned __int8)(v1177 ^ v1187) ^ (unsigned __int8)v1178) & 0x3F;
                    if ( !v1178 )
                    {
                      LOBYTE(v1178) = 1;
                    }
                    --v1184;
                  }
                  while ( v1184 );
                  v18 = v1589;
                  v1179 = v1594;
                }
                v1188 = v1170 & 0x7F;
                if ( v1188 >= 8 )
                {
                  v1189 = (unsigned __int64)v1188 >> 3;
                  do
                  {
                    v1183 = __ROL8__(*v1181++ ^ v1183, v1178);
                    v1188 -= 8;
                    --v1189;
                  }
                  while ( v1189 );
                }
                if ( v1188 )
                {
                  do
                  {
                    v1190 = *(unsigned __int8 *)v1181;
                    v1181 = (_QWORD *)((char *)v1181 + 1);
                    v1183 = __ROL8__(v1190 ^ v1183, v1178);
                    --v1188;
                  }
                  while ( v1188 );
                  v18 = v1589;
                }
                for ( i9 = v1183; ; LODWORD(v1183) = i9 ^ v1183 )
                {
                  i9 >>= 31;
                  if ( !i9 )
                  {
                    break;
                  }
                }
                v1192 = v1183 & 0x7FFFFFFF;
                (*(void (__fastcall **)(_BYTE *, unsigned __int64, _QWORD *, __int64))(v18 + 408))(
                  v1750,
                  v1177,
                  v1181,
                  1LL);
                if ( v1192 == *((_DWORD *)v49 + 5) && v1639 == *((_WORD *)v49 + 22) && !Ldtr && v1179 == 64 )
                {
LABEL_1900:
                  *(_DWORD *)(v18 + 2088) += 0x8000;
                  goto LABEL_126;
                }
                if ( (*(_DWORD *)(v18 + 2448) & 0x40000000) != 0 )
                {
                  v1193 = *(_QWORD **)(v18 + 2688);
                  v1194 = 48;
                  v1195 = 6LL;
                  do
                  {
                    v1194 -= 8;
                    *v1193 = *(_QWORD *)v49;
                    v49 += 8;
                    ++v1193;
                    --v1195;
                  }
                  while ( v1195 );
                  if ( v1194 )
                  {
                    do
                    {
                      v1196 = *v49++;
                      *(_BYTE *)v1193 = v1196;
                      v1193 = (_QWORD *)((char *)v1193 + 1);
                      --v1194;
                    }
                    while ( v1194 );
                    v18 = v1589;
                  }
                  v49 = *(char **)(v18 + 2688);
                }
                *((_QWORD *)v49 + 3) = v1640;
                *((_QWORD *)v49 + 4) = v1192;
                if ( Ldtr )
                {
                  v1197 = Ldtr;
                }
                else
                {
                  if ( v1179 == 64 )
                  {
LABEL_1896:
                    v1198 = *(_DWORD *)(v18 + 2296);
                    if ( !v1198 )
                    {
                      *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = *((unsigned int *)v49 + 5) ^ (unsigned __int64)v1192;
                      v1198 = *(_DWORD *)(v18 + 2296);
                    }
                    v1199 = *((_QWORD *)v49 + 1);
                    if ( !v1198 )
                    {
                      *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                      *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
                      *(_QWORD *)(v18 + 2320) = *(int *)v49;
                      *(_QWORD *)(v18 + 2328) = v1199;
                      *(_DWORD *)(v18 + 2296) = 1;
                      __ba(v18, 0LL);
                    }
                    goto LABEL_1900;
                  }
                  v1197 = v1179;
                }
                *((_QWORD *)v49 + 3) = v1197;
                goto LABEL_1896;
              }
              v1200 = *((unsigned int *)v49 + 10);
              v1201 = *(void (__fastcall **)(_BYTE *, __int64))(v18 + 416);
              v1594 = 0;
              v1201(v1751, v1200);
              (*(void (__fastcall **)(_BYTE *, _BYTE *))(v18 + 464))(v1751, v1752);
              KiGetGdtIdt(v1762, &v1655);
              v1202 = 0;
              v1602 = v1656;
              v1203 = v1656 + 4;
              v1588 = v1656 + 4;
              v1590 = 0;
              while ( 1 )
              {
                v1204 = 0LL;
                v1624 = *(_QWORD *)(v18 + 2248);
                v1205 = 0LL;
                v1206 = *(_QWORD *)(v18 + 2256);
                v1207 = *(unsigned int *)(v18 + 2224);
                v1592 = 0LL;
                v1208 = *(unsigned int *)(v18 + 2220);
                v1593 = 0LL;
                v1209 = KeGetCurrentIrql();
                __writecr8(0xFuLL);
                v1210 = *(_WORD *)v1203;
                LOWORD(v1632) = *(_WORD *)(v1203 - 4);
                WORD1(v1632) = *(_WORD *)(v1203 + 2);
                v1211 = *(_DWORD *)(v1203 + 4);
                v1212 = *(_QWORD *)(v18 + 1568);
                HIDWORD(v1632) = v1211;
                v1213 = v1632;
                v1794 = v1210;
                v1214 = v1212 + 8LL * v1202;
                if ( v1632 != v1214 )
                {
                  break;
                }
                if ( (v1210 & 0x6000) != 0 )
                {
                  __writecr8(v1209);
                  goto LABEL_1909;
                }
                v1205 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v18 + 1144))(v1202, v1214, 0LL);
                if ( !v1205 )
                {
                  v1205 = -1LL;
                  v1218 = 0LL;
LABEL_1915:
                  v1215 = v1592;
                  goto LABEL_1916;
                }
                v1215 = *(_QWORD *)(v1208 + v1205);
                v1592 = v1215;
                if ( v1590 < 0x30 )
                {
                  __writecr8(v1209);
LABEL_1908:
                  v1204 = v1592;
LABEL_1909:
                  v1216 = *(_QWORD *)(v18 + 1416);
                  *(_QWORD *)v1216 = v1213;
                  *(_DWORD *)(v1216 + 16) = 128;
                  if ( v1204 )
                  {
                    v1217 = *(_QWORD *)(v18 + 1416);
                    *(_QWORD *)(v1217 + 8) = v1204;
                    *(_DWORD *)(v1217 + 20) = 128;
                  }
                  v1594 = 1;
                  goto LABEL_1928;
                }
                v1218 = *(_QWORD *)(v1207 + v1205);
LABEL_1916:
                __writecr8(v1209);
                if ( !v1205 )
                {
                  if ( v1213 < v1624 )
                  {
                    goto LABEL_1908;
                  }
                  if ( v1213 > v1206 )
                  {
                    goto LABEL_1908;
                  }
                  v1219 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD))(v18 + 528))(
                            *(_QWORD *)(v18 + 2264),
                            v1624,
                            (unsigned int)(v1632 - v1624));
                  if ( !v1219 || (*(_DWORD *)(v1219 + 36) & 0x2000000) != 0 )
                  {
                    goto LABEL_1908;
                  }
                }
                if ( *(_WORD *)(v1588 - 2) != 16 || (*(_WORD *)v1588 & 0x1F00) != 0xE00 || *(__int16 *)v1588 >= 0 )
                {
                  goto LABEL_1908;
                }
                v1220 = (unsigned int *)(*(__int64 (__fastcall **)(unsigned __int64, unsigned __int64 *, _QWORD))(v18 + 608))(
                                          v1213,
                                          &v1624,
                                          0LL);
                if ( v1220 && v1624 + *v1220 == v1213 && v1624 == *(_QWORD *)(v18 + 2248) )
                {
                  if ( !v1205 )
                  {
                    goto LABEL_1928;
                  }
                }
                else if ( !v1205 )
                {
                  goto LABEL_1908;
                }
                if ( (v1794 & 0x6000) != 0 )
                {
                  goto LABEL_1908;
                }
                if ( v1205 != -1 )
                {
                  v1243 = (unsigned int *)(*(__int64 (__fastcall **)(unsigned __int64, unsigned __int64 *, _QWORD))(v18 + 608))(
                                            v1215,
                                            &v1624,
                                            0LL);
                  if ( !v1243 )
                  {
                    goto LABEL_1908;
                  }
                  if ( v1624 + *v1243 != v1215 )
                  {
                    goto LABEL_1908;
                  }
                  if ( v1624 != *(_QWORD *)(v18 + 2248) )
                  {
                    goto LABEL_1908;
                  }
                  v1244 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD))(v18 + 528))(
                            *(_QWORD *)(v18 + 2264),
                            v1624,
                            (unsigned int)(v1215 - v1624));
                  if ( !v1244
                    || (*(_DWORD *)(v1244 + 36) & 0x2000000) != 0
                    || v1590 == 254 && v1218 != *(_QWORD *)(v18 + 2232) )
                  {
                    goto LABEL_1908;
                  }
                }
LABEL_1928:
                v1202 = v1590 + 1;
                v1203 = v1588 + 16;
                v1590 = v1202;
                v1588 += 16LL;
                if ( v1202 > 0xFF )
                {
                  if ( (*(_BYTE *)(v18 + 2171) & 1) != 0 )
                  {
                    _disable();
                    v1221 = 3221225602LL;
                    v1222 = __readmsr(0xC0000082);
                    v1223 = (unsigned __int64)(v18 + 2170) >> 32;
                    __writemsr(0xC0000082, v18 + 2170);
                    if ( !_bittest((const signed __int32 *)(v18 + 2452), 0x11u) )
                    {
                      v1224 = KeGetCurrentPrcb();
                      v1223 = v18 - 0x5C5FC0A76E374B18LL;
                      **(_QWORD **)(v18 + 1208) = v18 - 0x5C5FC0A76E374B18LL;
                      **(_QWORD **)(v18 + 1216) = v1224;
                      **(_QWORD **)(v18 + 1224) = 3221225602LL;
                      v1221 = *(_QWORD *)(v18 + 1232);
                      *(_QWORD *)v1221 = 274LL;
                    }
                    ((void (__fastcall *)(__int64, unsigned __int64))(v18 + 2172))(v1221, v1223);
                    if ( !_bittest((const signed __int32 *)(v18 + 2452), 0x11u) )
                    {
                      **(_QWORD **)(v18 + 1208) = 0xA3A03F5891C8B4E8uLL;
                      **(_QWORD **)(v18 + 1216) = 0LL;
                      **(_QWORD **)(v18 + 1224) = 0LL;
                      **(_QWORD **)(v18 + 1232) = 0LL;
                    }
                    __writemsr(0xC0000082, v1222);
                    _enable();
                  }
                  v1225 = (_QWORD *)v1602;
                  *(_DWORD *)(v18 + 2088) += 848;
                  v1226 = v1225;
                  v1227 = *(_DWORD *)(v18 + 2088);
                  v1228 = (const char *)v1225;
                  v1229 = *(_DWORD *)(v18 + 2068);
                  v1230 = *(_QWORD *)(v18 + 2072);
                  if ( v1225 < v1225 + 106 )
                  {
                    do
                    {
                      _mm_prefetch(v1228, 0);
                      v1228 += 64;
                    }
                    while ( v1228 < (const char *)v1225 + 848 );
                  }
                  v1231 = 6;
                  v1232 = *(_QWORD *)(v18 + 2072);
                  do
                  {
                    v1233 = 8LL;
                    do
                    {
                      v1234 = *v1226 ^ v1232;
                      v1235 = v1226 + 1;
                      v1236 = *v1235 ^ __ROL8__(v1234, v1229);
                      v1226 = v1235 + 1;
                      v1232 = __ROL8__(v1236, v1229);
                      --v1233;
                    }
                    while ( v1233 );
                    v1237 = (__ROL8__(v1230 ^ ((char *)v1226 - (char *)v1225), 17) ^ v1230 ^ (unsigned __int64)((char *)v1226 - (char *)v1225))
                          * (unsigned __int128)0x7010008004002001uLL;
                    v1716 = *((_QWORD *)&v1237 + 1);
                    v1229 = (BYTE8(v1237) ^ (unsigned __int8)(v1237 ^ v1229)) & 0x3F;
                    if ( !v1229 )
                    {
                      LOBYTE(v1229) = 1;
                    }
                    --v1231;
                  }
                  while ( v1231 );
                  v18 = v1589;
                  v1238 = 80;
                  v1239 = v1594;
                  v1240 = 10LL;
                  do
                  {
                    v1232 = __ROL8__(*v1226++ ^ v1232, v1229);
                    v1238 -= 8;
                    --v1240;
                  }
                  while ( v1240 );
                  for ( ; v1238; --v1238 )
                  {
                    v1241 = *(unsigned __int8 *)v1226;
                    v1226 = (_QWORD *)((char *)v1226 + 1);
                    v1232 = __ROL8__(v1241 ^ v1232, v1229);
                  }
                  for ( i10 = v1232; ; LODWORD(v1232) = i10 ^ v1232 )
                  {
                    i10 >>= 31;
                    if ( !i10 )
                    {
                      break;
                    }
                  }
                  v1245 = v1232 & 0x7FFFFFFF;
                  *(_DWORD *)(v1589 + 2088) = v1227 + 16;
                  v1246 = v1225 + 450;
                  v1247 = *(_DWORD *)(v18 + 2068);
                  v1248 = *(_QWORD *)(v18 + 2072);
                  v1249 = (const char *)(v1225 + 450);
                  if ( v1225 + 450 < v1225 + 452 )
                  {
                    do
                    {
                      _mm_prefetch(v1249, 0);
                      v1249 += 64;
                    }
                    while ( v1249 < (const char *)v1225 + 3616 );
                  }
                  v1250 = 2LL;
                  v1251 = 16;
                  do
                  {
                    v1248 = __ROL8__(*v1246++ ^ v1248, v1247);
                    v1251 -= 8;
                    --v1250;
                  }
                  while ( v1250 );
                  for ( ; v1251; --v1251 )
                  {
                    v1252 = *(unsigned __int8 *)v1246;
                    v1246 = (_QWORD *)((char *)v1246 + 1);
                    v1248 = __ROL8__(v1252 ^ v1248, v1247);
                  }
                  for ( i11 = v1248; ; LODWORD(v1248) = i11 ^ v1248 )
                  {
                    i11 >>= 31;
                    if ( !i11 )
                    {
                      break;
                    }
                  }
                  v1254 = v1248 & 0x7FFFFFFF;
                  (*(void (__fastcall **)(_BYTE *, _QWORD *))(v18 + 408))(v1752, v1246);
                  v1255 = v1587;
                  v1256 = (unsigned int)v1587[5];
                  if ( v1245 != (_DWORD)v1256
                    || v1254 != *((_QWORD *)v1587 + 3)
                    || v1655 != *((_WORD *)v1587 + 22)
                    || v1239 )
                  {
                    if ( !v1239 )
                    {
                      if ( v1254 == *((_QWORD *)v1587 + 3) )
                      {
                        if ( !*(_DWORD *)(v18 + 2296) )
                        {
                          v1257 = v1256 ^ v1245;
                          goto LABEL_1980;
                        }
                      }
                      else if ( !*(_DWORD *)(v18 + 2296) )
                      {
                        v1257 = (unsigned int)v1587[6] ^ (unsigned __int64)v1254;
LABEL_1980:
                        *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = v1257;
                      }
                    }
                    v1258 = *((_QWORD *)v1255 + 1);
                    if ( !*(_DWORD *)(v18 + 2296) )
                    {
                      *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                      *(_QWORD *)(v18 + 2312) = (char *)v1255 - 0x4C48B4211BBACBEBLL;
                      *(_QWORD *)(v18 + 2320) = *v1255;
                      *(_QWORD *)(v18 + 2328) = v1258;
                      *(_DWORD *)(v18 + 2296) = 1;
                      __ba(v18, 0LL);
                    }
                  }
                  *(_DWORD *)(v18 + 2088) += 0x10000;
                  goto LABEL_126;
                }
              }
              v1218 = v1593;
              goto LABEL_1915;
            }
            if ( (*(_DWORD *)(v18 + 2096) & 1) == 0 )
            {
              goto LABEL_126;
            }
            v352 = *(unsigned int **)(v18 + 1440);
            v353 = *(_QWORD **)(v18 + 1448);
            v354 = *(void (__fastcall **)(_QWORD, unsigned __int64))(v18 + 376);
            v355 = *(_QWORD *)(v18 + 1344);
            v1595 = v352;
            v1593 = (__int64)v353;
            v1590 = 0;
            v354((unsigned int)(v72 - 27), v37);
            if ( (*(_DWORD *)(v18 + 2448) & 0x40000000) != 0 || (v356 = *(_DWORD *)(v18 + 2384), v356 >= 7) )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(v18 + 296))(*(_QWORD *)(v18 + 2560), 0LL);
              LOBYTE(v19) = 0x80;
            }
            else
            {
              LOBYTE(v19) = 1 << v356;
            }
            v357 = *(void (__fastcall **)(__int64, _QWORD))(v18 + 312);
            LODWORD(v1592) = v19;
            v357(v355, 0LL);
            (*(void (__fastcall **)(unsigned int *, _QWORD))(v18 + 312))(v352, 0LL);
            v358 = *(unsigned __int64 **)(v18 + 1432);
            v359 = 0LL;
            v1588 = 0LL;
            v360 = *v358;
            if ( (unsigned __int64 *)*v358 != v358 )
            {
              do
              {
                if ( (_QWORD *)(v360 - 24) != v353 )
                {
                  v361 = *(_QWORD *)(v360 - 24 + *(_QWORD *)(v18 + 1856));
                  if ( (*(_DWORD *)(v361 + *(_QWORD *)(v18 + 1736)) & *(_DWORD *)(v18 + 1760)) == 0 )
                  {
                    v362 = *(_QWORD *)(v360 - 24 + *(_QWORD *)(v18 + 1856));
                    if ( v359 )
                    {
                      v362 = 1LL;
                    }
                    v359 = v362;
                  }
                  _InterlockedOr8((volatile signed __int8 *)(v361 + *(_QWORD *)(v18 + 1728)), v19);
                }
                v360 = *(_QWORD *)v360;
              }
              while ( (unsigned __int64 *)v360 != v358 );
              v1588 = v359;
            }
            v363 = *(_QWORD ***)(v18 + 1304);
            v364 = *v363;
            if ( *v363 != v363 )
            {
              v365 = v1590;
              v360 = (unsigned __int8)v19;
              v366 = ~(_BYTE)v19;
              v367 = v1593;
              v1779 = v360;
              do
              {
                v368 = (char *)v364 - *(_QWORD *)(v18 + 1752);
                v369 = *(_QWORD *)(v18 + 1728);
                if ( (v368[v369] & (unsigned int)v360) == 0 )
                {
                  v370 = *(_QWORD *)&v368[*(_QWORD *)(v18 + 1744)];
                  if ( v370 && v370 != v367 && !*(_DWORD *)(v18 + 2296) )
                  {
                    v371 = v1587;
                    *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                    *(_QWORD *)(v18 + 2312) = (char *)v371 - 0x4C48B4211BBACBEBLL;
                    *(_QWORD *)(v18 + 2320) = *v371;
                    *(_QWORD *)(v18 + 2328) = v368;
                    *(_DWORD *)(v18 + 2296) = 1;
                    __ba(v18, 0LL);
                    v369 = *(_QWORD *)(v18 + 1728);
                  }
                  v360 = v1779;
                }
                _InterlockedAnd8(&v368[v369], v366);
                v364 = (_QWORD *)*v364;
                ++v365;
              }
              while ( v364 != v363 );
              LOBYTE(v19) = v1592;
              v353 = (_QWORD *)v1593;
              v1590 = v365;
              v359 = v1588;
            }
            if ( v359 )
            {
              if ( v359 == 1 )
              {
                v372 = *(_QWORD ***)(v18 + 1432);
                for ( i12 = *v372; i12 != v372; i12 = (_QWORD *)*i12 )
                {
                  v360 = (unsigned __int64)(i12 - 3);
                  if ( i12 - 3 != v353 )
                  {
                    v360 = *(_QWORD *)(v360 + *(_QWORD *)(v18 + 1856));
                    _InterlockedAnd8((volatile signed __int8 *)(v360 + *(_QWORD *)(v18 + 1728)), ~(_BYTE)v19);
                  }
                }
              }
              else
              {
                _InterlockedAnd8((volatile signed __int8 *)(*(_QWORD *)(v18 + 1728) + v359), ~(_BYTE)v19);
              }
            }
            (*(void (__fastcall **)(unsigned int *, _QWORD, unsigned __int64))(v18 + 320))(v1595, 0LL, v360);
            if ( (_BYTE)v19 == 0x80 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(v18 + 304))(*(_QWORD *)(v18 + 2560), 0LL);
            }
            (*(void (__fastcall **)(_QWORD, _QWORD))(v18 + 320))(*(_QWORD *)(v18 + 1344), 0LL);
            (*(void (**)(void))(v18 + 384))();
            v194 = v1590;
LABEL_378:
            v170 = v194 << 8;
LABEL_342:
            *(_DWORD *)(v18 + 2088) += v170;
            goto LABEL_126;
          }
          v389 = *(_QWORD ***)(v18 + 1320);
          v390 = *(__int64 (__fastcall **)(_QWORD, unsigned __int64))(v18 + 888);
          v1588 = (__int64)v389;
          v1781 = 0;
          v1605 = v390((unsigned int)(v72 - 25), v37);
          _disable();
          v391 = *(_QWORD *)((char *)&KeGetCurrentPrcb()->MxCsr + *(_QWORD *)(v18 + 1616));
          _enable();
          (*(void (__fastcall **)(__int64))(v18 + 360))(v391);
          LOBYTE(v392) = 1;
          (*(void (__fastcall **)(_QWORD, __int64))(v18 + 232))(*(_QWORD *)(v18 + 1328), v392);
          v393 = 0;
          v394 = **(unsigned int ***)(v18 + 1560);
          v395 = *v394;
          v1593 = (__int64)(v394 + 4);
          v1595 = &v394[6 * v395 + 4];
          if ( *((_BYTE *)v394 + 12) )
          {
            v396 = *v389;
            LODWORD(v395) = 0;
            while ( v396 != v389 )
            {
              v396 = (_QWORD *)*v396;
              LODWORD(v395) = v395 + 1;
            }
          }
          v397 = *(unsigned int *)(v18 + 2064);
          v398 = __rdtsc();
          v399 = __ROR8__(v398, 3);
          v1759 = ((v399 ^ v398) * (unsigned __int128)0x7010008004002001uLL) >> 64;
          v400 = ((unsigned __int16)v1759 ^ (unsigned __int16)(8193 * (v399 ^ v398))) & 0x7FF;
          v401 = __rdtsc();
          v402 = (__ROR8__(v401, 3) ^ v401) * (unsigned __int128)0x7010008004002001uLL;
          v1760 = *((_QWORD *)&v402 + 1);
          v403 = (*((_QWORD *)&v402 + 1) ^ (unsigned __int64)v402) % (unsigned int)(v400 + 1);
          v404 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(v18 + 240))(
                   66LL,
                   (unsigned int)(v400 + 8 * v395),
                   v397);
          v407 = 0LL;
          v408 = v404;
          if ( !v404 )
          {
            ++*(_DWORD *)(v18 + 2584);
LABEL_696:
            v1635 = 0LL;
            goto LABEL_717;
          }
          v409 = v403;
          v410 = (unsigned __int64 *)v404;
          if ( (unsigned int)v403 >= 8 )
          {
            v411 = (unsigned __int64)(unsigned int)v403 >> 3;
            do
            {
              v412 = __rdtsc();
              v409 -= 8;
              v413 = (__ROR8__(v412, 3) ^ v412) * (unsigned __int128)0x7010008004002001uLL;
              v1739 = *((_QWORD *)&v413 + 1);
              v405 = v413 ^ *((_QWORD *)&v413 + 1);
              *v410++ = v405;
              --v411;
            }
            while ( v411 );
            v18 = v1589;
            v389 = (_QWORD **)v1588;
          }
          if ( v409 )
          {
            v414 = __rdtsc();
            v415 = (__ROR8__(v414, 3) ^ v414) * (unsigned __int128)0x7010008004002001uLL;
            v1689 = *((_QWORD *)&v415 + 1);
            v405 = v415 ^ *((_QWORD *)&v415 + 1);
            do
            {
              *(_BYTE *)v410 = v405;
              v410 = (unsigned __int64 *)((char *)v410 + 1);
              v405 >>= 8;
              --v409;
            }
            while ( v409 );
          }
          v416 = v400 - v403;
          v406 = v408 + (unsigned int)v403 + (unsigned __int64)(unsigned int)(8 * v395);
          if ( v416 >= 8 )
          {
            v417 = (unsigned __int64)v416 >> 3;
            do
            {
              v418 = __rdtsc();
              v416 -= 8;
              v419 = (__ROR8__(v418, 3) ^ v418) * (unsigned __int128)0x7010008004002001uLL;
              v1690 = *((_QWORD *)&v419 + 1);
              v405 = v419 ^ *((_QWORD *)&v419 + 1);
              *(_QWORD *)v406 = v405;
              v406 += 8LL;
              --v417;
            }
            while ( v417 );
          }
          v407 = 0LL;
          if ( v416 )
          {
            v420 = __rdtsc();
            v421 = (__ROR8__(v420, 3) ^ v420) * (unsigned __int128)0x7010008004002001uLL;
            v1691 = *((_QWORD *)&v421 + 1);
            v405 = v421 ^ *((_QWORD *)&v421 + 1);
            do
            {
              *(_BYTE *)v406++ = v405;
              v405 >>= 8;
              --v416;
            }
            while ( v416 );
          }
          v422 = (unsigned int)v403 + v408;
          v1635 = v408;
          if ( !v422 )
          {
            goto LABEL_696;
          }
          v423 = *v389;
          while ( v423 != v389 )
          {
            v424 = *(_QWORD *)((char *)v423 + *(_QWORD *)(v18 + 1880) - *(_QWORD *)(v18 + 1872));
            if ( !(*(unsigned int (__fastcall **)(__int64))(v18 + 680))(v424) && v393 < (unsigned int)v395 )
            {
              v425 = v393++;
              *(_QWORD *)(v422 + 8 * v425) = v424;
            }
            v423 = (_QWORD *)*v423;
            ++v1781;
          }
          (*(void (__fastcall **)(__int64, _QWORD, unsigned __int64, __int64))(v18 + 920))(v422, v393, v406, v407);
          v426 = v1593;
          v427 = v1595;
LABEL_704:
          v428 = *(_QWORD *)(v426 + 8);
          if ( (*(unsigned int (__fastcall **)(unsigned __int64))(v18 + 680))(v428) )
          {
            goto LABEL_716;
          }
          v405 = v393 - 1;
          v406 = 0LL;
          if ( (v405 & 0x80000000) != 0LL )
          {
LABEL_714:
            if ( !*(_DWORD *)(v18 + 2296) )
            {
              v430 = v1587;
              *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v18 + 2312) = (char *)v430 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v18 + 2320) = *v430;
              *(_QWORD *)(v18 + 2328) = v428;
              *(_DWORD *)(v18 + 2296) = 1;
              __ba(v18, 0LL);
            }
            goto LABEL_716;
          }
          while ( 1 )
          {
            v429 = ((int)v405 + (int)v406) >> 1;
            if ( v428 >= *(_QWORD *)(v422 + 8LL * v429) )
            {
              if ( v428 <= *(_QWORD *)(v422 + 8LL * v429) )
              {
                if ( (int)v405 < (int)v406 )
                {
                  goto LABEL_714;
                }
LABEL_716:
                v426 += 24LL;
                if ( v426 >= (unsigned __int64)v427 )
                {
LABEL_717:
                  (*(void (__fastcall **)(_QWORD, unsigned __int64, unsigned __int64, __int64))(v18 + 280))(
                    *(_QWORD *)(v18 + 1328),
                    v405,
                    v406,
                    v407);
                  (*(void (**)(void))(v18 + 368))();
                  (*(void (__fastcall **)(unsigned __int64))(v18 + 896))(v1605);
                  if ( v1635 )
                  {
                    *(_DWORD *)(v18 + 2088) += v1781 << 9;
                    (*(void (__fastcall **)(__int64))(v18 + 248))(v1635);
                  }
                  goto LABEL_126;
                }
                goto LABEL_704;
              }
              v406 = (unsigned int)(v429 + 1);
            }
            else
            {
              if ( !v429 )
              {
                goto LABEL_714;
              }
              v405 = (unsigned int)(v429 - 1);
            }
            if ( (int)v405 < (int)v406 )
            {
              goto LABEL_714;
            }
          }
        }
        if ( (*(_DWORD *)(v18 + 2448) & 0x40000000) != 0 && (*(_DWORD *)(v18 + 2452) & 0x1000) == 0 )
        {
          v431 = __rdtsc();
          v432 = (__ROR8__(v431, 3) ^ v431) * (unsigned __int128)0x7010008004002001uLL;
          v1692 = *((_QWORD *)&v432 + 1);
          v433 = v432 ^ DWORD2(v432);
          v37 = ((unsigned __int64)v432 ^ *((_QWORD *)&v432 + 1)) / 5;
          *(_DWORD *)(v18 + 2084) = v433 - 5 * v37;
        }
LABEL_722:
        v434 = *(_DWORD *)(v18 + 2084);
        if ( !v434 )
        {
          v787 = v49;
          v1643 = 0LL;
          for ( i13 = 0; ; ++i13 )
          {
            v793 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int64))(v18 + 768))(&v1643, v37);
            if ( !v793 )
            {
              break;
            }
            if ( !(*(__int64 (__fastcall **)(__int64, char *))(v18 + 520))(v793, v1704) )
            {
              if ( (*(_DWORD *)(v18 + 2448) & 0x40000000) != 0 )
              {
                v788 = *(_QWORD **)(v18 + 2688);
                LODWORD(v37) = 48;
                v789 = 6LL;
                do
                {
                  v37 = (unsigned int)(v37 - 8);
                  *v788 = *(_QWORD *)v787;
                  v787 += 8;
                  ++v788;
                  --v789;
                }
                while ( v789 );
                if ( (_DWORD)v37 )
                {
                  do
                  {
                    v790 = *v787++;
                    *(_BYTE *)v788 = v790;
                    v788 = (_QWORD *)((char *)v788 + 1);
                    v37 = (unsigned int)(v37 - 1);
                  }
                  while ( (_DWORD)v37 );
                  v18 = v1589;
                }
                v787 = *(char **)(v18 + 2688);
              }
              *((_QWORD *)v787 + 3) = v793;
              v791 = *(_QWORD *)(v18 + 1416);
              *(_QWORD *)v791 = v787;
              *(_DWORD *)(v791 + 16) = 48;
              v792 = *(_QWORD *)(v18 + 1416);
              *(_QWORD *)(v792 + 8) = v793;
              *(_DWORD *)(v792 + 20) = 4096;
              if ( !*(_DWORD *)(v18 + 2296) )
              {
                *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v18 + 2312) = v787 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v18 + 2320) = *(int *)v787;
                *(_QWORD *)(v18 + 2328) = 3LL;
                *(_DWORD *)(v18 + 2296) = 1;
                __ba(v18, 0LL);
              }
            }
          }
          goto LABEL_1251;
        }
        v435 = v434 - 1;
        if ( !v435 )
        {
          v778 = v49;
          v1642 = 0LL;
          i13 = 0;
          v779 = KeGetCurrentIrql();
          __writecr8(0xCuLL);
          for ( i14 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int64))(v18 + 776))(&v1642, v37);
                i14;
                i14 = (*(__int64 (__fastcall **)(__int64 *))(v18 + 776))(&v1642) )
          {
            ++i13;
            if ( !(*(__int64 (__fastcall **)(__int64, char *))(v18 + 520))(i14, v1703) )
            {
              if ( (*(_DWORD *)(v18 + 2448) & 0x40000000) != 0 )
              {
                v781 = *(_QWORD **)(v18 + 2688);
                v782 = 48;
                v783 = 6LL;
                do
                {
                  v782 -= 8;
                  *v781 = *(_QWORD *)v778;
                  v778 += 8;
                  ++v781;
                  --v783;
                }
                while ( v783 );
                if ( v782 )
                {
                  do
                  {
                    v784 = *v778++;
                    *(_BYTE *)v781 = v784;
                    v781 = (_QWORD *)((char *)v781 + 1);
                    --v782;
                  }
                  while ( v782 );
                  v18 = v1589;
                }
                v778 = *(char **)(v18 + 2688);
              }
              *((_QWORD *)v778 + 3) = i14;
              v785 = *(_QWORD *)(v18 + 1416);
              *(_QWORD *)v785 = v778;
              *(_DWORD *)(v785 + 16) = 48;
              v786 = *(_QWORD *)(v18 + 1416);
              *(_QWORD *)(v786 + 8) = i14;
              *(_DWORD *)(v786 + 20) = 4096;
              if ( !*(_DWORD *)(v18 + 2296) )
              {
                *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v18 + 2312) = v778 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v18 + 2320) = *(int *)v778;
                *(_QWORD *)(v18 + 2328) = 4LL;
                *(_DWORD *)(v18 + 2296) = 1;
                __ba(v18, 0LL);
              }
            }
          }
          __writecr8(v779);
          goto LABEL_1251;
        }
        v436 = v435 - 1;
        if ( !v436 )
        {
          v767 = v49;
          v768 = 0LL;
          i13 = 0;
          while ( 1 )
          {
            v1621 = 0;
            while ( 1 )
            {
              do
              {
                if ( !(*(unsigned int (__fastcall **)(_QWORD, int *, __int64 *))(v18 + 760))(v62, &v1621, &v1636) )
                {
                  goto LABEL_1223;
                }
                v770 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64, _QWORD))(v18 + 728))(
                         v1636,
                         v37,
                         v769,
                         0LL);
              }
              while ( !v770 );
              ++i13;
              v771 = (*(__int64 (__fastcall **)(__int64))(v18 + 736))(v770);
              if ( !(*(__int64 (__fastcall **)(__int64, char *))(v18 + 520))(v771, v1702) )
              {
                break;
              }
              (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(v18 + 744))(v1636, v770, v772, 0LL);
            }
            if ( (*(_DWORD *)(v18 + 2448) & 0x40000000) != 0 )
            {
              v773 = *(_QWORD **)(v18 + 2688);
              LODWORD(v37) = 48;
              v774 = 6LL;
              do
              {
                v37 = (unsigned int)(v37 - 8);
                *v773 = *(_QWORD *)v767;
                v767 += 8;
                ++v773;
                --v774;
              }
              while ( v774 );
              if ( (_DWORD)v37 )
              {
                do
                {
                  v775 = *v767++;
                  *(_BYTE *)v773 = v775;
                  v773 = (_QWORD *)((char *)v773 + 1);
                  v37 = (unsigned int)(v37 - 1);
                }
                while ( (_DWORD)v37 );
                v18 = v1589;
              }
              v767 = *(char **)(v18 + 2688);
            }
            *((_QWORD *)v767 + 3) = v771;
            v776 = *(_QWORD *)(v18 + 1416);
            *(_QWORD *)v776 = v767;
            *(_DWORD *)(v776 + 16) = 48;
            v777 = *(_QWORD *)(v18 + 1416);
            *(_QWORD *)(v777 + 8) = v771;
            *(_DWORD *)(v777 + 20) = 4096;
            if ( !*(_DWORD *)(v18 + 2296) )
            {
              *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v18 + 2312) = v767 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v18 + 2320) = *(int *)v767;
              *(_QWORD *)(v18 + 2328) = v768;
              *(_DWORD *)(v18 + 2296) = 1;
              __ba(v18, 0LL);
            }
LABEL_1223:
            ++v62;
            ++v768;
            if ( v62 >= 3 )
            {
              goto LABEL_1251;
            }
          }
        }
        v437 = v436 - 1;
        if ( v437 )
        {
          v438 = v437 - 1;
          if ( !v438 )
          {
            v449 = *(__int64 (__fastcall **)(_QWORD, unsigned __int64))(v18 + 792);
            i13 = 0;
            v1594 = 0;
            v450 = v449(0LL, v37);
            if ( v450 )
            {
              v451 = (char *)v1587;
              do
              {
                v1650 = 0LL;
                v452 = v451;
                v453 = 1;
                v454 = (*(__int64 (__fastcall **)(__int64, __int64 *))(v18 + 784))(v450, &v1650);
                if ( v454 )
                {
                  do
                  {
                    ++v453;
                    if ( !(*(__int64 (__fastcall **)(__int64, char *))(v18 + 520))(v454, v1694) )
                    {
                      if ( (*(_DWORD *)(v18 + 2448) & 0x40000000) != 0 )
                      {
                        v455 = *(_QWORD **)(v18 + 2688);
                        v456 = 48;
                        v457 = 6LL;
                        do
                        {
                          v456 -= 8;
                          *v455 = *(_QWORD *)v452;
                          v452 += 8;
                          ++v455;
                          --v457;
                        }
                        while ( v457 );
                        if ( v456 )
                        {
                          do
                          {
                            v458 = *v452++;
                            *(_BYTE *)v455 = v458;
                            v455 = (_QWORD *)((char *)v455 + 1);
                            --v456;
                          }
                          while ( v456 );
                          v18 = v1589;
                        }
                        v452 = *(char **)(v18 + 2688);
                      }
                      *((_QWORD *)v452 + 3) = v454;
                      *((_QWORD *)v452 + 4) = v450;
                      v459 = *(_QWORD *)(v18 + 1416);
                      *(_QWORD *)v459 = v452;
                      *(_DWORD *)(v459 + 16) = 48;
                      v460 = *(_QWORD *)(v18 + 1416);
                      *(_QWORD *)(v460 + 8) = v454;
                      *(_DWORD *)(v460 + 20) = 4096;
                      if ( !*(_DWORD *)(v18 + 2296) )
                      {
                        *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                        *(_QWORD *)(v18 + 2312) = v452 - 0x4C48B4211BBACBEBLL;
                        *(_QWORD *)(v18 + 2320) = *(int *)v452;
                        *(_QWORD *)(v18 + 2328) = 6LL;
                        *(_DWORD *)(v18 + 2296) = 1;
                        __ba(v18, 0LL);
                      }
                    }
                    v454 = (*(__int64 (__fastcall **)(__int64, __int64 *))(v18 + 784))(v450, &v1650);
                  }
                  while ( v454 );
                  i13 = v1594;
                  v451 = (char *)v1587;
                }
                v461 = *(__int64 (__fastcall **)(__int64))(v18 + 792);
                i13 += v453;
                v1594 = i13;
                v450 = v461(v450);
              }
              while ( v450 );
            }
            goto LABEL_1251;
          }
          if ( v438 == 1 )
          {
            v439 = v49;
            v1798 = -1;
            i13 = 0;
            v441 = 0;
            v442 = 0LL;
            do
            {
              v1649 = 0LL;
              while ( (*(unsigned int (__fastcall **)(_QWORD, __int64 *, char *, __int64 *))(v18 + 1072))(
                        v441,
                        &v1649,
                        &v1798,
                        &v1630) )
              {
                ++i13;
                if ( !(*(__int64 (__fastcall **)(__int64, char *))(v18 + 520))(v1630, v1693) )
                {
                  if ( (*(_DWORD *)(v18 + 2448) & 0x40000000) != 0 )
                  {
                    v443 = *(_QWORD **)(v18 + 2688);
                    v444 = 48;
                    v445 = 6LL;
                    do
                    {
                      v444 -= 8;
                      *v443 = *(_QWORD *)v439;
                      v439 += 8;
                      ++v443;
                      --v445;
                    }
                    while ( v445 );
                    if ( v444 )
                    {
                      do
                      {
                        v446 = *v439++;
                        *(_BYTE *)v443 = v446;
                        v443 = (_QWORD *)((char *)v443 + 1);
                        --v444;
                      }
                      while ( v444 );
                      v18 = v1589;
                    }
                    v439 = *(char **)(v18 + 2688);
                  }
                  *((_QWORD *)v439 + 3) = v1630;
                  v447 = *(_QWORD *)(v18 + 1416);
                  *(_QWORD *)v447 = v439;
                  *(_DWORD *)(v447 + 16) = 48;
                  v448 = *(_QWORD *)(v18 + 1416);
                  *(_QWORD *)(v448 + 8) = v1630;
                  *(_DWORD *)(v448 + 20) = 4096;
                  if ( !*(_DWORD *)(v18 + 2296) )
                  {
                    *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                    *(_QWORD *)(v18 + 2312) = v439 - 0x4C48B4211BBACBEBLL;
                    *(_QWORD *)(v18 + 2320) = *(int *)v439;
                    *(_QWORD *)(v18 + 2328) = v442;
                    *(_DWORD *)(v18 + 2296) = 1;
                    __ba(v18, 0LL);
                  }
                }
              }
              ++v441;
              ++v442;
            }
            while ( v441 < 3 );
            goto LABEL_1251;
          }
          *(_DWORD *)(v18 + 2084) = 0;
          goto LABEL_1254;
        }
        v462 = *(ULONG_PTR **)(v18 + 1256);
        v1615 = (_BYTE *)v18;
        v1594 = 0;
        v463 = *v462;
        v1593 = *v462;
        if ( (*(_DWORD *)(v18 + 2448) & 0x40000000) != 0 )
        {
          i13 = 0;
          goto LABEL_1251;
        }
        v37 = (unsigned __int64)v1587;
        v464 = *((_QWORD *)v1587 + 5);
        if ( v464 )
        {
          v1594 = 1;
          if ( v463 != v464 )
          {
            *((_QWORD *)v1587 + 3) = v463;
            v465 = *(_QWORD *)(v18 + 1416);
            *(_QWORD *)v465 = v37;
            *(_DWORD *)(v465 + 16) = 48;
            v466 = *(_QWORD *)(v18 + 1416);
            *(_QWORD *)(v466 + 8) = v463;
            *(_DWORD *)(v466 + 20) = 4096;
            if ( !*(_DWORD *)(v18 + 2296) )
            {
              *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v18 + 2312) = v37 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v18 + 2320) = *(int *)v37;
              *(_QWORD *)(v18 + 2328) = 5LL;
              *(_DWORD *)(v18 + 2296) = 1;
              __ba(v18, 0LL);
            }
          }
          goto LABEL_1207;
        }
        if ( !v463 )
        {
          goto LABEL_1207;
        }
        v467 = *(__int64 (__fastcall **)(ULONG_PTR, char *))(v18 + 512);
        v1594 = 1;
        v1611 = (_BYTE *)v18;
        v468 = (unsigned int *)v467(v463, v1756);
        v469 = v1757;
        v470 = 0;
        v471 = v1758;
        v472 = v468;
        v1596 = v468;
        v1600 = v1758;
        BugCheckParameter2 = v1757;
        if ( !v1757 )
        {
          if ( (*(_DWORD *)(v18 + 2448) & 0x200000) == 0 )
          {
            v1634[1] = 317;
            KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, v463, 5uLL, 0LL);
          }
          v473 = -1073741701;
          goto LABEL_1204;
        }
        v474 = 4;
        v1627 = 0LL;
        v475 = &v1628;
        v476 = 0xFFFFFFFFLL;
        v477 = 1LL;
        do
        {
          *(_BYTE *)v475 = 0;
          v475 = (int *)((char *)v475 + 1);
          --v474;
        }
        while ( v474 );
        v478 = 0;
        if ( !*(_DWORD *)(v18 + 2060) )
        {
LABEL_811:
          v1613 = 0LL;
          goto LABEL_812;
        }
        LODWORD(v477) = v1628;
        v479 = HIDWORD(v1627);
        v480 = v1627;
        while ( 1 )
        {
          v481 = v18;
          if ( *(_QWORD *)(v18 + 2680) )
          {
            v481 = *(_QWORD *)(v18 + 2680);
          }
          v476 = v481 + *(unsigned int *)(v481 + 2056);
          if ( v480 && v479 <= v478 )
          {
            v470 = v479;
            v476 = v481 + (unsigned int)v477;
          }
          if ( v470 != v478 )
          {
            break;
          }
LABEL_804:
          LODWORD(v1627) = 1;
          v477 = (unsigned int)(v476 - v481);
          HIDWORD(v1627) = v470;
          v1628 = v476 - v481;
          v480 = 1;
          v494 = *(int *)v476;
          v479 = v470;
          if ( (unsigned int)v494 <= 0x2B
            && (v495 = 0x80000001002LL, _bittest64(&v495, v494))
            && *(unsigned int **)(v476 + 8) == v472
            && *(_DWORD *)(v476 + 16) == v471
            || (unsigned int)(v494 - 33) <= 1 && *(_QWORD *)(v476 + 32) == v469 )
          {
            v1613 = (_DWORD *)v476;
            if ( v476 )
            {
              v473 = -1073741554;
              goto LABEL_1204;
            }
LABEL_812:
            v496 = (*(__int64 (__fastcall **)(ULONG_PTR, __int64, __int64))(v18 + 680))(v463, v477, v476);
            v497 = *(char ***)(v18 + 1320);
            v498 = v496;
            LODWORD(v1606) = v496;
            LODWORD(v1592) = v1600;
            _disable();
            v499 = *(_QWORD *)((char *)&KeGetCurrentPrcb()->MxCsr + *(_QWORD *)(v18 + 1616));
            _enable();
            (*(void (__fastcall **)(__int64))(v18 + 360))(v499);
            LOBYTE(v500) = 1;
            (*(void (__fastcall **)(_QWORD, __int64))(v18 + 232))(*(_QWORD *)(v18 + 1328), v500);
            v501 = *v497;
            if ( *v497 != (char *)v497 )
            {
              v502 = *(_QWORD *)(v18 + 1872);
              while ( 1 )
              {
                v503 = *(_QWORD *)&v501[*(_QWORD *)(v18 + 1880) - v502];
                if ( v469 >= v503 && v469 < v503 + *(unsigned int *)&v501[*(_QWORD *)(v18 + 1888) - v502] )
                {
                  break;
                }
                v501 = *(char **)v501;
                if ( v501 == (char *)v497 )
                {
                  goto LABEL_821;
                }
              }
              (*(void (__fastcall **)(char *, __int64))(v18 + 216))(&v501[-v502], 1LL);
            }
LABEL_821:
            (*(void (__fastcall **)(_QWORD))(v18 + 280))(*(_QWORD *)(v18 + 1328));
            (*(void (**)(void))(v18 + 368))();
            if ( (*(_DWORD *)(v18 + 2448) & 0x40000000) != 0 )
            {
              v473 = sub_140B1A070((__int64)&v1615, v469, 9);
              goto LABEL_1204;
            }
            v505 = *(__int64 (__fastcall **)(ULONG_PTR, __int64, _QWORD, unsigned int *))(v18 + 496);
            v1676 = 0LL;
            v1638[4] = 0;
            LOBYTE(v504) = 1;
            v1673 = v505(v469, v504, 0LL, &v1600);
            v506 = v1673 != 0 ? v1600 : 0;
            v1600 = v506;
            v507 = *(__int64 (__fastcall **)(ULONG_PTR, __int64, __int64, unsigned int *))(v18 + 496);
            v1638[1] = v506;
            LOBYTE(v506) = 1;
            v508 = v507(v469, v506, 12LL, &v1600);
            v509 = v508;
            v1591 = (unsigned int *)v508;
            v1674 = v508;
            LOBYTE(v509) = 1;
            v1600 &= -(v508 != 0);
            v510 = *(__int64 (__fastcall **)(ULONG_PTR, __int64, __int64, unsigned int *))(v18 + 496);
            v1590 = v1600;
            v1638[2] = v1600;
            v1675 = v510(v469, v509, 10LL, &v1600);
            v1600 &= -(v1675 != 0);
            v511 = *(__int64 (__fastcall **)(ULONG_PTR))(v18 + 504);
            v1638[3] = v1600;
            v512 = v511(v469);
            if ( !v512 )
            {
              if ( (*(_DWORD *)(v18 + 2448) & 0x200000) == 0 )
              {
                v1637 = 317;
                KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, v469, 7uLL, 0LL);
              }
              if ( !*(_DWORD *)(v18 + 2296) )
              {
                *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v18 + 2312) = 0LL;
                *(_QWORD *)(v18 + 2320) = 271LL;
                *(_QWORD *)(v18 + 2328) = v469;
                *(_DWORD *)(v18 + 2296) = 1;
                __ba(v18, 0LL);
              }
              v473 = -1073741701;
              goto LABEL_1204;
            }
            v513 = (*(__int64 (__fastcall **)(ULONG_PTR, int *))(v18 + 1184))(v469, &v1669);
            v514 = *(_DWORD *)(v18 + 2340);
            v1677 = v513;
            v1638[5] = v1669;
            v1638[0] = *(_DWORD *)(v512 + 84);
            LODWORD(v513) = v498;
            v515 = *(unsigned int *)(v18 + 2020);
            v1672 = v469;
            v516 = (_DWORD)v513 != 0 ? 0xB : 0;
            v517 = v515 + 288;
            v1782 = v516;
            if ( (unsigned int)(v515 + 288) <= *(_DWORD *)(v18 + 2588) )
            {
              v518 = v18;
              v1588 = v18;
              *(_DWORD *)(v18 + 2020) = v517;
            }
            else
            {
              v1588 = sub_140B13020((_DWORD *)v18, v517, v514);
              v518 = v1588;
              if ( !v1588 )
              {
                v1611 = 0LL;
                v473 = -1073741670;
                goto LABEL_1204;
              }
              v519 = *(_DWORD *)(v18 + 2448);
              if ( (v519 & 4) == 0 )
              {
                v520 = *(_DWORD *)(v18 + 2020);
                v521 = *(_QWORD *)(v18 + 1992);
                v693 = (v519 & 0x20000000) != 0;
                v522 = (_QWORD *)v18;
                v523 = v693 ? *(_DWORD *)(v18 + 2340) : 0;
                if ( v520 >= 8 )
                {
                  v524 = (unsigned __int64)v520 >> 3;
                  do
                  {
                    *v522 = 0LL;
                    v520 -= 8;
                    ++v522;
                    --v524;
                  }
                  while ( v524 );
                }
                for ( ; v520; --v520 )
                {
                  *(_BYTE *)v522 = 0;
                  v522 = (_QWORD *)((char *)v522 + 1);
                }
                v525 = *(_DWORD *)(v518 + 2340);
                *(_DWORD *)(v518 + 2340) = v523;
                if ( v523 == 3 )
                {
                  (*(void (__fastcall **)(__int64))(v518 + 872))(v521);
                }
                else if ( (*(_DWORD *)(v518 + 2448) & 0x10000000) != 0 || !v523 )
                {
                  (*(void (__fastcall **)(__int64))(v518 + 248))(v521);
                }
                else
                {
                  (*(void (__fastcall **)(__int64, _QWORD))(v518 + 552))(v521 - 8, *(_QWORD *)(v521 - 8));
                }
                *(_DWORD *)(v518 + 2340) = v525;
              }
              *(_DWORD *)(v518 + 2448) &= ~4u;
              v516 = v1782;
            }
            v526 = v518 + v515;
            *(_DWORD *)(v518 + 2060) += 6;
            v527 = (unsigned int *)&v1672;
            v1641 = v518 + v515;
            v528 = v1638;
            v1613 = (_DWORD *)(v518 + v515);
            v1595 = (unsigned int *)&v1672;
            v1605 = 6LL;
            do
            {
              v529 = *v528;
              v530 = 6LL;
              v531 = *(_QWORD **)v527;
              v532 = 48;
              v1601 = *v528;
              v533 = (_QWORD *)v526;
              do
              {
                *v533 = 0LL;
                v532 -= 8;
                ++v533;
                --v530;
              }
              while ( v530 );
              for ( ; v532; --v532 )
              {
                *(_BYTE *)v533 = 0;
                v533 = (_QWORD *)((char *)v533 + 1);
              }
              *(_DWORD *)v526 = v516;
              *(_QWORD *)(v526 + 8) = v531;
              v534 = v531;
              *(_DWORD *)(v526 + 16) = v529;
              v535 = (const char *)v531;
              *(_DWORD *)(v518 + 2088) += v529;
              v536 = *(_DWORD *)(v518 + 2068);
              v537 = *(_QWORD *)(v518 + 2072);
              if ( v531 < (_QWORD *)((char *)v531 + v529) )
              {
                do
                {
                  _mm_prefetch(v535, 0);
                  v535 += 64;
                }
                while ( v535 < (const char *)v531 + v529 );
              }
              v538 = *(_QWORD *)(v518 + 2072);
              v539 = (unsigned int)v529 >> 7;
              if ( (unsigned int)v529 >> 7 )
              {
                do
                {
                  v540 = 8LL;
                  do
                  {
                    v541 = v534[1] ^ __ROL8__(*v534 ^ v538, v536);
                    v534 += 2;
                    v538 = __ROL8__(v541, v536);
                    --v540;
                  }
                  while ( v540 );
                  v542 = (__ROL8__(v537 ^ ((char *)v534 - (char *)v531), 17) ^ v537 ^ (unsigned __int64)((char *)v534 - (char *)v531))
                       * (unsigned __int128)0x7010008004002001uLL;
                  v1695 = *((_QWORD *)&v542 + 1);
                  v536 = (BYTE8(v542) ^ (unsigned __int8)(v542 ^ v536)) & 0x3F;
                  if ( !v536 )
                  {
                    LOBYTE(v536) = 1;
                  }
                  --v539;
                }
                while ( v539 );
                v518 = v1588;
                LODWORD(v529) = v1601;
                v527 = v1595;
              }
              v543 = v529 & 0x7F;
              if ( v543 >= 8 )
              {
                v544 = (unsigned __int64)(v529 & 0x7F) >> 3;
                do
                {
                  v538 = __ROL8__(*v534++ ^ v538, v536);
                  v543 -= 8;
                  --v544;
                }
                while ( v544 );
              }
              if ( v543 )
              {
                do
                {
                  v545 = *(unsigned __int8 *)v534;
                  v534 = (_QWORD *)((char *)v534 + 1);
                  v538 = __ROL8__(v545 ^ v538, v536);
                  --v543;
                }
                while ( v543 );
                v518 = v1588;
              }
              for ( i15 = v538; ; v538 = (unsigned int)i15 ^ (unsigned int)v538 )
              {
                i15 >>= 31;
                if ( !i15 )
                {
                  break;
                }
              }
              v516 = v1782;
              LODWORD(v538) = v538 & 0x7FFFFFFF;
              *(_DWORD *)(v526 + 20) = v538;
              v527 += 2;
              *(_DWORD *)(v518 + 2088) += v529;
              ++v528;
              v526 = v1641 + 48;
              v1595 = v527;
              v56 = v1605-- == 1;
              v1641 += 48LL;
            }
            while ( !v56 );
            v547 = v1613;
            v548 = BugCheckParameter2;
            v18 = v1589;
            v549 = (int)v1606;
            *v1613 = 44;
            *((_QWORD *)v547 + 3) = v548;
            if ( (*(_DWORD *)(v518 + 2448) & 0x10200000) != 0 )
            {
              if ( !v549 )
              {
                goto LABEL_877;
              }
            }
            else if ( !v549 )
            {
              if ( (*(_DWORD *)(v518 + 2452) & 0x8000) != 0 )
              {
                v547[8] |= 1u;
                if ( (unsigned int)sub_140B140E0(v518, v548, v538, v1782) )
                {
                  v547[8] |= 4u;
                }
              }
LABEL_877:
              v1611 = (_BYTE *)v518;
              v1615 = (_BYTE *)v518;
              v473 = sub_140B11838((__int64)&v1611, v1596, v1592, v548, v549, 9, (int *)&v1620, v1634);
              if ( v473 < 0 )
              {
                goto LABEL_1203;
              }
              v550 = v1611;
              v551 = v1634[0] - v1620;
              v1613 = &v1611[(_QWORD)v1613 - v518];
              v552 = (_QWORD *)(v548 + v1620);
              v553 = v1613 + 48;
              v554 = 48;
              v1588 = (__int64)(v1613 + 48);
              v555 = 6LL;
              v556 = v1613 + 48;
              do
              {
                *v556 = 0LL;
                v554 -= 8;
                ++v556;
                --v555;
              }
              while ( v555 );
              for ( ; v554; --v554 )
              {
                *(_BYTE *)v556 = 0;
                v556 = (_QWORD *)((char *)v556 + 1);
              }
              v557 = v552;
              *v553 = v1782;
              v558 = (const char *)v552;
              *((_QWORD *)v553 + 1) = v552;
              v553[4] = v551;
              *((_DWORD *)v550 + 522) += v551;
              v559 = *((_DWORD *)v550 + 517);
              v560 = *((_QWORD *)v550 + 259);
              v561 = (unsigned __int64)v552 + v551;
              if ( (unsigned __int64)v552 < v561 )
              {
                do
                {
                  _mm_prefetch(v558, 0);
                  v558 += 64;
                }
                while ( (unsigned __int64)v558 < v561 );
              }
              v562 = *((_QWORD *)v550 + 259);
              v563 = v551 >> 7;
              if ( v551 >> 7 )
              {
                do
                {
                  v564 = 8LL;
                  do
                  {
                    v565 = v557[1] ^ __ROL8__(*v557 ^ v562, v559);
                    v557 += 2;
                    v562 = __ROL8__(v565, v559);
                    --v564;
                  }
                  while ( v564 );
                  v566 = (__ROL8__(v560 ^ ((char *)v557 - (char *)v552), 17) ^ v560 ^ (unsigned __int64)((char *)v557 - (char *)v552))
                       * (unsigned __int128)0x7010008004002001uLL;
                  v1696 = *((_QWORD *)&v566 + 1);
                  v559 = (BYTE8(v566) ^ (unsigned __int8)(v566 ^ v559)) & 0x3F;
                  if ( !v559 )
                  {
                    LOBYTE(v559) = 1;
                  }
                  --v563;
                }
                while ( v563 );
                v18 = v1589;
                v553 = (_DWORD *)v1588;
                v549 = (int)v1606;
              }
              v567 = v551 & 0x7F;
              if ( (unsigned int)v567 >= 8 )
              {
                v568 = (unsigned __int64)(unsigned int)v567 >> 3;
                do
                {
                  v562 = __ROL8__(*v557++ ^ v562, v559);
                  v567 = (unsigned int)(v567 - 8);
                  --v568;
                }
                while ( v568 );
              }
              if ( (_DWORD)v567 )
              {
                do
                {
                  v569 = *(unsigned __int8 *)v557;
                  v557 = (_QWORD *)((char *)v557 + 1);
                  v562 = __ROL8__(v569 ^ v562, v559);
                  v567 = (unsigned int)(v567 - 1);
                }
                while ( (_DWORD)v567 );
                v18 = v1589;
              }
              for ( i16 = v562 >> 31; i16; i16 >>= 31 )
              {
                v562 = (unsigned int)i16 ^ (unsigned int)v562;
              }
              LODWORD(v562) = v562 & 0x7FFFFFFF;
              v553[5] = v562;
              v571 = v1613;
              v1613[60] = 48;
              if ( v571[64] )
              {
                v562 = 4294967294LL;
                v571[66] = v571[66] & 0xFFFFFFFE | (v549 != 0);
              }
              v1615 = v550;
              v1631 = v1613 + 24;
              v572 = (v549 != 0) + 13;
              if ( v1613 == (_DWORD *)-96LL )
              {
                v573 = *((unsigned int *)v550 + 505);
                v574 = v573 + 48;
                if ( (unsigned int)(v573 + 48) <= *((_DWORD *)v550 + 647) )
                {
                  v575 = v550;
                  *((_DWORD *)v550 + 505) = v574;
                }
                else
                {
                  v575 = (_BYTE *)sub_140B13020(v550, v574, *((_DWORD *)v550 + 585));
                  if ( !v575 )
                  {
                    goto LABEL_905;
                  }
                  v576 = *((_DWORD *)v550 + 612);
                  if ( (v576 & 4) == 0 )
                  {
                    v577 = *((_DWORD *)v550 + 505);
                    v578 = *((_QWORD *)v550 + 249);
                    v579 = (v576 & 0x20000000) != 0 ? *((_DWORD *)v550 + 585) : 0;
                    if ( v577 >= 8 )
                    {
                      v580 = (unsigned __int64)v577 >> 3;
                      do
                      {
                        *(_QWORD *)v550 = 0LL;
                        v577 -= 8;
                        v550 += 8;
                        --v580;
                      }
                      while ( v580 );
                    }
                    for ( ; v577; --v577 )
                    {
                      *v550++ = 0;
                    }
                    v581 = *((_DWORD *)v575 + 585);
                    *((_DWORD *)v575 + 585) = v579;
                    if ( v579 == 3 )
                    {
                      (*((void (__fastcall **)(__int64))v575 + 109))(v578);
                    }
                    else if ( (*((_DWORD *)v575 + 612) & 0x10000000) != 0 || !v579 )
                    {
                      (*((void (__fastcall **)(__int64))v575 + 31))(v578);
                    }
                    else
                    {
                      (*((void (__fastcall **)(__int64, _QWORD))v575 + 69))(v578 - 8, *(_QWORD *)(v578 - 8));
                    }
                    *((_DWORD *)v575 + 585) = v581;
                  }
                  *((_DWORD *)v575 + 612) &= ~4u;
                }
                ++*((_DWORD *)v575 + 515);
                v582 = &v575[v573];
                v1670 = v582;
                v583 = v582;
                v584 = 48;
                v585 = 6LL;
                do
                {
                  *v583 = 0LL;
                  v584 -= 8;
                  ++v583;
                  --v585;
                }
                while ( v585 );
                for ( ; v584; --v584 )
                {
                  *(_BYTE *)v583 = 0;
                  v583 = (_QWORD *)((char *)v583 + 1);
                }
                v586 = (unsigned __int64)v1591;
                *(_DWORD *)v582 = v572;
                v567 = v586;
                v587 = v1590;
                *((_QWORD *)v582 + 1) = v586;
                *((_DWORD *)v582 + 4) = v587;
                *((_DWORD *)v575 + 522) += v587;
                v588 = *((_DWORD *)v575 + 517);
                v589 = *((_QWORD *)v575 + 259);
                if ( v586 < v586 + v587 )
                {
                  v590 = (const char *)v586;
                  do
                  {
                    _mm_prefetch(v590, 0);
                    v590 += 64;
                  }
                  while ( (unsigned __int64)v590 < v586 + v587 );
                }
                v562 = *((_QWORD *)v575 + 259);
                v591 = (unsigned int)v587 >> 7;
                if ( (unsigned int)v587 >> 7 )
                {
                  do
                  {
                    v592 = 8LL;
                    do
                    {
                      v593 = *(_QWORD *)(v567 + 8) ^ __ROL8__(*(_QWORD *)v567 ^ v562, v588);
                      v567 += 16LL;
                      v562 = __ROL8__(v593, v588);
                      --v592;
                    }
                    while ( v592 );
                    v594 = (__ROL8__(v589 ^ (v567 - v586), 17) ^ v589 ^ (v567 - v586))
                         * (unsigned __int128)0x7010008004002001uLL;
                    v1697 = *((_QWORD *)&v594 + 1);
                    v588 = (BYTE8(v594) ^ (unsigned __int8)(v594 ^ v588)) & 0x3F;
                    if ( !v588 )
                    {
                      LOBYTE(v588) = 1;
                    }
                    --v591;
                  }
                  while ( v591 );
                  v18 = v1589;
                  LODWORD(v587) = v1590;
                  v549 = (int)v1606;
                }
                v595 = v587 & 0x7F;
                if ( v595 >= 8 )
                {
                  v596 = (unsigned __int64)(v587 & 0x7F) >> 3;
                  do
                  {
                    v562 = __ROL8__(*(_QWORD *)v567 ^ v562, v588);
                    v567 += 8LL;
                    v595 -= 8;
                    --v596;
                  }
                  while ( v596 );
                }
                if ( v595 )
                {
                  do
                  {
                    v597 = *(unsigned __int8 *)v567++;
                    v562 = __ROL8__(v597 ^ v562, v588);
                    --v595;
                  }
                  while ( v595 );
                  v18 = v1589;
                }
                for ( i17 = v562; ; v562 = (unsigned int)i17 ^ (unsigned int)v562 )
                {
                  i17 >>= 31;
                  if ( !i17 )
                  {
                    break;
                  }
                }
                LODWORD(v562) = v562 & 0x7FFFFFFF;
                *((_DWORD *)v582 + 5) = v562;
                v1631 = v1670;
                *((_DWORD *)v575 + 522) += v587;
              }
              else
              {
                v586 = (unsigned __int64)v1591;
                v575 = v550;
                v1613[24] = v572;
                LODWORD(v587) = v1590;
              }
              if ( (*((_DWORD *)v575 + 612) & 0x40000000) != 0 && (_DWORD)v587 )
              {
                sub_1403F4CBC((__int64)v575, v586, v587, (__int64)(v1631 + 7));
              }
              v599 = 4294967294LL;
              v1615 = v575;
              v1631[6] = 0;
              v1631[6] |= 1u;
              v600 = v1613;
              v1613[36] = 35;
              v600[46] = v600[46] & 0xFFFFFFFE | (v549 != 0);
              if ( v600[40] >= 0x94u )
              {
                v601 = BugCheckParameter2;
                v602 = *((_QWORD *)v600 + 19);
                v603 = (*((__int64 (__fastcall **)(ULONG_PTR, __int64, unsigned __int64, unsigned __int64))v575 + 63))(
                         BugCheckParameter2,
                         4294967294LL,
                         v562,
                         v567);
                if ( v603 )
                {
                  v562 = v601 + *(unsigned int *)(v603 + 80);
                  v599 = v600[46] | 2u;
                  v600[46] = v599;
                  v604 = v599;
                  v605 = *(_QWORD **)(v602 + 112);
                  if ( (unsigned __int64)v605 >= v601 && (unsigned __int64)v605 < v562 )
                  {
                    v604 = v599 | 4;
                    *((_QWORD *)v600 + 21) = *v605;
                    v600[46] = v599 | 4;
                  }
                  v606 = *(_QWORD **)(v602 + 120);
                  if ( (unsigned __int64)v606 >= v601 && (unsigned __int64)v606 < v562 )
                  {
                    *((_QWORD *)v600 + 22) = *v606;
                    v600[46] = v604 | 8;
                  }
                  goto LABEL_958;
                }
LABEL_905:
                v1611 = 0LL;
LABEL_906:
                v473 = -1073741670;
                goto LABEL_1203;
              }
LABEL_958:
              v56 = (*((_DWORD *)v575 + 612) & 0x400000) == 0;
              v1611 = v575;
              if ( v56 )
              {
                goto LABEL_1202;
              }
              v607 = BugCheckParameter2;
              v608 = (*((__int64 (__fastcall **)(ULONG_PTR, __int64, unsigned __int64, unsigned __int64))v575 + 63))(
                       BugCheckParameter2,
                       v599,
                       v562,
                       v567);
              v1602 = v608;
              v609 = v608;
              if ( !v608 )
              {
                goto LABEL_960;
              }
              v610 = *(unsigned __int16 *)(v608 + 6);
              v1783 = v610;
              v1605 = (unsigned int)v1592 / 0xCuLL;
              if ( !(_WORD)v610 )
              {
                if ( (*((_DWORD *)v575 + 612) & 0x200000) == 0 )
                {
                  v1634[2] = 317;
                  KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, v607, 0LL, 0LL);
                }
                goto LABEL_963;
              }
              v611 = v1596;
              v1590 = v610;
              v612 = v610;
              v613 = 0;
              v1591 = &v1596[3 * ((unsigned int)v1592 / 0xC)];
              v614 = *(unsigned __int16 *)(v608 + 20);
              LODWORD(v1604) = 0;
              v1588 = v614 + v609 + 24;
              v615 = (unsigned int *)v1588;
              v616 = 1LL;
              v1595 = (unsigned int *)v1588;
              do
              {
                v617 = v615[4];
                v618 = v615[3];
                if ( v617 <= v615[2] )
                {
                  v617 = v615[2];
                }
                v1601 = v615[3];
                v619 = v618 + v617;
                if ( v613 )
                {
                  if ( v619 < *(_DWORD *)(v1588 + 40LL * (v613 - 1) + 12) )
                  {
                    if ( (*((_DWORD *)v575 + 612) & 0x200000) == 0 )
                    {
                      v1634[3] = 317;
                      KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, v607, 1uLL, 0LL);
                    }
                    if ( !*((_DWORD *)v575 + 574) )
                    {
                      *((_QWORD *)v575 + 288) = v575 - 0x5C5FC0A76E374B18LL;
                      *((_QWORD *)v575 + 289) = 0LL;
                      *((_QWORD *)v575 + 290) = 271LL;
                      *((_QWORD *)v575 + 291) = v607;
                      *((_DWORD *)v575 + 574) = 1;
LABEL_965:
                      __ba((__int64)v575, 0LL);
                    }
LABEL_960:
                    v473 = -1073741701;
                    goto LABEL_1203;
                  }
                  v613 = v1604;
                }
                if ( v611 != v1591 )
                {
                  do
                  {
                    v620 = v611[1];
                    if ( *v611 >= v619 || v620 <= (unsigned int)v618 )
                    {
                      break;
                    }
                    if ( *v611 < (unsigned int)v618 || v620 > v619 )
                    {
                      if ( (*((_DWORD *)v575 + 612) & 0x200000) == 0 )
                      {
                        v1634[6] = 317;
                        KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, v607, 2uLL, 0LL);
                      }
LABEL_963:
                      if ( !*((_DWORD *)v575 + 574) )
                      {
                        *((_QWORD *)v575 + 288) = v575 - 0x5C5FC0A76E374B18LL;
                        *((_QWORD *)v575 + 289) = 0LL;
                        *((_QWORD *)v575 + 290) = 271LL;
                        *((_QWORD *)v575 + 291) = v607;
                        *((_DWORD *)v575 + 574) = 1;
                        goto LABEL_965;
                      }
                      goto LABEL_960;
                    }
                    v621 = v611[2];
                    v1698 = v611;
                    if ( (v621 & 1) != 0 || (*(_BYTE *)(v621 + v607) & 0x20) != 0 )
                    {
                      v622 = v615[4];
                      v623 = v615[3];
                      if ( v622 <= v615[2] )
                      {
                        v622 = v615[2];
                      }
                      v624 = v623 + v622;
                      v625 = (unsigned int *)(*((__int64 (__fastcall **)(unsigned int *, ULONG_PTR, __int64, __int64))v575
                                              + 131))(
                                               v611,
                                               BugCheckParameter2,
                                               v618,
                                               v616);
                      v626 = v625;
                      if ( *v625 < v623 || v625[1] > v624 )
                      {
                        v627 = BugCheckParameter2;
                        if ( (*((_DWORD *)v575 + 612) & 0x200000) == 0 )
                        {
                          v1634[5] = 317;
                          KeBugCheckEx(
                            __ROR4__(317, 160),
                            0xAuLL,
                            BugCheckParameter2,
                            ((_DWORD)v625 - (_DWORD)BugCheckParameter2) | 0x80000000,
                            0LL);
                        }
                        if ( !*((_DWORD *)v575 + 574) )
                        {
                          *((_QWORD *)v575 + 288) = v575 - 0x5C5FC0A76E374B18LL;
                          *((_QWORD *)v575 + 289) = 0LL;
                          *((_QWORD *)v575 + 290) = 271LL;
                          *((_QWORD *)v575 + 291) = v627;
                          *((_DWORD *)v575 + 574) = 1;
                          __ba((__int64)v575, 0LL);
                        }
                      }
                      v628 = (unsigned int *)(*((__int64 (__fastcall **)(unsigned int *, ULONG_PTR, ULONG_PTR))v575 + 132))(
                                               v626,
                                               BugCheckParameter2,
                                               BugCheckParameter2 + *v626);
                      if ( *v628 >= v623 && v628[1] <= v624 )
                      {
                        v607 = BugCheckParameter2;
                      }
                      else
                      {
                        v607 = BugCheckParameter2;
                        v629 = ((_DWORD)v628 - BugCheckParameter2) | 0x80000000;
                        if ( (*((_DWORD *)v575 + 612) & 0x200000) == 0 )
                        {
                          v1634[4] = 317;
                          KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, BugCheckParameter2, v629, 0LL);
                        }
                        if ( !*((_DWORD *)v575 + 574) )
                        {
                          *((_QWORD *)v575 + 288) = v575 - 0x5C5FC0A76E374B18LL;
                          *((_QWORD *)v575 + 289) = 0LL;
                          *((_QWORD *)v575 + 290) = 271LL;
                          *((_QWORD *)v575 + 291) = v607;
                          *((_DWORD *)v575 + 574) = 1;
                          __ba((__int64)v575, 0LL);
                        }
                      }
                      v615 = v1595;
                      v618 = v1601;
                    }
                    v611 += 3;
                  }
                  while ( v611 != v1591 );
                  v613 = v1604;
                  v616 = 1LL;
                  v612 = v1590;
                }
                ++v613;
                v615 += 10;
                LODWORD(v1604) = v613;
                v1595 = v615;
              }
              while ( v613 < v612 );
              v630 = v1605;
              v631 = v1602;
              v632 = (_DWORD *)v1588;
              if ( v611 != v1591 )
              {
                if ( (*((_DWORD *)v575 + 612) & 0x200000) == 0 )
                {
                  v1634[7] = 317;
                  KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, v607, 3uLL, 0LL);
                }
                goto LABEL_963;
              }
              if ( (_DWORD)v1605 )
              {
                v633 = (v1605 + 6) & 0xFFFFFFF8;
              }
              else
              {
                v633 = 0;
              }
              v634 = *((unsigned int *)v575 + 505);
              v635 = v634 + v633 + 24 * (v612 + 2);
              if ( v635 <= *((_DWORD *)v575 + 647) )
              {
                v636 = (__int64)v575;
                v1604 = (__int64)v575;
                *((_DWORD *)v575 + 505) = v635;
                goto LABEL_1024;
              }
              v1604 = sub_140B13020(v575, v635, *((_DWORD *)v575 + 585));
              v636 = v1604;
              if ( !v1604 )
              {
                goto LABEL_906;
              }
              v637 = *((_DWORD *)v575 + 612);
              if ( (v637 & 4) == 0 )
              {
                v638 = *((_DWORD *)v575 + 505);
                v639 = *((_QWORD *)v575 + 249);
                v640 = (v637 & 0x20000000) != 0 ? *((_DWORD *)v575 + 585) : 0;
                if ( v638 >= 8 )
                {
                  v641 = (unsigned __int64)v638 >> 3;
                  do
                  {
                    *(_QWORD *)v575 = 0LL;
                    v638 -= 8;
                    v575 += 8;
                    --v641;
                  }
                  while ( v641 );
                }
                for ( ; v638; --v638 )
                {
                  *v575++ = 0;
                }
                v642 = *(_DWORD *)(v636 + 2340);
                *(_DWORD *)(v636 + 2340) = v640;
                if ( v640 == 3 )
                {
                  (*(void (__fastcall **)(__int64))(v636 + 872))(v639);
                }
                else if ( (*(_DWORD *)(v636 + 2448) & 0x10000000) != 0 || !v640 )
                {
                  (*(void (__fastcall **)(__int64))(v636 + 248))(v639);
                }
                else
                {
                  (*(void (__fastcall **)(__int64, _QWORD))(v636 + 552))(v639 - 8, *(_QWORD *)(v639 - 8));
                }
                v636 = v1604;
                *(_DWORD *)(v1604 + 2340) = v642;
              }
              *(_DWORD *)(v636 + 2448) &= ~4u;
              v630 = v1605;
              v612 = v1590;
LABEL_1024:
              v643 = v636 + v634;
              ++*(_DWORD *)(v636 + 2060);
              v644 = (_QWORD *)(v636 + v634);
              v1661 = v636 + v634;
              v645 = 48;
              v646 = 6LL;
              do
              {
                *v644 = 0LL;
                v645 -= 8;
                ++v644;
                --v646;
              }
              while ( v646 );
              for ( ; v645; --v645 )
              {
                *(_BYTE *)v644 = 0;
                v644 = (_QWORD *)((char *)v644 + 1);
              }
              v647 = v1596;
              *(_DWORD *)v643 = 30;
              *(_QWORD *)(v643 + 8) = v647;
              *(_DWORD *)(v643 + 16) = 0;
              v648 = *(_QWORD *)(v636 + 2072);
              for ( i18 = v648; ; LODWORD(v648) = i18 ^ v648 )
              {
                i18 >>= 31;
                if ( !i18 )
                {
                  break;
                }
              }
              *(_DWORD *)(v643 + 20) = v648 & 0x7FFFFFFF;
              v575 = (_BYTE *)v636;
              v1623 = v1661;
              v1611 = (_BYTE *)v636;
              *(_QWORD *)(v1661 + 24) = BugCheckParameter2;
              *(_DWORD *)(v1623 + 32) = *(_DWORD *)(v631 + 80);
              *(_DWORD *)(v1623 + 36) = v1592;
              v650 = (_DWORD)v1606 != 0;
              *(_WORD *)(v1623 + 40) = v1783;
              *(_WORD *)(v1623 + 42) = *(_WORD *)(v1623 + 42) & 0xFFFE | v650;
              v1605 = v1623 + 48;
              if ( v630 )
              {
                v651 = (_DWORD *)(v1623 + 48 + (((unsigned int)(v630 - 1) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL));
              }
              else
              {
                v651 = (_DWORD *)(v1623 + 48);
              }
              v652 = *(unsigned __int16 *)(v1623 + 40);
              v653 = v1596;
              v654 = v1591;
              v1606 = v651;
              v655 = &v651[6 * v652];
              v1602 = (__int64)v655;
              if ( v630 )
              {
                v1595 = v1596 + 3;
              }
              else
              {
                v1595 = v1591;
              }
              if ( v612 )
              {
                v656 = v612;
                v657 = v651 + 2;
                v658 = 0;
                do
                {
                  v659 = 2LL;
                  do
                  {
                    *(v657 - 2) = 0;
                    *(v657 - 1) = 0;
                    *v657 = 0x80000000;
                    v657 += 3;
                    --v659;
                  }
                  while ( v659 );
                  --v656;
                }
                while ( v656 );
                v18 = v1589;
              }
              else
              {
                v658 = 0;
              }
              if ( v651 != v655 )
              {
                while ( 2 )
                {
                  v660 = 0;
                  v1784 = 0;
                  if ( (v632[9] & 0x2000000) != 0 )
                  {
                    goto LABEL_1048;
                  }
                  v661 = *v632;
                  if ( *v632 == 1414090313 )
                  {
                    if ( v632[1] == 1195525195 )
                    {
                      goto LABEL_1048;
                    }
LABEL_1054:
                    if ( v661 != 1095914053 || *((_WORD *)v632 + 2) != 16724 )
                    {
                      goto LABEL_1056;
                    }
LABEL_1048:
                    v660 = 1;
                    v1784 = 1;
                  }
                  else
                  {
                    if ( v661 != 1162297680 )
                    {
                      goto LABEL_1054;
                    }
                    v662 = *((_WORD *)v632 + 2);
                    if ( v662 == 30839 || v662 == 29303 || v662 == 30583 )
                    {
                      goto LABEL_1048;
                    }
LABEL_1056:
                    v663 = 7;
                    v664 = *(__int64 **)(v636 + 2360);
                    v665 = (unsigned __int8 *)v632;
                    v666 = *(unsigned __int8 **)(v1604 + 2368);
                    v667 = *(unsigned __int8 **)(v1604 + 2376);
                    v668 = *(unsigned __int8 **)(v1604 + 2352);
                    while ( 1 )
                    {
                      v669 = *v665++;
                      v670 = *v668++;
                      if ( v669 != v670 )
                      {
                        break;
                      }
                      if ( !--v663 )
                      {
                        goto LABEL_1075;
                      }
                    }
                    v671 = 8;
                    v672 = (__int64 *)v632;
                    do
                    {
                      v673 = *v672++;
                      v674 = *v664++;
                      if ( v673 != v674 )
                      {
                        v658 = 0;
                        goto LABEL_1068;
                      }
                      v671 -= 8;
                    }
                    while ( v671 >= 8 );
                    v658 = 0;
                    if ( v671 )
                    {
                      while ( 1 )
                      {
                        v675 = *(unsigned __int8 *)v672;
                        v672 = (__int64 *)((char *)v672 + 1);
                        v676 = *(unsigned __int8 *)v664;
                        v664 = (__int64 *)((char *)v664 + 1);
                        if ( v675 != v676 )
                        {
                          break;
                        }
                        if ( !--v671 )
                        {
                          goto LABEL_1075;
                        }
                      }
LABEL_1068:
                      v677 = 4;
                      v678 = (unsigned __int8 *)v632;
                      while ( 1 )
                      {
                        v679 = *v678++;
                        v680 = *v666++;
                        if ( v679 != v680 )
                        {
                          break;
                        }
                        if ( !--v677 )
                        {
                          goto LABEL_1075;
                        }
                      }
                      v681 = 6;
                      v682 = (unsigned __int8 *)v632;
                      while ( 1 )
                      {
                        v683 = *v682++;
                        v684 = *v667++;
                        if ( v683 != v684 )
                        {
                          break;
                        }
                        if ( !--v681 )
                        {
                          goto LABEL_1075;
                        }
                      }
                    }
                    else
                    {
LABEL_1075:
                      v658 = 0;
                      v660 = 1;
                      v1784 = 1;
                    }
                    v651 = v1606;
                    v636 = v1604;
                  }
                  v685 = v632[9];
                  if ( v685 < 0 )
                  {
                    v660 = 1;
                    v1784 = 1;
                    goto LABEL_1080;
                  }
                  if ( v660 )
                  {
LABEL_1080:
                    if ( *v632 == 1414090313 && v632[1] == 1195525195 )
                    {
                      if ( (*(_DWORD *)(v636 + 2452) & 0x2000) != 0 )
                      {
                        v660 = 0;
                      }
                      v1784 = v660;
                    }
                  }
                  if ( (*(_DWORD *)(v636 + 2452) & 0x4000) != 0
                    && (v685 & 0x20000000) != 0
                    && (BugCheckParameter2 == *(_QWORD *)(v636 + 1504) || BugCheckParameter2 == *(_QWORD *)(v636 + 1512)) )
                  {
                    v660 = 1;
                    v1784 = 1;
                  }
                  v686 = (unsigned int)v632[3];
                  v687 = v632[4];
                  v1590 = v686;
                  if ( v687 <= *(_DWORD *)(v1588 + 8) )
                  {
                    v687 = *(_DWORD *)(v1588 + 8);
                  }
                  v688 = v686 + v687;
                  LODWORD(v1592) = v688;
                  if ( v653 == v654 )
                  {
                    v691 = 0;
                    v693 = (_DWORD)v686 != 0;
                    v692 = v686;
                  }
                  else
                  {
                    v689 = *v653;
                    v690 = v653[1];
                    v691 = v690;
                    v692 = v686;
                    v693 = v689 < (unsigned int)v686;
                    if ( v689 > (unsigned int)v686 )
                    {
                      if ( v690 > v688 )
                      {
                        goto LABEL_1124;
                      }
                      if ( v660 )
                      {
                        v715 = v1596;
                        goto LABEL_1128;
                      }
                      v694 = BugCheckParameter2 + v686;
                      *v651 = v686;
                      v651[1] = v689;
                      v695 = v689 - v686;
                      v1601 = v690;
                      v696 = v689 - (unsigned int)v686;
                      v697 = v1638;
                      v698 = v694 + v696;
                      v699 = &v1672;
                      v692 = v689;
                      do
                      {
                        if ( v694 < *v699 + *v697 && v698 > *v699 )
                        {
                          v658 = 0;
                          goto LABEL_1123;
                        }
                        ++v658;
                        ++v699;
                        ++v697;
                      }
                      while ( v658 < 6 );
                      v700 = v1604;
                      v701 = (_QWORD *)v694;
                      *(_DWORD *)(v1604 + 2088) += v695;
                      v702 = *(_DWORD *)(v700 + 2068);
                      v703 = *(_QWORD *)(v700 + 2072);
                      v704 = (const char *)v694;
                      if ( v694 < v698 )
                      {
                        do
                        {
                          _mm_prefetch(v704, 0);
                          v704 += 64;
                        }
                        while ( (unsigned __int64)v704 < v698 );
                      }
                      v705 = v703;
                      v706 = v695 >> 7;
                      if ( v695 >> 7 )
                      {
                        do
                        {
                          v707 = 8LL;
                          do
                          {
                            v708 = v701[1] ^ __ROL8__(*v701 ^ v705, v702);
                            v701 += 2;
                            v705 = __ROL8__(v708, v702);
                            --v707;
                          }
                          while ( v707 );
                          v709 = (__ROL8__(v703 ^ ((unsigned __int64)v701 - v694), 17) ^ v703 ^ ((unsigned __int64)v701
                                                                                               - v694))
                               * (unsigned __int128)0x7010008004002001uLL;
                          v1699 = *((_QWORD *)&v709 + 1);
                          v702 = (BYTE8(v709) ^ (unsigned __int8)(v709 ^ v702)) & 0x3F;
                          if ( !v702 )
                          {
                            LOBYTE(v702) = 1;
                          }
                          --v706;
                        }
                        while ( v706 );
                        v18 = v1589;
                        v691 = v1601;
                        v688 = v1592;
                      }
                      v710 = v695 & 0x7F;
                      if ( v710 >= 8 )
                      {
                        v711 = (unsigned __int64)v710 >> 3;
                        do
                        {
                          v705 = __ROL8__(*v701++ ^ v705, v702);
                          v710 -= 8;
                          --v711;
                        }
                        while ( v711 );
                      }
                      if ( v710 )
                      {
                        do
                        {
                          v712 = *(unsigned __int8 *)v701;
                          v701 = (_QWORD *)((char *)v701 + 1);
                          v705 = __ROL8__(v712 ^ v705, v702);
                          --v710;
                        }
                        while ( v710 );
                        v688 = v1592;
                      }
                      v713 = v705 >> 31;
                      v658 = 0;
                      while ( v713 )
                      {
                        LODWORD(v705) = v713 ^ v705;
                        v713 >>= 31;
                      }
                      v660 = v1784;
                      v1606[2] = v705 & 0x7FFFFFFF;
LABEL_1123:
                      v636 = v1604;
LABEL_1124:
                      v714 = v691 <= v688;
                      v654 = v1591;
                      if ( !v714 || (v715 = v1596, v1596 == v1591) )
                      {
LABEL_1168:
                        v742 = v1606;
                        if ( !v660 && v692 != v688 )
                        {
                          v743 = BugCheckParameter2;
                          v744 = v1638;
                          v1606[3] = v692;
                          v745 = &v1672;
                          v742[4] = v688;
                          v746 = v742[3];
                          v747 = v688 - v746;
                          v748 = v746 + v743;
                          v749 = v748 + v688 - (unsigned int)v746;
                          do
                          {
                            if ( v748 < *v745 + *v744 && v749 > *v745 )
                            {
                              v658 = 0;
                              goto LABEL_1194;
                            }
                            ++v658;
                            ++v745;
                            ++v744;
                          }
                          while ( v658 < 6 );
                          v750 = v1604;
                          v751 = (_QWORD *)v748;
                          *(_DWORD *)(v1604 + 2088) += v747;
                          v752 = *(_DWORD *)(v750 + 2068);
                          v753 = *(_QWORD *)(v750 + 2072);
                          v754 = (const char *)v748;
                          if ( v748 < v749 )
                          {
                            do
                            {
                              _mm_prefetch(v754, 0);
                              v754 += 64;
                            }
                            while ( (unsigned __int64)v754 < v749 );
                          }
                          v755 = v753;
                          v756 = v747 >> 7;
                          if ( v747 >> 7 )
                          {
                            do
                            {
                              v757 = 8LL;
                              do
                              {
                                v758 = v751[1] ^ __ROL8__(*v751 ^ v755, v752);
                                v751 += 2;
                                v755 = __ROL8__(v758, v752);
                                --v757;
                              }
                              while ( v757 );
                              v759 = (__ROL8__(v753 ^ ((unsigned __int64)v751 - v748), 17) ^ v753 ^ ((unsigned __int64)v751 - v748))
                                   * (unsigned __int128)0x7010008004002001uLL;
                              v1701 = *((_QWORD *)&v759 + 1);
                              v752 = (BYTE8(v759) ^ (unsigned __int8)(v759 ^ v752)) & 0x3F;
                              if ( !v752 )
                              {
                                LOBYTE(v752) = 1;
                              }
                              --v756;
                            }
                            while ( v756 );
                            v18 = v1589;
                            v654 = v1591;
                          }
                          v760 = v747 & 0x7F;
                          if ( v760 >= 8 )
                          {
                            v761 = (unsigned __int64)v760 >> 3;
                            do
                            {
                              v755 = __ROL8__(*v751++ ^ v755, v752);
                              v760 -= 8;
                              --v761;
                            }
                            while ( v761 );
                          }
                          if ( v760 )
                          {
                            do
                            {
                              v762 = *(unsigned __int8 *)v751;
                              v751 = (_QWORD *)((char *)v751 + 1);
                              v755 = __ROL8__(v762 ^ v755, v752);
                              --v760;
                            }
                            while ( v760 );
                            v18 = v1589;
                          }
                          v763 = v755 >> 31;
                          v658 = 0;
                          while ( v763 )
                          {
                            LODWORD(v755) = v763 ^ v755;
                            v763 >>= 31;
                          }
                          v742 = v1606;
                          v1606[5] = v755 & 0x7FFFFFFF;
                        }
LABEL_1194:
                        v653 = v1596;
                        if ( v1596 != v654 && *v1596 >= v1590 && v1596[1] <= v688 )
                        {
                          v764 = v1595;
                          if ( v1595 != v654 )
                          {
                            v765 = v1605;
                            *(_BYTE *)v1605 = 0x80;
                            v1605 = v765 + 1;
                            v1595 = v764 + 3;
                          }
                          v653 += 3;
                          v1596 = v653;
                        }
                        v651 = v742 + 6;
                        v636 = v1604;
                        v632 = (_DWORD *)(v1588 + 40);
                        v1606 = v651;
                        v1588 += 40LL;
                        if ( v651 == (_DWORD *)v1602 )
                        {
                          v575 = v1611;
                          goto LABEL_1202;
                        }
                        continue;
                      }
LABEL_1128:
                      v716 = v1595;
                      v717 = v1595[1];
                      v1601 = v717;
                      if ( v717 <= v688 )
                      {
                        v718 = v1591;
                        while ( 1 )
                        {
                          if ( v716 == v718 )
                          {
                            goto LABEL_1121;
                          }
                          if ( v660 )
                          {
                            v719 = 0x80;
                          }
                          else
                          {
                            v720 = v715[1];
                            v692 = *v716;
                            if ( *v716 < (unsigned int)v720 )
                            {
                              if ( (*(_DWORD *)(v636 + 2448) & 0x200000) == 0 )
                              {
                                v1634[8] = 317;
                                KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, BugCheckParameter2, 6uLL, 0LL);
                              }
                              if ( !*(_DWORD *)(v636 + 2296) )
                              {
                                v721 = BugCheckParameter2;
                                *(_QWORD *)(v636 + 2304) = v636 - 0x5C5FC0A76E374B18LL;
                                *(_QWORD *)(v636 + 2312) = 0LL;
                                *(_QWORD *)(v636 + 2320) = 271LL;
                                *(_QWORD *)(v636 + 2328) = v721;
                                *(_DWORD *)(v636 + 2296) = 1;
                                __ba(v636, 0LL);
                                v658 = 0;
                              }
                            }
                            v722 = v1638;
                            v723 = v692 - v720;
                            v724 = &v1672;
                            v725 = BugCheckParameter2 + v720;
                            v726 = BugCheckParameter2 + v720 + v692 - (unsigned int)v720;
                            do
                            {
                              if ( v725 < *v724 + *v722 && v726 > *v724 )
                              {
                                goto LABEL_1162;
                              }
                              ++v658;
                              ++v724;
                              ++v722;
                            }
                            while ( v658 < 6 );
                            if ( v723 < 4 )
                            {
LABEL_1162:
                              v658 = 0;
                              v719 = 0x80;
                            }
                            else
                            {
                              v727 = v1604;
                              v728 = (_QWORD *)(BugCheckParameter2 + v720);
                              *(_DWORD *)(v1604 + 2088) += v723;
                              v729 = *(_DWORD *)(v727 + 2068);
                              v730 = *(_QWORD *)(v727 + 2072);
                              v731 = (const char *)v725;
                              if ( v725 < v726 )
                              {
                                do
                                {
                                  _mm_prefetch(v731, 0);
                                  v731 += 64;
                                }
                                while ( (unsigned __int64)v731 < v726 );
                              }
                              v732 = v730;
                              v733 = v723 >> 7;
                              if ( v723 >> 7 )
                              {
                                do
                                {
                                  v734 = 8LL;
                                  do
                                  {
                                    v735 = v728[1] ^ __ROL8__(*v728 ^ v732, v729);
                                    v728 += 2;
                                    v732 = __ROL8__(v735, v729);
                                    --v734;
                                  }
                                  while ( v734 );
                                  v736 = (__ROL8__(v730 ^ ((unsigned __int64)v728 - v725), 17) ^ v730 ^ ((unsigned __int64)v728 - v725))
                                       * (unsigned __int128)0x7010008004002001uLL;
                                  v1700 = *((_QWORD *)&v736 + 1);
                                  v729 = (BYTE8(v736) ^ (unsigned __int8)(v736 ^ v729)) & 0x3F;
                                  if ( !v729 )
                                  {
                                    LOBYTE(v729) = 1;
                                  }
                                  --v733;
                                }
                                while ( v733 );
                                v18 = v1589;
                                v717 = v1601;
                                v688 = v1592;
                              }
                              v737 = v723 & 0x7F;
                              if ( v737 >= 8 )
                              {
                                v738 = (unsigned __int64)v737 >> 3;
                                do
                                {
                                  v732 = __ROL8__(*v728++ ^ v732, v729);
                                  v737 -= 8;
                                  --v738;
                                }
                                while ( v738 );
                              }
                              if ( v737 )
                              {
                                do
                                {
                                  v739 = *(unsigned __int8 *)v728;
                                  v728 = (_QWORD *)((char *)v728 + 1);
                                  v732 = __ROL8__(v739 ^ v732, v729);
                                  --v737;
                                }
                                while ( v737 );
                                v18 = v1589;
                              }
                              v740 = v732 >> 7;
                              v658 = 0;
                              while ( v740 )
                              {
                                LOBYTE(v732) = v740 ^ v732;
                                v740 >>= 7;
                              }
                              v660 = v1784;
                              v719 = v732 & 0x7F;
                            }
                            v715 = v1596;
                          }
                          v741 = (_BYTE *)v1605;
                          v715 += 3;
                          ++v1605;
                          v1596 = v715;
                          *v741 = v719;
                          v718 = v1591;
                          v716 = v1595 + 3;
                          v1595 = v716;
                          if ( v716 != v1591 )
                          {
                            v717 = v716[1];
                            v1601 = v717;
                          }
                          if ( v717 > v688 )
                          {
                            break;
                          }
                          v636 = v1604;
                        }
                        v654 = v1591;
                        goto LABEL_1168;
                      }
LABEL_1121:
                      v654 = v1591;
                      goto LABEL_1168;
                    }
                  }
                  break;
                }
                if ( !v693 )
                {
                  goto LABEL_1124;
                }
                goto LABEL_1121;
              }
LABEL_1202:
              v1615 = v575;
              v473 = 0;
LABEL_1203:
              v463 = v1593;
LABEL_1204:
              v766 = &v1615[-v18];
              v18 = (__int64)v1615;
              v37 = (unsigned __int64)v1587 + (_QWORD)v766;
              v1589 = (__int64)v1615;
              v1587 = (int *)((char *)v1587 + (_QWORD)v766);
              if ( (int)(v473 + 0x80000000) < 0 || v473 == -1073741554 )
              {
                *(_QWORD *)(v37 + 40) = v463;
              }
LABEL_1207:
              i13 = v1594;
LABEL_1251:
              *(_DWORD *)(v18 + 2088) += i13 << 12;
              v794 = *(_DWORD *)(v18 + 2088);
              ++*(_DWORD *)(v18 + 2084);
              if ( v794 < *(_DWORD *)(v18 + 2092) )
              {
                v49 = (char *)v1587;
                v62 = 0;
                goto LABEL_722;
              }
LABEL_1254:
              v1589 = v18;
              goto LABEL_126;
            }
            v547[8] |= 2u;
            goto LABEL_877;
          }
          ++v478;
          v470 = 0;
          if ( v478 >= *(_DWORD *)(v18 + 2060) )
          {
            goto LABEL_811;
          }
        }
        v482 = v478 - v470;
        v470 = v478;
        while ( 2 )
        {
          v483 = *(_DWORD *)v476;
          if ( *(int *)v476 > 28 )
          {
            v491 = v483 - 30;
            if ( !v491 )
            {
              v489 = (((*(_DWORD *)(v476 + 36) != 0 ? *(_DWORD *)(v476 + 36) - 1 : 0) / 0xCu + 7) & 0xFFFFFFF8)
                   + 24 * (*(unsigned __int16 *)(v476 + 40) + 2);
              goto LABEL_802;
            }
            v492 = v491 - 3;
            if ( !v492 || (v493 = v492 - 1) == 0 )
            {
              v489 = 20
                   * (unsigned int)(((*(_DWORD *)(v476 + 32) & 0xFFF)
                                   + (unsigned __int64)*(unsigned int *)(v476 + 40)
                                   + 4095) >> 12)
                   + 48;
              goto LABEL_802;
            }
            v488 = v493 == 9;
LABEL_797:
            if ( !v488 )
            {
              v489 = 48LL;
              goto LABEL_802;
            }
          }
          else
          {
            if ( v483 == 28 )
            {
              v490 = *(unsigned __int16 *)(v476 + 40);
              goto LABEL_790;
            }
            v484 = v483 - 1;
            if ( v484 )
            {
              v485 = v484 - 6;
              if ( !v485 )
              {
                v489 = (unsigned int)(24 * (*(_DWORD *)(v476 + 24) + 2));
                goto LABEL_802;
              }
              v486 = v485 - 1;
              if ( v486 )
              {
                v487 = v486 - 2;
                if ( v487 )
                {
                  v488 = v487 == 2;
                  goto LABEL_797;
                }
                v489 = (unsigned int)(16 * (*(_DWORD *)(v476 + 28) + 3));
LABEL_802:
                v476 += v489;
                if ( !--v482 )
                {
                  v18 = v1589;
                  v469 = BugCheckParameter2;
                  v472 = v1596;
                  v463 = v1593;
                  goto LABEL_804;
                }
                continue;
              }
              v490 = *(unsigned __int16 *)(v476 + 32);
LABEL_790:
              v489 = (v490 + 55) & 0xFFFFFFF8;
              goto LABEL_802;
            }
          }
          break;
        }
        v489 = 4 * (*(_DWORD *)(v476 + 16) / 0xCu) + 48;
        goto LABEL_802;
      }
      v795 = *((_DWORD *)v49 + 10);
      (*(void (__fastcall **)(_BYTE *, _QWORD))(v18 + 416))(v1742, *((unsigned int *)v49 + 11));
      (*(void (__fastcall **)(_BYTE *, _BYTE *))(v18 + 464))(v1742, v1743);
      v56 = v795 == 0;
      v796 = __readcr4();
      if ( v56 )
      {
        v796 = __readcr0();
      }
      v797 = v1743;
LABEL_1258:
      (*(void (__fastcall **)(_BYTE *))(v18 + 408))(v797);
      v798 = *((_QWORD *)v49 + 4);
      v799 = v796 & *((_QWORD *)v49 + 3);
      if ( v799 == v798 )
      {
        goto LABEL_126;
      }
      v800 = *((_QWORD *)v49 + 5);
      if ( *(_DWORD *)(v18 + 2296) )
      {
        goto LABEL_126;
      }
      *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = v799 ^ v798;
LABEL_1261:
      if ( *(_DWORD *)(v18 + 2296) )
      {
        goto LABEL_126;
      }
      *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
      *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
      v801 = *(int *)v49;
LABEL_1263:
      *(_QWORD *)(v18 + 2320) = v801;
      *(_QWORD *)(v18 + 2328) = v800;
      goto LABEL_1264;
    }
    switch ( v72 )
    {
      case 13:
        goto LABEL_1283;
      case 0:
        v233 = (_QWORD *)*((_QWORD *)v49 + 1);
        v234 = *((unsigned int *)v49 + 4);
        v235 = v233;
        *(_DWORD *)(v18 + 2088) += v234;
        v236 = (const char *)v233;
        v237 = *(_DWORD *)(v18 + 2068);
        v238 = *(_QWORD *)(v18 + 2072);
        if ( v233 < (_QWORD *)((char *)v233 + v234) )
        {
          do
          {
            _mm_prefetch(v236, 0);
            v236 += 64;
          }
          while ( v236 < (const char *)v233 + v234 );
        }
        v239 = *(_QWORD *)(v18 + 2072);
        v240 = (unsigned int)v234 >> 7;
        if ( (unsigned int)v234 >> 7 )
        {
          do
          {
            v241 = 8LL;
            do
            {
              v242 = v235[1] ^ __ROL8__(*v235 ^ v239, v237);
              v235 += 2;
              v239 = __ROL8__(v242, v237);
              --v241;
            }
            while ( v241 );
            v243 = (__ROL8__(v238 ^ ((char *)v235 - (char *)v233), 17) ^ v238 ^ (unsigned __int64)((char *)v235
                                                                                                 - (char *)v233))
                 * (unsigned __int128)0x7010008004002001uLL;
            v1728 = *((_QWORD *)&v243 + 1);
            v237 = ((unsigned __int8)v243 ^ (unsigned __int8)(BYTE8(v243) ^ v237)) & 0x3F;
            if ( !v237 )
            {
              LOBYTE(v237) = 1;
            }
            --v240;
          }
          while ( v240 );
          v18 = v1589;
        }
        v244 = v234 & 0x7F;
        if ( v244 >= 8 )
        {
          v245 = (unsigned __int64)v244 >> 3;
          do
          {
            v239 = __ROL8__(*v235++ ^ v239, v237);
            v244 -= 8;
            --v245;
          }
          while ( v245 );
        }
        for ( ; v244; --v244 )
        {
          v246 = *(unsigned __int8 *)v235;
          v235 = (_QWORD *)((char *)v235 + 1);
          v239 = __ROL8__(v246 ^ v239, v237);
        }
        for ( i19 = v239; ; LODWORD(v239) = i19 ^ v239 )
        {
          i19 >>= 31;
          if ( !i19 )
          {
            break;
          }
        }
        v248 = v239 & 0x7FFFFFFF;
        if ( v248 == *((_DWORD *)v49 + 5) )
        {
          goto LABEL_126;
        }
        if ( !*(_DWORD *)v49 && *((_DWORD *)v49 + 6) )
        {
          v62 = 1;
        }
        v249 = *((unsigned int *)v49 + 4);
        v250 = *((_QWORD *)v49 + 1);
        if ( *((_DWORD *)v49 + 4) )
        {
          v251 = 64LL;
          if ( (*(_DWORD *)(v18 + 2452) & 0x40) != 0 )
          {
            v252 = KeGetCurrentIrql();
            __writecr8(2uLL);
            v253 = v250 & 0xFFFFFFFFFFFFF000uLL;
            v1777 = (v250 + v249 - 1) | 0xFFF;
            v254 = (v250 & 0xFFFFFFFFFFFFF000uLL) - 1;
            while ( 1 )
            {
              v101 = v252;
              while ( 1 )
              {
                v255 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v18 + 1128))(
                         v253,
                         0LL,
                         v251,
                         v235);
                if ( v255 != -1073741267 )
                {
                  break;
                }
                if ( v62 )
                {
                  goto LABEL_468;
                }
                if ( v252 > 1u )
                {
                  goto LABEL_466;
                }
                v101 = v252;
                __writecr8(v252);
                KeGetCurrentIrql();
                __writecr8(2uLL);
              }
              if ( v255 < 0 )
              {
                break;
              }
LABEL_466:
              v253 += 4096LL;
              v254 += 4096LL;
              if ( v254 == v1777 )
              {
LABEL_219:
                __writecr8(v101);
                goto LABEL_126;
              }
            }
LABEL_468:
            __writecr8(v101);
            v49 = (char *)v1587;
          }
        }
        if ( *(_DWORD *)(v18 + 2296) )
        {
          goto LABEL_126;
        }
        *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = *((unsigned int *)v49 + 5) ^ (unsigned __int64)v248;
        goto LABEL_471;
      case 1:
        goto LABEL_176;
      case 4:
        if ( (*(_DWORD *)(v18 + 2096) & 1) == 0 )
        {
          v195 = *(void (__fastcall **)(_QWORD, unsigned __int64))(v18 + 376);
          v196 = 0;
          v197 = *(_QWORD *)(v18 + 1344);
          LODWORD(v1592) = 0;
          v195((unsigned int)(v72 - 4), v37);
          if ( (*(_DWORD *)(v18 + 2448) & 0x40000000) != 0 || (v198 = *(_DWORD *)(v18 + 2384), v198 >= 7) )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD))(v18 + 296))(*(_QWORD *)(v18 + 2560), 0LL);
            v199 = 0x80;
          }
          else
          {
            v199 = 1 << v198;
          }
          v1776 = v199;
          (*(void (__fastcall **)(__int64, _QWORD))(v18 + 312))(v197, 0LL);
          v200 = *(_QWORD ***)(v18 + 1304);
          v201 = *v200;
          if ( *v200 != v200 )
          {
            do
            {
              v202 = (unsigned __int64)v201 - *(_QWORD *)(v18 + 1752);
              if ( v199 != 0x80
                && (v199 & *(_BYTE *)(v202 + *(_QWORD *)(v18 + 1728))) != 0
                && (*(_DWORD *)(v202 + *(_QWORD *)(v18 + 1736)) & *(_DWORD *)(v18 + 1760)) != 0
                && !*(_DWORD *)(v18 + 2296) )
              {
                v203 = v1587;
                *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v18 + 2312) = (char *)v203 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v18 + 2320) = *v203;
                *(_QWORD *)(v18 + 2328) = v202 | 1;
                *(_DWORD *)(v18 + 2296) = 1;
                __ba(v18, 0LL);
              }
              _InterlockedOr8((volatile signed __int8 *)(v202 + *(_QWORD *)(v18 + 1728)), v199);
              v201 = (_QWORD *)*v201;
              ++v196;
            }
            while ( v201 != v200 );
            LODWORD(v1592) = v196;
          }
          v204 = *(_QWORD *)(v18 + 1272);
          v1588 = KeGetCurrentIrql();
          __writecr8(0xCuLL);
          (*(void (__fastcall **)(__int64, _BYTE *))(v18 + 328))(v204, v1769);
          v205 = *(_QWORD ***)(v18 + 1264);
          v206 = *v205;
          if ( *v205 != v205 )
          {
            v207 = v199;
            v208 = v199;
            v209 = v1587;
            v210 = ~v207;
            do
            {
              v211 = *(_QWORD *)(v18 + 1728);
              v212 = (char *)v206 - *(_QWORD *)(v18 + 1720);
              if ( (v212[v211] & v208) == 0 && !*(_DWORD *)(v18 + 2296) )
              {
                *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v18 + 2312) = (char *)v209 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v18 + 2320) = *v209;
                *(_QWORD *)(v18 + 2328) = v212;
                *(_DWORD *)(v18 + 2296) = 1;
                __ba(v18, 0LL);
                v211 = *(_QWORD *)(v18 + 1728);
              }
              _InterlockedAnd8(&v212[v211], v210);
              v206 = (_QWORD *)*v206;
            }
            while ( v206 != v205 );
            v199 = v1776;
            v196 = v1592;
          }
          (*(void (__fastcall **)(_BYTE *))(v18 + 392))(v1769);
          __writecr8((unsigned __int8)v1588);
          if ( v199 == 0x80 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD))(v18 + 304))(*(_QWORD *)(v18 + 2560), 0LL);
          }
          (*(void (__fastcall **)(_QWORD, _QWORD))(v18 + 320))(*(_QWORD *)(v18 + 1344), 0LL);
          (*(void (**)(void))(v18 + 384))();
          *(_DWORD *)(v18 + 2088) += v196 << 8;
        }
        goto LABEL_126;
      case 5:
        v171 = *(_DWORD *)(v18 + 2096);
        if ( (v171 & 1) == 0 )
        {
          goto LABEL_126;
        }
        if ( _bittest((const signed __int32 *)(v18 + 2448), 0x1Eu) )
        {
          v173 = __rdtsc();
          v174 = (__ROR8__(v173, 3) ^ v173) * (unsigned __int128)0x7010008004002001uLL;
          v1729 = *((_QWORD *)&v174 + 1);
          v172 = v174 ^ *((_QWORD *)&v174 + 1);
          v37 = ((unsigned __int64)v174 ^ *((_QWORD *)&v174 + 1)) / 3;
          v1775 = v172 == 3 * v37;
        }
        else
        {
          v172 = v171 & 3;
          v1775 = (_BYTE)v172 == 3;
        }
        v175 = *(void (__fastcall **)(__int64, unsigned __int64))(v18 + 376);
        v176 = 0;
        v177 = *(_QWORD *)(v18 + 1344);
        LODWORD(v1592) = 0;
        v175(v172, v37);
        if ( _bittest((const signed __int32 *)(v18 + 2448), 0x1Eu) || (v178 = *(_DWORD *)(v18 + 2384), v178 >= 7) )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(v18 + 296))(*(_QWORD *)(v18 + 2560), 0LL);
          v179 = 0x80;
        }
        else
        {
          v179 = 1 << v178;
        }
        (*(void (__fastcall **)(__int64, _QWORD))(v18 + 312))(v177, 0LL);
        v180 = *(volatile signed __int8 ***)(v18 + 1304);
        v181 = *v180;
        if ( *v180 != (volatile signed __int8 *)v180 )
        {
          do
          {
            _InterlockedOr8(&v181[*(_QWORD *)(v18 + 1728) - *(_QWORD *)(v18 + 1752)], v179);
            v181 = *(volatile signed __int8 **)v181;
            ++v176;
          }
          while ( v181 != (volatile signed __int8 *)v180 );
          LODWORD(v1592) = v176;
        }
        v182 = 4LL;
        v183 = **(_QWORD **)(v18 + 1352);
        v184 = *(unsigned int *)(*(_QWORD *)(v18 + 1848) + v183);
        while ( 1 )
        {
          v185 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(v18 + 256))(v183, v182);
          if ( v185 )
          {
            break;
          }
LABEL_374:
          v182 += 4LL;
          if ( v182 >= v184 )
          {
            if ( v179 == 0x80 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(v18 + 304))(*(_QWORD *)(v18 + 2560), 0LL);
            }
            (*(void (__fastcall **)(_QWORD, _QWORD))(v18 + 320))(*(_QWORD *)(v18 + 1344), 0LL);
            (*(void (**)(void))(v18 + 384))();
            v194 = (v184 >> 2) + v1592;
            goto LABEL_378;
          }
        }
        v186 = (_BYTE *)(*(__int64 (__fastcall **)(__int64))(v18 + 264))(v185);
        v187 = v186;
        v188 = *v186 & 0x7F;
        if ( v188 == 3 )
        {
          v189 = *(_QWORD *)(v18 + 1728);
          if ( (v179 & v186[v189]) == 0
            && (*(_DWORD *)&v186[*(_QWORD *)(v18 + 1736)] & *(_DWORD *)(v18 + 1760)) != 0
            && !*(_DWORD *)(v18 + 2296) )
          {
            v190 = v1587;
            *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v18 + 2312) = (char *)v190 - 0x4C48B4211BBACBEBLL;
            *(_QWORD *)(v18 + 2320) = *v190;
            *(_QWORD *)(v18 + 2328) = v186;
            *(_DWORD *)(v18 + 2296) = 1;
            __ba(v18, 0LL);
            v189 = *(_QWORD *)(v18 + 1728);
          }
          _InterlockedAnd8(&v187[v189], ~v179);
          goto LABEL_373;
        }
        if ( v188 == 6 )
        {
          if ( v1775 )
          {
            if ( (v191 = *(_QWORD *)(v18 + 1672), v192 = *(_QWORD *)&v186[v191 + 32], v192 != *(_QWORD *)(v18 + 800))
              && v192 != *(_QWORD *)(v18 + 808)
              || *(_QWORD *)&v187[v191 + 48] != *(_QWORD *)(v18 + 816)
              || *(_QWORD *)&v187[v191 + 40] != *(_QWORD *)(v18 + 824) )
            {
              if ( !*(_DWORD *)(v18 + 2296) )
              {
LABEL_372:
                v193 = v1587;
                *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v18 + 2312) = (char *)v193 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v18 + 2320) = *v193;
                *(_QWORD *)(v18 + 2328) = v187;
                *(_DWORD *)(v18 + 2296) = 1;
                __ba(v18, 0LL);
              }
            }
          }
        }
        else if ( v188 && !*(_DWORD *)(v18 + 2296) )
        {
          goto LABEL_372;
        }
LABEL_373:
        (*(void (__fastcall **)(__int64, __int64))(v18 + 288))(v183, v185);
        goto LABEL_374;
      case 7:
        (*(void (__fastcall **)(_BYTE *, _QWORD))(v18 + 416))(v1740, *((unsigned int *)v49 + 7));
        (*(void (__fastcall **)(_BYTE *, _BYTE *))(v18 + 464))(v1740, v1741);
        for ( i20 = 0; i20 < *((_DWORD *)v49 + 6); ++i20 )
        {
          v164 = *(unsigned int *)&v49[24 * i20 + 64];
          if ( (*(_BYTE *)(v18 + 2171) & 2) != 0
            && (_DWORD)v164 == -1073741694
            && KeGetPcr()->Prcb.Number == *(_DWORD *)(v18 + 2288) )
          {
            v165 = *(_QWORD *)(v18 + 2280);
          }
          else
          {
            v165 = __readmsr(v164);
          }
          v166 = *(_QWORD *)&v49[24 * i20 + 48];
          v167 = *(_QWORD *)&v49[24 * i20 + 56];
          v168 = v166 & v165;
          if ( v168 == v167 )
          {
            if ( (*(_DWORD *)(v18 + 2452) & 0x200) != 0 && v166 == -1 )
            {
              __writemsr(v164, v168);
            }
          }
          else
          {
            v169 = v164 | ((unsigned __int64)*((unsigned int *)v49 + 7) << 32);
            if ( !*(_DWORD *)(v18 + 2296) )
            {
              *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = v168 ^ v167;
              if ( !*(_DWORD *)(v18 + 2296) )
              {
                *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v18 + 2320) = *(int *)v49;
                *(_QWORD *)(v18 + 2328) = v169;
                *(_DWORD *)(v18 + 2296) = 1;
                __ba(v18, 0LL);
              }
            }
          }
        }
        (*(void (__fastcall **)(_BYTE *))(v18 + 408))(v1741);
        v170 = *((_DWORD *)v49 + 6) << 15;
        goto LABEL_342;
      case 8:
        v135 = *((_QWORD *)v49 + 3);
        v136 = *((_WORD *)v49 + 17);
        if ( *(_WORD *)(v135 + *(_QWORD *)(v18 + 1784) + *(_QWORD *)(v18 + 1832)) != v136 && !*(_DWORD *)(v18 + 2296) )
        {
          *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
          *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
          *(_QWORD *)(v18 + 2320) = *(int *)v49;
          *(_QWORD *)(v18 + 2328) = v135;
          *(_DWORD *)(v18 + 2296) = 1;
          __ba(v18, 0LL);
          v136 = *((_WORD *)v49 + 17);
        }
        if ( (v136 & *(_WORD *)(v18 + 1840)) == 0
          && *(_QWORD *)(v135 + *(_QWORD *)(v18 + 1792)) != v135 + *(_QWORD *)(v18 + 1792)
          && !*(_DWORD *)(v18 + 2296) )
        {
          *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
          *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
          *(_QWORD *)(v18 + 2320) = *(int *)v49;
          *(_QWORD *)(v18 + 2328) = v135;
          *(_DWORD *)(v18 + 2296) = 1;
          __ba(v18, 0LL);
        }
        v137 = (_QWORD *)*((_QWORD *)v49 + 1);
        v138 = *((unsigned int *)v49 + 4);
        v139 = v137;
        *(_DWORD *)(v18 + 2088) += v138;
        v140 = (const char *)v137;
        v141 = *(_DWORD *)(v18 + 2068);
        v142 = *(_QWORD *)(v18 + 2072);
        if ( v137 < (_QWORD *)((char *)v137 + v138) )
        {
          do
          {
            _mm_prefetch(v140, 0);
            v140 += 64;
          }
          while ( v140 < (const char *)v137 + v138 );
        }
        v143 = *(_QWORD *)(v18 + 2072);
        v144 = (unsigned int)v138 >> 7;
        if ( (unsigned int)v138 >> 7 )
        {
          do
          {
            v145 = 8LL;
            do
            {
              v146 = v139[1] ^ __ROL8__(*v139 ^ v143, v141);
              v139 += 2;
              v143 = __ROL8__(v146, v141);
              --v145;
            }
            while ( v145 );
            v147 = (__ROL8__(v142 ^ ((char *)v139 - (char *)v137), 17) ^ v142 ^ (unsigned __int64)((char *)v139
                                                                                                 - (char *)v137))
                 * (unsigned __int128)0x7010008004002001uLL;
            v1730 = *((_QWORD *)&v147 + 1);
            v141 = ((unsigned __int8)v147 ^ (unsigned __int8)(BYTE8(v147) ^ v141)) & 0x3F;
            if ( !v141 )
            {
              LOBYTE(v141) = 1;
            }
            --v144;
          }
          while ( v144 );
          v18 = v1589;
        }
        v148 = v138 & 0x7F;
        if ( v148 >= 8 )
        {
          v149 = (unsigned __int64)v148 >> 3;
          do
          {
            v143 = __ROL8__(*v139++ ^ v143, v141);
            v148 -= 8;
            --v149;
          }
          while ( v149 );
        }
        for ( ; v148; --v148 )
        {
          v150 = *(unsigned __int8 *)v139;
          v139 = (_QWORD *)((char *)v139 + 1);
          v143 = __ROL8__(v150 ^ v143, v141);
        }
        for ( i21 = v143; ; LODWORD(v143) = i21 ^ v143 )
        {
          i21 >>= 31;
          if ( !i21 )
          {
            break;
          }
        }
        v152 = v143 & 0x7FFFFFFF;
        if ( v152 != *((_DWORD *)v49 + 5) )
        {
          if ( !*(_DWORD *)v49 && *((_DWORD *)v49 + 6) )
          {
            v62 = 1;
          }
          v153 = *((unsigned int *)v49 + 4);
          v154 = *((_QWORD *)v49 + 1);
          if ( *((_DWORD *)v49 + 4) && (v155 = 64LL, (*(_DWORD *)(v18 + 2452) & 0x40) != 0) )
          {
            v156 = KeGetCurrentIrql();
            __writecr8(2uLL);
            v157 = v154 & 0xFFFFFFFFFFFFF000uLL;
            v1774 = (v154 + v153 - 1) | 0xFFF;
            v158 = (v154 & 0xFFFFFFFFFFFFF000uLL) - 1;
            while ( 2 )
            {
              v159 = v156;
              while ( 1 )
              {
                v160 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v18 + 1128))(
                         v157,
                         0LL,
                         v155,
                         v139);
                if ( v160 != -1073741267 )
                {
                  break;
                }
                if ( v62 )
                {
                  goto LABEL_323;
                }
                if ( v156 > 1u )
                {
                  goto LABEL_316;
                }
                v159 = v156;
                __writecr8(v156);
                KeGetCurrentIrql();
                __writecr8(2uLL);
              }
              if ( v160 < 0 )
              {
LABEL_323:
                __writecr8(v159);
                v49 = (char *)v1587;
                goto LABEL_324;
              }
LABEL_316:
              v157 += 4096LL;
              v158 += 4096LL;
              if ( v158 != v1774 )
              {
                continue;
              }
              break;
            }
            __writecr8(v159);
            v49 = (char *)v1587;
          }
          else
          {
LABEL_324:
            if ( !*(_DWORD *)(v18 + 2296) )
            {
              *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = *((unsigned int *)v49 + 5) ^ (unsigned __int64)v152;
              v162 = *((_QWORD *)v49 + 1);
              if ( !*(_DWORD *)(v18 + 2296) )
              {
                *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v18 + 2320) = *(int *)v49;
                *(_QWORD *)(v18 + 2328) = v162;
                *(_DWORD *)(v18 + 2296) = 1;
                __ba(v18, 0LL);
              }
            }
          }
        }
        v1666 = v49 + 48;
        v1665[0] = *((_WORD *)v49 + 16);
        LOBYTE(v1585) = 0;
        v1665[1] = v1665[0];
        if ( (*(int (__fastcall **)(_WORD *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, __int64 *))(v18 + 488))(
               v1665,
               0LL,
               0LL,
               0LL,
               *(_QWORD *)(v18 + 1280),
               v1585,
               0LL,
               &v1648) >= 0 )
        {
          v161 = v1648;
          if ( v1648 != *((_QWORD *)v49 + 3) && !*(_DWORD *)(v18 + 2296) )
          {
            *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
            *(_QWORD *)(v18 + 2320) = *(int *)v49;
            *(_QWORD *)(v18 + 2328) = v161;
            *(_DWORD *)(v18 + 2296) = 1;
            __ba(v18, 0LL);
          }
          (*(void (**)(void))(v18 + 480))();
        }
        goto LABEL_126;
      case 10:
        if ( *((_DWORD *)v49 + 6) )
        {
          if ( !*(_QWORD *)(v18 + 2432) )
          {
            goto LABEL_233;
          }
          v105 = *(_DWORD *)(v18 + 2452);
          if ( (v105 & 4) != 0 )
          {
            goto LABEL_233;
          }
          v106 = *(_DWORD *)(v18 + 2084);
          if ( v106 )
          {
            if ( (v105 & 0x20) != 0 )
            {
              goto LABEL_233;
            }
          }
          else
          {
            *(_DWORD *)(v18 + 2452) = v105 ^ ((unsigned __int8)v105 ^ (unsigned __int8)(8 * v105)) & 0x20;
          }
        }
        else
        {
          v106 = *(_DWORD *)(v18 + 2084);
        }
        v108 = (unsigned __int64)&v49[16 * v106 + 48];
        v109 = (unsigned __int64)&v49[16 * *((unsigned int *)v49 + 7) + 48];
        v1593 = v108;
        v1773 = v109;
        while ( 1 )
        {
          if ( *(int *)v108 >= 0 )
          {
            v110 = *(_QWORD *)(v108 + 8);
            v111 = *(unsigned int *)(v108 + 4);
            v112 = (_QWORD *)v110;
            *(_DWORD *)(v18 + 2088) += v111;
            v113 = (const char *)v110;
            v114 = *(_DWORD *)(v18 + 2068);
            v115 = (unsigned int)v111;
            v116 = *(_QWORD *)(v18 + 2072);
            v1588 = v110;
            if ( v110 < v110 + v111 )
            {
              do
              {
                _mm_prefetch(v113, 0);
                v113 += 64;
              }
              while ( (unsigned __int64)v113 < v110 + v111 );
            }
            v117 = (unsigned int)v111 >> 7;
            v118 = v116;
            if ( (unsigned int)v111 >> 7 )
            {
              do
              {
                v119 = 8LL;
                do
                {
                  v120 = v112[1] ^ __ROL8__(*v112 ^ v118, v114);
                  v112 += 2;
                  v118 = __ROL8__(v120, v114);
                  --v119;
                }
                while ( v119 );
                v121 = (__ROL8__(v116 ^ ((unsigned __int64)v112 - v110), 17) ^ v116 ^ ((unsigned __int64)v112 - v110))
                     * (unsigned __int128)0x7010008004002001uLL;
                v1731 = *((_QWORD *)&v121 + 1);
                v114 = ((unsigned __int8)v121 ^ (unsigned __int8)(BYTE8(v121) ^ v114)) & 0x3F;
                if ( !v114 )
                {
                  LOBYTE(v114) = 1;
                }
                --v117;
              }
              while ( v117 );
              v18 = v1589;
              v115 = v111;
              v108 = v1593;
              v109 = v1773;
            }
            v122 = v111 & 0x7F;
            if ( (unsigned int)v122 >= 8 )
            {
              v123 = (unsigned __int64)(unsigned int)v122 >> 3;
              do
              {
                v118 = __ROL8__(*v112++ ^ v118, v114);
                v122 = (unsigned int)(v122 - 8);
                --v123;
              }
              while ( v123 );
            }
            if ( (_DWORD)v122 )
            {
              do
              {
                v124 = *(unsigned __int8 *)v112;
                v112 = (_QWORD *)((char *)v112 + 1);
                v118 = __ROL8__(v124 ^ v118, v114);
                v122 = (unsigned int)(v122 - 1);
              }
              while ( (_DWORD)v122 );
              v110 = v1588;
            }
            for ( i22 = v118; ; LODWORD(v118) = i22 ^ v118 )
            {
              i22 >>= 31;
              if ( !i22 )
              {
                break;
              }
            }
            v126 = *(_DWORD *)v108;
            v127 = v118 & 0x7FFFFFFF;
            if ( v127 != (*(_DWORD *)v108 & 0x7FFFFFFF) )
            {
              if ( v115 && (*(_DWORD *)(v18 + 2452) & 0x40) != 0 )
              {
                v128 = KeGetCurrentIrql();
                __writecr8(2uLL);
                v129 = v110 & 0xFFFFFFFFFFFFF000uLL;
                v1593 = (v110 + v115 - 1) | 0xFFF;
                v130 = (v110 & 0xFFFFFFFFFFFFF000uLL) - 1;
                while ( 1 )
                {
                  v131 = v128;
                  while ( 1 )
                  {
                    v132 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v18 + 1128))(
                             v129,
                             0LL,
                             v122,
                             v112);
                    if ( v132 != -1073741267 )
                    {
                      break;
                    }
                    if ( v128 > 1u )
                    {
                      goto LABEL_264;
                    }
                    v131 = v128;
                    __writecr8(v128);
                    KeGetCurrentIrql();
                    __writecr8(2uLL);
                  }
                  if ( v132 < 0 )
                  {
                    break;
                  }
LABEL_264:
                  v129 += 4096LL;
                  v130 += 4096LL;
                  if ( v130 == v1593 )
                  {
                    __writecr8(v131);
                    goto LABEL_266;
                  }
                }
                __writecr8(v131);
                v126 = *(_DWORD *)v108;
                v110 = v1588;
              }
              v134 = v126;
              if ( !*(_DWORD *)(v18 + 2296) )
              {
                v49 = (char *)v1587;
                LODWORD(v134) = v126 & 0x7FFFFFFF;
                *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = v134 ^ v127;
                if ( !*(_DWORD *)(v18 + 2296) )
                {
                  *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v18 + 2320) = *(int *)v49;
                  *(_QWORD *)(v18 + 2328) = v110;
                  *(_DWORD *)(v18 + 2296) = 1;
                  __ba(v18, 0LL);
                }
                v109 = v1773;
                goto LABEL_268;
              }
LABEL_266:
              v109 = v1773;
            }
            v49 = (char *)v1587;
          }
LABEL_268:
          v108 += 16LL;
          v1593 = v108;
          v133 = v108 == v109;
          if ( v108 >= v109 )
          {
            goto LABEL_271;
          }
          if ( *(_DWORD *)(v18 + 2088) >= *(_DWORD *)(v18 + 2092) )
          {
            v133 = v108 == v109;
LABEL_271:
            if ( !v133 )
            {
              v107 = (__int64)(v108 - (_QWORD)(v49 + 48)) >> 4;
              goto LABEL_273;
            }
LABEL_233:
            LODWORD(v107) = 0;
LABEL_273:
            *(_DWORD *)(v18 + 2084) = v107;
            goto LABEL_126;
          }
        }
    }
    if ( v72 != 11 )
    {
      if ( v72 == 12 )
      {
LABEL_176:
        if ( v72 == 12 )
        {
          if ( !*(_QWORD *)(v18 + 2432) )
          {
            goto LABEL_1806;
          }
          v73 = *(unsigned int *)(v18 + 2084);
          v37 = *(unsigned int *)(v18 + 2452);
          if ( (_DWORD)v73 )
          {
            LOBYTE(v74) = *(_DWORD *)(v18 + 2452);
            if ( (((unsigned __int8)v37 ^ (unsigned __int8)((unsigned int)v37 >> 3)) & 4) != 0 )
            {
              goto LABEL_1806;
            }
          }
          else
          {
            v74 = v37 ^ ((unsigned __int8)v37 ^ (unsigned __int8)(8 * v37)) & 0x20;
            *(_DWORD *)(v18 + 2452) = v74;
          }
          if ( (v74 & 4) != 0 )
          {
            v213 = *((_QWORD *)v49 + 4);
            if ( v213 )
            {
              LOWORD(v214) = v73 + v213;
              v215 = (unsigned int)(*((_DWORD *)v49 + 10) - v73);
              v216 = v213 + v73;
            }
            else
            {
              v214 = *((_DWORD *)v49 + 2);
              v215 = *((unsigned int *)v49 + 4);
              v216 = *((_QWORD *)v49 + 1);
            }
            v217 = ((unsigned __int64)(v214 & 0xFFF) + v215 + 4095) >> 12;
            v218 = v216 & 0xFFFFFFFFFFFFF000uLL;
            while ( v217 )
            {
              --v217;
              if ( (*(unsigned __int8 (__fastcall **)(unsigned __int64))(v18 + 688))(v218) && !*(_DWORD *)(v18 + 2296) )
              {
                *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v18 + 2320) = *(int *)v49;
                *(_QWORD *)(v18 + 2328) = v218;
                *(_DWORD *)(v18 + 2296) = 1;
                __ba(v18, 0LL);
              }
              v218 += 4096LL;
              v219 = *(_DWORD *)(v18 + 2088) + 256;
              *(_DWORD *)(v18 + 2088) = v219;
              if ( v213 )
              {
                *(_DWORD *)(v18 + 2084) += 4096;
                if ( v219 >= *(_DWORD *)(v18 + 2092) )
                {
                  goto LABEL_416;
                }
              }
            }
            if ( !v213 )
            {
              goto LABEL_418;
            }
LABEL_416:
            if ( !v217 )
            {
              *(_DWORD *)(v18 + 2084) = 0;
            }
LABEL_418:
            if ( *(_DWORD *)(v18 + 2084) )
            {
              goto LABEL_126;
            }
            v220 = *(_QWORD *)(v18 + 1336);
            v221 = KeGetCurrentIrql();
            __writecr8(0xFuLL);
            (*(void (__fastcall **)(__int64))(v18 + 336))(v220);
            v223 = **(unsigned int ***)(v18 + 1560);
            v224 = v223 + 4;
            v225 = *((_BYTE *)v223 + 12);
            v226 = (unsigned __int64)&v223[6 * *v223 + 4];
            do
            {
              v227 = 24LL;
              v228 = (__int64 *)(v49 + 24);
              v229 = v224;
              while ( 1 )
              {
                v230 = *(_QWORD *)v229;
                v229 += 2;
                v231 = *v228++;
                if ( v230 != v231 )
                {
                  break;
                }
                v227 = (unsigned int)(v227 - 8);
                if ( (unsigned int)v227 < 8 )
                {
                  if ( !(_DWORD)v227 )
                  {
                    goto LABEL_428;
                  }
                  while ( 1 )
                  {
                    v222 = *(unsigned __int8 *)v229;
                    v229 = (unsigned int *)((char *)v229 + 1);
                    v232 = *(unsigned __int8 *)v228;
                    v228 = (__int64 *)((char *)v228 + 1);
                    if ( v222 != v232 )
                    {
                      goto LABEL_427;
                    }
                    v56 = (_DWORD)v227 == 1;
                    v227 = (unsigned int)(v227 - 1);
                    if ( v56 )
                    {
                      goto LABEL_428;
                    }
                  }
                }
              }
LABEL_427:
              v224 += 6;
            }
            while ( (unsigned __int64)v224 < v226 );
LABEL_428:
            v18 = v1589;
            (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(v1589 + 400))(
              *(_QWORD *)(v1589 + 1336),
              v222,
              v227,
              v228);
            __writecr8(v221);
            if ( v225 )
            {
              if ( (*(_DWORD *)(v18 + 2452) & 0x10) != 0 && !*(_DWORD *)(v18 + 2296) )
              {
                *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v18 + 2320) = *(int *)v49;
                *(_QWORD *)(v18 + 2328) = 1LL;
                *(_DWORD *)(v18 + 2296) = 1;
                __ba(v18, 0LL);
              }
              if ( *((_QWORD *)v49 + 3) == 1LL )
              {
                goto LABEL_126;
              }
            }
            if ( v224 != (unsigned int *)v226 || *(_DWORD *)(v18 + 2296) )
            {
              goto LABEL_126;
            }
            *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
            *(_QWORD *)(v18 + 2320) = *(int *)v49;
            *(_QWORD *)(v18 + 2328) = v224;
LABEL_225:
            *(_DWORD *)(v18 + 2296) = 1;
            __ba(v18, 0LL);
            goto LABEL_126;
          }
        }
LABEL_2272:
        if ( *(_DWORD *)(v18 + 2084) )
        {
          goto LABEL_2352;
        }
        if ( v72 == 12 )
        {
          if ( !*(_QWORD *)(v18 + 2432) )
          {
            *(_DWORD *)(v18 + 2084) = 0;
            goto LABEL_2352;
          }
          v1425 = *(_DWORD *)(v18 + 2452);
          *(_DWORD *)(v18 + 2452) = v1425 ^ ((unsigned __int8)v1425 ^ (unsigned __int8)(8 * v1425)) & 0x20;
          if ( (((unsigned __int8)v1425 ^ ((unsigned __int8)v1425 ^ (unsigned __int8)(8 * v1425)) & 0x20) & 4) != 0 )
          {
            v1426 = *((_QWORD *)v49 + 1) & 0xFFFFFFFFFFFFF000uLL;
            v1427 = ((*((_DWORD *)v49 + 2) & 0xFFF) + (unsigned __int64)*((unsigned int *)v49 + 4) + 4095) >> 12;
            if ( !v1427 )
            {
              goto LABEL_2352;
            }
            do
            {
              --v1427;
              if ( (*(unsigned __int8 (__fastcall **)(unsigned __int64, unsigned __int64))(v18 + 688))(v1426, v37)
                && !*(_DWORD *)(v18 + 2296) )
              {
                *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
                *(_QWORD *)(v18 + 2320) = *(int *)v49;
                *(_QWORD *)(v18 + 2328) = v1426;
                *(_DWORD *)(v18 + 2296) = 1;
                __ba(v18, 0LL);
              }
              *(_DWORD *)(v18 + 2088) += 256;
              v1426 += 4096LL;
            }
            while ( v1427 );
LABEL_2351:
            v72 = v1772;
LABEL_2352:
            v1479 = v1587;
            v1480 = *(unsigned int *)(v18 + 2084);
            v1481 = (unsigned int)v1587[4];
            v1482 = &v1587[v1480 + 12];
            v1593 = *((_QWORD *)v1587 + 1);
            v1588 = (__int64)v1482;
            v1483 = (unsigned int *)(v1593 + 12 * v1480);
            v1591 = v1483;
            v1484 = (unsigned int *)(v1593 + 12 * (v1481 / 0xC));
            v1596 = v1484;
            if ( v1483 == v1484 )
            {
              goto LABEL_2425;
            }
            while ( *v1482 < 0 )
            {
LABEL_2415:
              ++v1482;
              v1483 += 3;
              v1588 = (__int64)v1482;
              v1591 = v1483;
              v1523 = v1483 == v1484;
              if ( v1483 >= v1484 )
              {
                goto LABEL_2418;
              }
              v72 = v1772;
              if ( *(_DWORD *)(v18 + 2088) >= *(_DWORD *)(v18 + 2092) )
              {
                v1523 = v1483 == v1484;
LABEL_2418:
                if ( !v1523 )
                {
                  *(_DWORD *)(v18 + 2084) = ((__int64)v1483 - v1593) / 12;
                  goto LABEL_126;
                }
LABEL_2425:
                v1526 = *(_QWORD *)(v18 + 1336);
                v1527 = KeGetCurrentIrql();
                __writecr8(0xFuLL);
                (*(void (__fastcall **)(__int64))(v18 + 336))(v1526);
                v1529 = **(unsigned int ***)(v18 + 1560);
                v1530 = v1529 + 4;
                v1531 = *((_BYTE *)v1529 + 12);
                v1532 = (unsigned __int64)&v1529[6 * *v1529 + 4];
                do
                {
                  v1533 = 24LL;
                  v1534 = (__int64 *)(v1479 + 6);
                  v1535 = v1530;
                  while ( 1 )
                  {
                    v1536 = *(_QWORD *)v1535;
                    v1535 += 2;
                    v1537 = *v1534++;
                    if ( v1536 != v1537 )
                    {
                      break;
                    }
                    v1533 = (unsigned int)(v1533 - 8);
                    if ( (unsigned int)v1533 < 8 )
                    {
                      if ( !(_DWORD)v1533 )
                      {
                        goto LABEL_2434;
                      }
                      while ( 1 )
                      {
                        v1528 = *(unsigned __int8 *)v1535;
                        v1535 = (unsigned int *)((char *)v1535 + 1);
                        v1538 = *(unsigned __int8 *)v1534;
                        v1534 = (__int64 *)((char *)v1534 + 1);
                        if ( v1528 != v1538 )
                        {
                          goto LABEL_2433;
                        }
                        v56 = (_DWORD)v1533 == 1;
                        v1533 = (unsigned int)(v1533 - 1);
                        if ( v56 )
                        {
                          goto LABEL_2434;
                        }
                      }
                    }
                  }
LABEL_2433:
                  v1530 += 6;
                }
                while ( (unsigned __int64)v1530 < v1532 );
LABEL_2434:
                v18 = v1589;
                (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(v1589 + 400))(
                  *(_QWORD *)(v1589 + 1336),
                  v1528,
                  v1533,
                  v1534);
                __writecr8(v1527);
                if ( !v1531 )
                {
                  goto LABEL_2538;
                }
                if ( (*(_DWORD *)(v18 + 2452) & 0x10) != 0 && !*(_DWORD *)(v18 + 2296) )
                {
                  *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v18 + 2312) = (char *)v1479 - 0x4C48B4211BBACBEBLL;
                  *(_QWORD *)(v18 + 2320) = *v1479;
                  *(_QWORD *)(v18 + 2328) = 1LL;
                  *(_DWORD *)(v18 + 2296) = 1;
                  __ba(v18, 0LL);
                }
                if ( *((_QWORD *)v1479 + 3) != 1LL )
                {
LABEL_2538:
                  if ( v1530 == (unsigned int *)v1532 && !*(_DWORD *)(v18 + 2296) )
                  {
                    *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                    *(_QWORD *)(v18 + 2312) = (char *)v1479 - 0x4C48B4211BBACBEBLL;
                    *(_QWORD *)(v18 + 2320) = *v1479;
                    *(_QWORD *)(v18 + 2328) = v1530;
                    *(_DWORD *)(v18 + 2296) = 1;
                    __ba(v18, 0LL);
                  }
                }
LABEL_1806:
                *(_DWORD *)(v18 + 2084) = 0;
                goto LABEL_126;
              }
            }
            v1485 = *v1483;
            v1486 = v1485 + *((_QWORD *)v1479 + 4);
            v1487 = v1483[1] - v1485;
            v1602 = v1486;
            if ( v72 == 43 )
            {
              v1503 = sub_140B13A74(v18, (__int64 *)v1486, v1487);
              *(_DWORD *)(v18 + 2088) += 8 * v1487;
              v1502 = v1503;
              if ( (*(_DWORD *)(v18 + 2452) & 0x800) != 0 )
              {
                v1504 = (_BYTE *)(v1486 - 6);
                v1505 = (char *)(v1486 - 6 + 5);
                v1506 = *v1505;
                if ( *(_BYTE *)(v1486 - 6) != 76
                  || v1504[1] != 0x87
                  || v1504[2]
                  || v1504[3] != 0x98
                  || v1504[4] != 0xC3
                  || v1506 != -112 && v1506 != -15 )
                {
                  goto LABEL_2539;
                }
                v1507 = *(volatile signed __int32 **)(v18 + 1240);
                while ( 1 )
                {
                  _disable();
                  if ( !_interlockedbittestandset(v1507, (*(_DWORD *)(v18 + 2448) >> 10) & 0x1F) )
                  {
                    break;
                  }
                  _enable();
                  _mm_pause();
                }
                v1508 = *(struct _KPRCB **)(v18 + 2272);
                v1509 = 38LL;
                v1510 = 304;
                v1511 = v1508;
                do
                {
                  *(_QWORD *)&v1511->MxCsr = 0LL;
                  v1510 -= 8;
                  v1511 = (struct _KPRCB *)((char *)v1511 + 8);
                  --v1509;
                }
                while ( v1509 );
                if ( v1510 )
                {
                  v1509 = 0xFFFFFFFFLL;
                  do
                  {
                    LOBYTE(v1511->MxCsr) = 0;
                    v1511 = (struct _KPRCB *)((char *)v1511 + 1);
                    --v1510;
                  }
                  while ( v1510 );
                }
                *(_OWORD *)&v1508->NextThread = *(_OWORD *)(v18 + 2120);
                *(_OWORD *)&v1508->NestingLevel = *(_OWORD *)(v18 + 2136);
                *(_OWORD *)&v1508->ProcessorState.SpecialRegisters.KernelDr0 = *(_OWORD *)(v18 + 2152);
                v1653 = 303;
                v1654 = v1508;
                LOWORD(v1508->NextThread) = v18 + 2188;
                v1512 = (unsigned __int64)(v18 + 2188) >> 16;
                v1724 = v18 + 2188;
                HIWORD(v1508->NextThread) = v1512;
                LODWORD(v1508->IdleThread) = (unsigned __int64)(v18 + 2188) >> 32;
                __sidt(v1680);
                __lidt(&v1653);
                *v1505 = -15;
                if ( *v1505 != -15 )
                {
                  goto LABEL_2396;
                }
                if ( (*(_DWORD *)(v18 + 2452) & 0x20000) == 0 )
                {
                  v1508 = KeGetCurrentPrcb();
                  v1512 = v18 - 0x5C5FC0A76E374B18LL;
                  **(_QWORD **)(v18 + 1208) = v18 - 0x5C5FC0A76E374B18LL;
                  **(_QWORD **)(v18 + 1216) = v1508;
                  **(_QWORD **)(v18 + 1224) = v1486;
                  **(_QWORD **)(v18 + 1232) = 275LL;
                }
                ((void (__fastcall *)(unsigned __int64, struct _KPRCB *, __int64, __int64))(v1486 - 6 + 5))(
                  v1512,
                  v1508,
                  v1509,
                  1LL);
                if ( (*(_DWORD *)(v18 + 2452) & 0x20000) == 0 )
                {
                  **(_QWORD **)(v18 + 1208) = 0xA3A03F5891C8B4E8uLL;
                  **(_QWORD **)(v18 + 1216) = 0LL;
                  **(_QWORD **)(v18 + 1224) = 0LL;
                  **(_QWORD **)(v18 + 1232) = 0LL;
                }
                if ( *v1505 == -15 )
                {
                  *v1505 = -112;
                  v1489 = *v1505 == -112;
                }
                else
                {
LABEL_2396:
                  v1489 = 0LL;
                }
                __lidt(v1680);
                _InterlockedAnd(
                  *(volatile signed __int32 **)(v18 + 1240),
                  ~(1 << ((*(_DWORD *)(v18 + 2448) >> 10) & 0x1F)));
                _enable();
                if ( !(_DWORD)v1489 )
                {
LABEL_2539:
                  if ( !*(_DWORD *)(v18 + 2296) )
                  {
                    v1513 = v1587;
                    *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                    *(_QWORD *)(v18 + 2312) = (char *)v1513 - 0x4C48B4211BBACBEBLL;
                    *(_QWORD *)(v18 + 2320) = *v1513;
                    *(_QWORD *)(v18 + 2328) = v1504;
                    *(_DWORD *)(v18 + 2296) = 1;
                    __ba(v18, 0LL);
                  }
                }
                v1483 = v1591;
                v1484 = v1596;
              }
            }
            else
            {
              *(_DWORD *)(v18 + 2088) += v1487;
              v1488 = (_QWORD *)v1486;
              v1489 = *(unsigned int *)(v18 + 2068);
              v1490 = (const char *)v1486;
              v1491 = *(_QWORD *)(v18 + 2072);
              v1492 = (const char *)(v1486 + v1487);
              if ( v1486 < (unsigned __int64)v1492 )
              {
                do
                {
                  _mm_prefetch(v1490, 0);
                  v1490 += 64;
                }
                while ( v1490 < v1492 );
              }
              v1493 = *(_QWORD *)(v18 + 2072);
              v1494 = v1487 >> 7;
              if ( v1487 >> 7 )
              {
                do
                {
                  v1495 = 8LL;
                  do
                  {
                    v1496 = v1488[1] ^ __ROL8__(*v1488 ^ v1493, v1489);
                    v1488 += 2;
                    v1493 = __ROL8__(v1496, v1489);
                    --v1495;
                  }
                  while ( v1495 );
                  v1497 = (__ROL8__(v1491 ^ ((unsigned __int64)v1488 - v1486), 17) ^ v1491 ^ ((unsigned __int64)v1488
                                                                                            - v1486))
                        * (unsigned __int128)0x7010008004002001uLL;
                  v1723 = *((_QWORD *)&v1497 + 1);
                  v1489 = (BYTE8(v1497) ^ (unsigned __int8)(v1497 ^ v1489)) & 0x3F;
                  if ( !(_DWORD)v1489 )
                  {
                    v1489 = 1LL;
                  }
                  --v1494;
                }
                while ( v1494 );
                v18 = v1589;
                v1482 = (int *)v1588;
                v1484 = v1596;
              }
              v1498 = v1487 & 0x7F;
              if ( v1498 >= 8 )
              {
                v1499 = (unsigned __int64)(v1487 & 0x7F) >> 3;
                do
                {
                  v1493 = __ROL8__(*v1488++ ^ v1493, v1489);
                  v1498 -= 8;
                  --v1499;
                }
                while ( v1499 );
              }
              if ( v1498 )
              {
                do
                {
                  v1500 = *(unsigned __int8 *)v1488;
                  v1488 = (_QWORD *)((char *)v1488 + 1);
                  v1493 = __ROL8__(v1500 ^ v1493, v1489);
                  --v1498;
                }
                while ( v1498 );
                v1482 = (int *)v1588;
              }
              for ( i23 = v1493; ; LODWORD(v1493) = i23 ^ v1493 )
              {
                i23 >>= 31;
                if ( !i23 )
                {
                  break;
                }
              }
              v1502 = v1493 & 0x7FFFFFFF;
            }
            v1514 = *v1482;
            if ( v1502 != (*v1482 & 0x7FFFFFFF) )
            {
              v1515 = v1487;
              if ( v1487 && (v1516 = 64LL, (*(_DWORD *)(v18 + 2452) & 0x40) != 0) )
              {
                v1517 = KeGetCurrentIrql();
                __writecr8(2uLL);
                v1518 = v1486 & 0xFFFFFFFFFFFFF000uLL;
                v1519 = (v1515 + v1486 - 1) | 0xFFF;
                v1520 = v1518 - 1;
                while ( 2 )
                {
                  v1521 = v1517;
                  while ( 1 )
                  {
                    v1522 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, __int64))(v18 + 1128))(
                              v1518,
                              0LL,
                              v1516,
                              v1489);
                    if ( v1522 != -1073741267 )
                    {
                      break;
                    }
                    if ( v1517 > 1u )
                    {
                      goto LABEL_2411;
                    }
                    v1521 = v1517;
                    __writecr8(v1517);
                    KeGetCurrentIrql();
                    __writecr8(2uLL);
                  }
                  if ( v1522 < 0 )
                  {
                    __writecr8(v1521);
                    v1482 = (int *)v1588;
                    v1486 = v1602;
                    v1514 = *(_DWORD *)v1588;
                    goto LABEL_2421;
                  }
LABEL_2411:
                  v1518 += 4096LL;
                  v1520 += 4096LL;
                  if ( v1520 != v1519 )
                  {
                    continue;
                  }
                  break;
                }
                __writecr8(v1521);
                v1482 = (int *)v1588;
              }
              else
              {
LABEL_2421:
                v1524 = v1514;
                if ( !*(_DWORD *)(v18 + 2296) )
                {
                  LODWORD(v1524) = v1514 & 0x7FFFFFFF;
                  *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = v1524 ^ v1502;
                  if ( !*(_DWORD *)(v18 + 2296) )
                  {
                    v1525 = v1587;
                    *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
                    *(_QWORD *)(v18 + 2312) = (char *)v1525 - 0x4C48B4211BBACBEBLL;
                    *(_QWORD *)(v18 + 2320) = *v1525;
                    *(_QWORD *)(v18 + 2328) = v1486;
                    *(_DWORD *)(v18 + 2296) = 1;
                    __ba(v18, 0LL);
                  }
                  v1483 = v1591;
                  v1484 = v1596;
                  goto LABEL_2414;
                }
              }
              v1484 = v1596;
              v1483 = v1591;
            }
LABEL_2414:
            v1479 = v1587;
            goto LABEL_2415;
          }
          v1428 = (_QWORD *)*((_QWORD *)v49 + 1);
          v1429 = *((unsigned int *)v49 + 4);
          v1430 = v1428;
          *(_DWORD *)(v18 + 2088) += v1429;
          v1431 = (const char *)v1428;
          v1432 = *(_DWORD *)(v18 + 2068);
          v1433 = *(_QWORD *)(v18 + 2072);
          if ( v1428 < (_QWORD *)((char *)v1428 + v1429) )
          {
            do
            {
              _mm_prefetch(v1431, 0);
              v1431 += 64;
            }
            while ( v1431 < (const char *)v1428 + v1429 );
          }
          v1434 = *(_QWORD *)(v18 + 2072);
          v1435 = (unsigned int)v1429 >> 7;
          if ( (unsigned int)v1429 >> 7 )
          {
            do
            {
              v1436 = 8LL;
              do
              {
                v1437 = v1430[1] ^ __ROL8__(*v1430 ^ v1434, v1432);
                v1430 += 2;
                v1434 = __ROL8__(v1437, v1432);
                --v1436;
              }
              while ( v1436 );
              v1438 = (__ROL8__(v1433 ^ ((char *)v1430 - (char *)v1428), 17) ^ v1433 ^ (unsigned __int64)((char *)v1430 - (char *)v1428))
                    * (unsigned __int128)0x7010008004002001uLL;
              v1721 = *((_QWORD *)&v1438 + 1);
              v1432 = (BYTE8(v1438) ^ (unsigned __int8)(v1438 ^ v1432)) & 0x3F;
              if ( !v1432 )
              {
                LOBYTE(v1432) = 1;
              }
              --v1435;
            }
            while ( v1435 );
            v18 = v1589;
          }
          v1439 = v1429 & 0x7F;
          if ( v1439 >= 8 )
          {
            v1440 = (unsigned __int64)v1439 >> 3;
            do
            {
              v1434 = __ROL8__(*v1430++ ^ v1434, v1432);
              v1439 -= 8;
              --v1440;
            }
            while ( v1440 );
          }
          for ( ; v1439; --v1439 )
          {
            v1441 = *(unsigned __int8 *)v1430;
            v1430 = (_QWORD *)((char *)v1430 + 1);
            v1434 = __ROL8__(v1441 ^ v1434, v1432);
          }
          for ( i24 = v1434; ; LODWORD(v1434) = i24 ^ v1434 )
          {
            i24 >>= 31;
            if ( !i24 )
            {
              break;
            }
          }
          v1443 = *((_DWORD *)v49 + 5);
          v1444 = v1434 & 0x7FFFFFFF;
          if ( v1444 == v1443 )
          {
            goto LABEL_2351;
          }
          v1445 = *((unsigned int *)v49 + 4);
          v1446 = *((_QWORD *)v49 + 1);
          if ( *((_DWORD *)v49 + 4) && (*(_DWORD *)(v18 + 2452) & 0x40) != 0 )
          {
            v1447 = KeGetCurrentIrql();
            __writecr8(2uLL);
            v1448 = v1446 & 0xFFFFFFFFFFFFF000uLL;
            v1449 = (v1446 + v1445 - 1) | 0xFFF;
            v1450 = (v1446 & 0xFFFFFFFFFFFFF000uLL) - 1;
            while ( 1 )
            {
              v1451 = v1447;
              while ( 1 )
              {
                v1452 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD))(v18 + 1128))(v1448, 0LL);
                if ( v1452 != -1073741267 )
                {
                  break;
                }
                if ( v1447 > 1u )
                {
                  goto LABEL_2309;
                }
                v1451 = v1447;
                __writecr8(v1447);
                KeGetCurrentIrql();
                __writecr8(2uLL);
              }
              if ( v1452 < 0 )
              {
                break;
              }
LABEL_2309:
              v1448 += 4096LL;
              v1450 += 4096LL;
              if ( v1450 == v1449 )
              {
                goto LABEL_2310;
              }
            }
            __writecr8(v1451);
            v49 = (char *)v1587;
            v1443 = v1587[5];
          }
          if ( *(_DWORD *)(v18 + 2296) )
          {
            goto LABEL_2351;
          }
          v1453 = v1443;
          v1454 = v1444;
        }
        else
        {
          v1455 = (_QWORD *)*((_QWORD *)v49 + 1);
          v1456 = *((unsigned int *)v49 + 4);
          v1457 = v1455;
          *(_DWORD *)(v18 + 2088) += v1456;
          v1458 = (const char *)v1455;
          v1459 = *(_DWORD *)(v18 + 2068);
          v1460 = *(_QWORD *)(v18 + 2072);
          if ( v1455 < (_QWORD *)((char *)v1455 + v1456) )
          {
            do
            {
              _mm_prefetch(v1458, 0);
              v1458 += 64;
            }
            while ( v1458 < (const char *)v1455 + v1456 );
          }
          v1461 = *(_QWORD *)(v18 + 2072);
          v1462 = (unsigned int)v1456 >> 7;
          if ( (unsigned int)v1456 >> 7 )
          {
            do
            {
              v1463 = 8LL;
              do
              {
                v1464 = v1457[1] ^ __ROL8__(*v1457 ^ v1461, v1459);
                v1457 += 2;
                v1461 = __ROL8__(v1464, v1459);
                --v1463;
              }
              while ( v1463 );
              v1465 = (__ROL8__(v1460 ^ ((char *)v1457 - (char *)v1455), 17) ^ v1460 ^ (unsigned __int64)((char *)v1457 - (char *)v1455))
                    * (unsigned __int128)0x7010008004002001uLL;
              v1722 = *((_QWORD *)&v1465 + 1);
              v1459 = (BYTE8(v1465) ^ (unsigned __int8)(v1465 ^ v1459)) & 0x3F;
              if ( !v1459 )
              {
                LOBYTE(v1459) = 1;
              }
              --v1462;
            }
            while ( v1462 );
            v18 = v1589;
          }
          v1466 = v1456 & 0x7F;
          if ( v1466 >= 8 )
          {
            v1467 = (unsigned __int64)v1466 >> 3;
            do
            {
              v1461 = __ROL8__(*v1457++ ^ v1461, v1459);
              v1466 -= 8;
              --v1467;
            }
            while ( v1467 );
          }
          for ( ; v1466; --v1466 )
          {
            v1468 = *(unsigned __int8 *)v1457;
            v1457 = (_QWORD *)((char *)v1457 + 1);
            v1461 = __ROL8__(v1468 ^ v1461, v1459);
          }
          for ( i25 = v1461; ; LODWORD(v1461) = i25 ^ v1461 )
          {
            i25 >>= 31;
            if ( !i25 )
            {
              break;
            }
          }
          v1470 = v1461 & 0x7FFFFFFF;
          if ( v1470 == *((_DWORD *)v49 + 5) )
          {
            goto LABEL_2351;
          }
          if ( !*(_DWORD *)v49 && *((_DWORD *)v49 + 6) )
          {
            v62 = 1;
          }
          v1471 = *((unsigned int *)v49 + 4);
          v1472 = *((_QWORD *)v49 + 1);
          if ( *((_DWORD *)v49 + 4) )
          {
            v1473 = 64LL;
            if ( (*(_DWORD *)(v18 + 2452) & 0x40) != 0 )
            {
              v1474 = KeGetCurrentIrql();
              __writecr8(2uLL);
              v1475 = v1472 & 0xFFFFFFFFFFFFF000uLL;
              v1602 = (v1472 + v1471 - 1) | 0xFFF;
              v1476 = (v1472 & 0xFFFFFFFFFFFFF000uLL) - 1;
              while ( 1 )
              {
                v1451 = v1474;
                while ( 1 )
                {
                  v1477 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v18 + 1128))(
                            v1475,
                            0LL,
                            v1473,
                            v1457);
                  if ( v1477 != -1073741267 )
                  {
                    break;
                  }
                  if ( v62 )
                  {
                    goto LABEL_2346;
                  }
                  if ( v1474 > 1u )
                  {
                    goto LABEL_2344;
                  }
                  v1451 = v1474;
                  __writecr8(v1474);
                  KeGetCurrentIrql();
                  __writecr8(2uLL);
                }
                if ( v1477 < 0 )
                {
                  break;
                }
LABEL_2344:
                v1475 += 4096LL;
                v1476 += 4096LL;
                if ( v1476 == v1602 )
                {
LABEL_2310:
                  __writecr8(v1451);
                  goto LABEL_2351;
                }
              }
LABEL_2346:
              __writecr8(v1451);
              v49 = (char *)v1587;
            }
          }
          v1454 = *((unsigned int *)v49 + 5);
          if ( *(_DWORD *)(v18 + 2296) )
          {
            goto LABEL_2351;
          }
          v1453 = v1470;
        }
        *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = v1454 ^ v1453;
        v1478 = *((_QWORD *)v49 + 1);
        if ( !*(_DWORD *)(v18 + 2296) )
        {
          *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
          *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
          *(_QWORD *)(v18 + 2320) = *(int *)v49;
          *(_QWORD *)(v18 + 2328) = v1478;
          *(_DWORD *)(v18 + 2296) = 1;
          __ba(v18, 0LL);
        }
        goto LABEL_2351;
      }
      goto LABEL_1818;
    }
    if ( !*(_QWORD *)(v18 + 2432) )
    {
      goto LABEL_1806;
    }
    if ( *(_DWORD *)(v18 + 2084) )
    {
      v75 = *(_DWORD *)(v18 + 2452);
      if ( (((unsigned __int8)v75 ^ (unsigned __int8)(v75 >> 3)) & 4) != 0 )
      {
        goto LABEL_1806;
      }
    }
    else
    {
      v75 = *(_DWORD *)(v18 + 2452) ^ ((unsigned __int8)*(_DWORD *)(v18 + 2452) ^ (unsigned __int8)(8
                                                                                                  * *(_DWORD *)(v18 + 2452))) & 0x20;
      *(_DWORD *)(v18 + 2452) = v75;
    }
    if ( (v75 & 4) != 0 )
    {
      v76 = *((_QWORD *)v49 + 1) & 0xFFFFFFFFFFFFF000uLL;
      v77 = ((*((_DWORD *)v49 + 2) & 0xFFF) + (unsigned __int64)*((unsigned int *)v49 + 4) + 4095) >> 12;
      while ( v77 )
      {
        --v77;
        if ( (*(unsigned __int8 (__fastcall **)(unsigned __int64))(v18 + 688))(v76) && !*(_DWORD *)(v18 + 2296) )
        {
          *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
          *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
          *(_QWORD *)(v18 + 2320) = *(int *)v49;
          *(_QWORD *)(v18 + 2328) = v76;
          *(_DWORD *)(v18 + 2296) = 1;
          __ba(v18, 0LL);
        }
        v76 += 4096LL;
        *(_DWORD *)(v18 + 2088) += 256;
      }
      goto LABEL_126;
    }
    v78 = (_QWORD *)*((_QWORD *)v49 + 1);
    v79 = *((unsigned int *)v49 + 4);
    v80 = v78;
    *(_DWORD *)(v18 + 2088) += v79;
    v81 = (const char *)v78;
    v82 = *(_DWORD *)(v18 + 2068);
    v83 = *(_QWORD *)(v18 + 2072);
    if ( v78 < (_QWORD *)((char *)v78 + v79) )
    {
      do
      {
        _mm_prefetch(v81, 0);
        v81 += 64;
      }
      while ( v81 < (const char *)v78 + v79 );
    }
    v84 = *(_QWORD *)(v18 + 2072);
    v85 = (unsigned int)v79 >> 7;
    if ( (unsigned int)v79 >> 7 )
    {
      do
      {
        v86 = 8LL;
        do
        {
          v87 = v80[1] ^ __ROL8__(*v80 ^ v84, v82);
          v80 += 2;
          v84 = __ROL8__(v87, v82);
          --v86;
        }
        while ( v86 );
        v88 = (__ROL8__(v83 ^ ((char *)v80 - (char *)v78), 17) ^ v83 ^ (unsigned __int64)((char *)v80 - (char *)v78))
            * (unsigned __int128)0x7010008004002001uLL;
        v1732 = *((_QWORD *)&v88 + 1);
        v82 = ((unsigned __int8)v88 ^ (unsigned __int8)(BYTE8(v88) ^ v82)) & 0x3F;
        if ( !v82 )
        {
          LOBYTE(v82) = 1;
        }
        --v85;
      }
      while ( v85 );
      v18 = v1589;
    }
    v89 = v79 & 0x7F;
    if ( v89 >= 8 )
    {
      v90 = (unsigned __int64)v89 >> 3;
      do
      {
        v84 = __ROL8__(*v80++ ^ v84, v82);
        v89 -= 8;
        --v90;
      }
      while ( v90 );
    }
    for ( ; v89; --v89 )
    {
      v91 = *(unsigned __int8 *)v80;
      v80 = (_QWORD *)((char *)v80 + 1);
      v84 = __ROL8__(v91 ^ v84, v82);
    }
    for ( i26 = v84; ; LODWORD(v84) = i26 ^ v84 )
    {
      i26 >>= 31;
      if ( !i26 )
      {
        break;
      }
    }
    v93 = *((unsigned int *)v49 + 5);
    v94 = v84 & 0x7FFFFFFF;
    if ( v94 != (_DWORD)v93 )
    {
      v95 = *((unsigned int *)v49 + 4);
      v96 = *((_QWORD *)v49 + 1);
      if ( *((_DWORD *)v49 + 4) && (*(_DWORD *)(v18 + 2452) & 0x40) != 0 )
      {
        v97 = KeGetCurrentIrql();
        __writecr8(2uLL);
        v98 = v96 & 0xFFFFFFFFFFFFF000uLL;
        v99 = (v96 + v95 - 1) | 0xFFF;
        v100 = (v96 & 0xFFFFFFFFFFFFF000uLL) - 1;
        while ( 1 )
        {
          v101 = v97;
          while ( 1 )
          {
            v102 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD))(v18 + 1128))(v98, 0LL);
            if ( v102 != -1073741267 )
            {
              break;
            }
            if ( v97 > 1u )
            {
              goto LABEL_218;
            }
            v101 = v97;
            __writecr8(v97);
            KeGetCurrentIrql();
            __writecr8(2uLL);
          }
          if ( v102 < 0 )
          {
            break;
          }
LABEL_218:
          v98 += 4096LL;
          v100 += 4096LL;
          if ( v100 == v99 )
          {
            goto LABEL_219;
          }
        }
        __writecr8(v101);
        v49 = (char *)v1587;
        v93 = (unsigned int)v1587[5];
      }
      if ( *(_DWORD *)(v18 + 2296) )
      {
        goto LABEL_126;
      }
      *(_QWORD *)(*(_QWORD *)(v18 + 1416) + 24LL) = v94 ^ v93;
      v103 = *((_QWORD *)v49 + 1);
      v104 = *(_DWORD *)(v18 + 2296) == 0;
LABEL_223:
      if ( !v104 )
      {
        goto LABEL_126;
      }
      *(_QWORD *)(v18 + 2304) = v18 - 0x5C5FC0A76E374B18LL;
      *(_QWORD *)(v18 + 2312) = v49 - 0x4C48B4211BBACBEBLL;
      *(_QWORD *)(v18 + 2320) = *(int *)v49;
      *(_QWORD *)(v18 + 2328) = v103;
      goto LABEL_225;
    }
LABEL_126:
    v37 = 0xFFFFFFFFLL;
    v66 = v1607;
    if ( *(_DWORD *)(v18 + 2084) )
    {
      v66 = v1607 - 1;
    }
    v41 = v66 + 1;
    v56 = *(_DWORD *)(v18 + 2296) == 0;
    v19 = 1;
    v1607 = v41;
    if ( !v56 || *(_DWORD *)(v18 + 2088) >= *(_DWORD *)(v18 + 2092) )
    {
      v39 = v1607;
      goto LABEL_2458;
    }
    v40 = v1633;
    v42 = v1617;
    v43 = v1614;
  }
  ++*(_DWORD *)(v18 + 2096);
  v39 = 0;
  if ( *(_DWORD *)(v18 + 2392) != 11 || (v1544 = *(_DWORD *)(v18 + 2448), (v1544 & 1) != 0) )
  {
LABEL_2458:
    v15 = v1612;
    v2 = a2;
    v16 = v1616;
  }
  else
  {
    v16 = v1616;
    v2 = a2;
    v15 = v1612;
    if ( *(_DWORD *)(v18 + 2416) == -1 )
    {
      *(_DWORD *)(v18 + 2416) = 0;
    }
    else
    {
      *(_DWORD *)(v18 + 2448) = v1544 | 1;
    }
  }
LABEL_2459:
  *(_DWORD *)(v18 + 2080) = v39;
  if ( v1608 )
  {
    v1545 = *(_QWORD *)(*(_QWORD *)(v18 + 1712)
                      + *(_QWORD *)((char *)&KeGetCurrentPrcb()->MxCsr + *(_QWORD *)(v18 + 1616))
                      + *(_QWORD *)(v18 + 1680));
    (*(void (__fastcall **)(_BYTE *))(v18 + 408))(v1753);
    (*(void (__fastcall **)(_BYTE *))(v18 + 1088))(v1768);
    (*(void (__fastcall **)(__int64))(v18 + 936))(v1545);
    (*(void (__fastcall **)(__int64))(v18 + 952))(v1545);
  }
  if ( v1622 && ((*(_DWORD *)(v18 + 2448) & 0x8000) != 0 || !*(_DWORD *)(v18 + 2296)) )
  {
    v1546 = *(_QWORD *)(v18 + 2432);
    *(_QWORD *)(v18 + 2432) = 0LL;
    (*(void (__fastcall **)(__int64, _BYTE *))(v18 + 664))(v1546, v1768);
    v1547 = *(_DWORD *)(v18 + 2448);
    if ( (v1547 & 1) != 0 )
    {
      *(_DWORD *)(v18 + 2448) = v1547 & 0xFFFFFFFE;
      v1546 = (*(__int64 (__fastcall **)(__int64))(v18 + 640))(v1546);
      if ( v1546 )
      {
        *(_DWORD *)(v18 + 2416) = (*(__int64 (__fastcall **)(__int64))(v18 + 672))(v1546);
        goto LABEL_2469;
      }
      *(_DWORD *)(v18 + 2416) = -1;
    }
    else if ( v1546 )
    {
LABEL_2469:
      (*(void (__fastcall **)(__int64))(v18 + 648))(v1546);
    }
  }
  if ( *((_DWORD *)v16 + 574) )
  {
    v1548 = *((_QWORD *)v16 + 290);
    v1549 = *((_QWORD *)v16 + 291);
    v1550 = *((_QWORD *)v16 + 289);
    v1551 = *((_QWORD *)v16 + 288);
    v1617 = v1549;
    v1602 = v1550;
    v1629 = v1551;
    if ( KeGetCurrentIrql() < 2u )
    {
      KeGetCurrentIrql();
      __writecr8(2uLL);
    }
    v1552 = KeGetCurrentPrcb();
    v1553 = 0LL;
    v1554 = *(char **)((char *)&v1552->MxCsr + *((_QWORD *)v16 + 200));
    v1555 = *(_QWORD *)((char *)&v1552->MxCsr + *((_QWORD *)v16 + 202));
    if ( !*((_BYTE *)&v1552->MxCsr + *((_QWORD *)v16 + 201)) || &v1645 > v1554 || &v1645 < v1554 - 24576 )
    {
      v1554 = *(char **)(v1555 + *((_QWORD *)v16 + 208));
    }
    if ( (*((_DWORD *)v16 + 612) & 0x8000000) == 0 )
    {
      v1556 = __readcr0();
      __writecr0(v1556 & 0xFFFFFFFFFFFEFFFFuLL);
      v1557 = v1612;
      v1558 = 0;
      v1559 = (unsigned __int64)(v1612 + 2760);
      v1560 = (unsigned __int64)&v1612[16 * *((unsigned int *)v1612 + 688) + 2760];
      v1561 = (_QWORD *)v1560;
      if ( *((_DWORD *)v1612 + 689) )
      {
        do
        {
          *(_QWORD *)*v1561 = v1561[1];
          v1562 = __readcr4();
          if ( (v1562 & 0x20080) != 0 )
          {
            __writecr4(v1562 ^ 0x80);
            __writecr4(v1562);
          }
          else
          {
            v1563 = __readcr3();
            __writecr3(v1563);
          }
          v1561 += 2;
          ++v1558;
        }
        while ( v1558 < *((_DWORD *)v1557 + 689) );
        v1549 = v1617;
      }
      if ( v1559 < v1560 )
      {
        do
        {
          v1564 = *(unsigned int *)(v1559 + 8);
          v1565 = v1561;
          v1566 = *(char **)v1559;
          v1567 = v1564;
          if ( (unsigned int)v1564 >= 8 )
          {
            v1553 = (unsigned __int64)(unsigned int)v1564 >> 3;
            do
            {
              v1567 -= 8;
              *(_QWORD *)v1566 = *v1565++;
              v1566 += 8;
              --v1553;
            }
            while ( v1553 );
          }
          if ( v1567 )
          {
            v1568 = v1566 - (char *)v1565;
            do
            {
              *((_BYTE *)v1565 + v1568) = *(_BYTE *)v1565;
              v1565 = (_QWORD *)((char *)v1565 + 1);
              --v1567;
            }
            while ( v1567 );
          }
          v1561 = (_QWORD *)((char *)v1561 + v1564);
          v1559 += 16LL;
        }
        while ( v1559 < v1560 );
        v1549 = v1617;
        v1550 = v1602;
        v1557 = v1612;
      }
      **((_BYTE **)v1557 + 71) = -61;
      __writecr0(v1556);
      v1551 = v1629;
      v16 = v1616;
    }
    v1576 = *((_DWORD *)v16 + 586);
    if ( v1576 )
    {
      if ( KeGetCurrentIrql() < 2u )
      {
        KeGetCurrentIrql();
        __writecr8(2uLL);
        v1576 = *((_DWORD *)v16 + 586);
      }
      if ( v1576 )
      {
        v1577 = v1576 - 1;
        if ( v1577 )
        {
          v1578 = v1577 - 1;
          if ( v1578 )
          {
            v1579 = v1578 - 1;
            if ( v1579 )
            {
              v1580 = v1579 - 1;
              if ( v1580 )
              {
                if ( v1580 == 1 )
                {
                  _interlockedbittestandset(
                    *(volatile signed __int32 **)((char *)&KeGetCurrentPrcb()->MxCsr + *((_QWORD *)v16 + 202)),
                    (*((_DWORD *)v16 + 612) >> 10) & 0x1F);
                }
                else
                {
                  _InterlockedOr64((volatile signed __int64 *)(*((_QWORD *)v16 + 182) + 832LL), 1uLL);
                }
              }
              else
              {
                _interlockedbittestandset(
                  *(volatile signed __int32 **)(*((_QWORD *)v16 + 214)
                                              + *(_QWORD *)((char *)&KeGetCurrentPrcb()->MxCsr + *((_QWORD *)v16 + 202))
                                              + *((_QWORD *)v16 + 210)),
                  (*((_DWORD *)v16 + 612) >> 10) & 0x1F);
              }
              goto LABEL_2533;
            }
            v1581 = (volatile signed __int32 *)*((_QWORD *)v16 + 171);
          }
          else
          {
            v1581 = (volatile signed __int32 *)*((_QWORD *)v16 + 170);
          }
        }
        else
        {
          v1581 = (volatile signed __int32 *)*((_QWORD *)v16 + 168);
        }
        _interlockedbittestandset64(v1581, 0LL);
      }
    }
LABEL_2533:
    *(_QWORD *)(v1555 + *((_QWORD *)v16 + 211)) = v1553;
    *(_QWORD *)(v1555 + *((_QWORD *)v16 + 213)) = v1553;
    SdbpCheckDll(265LL, v1551, v1550, v1549, v1548, *((__int64 (__fastcall **)(__int64))v16 + 43), v1554);
    __debugbreak();
  }
  if ( *((_DWORD *)v16 + 521) || *((_DWORD *)v16 + 520) )
  {
    v1569 = -1073741802;
    *(_DWORD *)v2 = *((_DWORD *)v16 + 520);
    *(_DWORD *)(v2 + 4) = *((_DWORD *)v16 + 521);
  }
  else
  {
    v1569 = *(_QWORD *)(v2 + 8) == 0LL ? 0xC0000225 : 0;
  }
  if ( v1629 == 2800 )
  {
    ExFreeToNPagedLookasideList(&Lookaside, v15);
  }
  else
  {
    ExFreePool(v15);
  }
  return v1569;
}
