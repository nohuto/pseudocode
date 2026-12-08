/*
 * XREFs of ?SubscribeToServices@CDesktopPositioner@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z
 *     ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z
 *     ?IsUserOOBE@@YA_NXZ
 *     ?MemoryAlloc@@YAPEAX_K@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapOnShow@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabletPostureWindowingShowMaximized@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@UIViewPresentationMediator@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 *     memset_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDesktopPositioner::SubscribeToServices(CDesktopPositioner *this, struct IServiceProvider *a2)
{
  struct IServiceProvider *v2; // rsi
  CDesktopPositioner *v3; // r13
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  _QWORD *v5; // r12
  int v6; // edi
  __int64 v7; // rdx
  HRESULT (__cdecl *v8)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v9)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v10)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v11)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 **v12; // r14
  HRESULT (__cdecl *v13)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 **v14; // r15
  HRESULT (__cdecl *v15)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v16)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 v17; // r8
  int *v18; // r9
  HRESULT (__cdecl *v19)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 v20; // rcx
  int *v21; // r9
  HRESULT (__cdecl *v22)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  int *v27; // r9
  __int64 v28; // r8
  int *v29; // r9
  UINT v30; // r15d
  int v31; // eax
  _BYTE *v32; // rbx
  int v33; // r13d
  int v34; // ecx
  int v35; // esi
  int v36; // r11d
  _BYTE *v37; // r15
  unsigned __int8 *v38; // r12
  __int64 v39; // r14
  int v40; // r10d
  int v41; // r9d
  int v42; // r11d
  unsigned int v43; // r8d
  int v44; // r11d
  unsigned int v45; // r8d
  int v46; // r11d
  int v47; // r8d
  unsigned int v48; // r11d
  int v49; // r8d
  int v50; // r11d
  int v51; // r8d
  unsigned int v52; // r11d
  int v53; // r8d
  int v54; // r11d
  unsigned int v55; // esi
  int v56; // r11d
  int v57; // esi
  int v58; // r11d
  int v59; // esi
  unsigned int v60; // edi
  int v61; // esi
  int v62; // edi
  int v63; // esi
  unsigned int v64; // edi
  int v65; // esi
  int v66; // r11d
  int v67; // esi
  int v68; // r11d
  int v69; // esi
  int v70; // r11d
  int v71; // esi
  int v72; // r11d
  int v73; // esi
  unsigned __int64 v74; // rax
  char v75; // cl
  int v76; // r14d
  unsigned int v77; // r13d
  HMODULE *v78; // rdi
  __int64 v79; // rbx
  const WCHAR *v80; // rdx
  __int64 v81; // rax
  _BYTE *v82; // rbx
  char *v83; // rdi
  __int64 v84; // rcx
  unsigned __int64 v85; // rcx
  unsigned int v86; // r12d
  unsigned int mm; // r15d
  const CHAR *v88; // rdx
  __int64 v89; // rax
  void **v90; // rdx
  int v91; // eax
  HANDLE v92; // rax
  int v93; // esi
  signed int LastError; // edi
  __int64 v95; // r14
  wchar_t *v96; // rax
  bool v97; // sf
  wchar_t *v98; // rbx
  __int64 i; // r9
  wchar_t *v100; // r8
  signed int v101; // eax
  HDESK (__fastcall *v102)(WARBIRD_DELAY_LOAD *__hidden, unsigned int); // rdi
  DWORD CurrentThreadId; // eax
  __int64 v104; // r14
  wchar_t *v105; // rax
  bool v106; // sf
  wchar_t *v107; // rbx
  __int64 j; // r9
  wchar_t *v109; // r8
  signed int v110; // eax
  HANDLE CurrentProcess; // rax
  UINT v112; // r13d
  HLOCAL v113; // rax
  void *v114; // r15
  int v115; // r14d
  WCHAR *v116; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v118; // rax
  int v119; // edi
  void *v120; // r13
  HANDLE v121; // rax
  void *v122; // r13
  HANDLE v123; // rax
  HANDLE v124; // rax
  HANDLE v125; // rax
  DWORD ModuleFileNameW; // eax
  __int64 v127; // r12
  HANDLE v128; // rax
  _QWORD *v129; // r10
  WCHAR *v130; // r10
  NTSTATUS v131; // eax
  UINT v132; // r9d
  WCHAR *v133; // r10
  NTSTATUS v134; // eax
  UINT v135; // r9d
  NTSTATUS v136; // eax
  UINT v137; // r9d
  NTSTATUS v138; // eax
  size_t v139; // rdx
  NTSTATUS v140; // eax
  NTSTATUS v141; // eax
  UINT v142; // r9d
  NTSTATUS v143; // eax
  UINT v144; // edi
  HANDLE v145; // rax
  void *v146; // rax
  _DWORD *v147; // rdi
  NTSTATUS v148; // eax
  UINT v149; // r11d
  UINT v150; // r10d
  UINT v151; // r9d
  UINT v152; // r10d
  UINT *v153; // rdi
  UINT v154; // r9d
  unsigned int v155; // r10d
  UINT v156; // r11d
  ULONGLONG v157; // rdi
  UINT v158; // r10d
  UINT *v159; // r9
  ULONGLONG v160; // r9
  unsigned int v161; // r10d
  UINT *v162; // r9
  size_t v163; // rdx
  UINT v164; // r10d
  UINT *v165; // rdi
  unsigned int v166; // r10d
  int v167; // r11d
  unsigned int v168; // r10d
  UINT v169; // r11d
  UINT *v170; // rdi
  int v171; // r11d
  __int64 v172; // r9
  ULONGLONG v173; // r9
  int v174; // edi
  UINT v175; // r10d
  UINT *v176; // rdi
  unsigned int v177; // r10d
  UINT v178; // r9d
  UINT *v179; // rdi
  unsigned int v180; // r10d
  UINT v181; // ecx
  UINT v182; // edi
  UINT v183; // r9d
  UINT v184; // r9d
  UINT v185; // r9d
  UINT v186; // r9d
  unsigned __int8 *v187; // r11
  unsigned int v188; // edi
  unsigned __int8 *v189; // r13
  UINT v190; // r9d
  _QWORD *v191; // r11
  NTSTATUS v192; // r14d
  UINT v193; // ecx
  UINT v194; // edi
  HANDLE v195; // rax
  _DWORD *v196; // r9
  void *v197; // r9
  ULONGLONG v198; // rcx
  char *v199; // r9
  HANDLE v200; // rax
  ULONGLONG v201; // r14
  char *v202; // rdx
  unsigned __int8 v203; // al
  ULONGLONG v204; // rcx
  unsigned __int8 *v205; // r8
  char *v206; // rcx
  unsigned int v207; // r10d
  int v208; // r11d
  unsigned int v209; // edx
  int v210; // r11d
  unsigned int v211; // ecx
  char v212; // si
  int v213; // r9d
  unsigned int v214; // r11d
  unsigned int v215; // ecx
  unsigned int v216; // r9d
  _BYTE *v217; // rbx
  char v218; // di
  _BYTE *v219; // r15
  unsigned __int8 *v220; // rdx
  ULONGLONG v221; // rsi
  int v222; // r14d
  int v223; // eax
  int v224; // r12d
  int v225; // r9d
  int v226; // r8d
  int v227; // r11d
  int v228; // r10d
  int v229; // r11d
  int v230; // r10d
  int v231; // r11d
  unsigned int v232; // r10d
  int v233; // r11d
  int v234; // r10d
  int v235; // r11d
  int v236; // r10d
  int v237; // r11d
  int v238; // r10d
  unsigned int v239; // r11d
  unsigned int v240; // r10d
  int v241; // r11d
  int v242; // r10d
  int v243; // r11d
  int v244; // r10d
  int v245; // r11d
  int v246; // r10d
  int v247; // r11d
  int v248; // r10d
  unsigned int v249; // r11d
  int v250; // r10d
  unsigned int v251; // ecx
  int v252; // r10d
  int v253; // r11d
  int v254; // r10d
  int v255; // r11d
  int v256; // r10d
  int v257; // r11d
  int v258; // r10d
  int v259; // r11d
  HANDLE v260; // rax
  _QWORD *v261; // r14
  int v262; // r14d
  UINT *v263; // rdi
  HANDLE v264; // rax
  void *v265; // rax
  HANDLE v266; // rax
  _OWORD *v267; // rax
  HANDLE v268; // rax
  LPVOID v269; // rax
  _QWORD *v270; // rax
  HANDLE v271; // rax
  HANDLE v272; // rax
  HANDLE v273; // rax
  HANDLE v274; // rax
  HANDLE v275; // rax
  _QWORD *v276; // rax
  HANDLE v277; // rax
  HANDLE v278; // rax
  HANDLE v279; // rax
  HANDLE v280; // rax
  UINT v281; // ecx
  UINT v282; // r10d
  NTSTATUS v283; // r14d
  UINT v284; // r9d
  UINT v285; // r11d
  UINT v286; // edi
  HANDLE v287; // rax
  _DWORD *v288; // rax
  SIZE_T v289; // rcx
  ULONGLONG v290; // rcx
  SIZE_T v291; // r9
  ULONGLONG v292; // rcx
  SIZE_T v293; // r9
  HANDLE v294; // rax
  NTSTATUS v295; // eax
  UINT v296; // ecx
  SIZE_T v297; // r11
  UINT v298; // eax
  SIZE_T v299; // r11
  ULONGLONG v300; // rcx
  unsigned int v301; // r11d
  int v302; // r10d
  ULONGLONG v303; // rcx
  unsigned int v304; // r11d
  int v305; // r10d
  UINT v306; // ecx
  UINT v307; // r10d
  SIZE_T v308; // r9
  UINT v309; // r14d
  HANDLE v310; // rax
  void *v311; // rax
  signed int v312; // eax
  unsigned int v313; // edx
  HANDLE v314; // rax
  _QWORD *v315; // rdi
  void *v316; // r13
  void *v317; // r13
  HANDLE v318; // rax
  void *v319; // r13
  HANDLE v320; // rax
  HANDLE v321; // rax
  HANDLE v322; // rax
  void *v323; // rdi
  HANDLE v324; // rax
  void *v325; // rdi
  HANDLE v326; // rax
  _QWORD *v327; // rdi
  void *v328; // r13
  HANDLE v329; // rax
  void *v330; // r13
  HANDLE v331; // rax
  HANDLE v332; // rax
  HANDLE v333; // rax
  void *v334; // rdi
  HANDLE v335; // rax
  FARPROC v336; // rax
  int v337; // eax
  unsigned __int8 *v338; // r8
  void *v339; // r11
  WCHAR *v340; // rcx
  ULONGLONG v341; // r9
  SIZE_T v342; // r14
  __int64 v343; // r11
  ULONGLONG v344; // rax
  unsigned int v345; // r8d
  unsigned int v346; // r8d
  unsigned int v347; // ecx
  void *v348; // rax
  HANDLE v349; // rax
  _QWORD *v350; // rdx
  int v351; // r14d
  HANDLE v352; // rax
  void *v353; // rcx
  void *v354; // r8
  HANDLE v355; // rax
  void *v356; // rcx
  void *v357; // rcx
  SIZE_T v358; // rax
  HANDLE v359; // rax
  void *v360; // rcx
  _QWORD *v361; // rax
  HANDLE v362; // rax
  HANDLE v363; // rax
  HANDLE v364; // rax
  HANDLE v365; // rax
  unsigned int *v366; // r11
  void *v367; // r14
  HANDLE v368; // rax
  void *v369; // r14
  HANDLE v370; // rax
  void *v371; // r14
  HANDLE v372; // rax
  HANDLE v373; // rax
  int v374; // r14d
  WCHAR *v375; // r11
  unsigned __int8 v376; // dl
  char *v377; // r8
  SIZE_T v378; // r10
  unsigned int v379; // ecx
  char v380; // dl
  unsigned __int8 *v381; // rsi
  UINT v382; // r11d
  int v383; // r14d
  int v384; // ecx
  signed int v385; // r14d
  unsigned int v386; // r9d
  int v387; // ecx
  int v388; // ebx
  int v389; // edi
  _BYTE *v390; // r8
  char v391; // r10
  LPCWSTR v392; // rcx
  unsigned int v393; // r14d
  int v394; // r13d
  unsigned int v395; // r12d
  unsigned int v396; // edi
  _BYTE *v397; // r15
  unsigned __int8 *v398; // rcx
  unsigned int v399; // ebx
  int v400; // edx
  UINT v401; // r10d
  char *v402; // r11
  int v403; // r9d
  int v404; // r8d
  int v405; // r14d
  int v406; // ebx
  int v407; // r14d
  unsigned int v408; // ebx
  int v409; // r14d
  int v410; // ebx
  unsigned int v411; // r14d
  int v412; // ebx
  int v413; // r14d
  int v414; // ebx
  unsigned int v415; // r14d
  int v416; // ebx
  int v417; // r14d
  unsigned int v418; // ebx
  int v419; // r14d
  int v420; // ebx
  int v421; // r14d
  int v422; // ebx
  unsigned int v423; // r14d
  int v424; // ebx
  int v425; // r14d
  int v426; // ebx
  unsigned int v427; // r14d
  int v428; // ebx
  int v429; // r14d
  int v430; // ebx
  int v431; // r14d
  int v432; // ebx
  int v433; // r14d
  int v434; // ebx
  int v435; // r14d
  int v436; // ebx
  SIZE_T jj; // rax
  SIZE_T v438; // r9
  NTSTATUS v439; // r14d
  void *v440; // r11
  SIZE_T v441; // r9
  void *v442; // rdi
  ULONGLONG v443; // r10
  void *v444; // r11
  SIZE_T v445; // r9
  ULONGLONG v446; // r10
  ULONGLONG v447; // r10
  SIZE_T v448; // r9
  void *v449; // r11
  LPVOID v450; // r14
  void *v451; // r10
  ULONGLONG v452; // rcx
  UINT *v453; // rcx
  SIZE_T v454; // r9
  SIZE_T v455; // r11
  void *v456; // r10
  HANDLE v457; // rax
  size_t v458; // rdi
  WCHAR *v459; // rcx
  _DWORD *v460; // r13
  int v461; // r9d
  ULONGLONG v462; // r11
  int *v463; // rax
  ULONGLONG v464; // rcx
  int v465; // edi
  unsigned int v466; // r10d
  int v467; // edi
  ULONGLONG v468; // r11
  size_t *v469; // rax
  ULONGLONG v470; // rcx
  unsigned int v471; // edi
  unsigned int v472; // r10d
  int v473; // edi
  ULONGLONG v474; // r11
  UINT *v475; // rax
  ULONGLONG v476; // rcx
  unsigned int v477; // edi
  unsigned int v478; // r10d
  int v479; // edi
  ULONGLONG v480; // r11
  ULONGLONG v481; // rcx
  unsigned int v482; // edi
  unsigned int v483; // r10d
  int v484; // edi
  unsigned int *v485; // rax
  unsigned int *v486; // rcx
  unsigned int kk; // edi
  int v488; // r9d
  int v489; // edi
  NTSTATUS v490; // eax
  const void *v491; // r11
  int *v492; // rax
  unsigned int v493; // edi
  int v494; // eax
  int v495; // r13d
  char *v496; // rax
  int v497; // ecx
  int v498; // r11d
  _BYTE *v499; // rbx
  unsigned __int8 *v500; // rsi
  __int64 v501; // rdi
  int v502; // r10d
  int v503; // r9d
  int v504; // r13d
  unsigned int v505; // r11d
  int v506; // r13d
  unsigned int v507; // r11d
  int v508; // r13d
  int v509; // r11d
  unsigned int v510; // r13d
  int v511; // r11d
  int v512; // r13d
  int v513; // r11d
  unsigned int v514; // r13d
  int v515; // edx
  int v516; // r13d
  unsigned int v517; // r11d
  int v518; // r13d
  int v519; // r11d
  int v520; // r13d
  int v521; // r11d
  unsigned int v522; // r8d
  int v523; // r11d
  int v524; // r8d
  int v525; // r11d
  unsigned int v526; // r8d
  int v527; // r11d
  int v528; // r13d
  int v529; // r11d
  int v530; // r13d
  int v531; // r11d
  int v532; // r13d
  int v533; // r11d
  int v534; // r13d
  int v535; // r11d
  unsigned __int64 v536; // rax
  char v537; // cl
  WCHAR *v538; // r15
  int v539; // r12d
  HMODULE *v540; // r15
  __int64 v541; // r12
  const WCHAR *v542; // rdx
  __int64 v543; // rax
  WCHAR *v544; // r15
  char *v545; // r13
  __int64 v546; // rcx
  unsigned __int64 v547; // rcx
  unsigned int v548; // ecx
  const CHAR *v549; // rdx
  __int64 v550; // rax
  void **v551; // rax
  HANDLE v552; // rax
  int v553; // eax
  char *v554; // rax
  int v555; // ecx
  int v556; // esi
  _BYTE *v557; // rbx
  unsigned __int8 *v558; // rdi
  __int64 v559; // r12
  int v560; // r15d
  int v561; // r11d
  int v562; // r10d
  int v563; // r13d
  unsigned int v564; // r9d
  int v565; // r13d
  unsigned int v566; // r9d
  int v567; // r13d
  int v568; // r9d
  unsigned int v569; // r13d
  int v570; // r9d
  int v571; // r13d
  int v572; // r9d
  unsigned int v573; // r13d
  int v574; // r9d
  int v575; // r13d
  unsigned int v576; // esi
  int v577; // r13d
  int v578; // esi
  int v579; // r13d
  int v580; // esi
  unsigned int v581; // r8d
  int v582; // esi
  int v583; // r8d
  int v584; // esi
  unsigned int v585; // r8d
  int v586; // esi
  int v587; // r13d
  int v588; // esi
  int v589; // r13d
  int v590; // esi
  int v591; // r13d
  int v592; // esi
  int v593; // r13d
  int v594; // esi
  unsigned __int64 v595; // rax
  char v596; // cl
  WCHAR *v597; // r15
  int v598; // r12d
  HMODULE *v599; // r15
  __int64 v600; // r12
  const WCHAR *v601; // rdx
  __int64 v602; // rax
  WCHAR *v603; // r15
  char *v604; // r13
  __int64 v605; // rcx
  unsigned __int64 v606; // rcx
  unsigned int v607; // ecx
  const CHAR *v608; // rdx
  __int64 v609; // rax
  void **v610; // rax
  HANDLE v611; // rax
  int v612; // r13d
  signed int v613; // eax
  signed int v614; // r15d
  char *v615; // rdi
  signed int v616; // eax
  char *v617; // r13
  _DWORD *v618; // r12
  unsigned int n; // ebx
  __int64 v620; // rax
  unsigned int v621; // r10d
  unsigned int v622; // r9d
  __int64 v623; // r8
  unsigned int v624; // ecx
  unsigned int *v625; // rdx
  __int64 v626; // rdi
  const wchar_t *v627; // rcx
  wchar_t **v628; // rdx
  __int64 v629; // r8
  __int64 v630; // rax
  wchar_t *v631; // r12
  const wchar_t *v632; // r13
  char *v633; // rax
  int v634; // r11d
  unsigned __int64 v635; // rcx
  int v636; // r13d
  int v637; // r15d
  _BYTE *v638; // rsi
  unsigned __int8 *v639; // rbx
  __int64 v640; // r12
  int v641; // r10d
  int v642; // r9d
  int v643; // r8d
  int v644; // r11d
  unsigned int v645; // edi
  int v646; // r11d
  unsigned int v647; // edi
  int v648; // r11d
  int v649; // edi
  unsigned int v650; // r11d
  int v651; // edi
  int v652; // r11d
  int v653; // edi
  unsigned int v654; // r11d
  int v655; // edi
  int v656; // r11d
  unsigned int v657; // r15d
  int v658; // r11d
  int v659; // r15d
  int v660; // r11d
  int v661; // r15d
  unsigned int v662; // edx
  int v663; // r15d
  int v664; // edx
  int v665; // r15d
  unsigned int v666; // edx
  int v667; // r15d
  int v668; // r11d
  int v669; // r15d
  int v670; // r11d
  int v671; // r15d
  int v672; // r11d
  int v673; // r15d
  int v674; // r11d
  int v675; // r15d
  unsigned __int64 v676; // rax
  __m128i v677; // xmm1
  char *v678; // r10
  __m128i v679; // xmm0
  __m128i v680; // xmm1
  __m128i v681; // xmm1
  __m128i v682; // xmm1
  _QWORD *v683; // rdx
  __int64 v684; // r8
  unsigned int m; // ecx
  __int64 v686; // rax
  _QWORD *v687; // r12
  unsigned int v688; // r8d
  _QWORD *v689; // rdx
  __int16 *v690; // rcx
  __int64 v691; // rax
  __int16 v692; // r9
  __int16 *v693; // rcx
  ULONGLONG v694; // rax
  __int64 v695; // rcx
  int v696; // eax
  LPVOID v697; // rax
  __int64 v698; // rcx
  signed int v699; // eax
  signed int v700; // eax
  __int64 v701; // rcx
  _WORD *v702; // rdi
  __int64 v703; // rcx
  void **v704; // rax
  void **v705; // rax
  void **v706; // rax
  signed int v707; // eax
  int v708; // eax
  unsigned int v709; // edi
  const wchar_t *v710; // rax
  bool v711; // sf
  int v712; // eax
  HMODULE *v713; // rdi
  unsigned int v714; // edi
  int v715; // r15d
  __int64 v716; // rax
  __int64 v717; // rax
  bool v718; // sf
  signed int v719; // eax
  __int64 v720; // rax
  signed int v721; // eax
  unsigned int v722; // edx
  unsigned int v723; // r13d
  int v724; // eax
  unsigned int v725; // r12d
  void *v726; // rdi
  void *v727; // rdi
  __int64 v728; // rdi
  bool v729; // sf
  unsigned int v730; // r13d
  __int64 v731; // rax
  bool v732; // sf
  void *v733; // rdi
  __int64 v734; // r12
  int v735; // eax
  __int64 v736; // rdx
  int v737; // edx
  int v738; // r12d
  int v739; // r15d
  int v740; // edi
  __int64 v741; // rax
  __int64 v742; // rax
  int v743; // edx
  int v744; // eax
  void *v745; // r13
  __int64 v746; // rax
  __int64 v747; // rax
  ULONGLONG v748; // r15
  __int64 v749; // rax
  __int64 v750; // rdi
  signed int v751; // edi
  bool v752; // sf
  int v753; // eax
  SIZE_T v754; // rcx
  __int64 (__fastcall *v755)(WARBIRD_DELAY_LOAD *__hidden, HDC, const struct tagRECT *, HBRUSH); // rdi
  __int64 v756; // rax
  int v757; // edx
  int v758; // r9d
  int v759; // r8d
  int v760; // r10d
  int v761; // r13d
  int v762; // r11d
  char *v763; // rdx
  __int64 v764; // rdi
  size_t v765; // rax
  int v766; // r8d
  unsigned __int8 *v767; // r9
  size_t v768; // r10
  int v769; // r8d
  void *v770; // r13
  __int64 v771; // rax
  __int64 v772; // rcx
  __int64 v773; // rcx
  __int64 v774; // rcx
  int v775; // eax
  HMODULE *v776; // rdi
  __int64 v777; // r15
  int v778; // r13d
  int v779; // eax
  char *v780; // rax
  int v781; // esi
  int v782; // r12d
  int v783; // r13d
  int v784; // r11d
  _BYTE *v785; // rbx
  unsigned __int8 *v786; // rcx
  __int64 v787; // r15
  int v788; // r10d
  int v789; // r9d
  int v790; // r11d
  unsigned int v791; // r8d
  int v792; // r11d
  unsigned int v793; // r8d
  int v794; // r11d
  int v795; // r8d
  unsigned int v796; // r11d
  int v797; // r8d
  int v798; // r11d
  int v799; // r8d
  unsigned int v800; // r11d
  int v801; // edx
  int v802; // r11d
  unsigned int v803; // r13d
  int v804; // r11d
  int v805; // r13d
  int v806; // r11d
  int v807; // r13d
  unsigned int v808; // r11d
  int v809; // r13d
  int v810; // r11d
  int v811; // r13d
  unsigned int v812; // r11d
  int v813; // r13d
  int v814; // r11d
  int v815; // r13d
  int v816; // r11d
  int v817; // r13d
  int v818; // r11d
  int v819; // r13d
  int v820; // r11d
  int v821; // r13d
  unsigned __int64 v822; // rax
  char v823; // cl
  WCHAR *v824; // r15
  int v825; // r12d
  HMODULE *v826; // rdi
  __int64 v827; // r15
  __int64 v828; // rax
  ULONGLONG v829; // r15
  __int64 v830; // rax
  __int64 v831; // rdi
  signed int v832; // eax
  signed int v833; // edi
  int v834; // eax
  SIZE_T v835; // rcx
  __int64 (__fastcall *v836)(WARBIRD_DELAY_LOAD *__hidden, HDC, const struct tagRECT *, HBRUSH); // rdi
  __int64 v837; // rax
  int v838; // eax
  int v839; // edx
  int v840; // r9d
  int v841; // r8d
  int v842; // r10d
  int v843; // r13d
  int v844; // r11d
  char *v845; // rdx
  size_t v846; // rax
  int v847; // r8d
  unsigned __int8 *v848; // r9
  size_t v849; // r10
  int v850; // r8d
  LPCWSTR v851; // rdi
  size_t v852; // r12
  char v853; // al
  unsigned int v854; // r15d
  int v855; // ecx
  int v856; // edi
  int v857; // edi
  int v858; // r12d
  int v859; // r13d
  ULONGLONG v860; // rax
  __int64 v861; // rax
  ULONGLONG v862; // rcx
  __int64 v863; // rcx
  unsigned int v864; // edi
  __int64 v865; // rax
  signed int v866; // edi
  bool v867; // sf
  int v868; // eax
  char *v869; // rcx
  __int64 (__fastcall *v870)(WARBIRD_DELAY_LOAD *__hidden, HDC, const struct tagRECT *, HBRUSH); // rdi
  __int64 v871; // rax
  int v872; // eax
  int v873; // edx
  int v874; // r9d
  int v875; // r8d
  int v876; // r10d
  int v877; // ecx
  int v878; // eax
  unsigned __int8 *v879; // rdx
  size_t v880; // rax
  signed int v881; // r11d
  __int64 v882; // r12
  int v883; // r8d
  unsigned __int8 *v884; // r9
  size_t v885; // r10
  int v886; // r8d
  void *v887; // rdi
  __int64 v888; // rax
  __int64 v889; // rax
  __int64 v890; // rdi
  unsigned int v891; // r13d
  unsigned int v892; // r12d
  __int64 v893; // rax
  signed int v894; // edi
  bool v895; // sf
  ULONGLONG v896; // r12
  int v897; // eax
  SIZE_T v898; // rcx
  __int64 (__fastcall *v899)(WARBIRD_DELAY_LOAD *__hidden, HDC, const struct tagRECT *, HBRUSH); // rdi
  __int64 v900; // rax
  int v901; // eax
  int v902; // edx
  int v903; // r9d
  int v904; // r8d
  int v905; // r10d
  int v906; // ecx
  int v907; // r13d
  const WCHAR *v908; // rdx
  size_t v909; // rax
  signed int v910; // r11d
  int v911; // r8d
  unsigned __int8 *v912; // r9
  size_t v913; // r10
  int v914; // r8d
  const WCHAR *v915; // rdx
  __int64 v916; // rax
  WCHAR *v917; // r15
  char *v918; // rdi
  __int64 v919; // rcx
  unsigned __int64 v920; // rcx
  unsigned int v921; // ecx
  const CHAR *v922; // rdx
  __int64 v923; // rax
  void **v924; // rax
  HANDLE v925; // rax
  __int64 v926; // r15
  int v927; // eax
  HMODULE *v928; // rdi
  void *v929; // r15
  HANDLE v930; // rax
  _OWORD *v931; // rax
  HANDLE v932; // rax
  WCHAR *v933; // rax
  const WCHAR *v934; // r13
  UINT v935; // r11d
  NTSTATUS v936; // eax
  int v937; // r9d
  UINT v938; // r11d
  int v939; // r10d
  NTSTATUS v940; // eax
  int v941; // r9d
  UINT v942; // r11d
  int v943; // r10d
  NTSTATUS v944; // eax
  int v945; // r10d
  UINT v946; // edi
  HANDLE v947; // rax
  LPVOID v948; // rdi
  unsigned __int8 *v949; // r13
  UINT v950; // r10d
  _DWORD *v951; // r11
  UINT v952; // r11d
  ULONGLONG v953; // r11
  UINT *v954; // r9
  ULONGLONG v955; // r9
  unsigned int v956; // r11d
  unsigned int *v957; // r9
  unsigned int v958; // r10d
  UINT v959; // r9d
  int v960; // r10d
  ULONGLONG v961; // r11
  UINT *v962; // r10
  ULONGLONG v963; // r10
  unsigned int v964; // r9d
  _DWORD *v965; // r10
  unsigned int v966; // edi
  int v967; // r10d
  UINT v968; // r11d
  UINT *v969; // r9
  ULONGLONG v970; // r9
  _DWORD *v971; // r9
  UINT v972; // ecx
  UINT v973; // edi
  NTSTATUS v974; // edi
  UINT v975; // r9d
  _QWORD *v976; // r11
  UINT v977; // ecx
  UINT v978; // edi
  HANDLE v979; // rax
  _DWORD *v980; // rax
  SIZE_T v981; // r9
  ULONGLONG v982; // rcx
  SIZE_T v983; // r9
  HANDLE v984; // rax
  int v985; // edi
  unsigned __int64 v986; // rdi
  char *v987; // rdx
  unsigned __int8 v988; // al
  unsigned __int64 v989; // rcx
  unsigned __int8 *v990; // rdi
  char *v991; // rcx
  unsigned int v992; // r9d
  int v993; // r10d
  SIZE_T v994; // r11
  int v995; // edx
  int v996; // r10d
  unsigned int v997; // ecx
  char v998; // bl
  int v999; // r8d
  unsigned int v1000; // r10d
  unsigned int v1001; // ecx
  unsigned int v1002; // r8d
  _BYTE *v1003; // rsi
  int v1004; // r11d
  char v1005; // di
  int v1006; // r13d
  _BYTE *v1007; // r14
  unsigned __int8 *v1008; // r12
  SIZE_T v1009; // rsi
  unsigned int v1010; // r11d
  int v1011; // r15d
  int v1012; // r8d
  int v1013; // edi
  int v1014; // r10d
  int v1015; // r9d
  int v1016; // r10d
  int v1017; // r9d
  int v1018; // r10d
  unsigned int v1019; // r9d
  int v1020; // r10d
  int v1021; // r9d
  int v1022; // r10d
  int v1023; // r9d
  unsigned int v1024; // r10d
  int v1025; // r9d
  unsigned int v1026; // r10d
  unsigned int v1027; // r9d
  int v1028; // r10d
  int v1029; // r9d
  int v1030; // r10d
  int v1031; // r9d
  int v1032; // r10d
  int v1033; // r9d
  int v1034; // r10d
  int v1035; // r9d
  unsigned int v1036; // r10d
  int v1037; // r9d
  int v1038; // ecx
  int v1039; // r9d
  int v1040; // r10d
  int v1041; // r9d
  int v1042; // r10d
  int v1043; // r9d
  int v1044; // r10d
  int v1045; // r9d
  int v1046; // r10d
  const void *v1047; // rdi
  HANDLE v1048; // rax
  const void **v1049; // rbx
  int v1050; // edi
  HANDLE v1051; // rax
  void *v1052; // rax
  HANDLE v1053; // rax
  _OWORD *v1054; // rax
  HANDLE v1055; // rax
  _QWORD *v1056; // rax
  HANDLE v1057; // rax
  HANDLE v1058; // rax
  HANDLE v1059; // rax
  HANDLE v1060; // rax
  HANDLE v1061; // rax
  _QWORD *v1062; // rax
  HANDLE v1063; // rax
  HANDLE v1064; // rax
  HANDLE v1065; // rax
  HANDLE v1066; // rax
  UINT v1067; // ecx
  NTSTATUS v1068; // edi
  UINT v1069; // r9d
  UINT v1070; // r10d
  UINT v1071; // edi
  HANDLE v1072; // rax
  _DWORD *v1073; // rax
  void *v1074; // rcx
  ULONGLONG v1075; // rcx
  void *v1076; // r9
  unsigned int *v1077; // rdi
  ULONGLONG v1078; // rcx
  void *v1079; // r9
  unsigned int *v1080; // rdi
  HANDLE v1081; // rax
  NTSTATUS v1082; // eax
  UINT v1083; // ecx
  void *v1084; // r10
  UINT v1085; // eax
  HANDLE v1086; // rax
  _QWORD *v1087; // rbx
  void *v1088; // rsi
  HANDLE v1089; // rax
  void *v1090; // rsi
  HANDLE v1091; // rax
  void *v1092; // rsi
  HANDLE v1093; // rax
  HANDLE v1094; // rax
  void *v1095; // rbx
  HANDLE v1096; // rax
  HANDLE v1097; // rax
  void *v1098; // rsi
  HANDLE v1099; // rax
  void *v1100; // rsi
  HANDLE v1101; // rax
  void *v1102; // rsi
  HANDLE v1103; // rax
  HANDLE v1104; // rax
  HANDLE v1105; // rax
  _DWORD *v1106; // rdi
  ULONGLONG v1107; // rcx
  ULONGLONG v1108; // r11
  int *v1109; // rax
  int v1110; // edi
  unsigned int v1111; // r9d
  void *v1112; // r10
  ULONGLONG v1113; // rcx
  unsigned int v1114; // r11d
  int v1115; // r10d
  ULONGLONG v1116; // rcx
  unsigned int v1117; // r11d
  int v1118; // r10d
  UINT v1119; // ecx
  UINT v1120; // r10d
  void *v1121; // r9
  UINT v1122; // edi
  HANDLE v1123; // rax
  WCHAR *v1124; // rax
  signed int v1125; // eax
  unsigned int v1126; // edx
  FARPROC ProcAddress; // rax
  int v1128; // eax
  unsigned __int8 *v1129; // r8
  void *v1130; // r11
  __int64 v1131; // rcx
  ULONGLONG v1132; // r9
  SIZE_T v1133; // rdi
  void *v1134; // r9
  unsigned int v1135; // edi
  SIZE_T v1136; // r8
  char *v1137; // rcx
  unsigned int *v1138; // r11
  unsigned int v1139; // ecx
  unsigned int v1140; // edi
  WCHAR *v1141; // rax
  HANDLE v1142; // rax
  ULONGLONG v1143; // rdx
  int v1144; // edi
  HANDLE v1145; // rax
  void *v1146; // rcx
  void *v1147; // r8
  HANDLE v1148; // rax
  void *v1149; // rcx
  WCHAR *v1150; // rcx
  void *v1151; // rax
  HANDLE v1152; // rax
  void *v1153; // rcx
  _QWORD *v1154; // rax
  HANDLE v1155; // rax
  HANDLE v1156; // rax
  HANDLE v1157; // rax
  HANDLE v1158; // rax
  unsigned int *v1159; // r11
  _QWORD *v1160; // rdi
  void *v1161; // rbx
  HANDLE v1162; // rax
  void *v1163; // rbx
  HANDLE v1164; // rax
  void *v1165; // rbx
  HANDLE v1166; // rax
  HANDLE v1167; // rax
  int v1168; // edi
  int *v1169; // r9
  unsigned __int8 v1170; // dl
  SIZE_T v1171; // rcx
  _QWORD *v1172; // r10
  unsigned __int8 *v1173; // rsi
  unsigned int v1174; // r9d
  int v1175; // r14d
  int v1176; // r11d
  int v1177; // ecx
  unsigned int v1178; // r8d
  int v1179; // ecx
  int v1180; // edx
  _BYTE *v1181; // rdi
  int v1182; // ebx
  char v1183; // r10
  unsigned int v1184; // r11d
  unsigned __int64 v1185; // rdi
  int v1186; // r13d
  unsigned int v1187; // r14d
  _BYTE *v1188; // r12
  unsigned __int8 *v1189; // r15
  unsigned int v1190; // edx
  int v1191; // ebx
  SIZE_T v1192; // r10
  int v1193; // r9d
  int v1194; // r8d
  int v1195; // r11d
  int v1196; // edx
  int v1197; // r11d
  unsigned int v1198; // edx
  int v1199; // r11d
  int v1200; // edx
  unsigned int v1201; // r11d
  int v1202; // edx
  int v1203; // r11d
  int v1204; // edx
  unsigned int v1205; // r11d
  int v1206; // edx
  int v1207; // r11d
  unsigned int v1208; // edx
  int v1209; // r11d
  int v1210; // edx
  int v1211; // r11d
  int v1212; // edx
  int v1213; // r11d
  int v1214; // edx
  int v1215; // r11d
  int v1216; // edx
  unsigned int v1217; // r11d
  int v1218; // edx
  int v1219; // r11d
  int v1220; // edx
  int v1221; // r11d
  int v1222; // edx
  int v1223; // r11d
  int v1224; // edx
  int v1225; // r11d
  int v1226; // edx
  unsigned __int64 k; // rax
  _QWORD *v1228; // r11
  NTSTATUS v1229; // edi
  int *v1230; // r9
  _QWORD *v1231; // r11
  void *v1232; // r8
  int *v1233; // r9
  _QWORD *v1234; // r11
  int *v1235; // r9
  _QWORD *v1236; // r11
  ULONGLONG v1237; // rcx
  int *v1238; // rsi
  SIZE_T v1239; // r10
  UINT *v1240; // rcx
  UINT v1241; // r11d
  void *v1242; // r9
  _QWORD *v1243; // r10
  HANDLE v1244; // rax
  size_t v1245; // rbx
  void *v1246; // rsi
  void *v1247; // rdi
  HANDLE v1248; // rax
  void *v1249; // rdi
  HANDLE v1250; // rax
  HANDLE v1251; // rax
  HANDLE v1252; // rax
  UINT v1253; // esi
  int v1254; // eax
  HMODULE *v1255; // rdi
  __int64 v1256; // rbx
  int v1257; // edi
  unsigned int v1258; // ecx
  bool IsScreenSizeRequirementMet; // al
  HRESULT (__cdecl *v1260)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 *v1261; // rcx
  __int64 v1262; // rax
  char *v1263; // r14
  __int64 *v1264; // rcx
  __int64 v1265; // rax
  _DWORD *v1266; // r15
  HRESULT (__cdecl *v1267)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v1268; // rbx
  __int64 (__fastcall *v1269)(__int64, __int64, __int64 **); // rdi
  int v1270; // eax
  __int64 v1271; // rdx
  unsigned int v1272; // esi
  __int64 v1273; // rbx
  int (__fastcall *v1274)(__int64, _QWORD, __int64 *); // rdi
  int v1275; // eax
  __int64 v1276; // rax
  int v1277; // eax
  int v1278; // eax
  __int64 v1279; // rdx
  unsigned __int8 v1281; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v1282; // [rsp+60h] [rbp-A0h]
  size_t v1283; // [rsp+68h] [rbp-98h]
  size_t v1284; // [rsp+68h] [rbp-98h]
  void *v1285; // [rsp+68h] [rbp-98h]
  void *v1286; // [rsp+68h] [rbp-98h]
  void *v1287; // [rsp+68h] [rbp-98h]
  void *v1288; // [rsp+68h] [rbp-98h]
  void *v1289; // [rsp+68h] [rbp-98h]
  void *v1290; // [rsp+68h] [rbp-98h]
  SIZE_T v1291; // [rsp+68h] [rbp-98h]
  void *v1292; // [rsp+68h] [rbp-98h]
  int v1293; // [rsp+68h] [rbp-98h]
  const wchar_t *v1294; // [rsp+68h] [rbp-98h]
  size_t v1295; // [rsp+68h] [rbp-98h]
  size_t v1296; // [rsp+68h] [rbp-98h]
  size_t v1297; // [rsp+68h] [rbp-98h]
  size_t v1298; // [rsp+68h] [rbp-98h]
  void *v1299; // [rsp+68h] [rbp-98h]
  size_t v1300; // [rsp+68h] [rbp-98h]
  size_t v1301; // [rsp+68h] [rbp-98h]
  size_t v1302; // [rsp+68h] [rbp-98h]
  _QWORD *v1303; // [rsp+68h] [rbp-98h]
  void *v1304; // [rsp+68h] [rbp-98h]
  void *v1305; // [rsp+68h] [rbp-98h]
  void *v1306; // [rsp+68h] [rbp-98h]
  WCHAR *lpModuleName; // [rsp+70h] [rbp-90h]
  LPCWSTR lpModuleNamea; // [rsp+70h] [rbp-90h]
  LPCWSTR lpModuleNameb; // [rsp+70h] [rbp-90h]
  LPCWSTR lpModuleNamec; // [rsp+70h] [rbp-90h]
  LPCWSTR lpModuleNamed; // [rsp+70h] [rbp-90h]
  int lpModuleNamee; // [rsp+70h] [rbp-90h]
  LPCWSTR lpModuleNamef; // [rsp+70h] [rbp-90h]
  int lpModuleNameg; // [rsp+70h] [rbp-90h]
  int lpModuleNameh; // [rsp+70h] [rbp-90h]
  int lpModuleNamei; // [rsp+70h] [rbp-90h]
  int lpModuleNamej; // [rsp+70h] [rbp-90h]
  unsigned int lpModuleNamek; // [rsp+70h] [rbp-90h]
  unsigned int lpModuleNamel; // [rsp+70h] [rbp-90h]
  UINT lpModuleNamem; // [rsp+70h] [rbp-90h]
  UINT lpModuleNamen; // [rsp+70h] [rbp-90h]
  int lpModuleNameo; // [rsp+70h] [rbp-90h]
  int lpModuleNamep; // [rsp+70h] [rbp-90h]
  int lpModuleNameq; // [rsp+70h] [rbp-90h]
  int lpModuleNamer; // [rsp+70h] [rbp-90h]
  UINT v1326[2]; // [rsp+78h] [rbp-88h]
  _QWORD *v1327; // [rsp+78h] [rbp-88h]
  _DWORD *v1328; // [rsp+78h] [rbp-88h]
  UINT v1329[2]; // [rsp+78h] [rbp-88h]
  void *v1330; // [rsp+78h] [rbp-88h]
  UINT v1331[2]; // [rsp+78h] [rbp-88h]
  int v1332; // [rsp+78h] [rbp-88h]
  UINT v1333[2]; // [rsp+78h] [rbp-88h]
  int v1334; // [rsp+78h] [rbp-88h]
  int v1335; // [rsp+78h] [rbp-88h]
  int v1336; // [rsp+78h] [rbp-88h]
  int v1337; // [rsp+78h] [rbp-88h]
  UINT v1338; // [rsp+78h] [rbp-88h]
  unsigned int v1339; // [rsp+78h] [rbp-88h]
  char *v1340; // [rsp+78h] [rbp-88h]
  int v1341; // [rsp+78h] [rbp-88h]
  UINT v1342; // [rsp+78h] [rbp-88h]
  UINT v1343; // [rsp+78h] [rbp-88h]
  int v1344; // [rsp+78h] [rbp-88h]
  unsigned int v1345; // [rsp+78h] [rbp-88h]
  UINT v1346; // [rsp+78h] [rbp-88h]
  int v1347; // [rsp+80h] [rbp-80h]
  char *v1348; // [rsp+80h] [rbp-80h]
  unsigned __int8 *v1349; // [rsp+80h] [rbp-80h]
  const WCHAR *v1350; // [rsp+80h] [rbp-80h]
  LPVOID v1351; // [rsp+80h] [rbp-80h]
  LPVOID v1352; // [rsp+80h] [rbp-80h]
  void *v1353; // [rsp+80h] [rbp-80h]
  void *v1354; // [rsp+80h] [rbp-80h]
  void *v1355; // [rsp+80h] [rbp-80h]
  void *v1356; // [rsp+80h] [rbp-80h]
  void *v1357; // [rsp+80h] [rbp-80h]
  void *v1358; // [rsp+80h] [rbp-80h]
  void *v1359; // [rsp+80h] [rbp-80h]
  LPVOID v1360; // [rsp+80h] [rbp-80h]
  LPVOID v1361; // [rsp+80h] [rbp-80h]
  UINT dwBytes; // [rsp+88h] [rbp-78h]
  UINT *dwBytesa; // [rsp+88h] [rbp-78h]
  SIZE_T dwBytesb; // [rsp+88h] [rbp-78h]
  void *dwBytesc; // [rsp+88h] [rbp-78h]
  SIZE_T dwBytesd; // [rsp+88h] [rbp-78h]
  SIZE_T dwBytese; // [rsp+88h] [rbp-78h]
  SIZE_T dwBytesf; // [rsp+88h] [rbp-78h]
  SIZE_T dwBytesg; // [rsp+88h] [rbp-78h]
  SIZE_T dwBytesh; // [rsp+88h] [rbp-78h]
  SIZE_T dwBytesi; // [rsp+88h] [rbp-78h]
  SIZE_T dwBytesj; // [rsp+88h] [rbp-78h]
  SIZE_T dwBytesk; // [rsp+88h] [rbp-78h]
  SIZE_T dwBytesl; // [rsp+88h] [rbp-78h]
  void *dwBytesm; // [rsp+88h] [rbp-78h]
  unsigned __int64 dwBytesn; // [rsp+88h] [rbp-78h]
  unsigned int ii; // [rsp+90h] [rbp-70h]
  int v1378; // [rsp+90h] [rbp-70h]
  unsigned int v1379; // [rsp+90h] [rbp-70h]
  int v1380; // [rsp+90h] [rbp-70h]
  int v1381; // [rsp+90h] [rbp-70h]
  int v1382; // [rsp+90h] [rbp-70h]
  int v1383; // [rsp+90h] [rbp-70h]
  int v1384; // [rsp+90h] [rbp-70h]
  ULONGLONG v1385; // [rsp+98h] [rbp-68h]
  ULONGLONG v1386; // [rsp+98h] [rbp-68h]
  char *v1387; // [rsp+98h] [rbp-68h]
  void *v1388; // [rsp+98h] [rbp-68h]
  ULONGLONG v1389; // [rsp+98h] [rbp-68h]
  WCHAR *v1390; // [rsp+98h] [rbp-68h]
  ULONGLONG v1391; // [rsp+98h] [rbp-68h]
  ULONGLONG v1392; // [rsp+98h] [rbp-68h]
  ULONGLONG v1393; // [rsp+98h] [rbp-68h]
  ULONGLONG v1394; // [rsp+98h] [rbp-68h]
  ULONGLONG v1395; // [rsp+98h] [rbp-68h]
  ULONGLONG v1396; // [rsp+98h] [rbp-68h]
  _QWORD *v1397; // [rsp+98h] [rbp-68h]
  char *v1398; // [rsp+98h] [rbp-68h]
  void *v1399; // [rsp+98h] [rbp-68h]
  SIZE_T v1400; // [rsp+98h] [rbp-68h]
  size_t ullAddend; // [rsp+A0h] [rbp-60h]
  void *ullAddenda; // [rsp+A0h] [rbp-60h]
  void *ullAddendb; // [rsp+A0h] [rbp-60h]
  void *ullAddendc; // [rsp+A0h] [rbp-60h]
  void *ullAddendd; // [rsp+A0h] [rbp-60h]
  SIZE_T ullAddende; // [rsp+A0h] [rbp-60h]
  char *ullAddendf; // [rsp+A0h] [rbp-60h]
  size_t ullAddendg; // [rsp+A0h] [rbp-60h]
  size_t ullAddendh; // [rsp+A0h] [rbp-60h]
  size_t ullAddendi; // [rsp+A0h] [rbp-60h]
  size_t ullAddendj; // [rsp+A0h] [rbp-60h]
  LPCWSTR v1412; // [rsp+A8h] [rbp-58h]
  WCHAR *v1413; // [rsp+A8h] [rbp-58h]
  LPCWSTR v1414; // [rsp+A8h] [rbp-58h]
  const wchar_t *v1415; // [rsp+A8h] [rbp-58h]
  LPCWSTR v1416; // [rsp+A8h] [rbp-58h]
  LPCWSTR v1417; // [rsp+A8h] [rbp-58h]
  LPCWSTR v1418; // [rsp+A8h] [rbp-58h]
  LPCWSTR v1419; // [rsp+A8h] [rbp-58h]
  LPCWSTR v1420; // [rsp+A8h] [rbp-58h]
  LPCWSTR v1421; // [rsp+A8h] [rbp-58h]
  LPCWSTR v1422; // [rsp+A8h] [rbp-58h]
  LPCWSTR v1423; // [rsp+A8h] [rbp-58h]
  LPCWSTR v1424; // [rsp+A8h] [rbp-58h]
  LPCWSTR v1425; // [rsp+A8h] [rbp-58h]
  WCHAR *v1426; // [rsp+A8h] [rbp-58h]
  void *Src; // [rsp+B0h] [rbp-50h]
  char *Srca; // [rsp+B0h] [rbp-50h]
  void *Srcb; // [rsp+B0h] [rbp-50h]
  int Srcc; // [rsp+B0h] [rbp-50h]
  int Srcd; // [rsp+B0h] [rbp-50h]
  int Srce; // [rsp+B0h] [rbp-50h]
  unsigned int Srcf; // [rsp+B0h] [rbp-50h]
  unsigned int Srcg; // [rsp+B0h] [rbp-50h]
  int Srch; // [rsp+B0h] [rbp-50h]
  int Srci; // [rsp+B0h] [rbp-50h]
  void *Srcj; // [rsp+B0h] [rbp-50h]
  SIZE_T v1438; // [rsp+B8h] [rbp-48h]
  _DWORD *v1439; // [rsp+B8h] [rbp-48h]
  SIZE_T v1440; // [rsp+B8h] [rbp-48h]
  void **v1441; // [rsp+B8h] [rbp-48h]
  unsigned int v1442; // [rsp+B8h] [rbp-48h]
  signed int v1443; // [rsp+B8h] [rbp-48h]
  UINT v1444; // [rsp+B8h] [rbp-48h]
  unsigned int v1445; // [rsp+B8h] [rbp-48h]
  SIZE_T v1446; // [rsp+B8h] [rbp-48h]
  int v1447; // [rsp+B8h] [rbp-48h]
  int v1448; // [rsp+B8h] [rbp-48h]
  LPVOID v1449; // [rsp+C0h] [rbp-40h]
  char *v1450; // [rsp+C0h] [rbp-40h]
  _WORD *v1451; // [rsp+C0h] [rbp-40h]
  int v1452; // [rsp+C0h] [rbp-40h]
  int v1453; // [rsp+C0h] [rbp-40h]
  int v1454; // [rsp+C0h] [rbp-40h]
  int v1455; // [rsp+C0h] [rbp-40h]
  unsigned int v1456; // [rsp+C0h] [rbp-40h]
  UINT v1457; // [rsp+C0h] [rbp-40h]
  unsigned int v1458; // [rsp+C0h] [rbp-40h]
  unsigned int v1459; // [rsp+C0h] [rbp-40h]
  unsigned int v1460; // [rsp+C0h] [rbp-40h]
  _QWORD *v1461; // [rsp+C0h] [rbp-40h]
  const void **v1462; // [rsp+C0h] [rbp-40h]
  void *v1463; // [rsp+C0h] [rbp-40h]
  int v1464; // [rsp+C0h] [rbp-40h]
  int v1465; // [rsp+C0h] [rbp-40h]
  UINT v1466; // [rsp+C8h] [rbp-38h]
  signed int v1467; // [rsp+C8h] [rbp-38h]
  UINT v1468; // [rsp+C8h] [rbp-38h]
  UINT v1469; // [rsp+C8h] [rbp-38h]
  UINT v1470; // [rsp+C8h] [rbp-38h]
  UINT v1471; // [rsp+C8h] [rbp-38h]
  unsigned int v1472; // [rsp+C8h] [rbp-38h]
  UINT v1473; // [rsp+C8h] [rbp-38h]
  UINT v1474; // [rsp+C8h] [rbp-38h]
  UINT v1475; // [rsp+C8h] [rbp-38h]
  UINT v1476; // [rsp+C8h] [rbp-38h]
  void *v1477; // [rsp+D0h] [rbp-30h]
  _QWORD *v1478; // [rsp+D0h] [rbp-30h]
  _QWORD *v1479; // [rsp+D0h] [rbp-30h]
  ULONGLONG v1480; // [rsp+D0h] [rbp-30h]
  ULONGLONG v1481; // [rsp+D0h] [rbp-30h]
  _QWORD *v1482; // [rsp+D0h] [rbp-30h]
  ULONGLONG v1483; // [rsp+D0h] [rbp-30h]
  ULONGLONG v1484; // [rsp+D0h] [rbp-30h]
  ULONGLONG v1485; // [rsp+D0h] [rbp-30h]
  ULONGLONG v1486; // [rsp+D0h] [rbp-30h]
  ULONGLONG v1487; // [rsp+D0h] [rbp-30h]
  ULONGLONG v1488; // [rsp+D0h] [rbp-30h]
  int *v1489; // [rsp+D0h] [rbp-30h]
  ULONGLONG v1490; // [rsp+D0h] [rbp-30h]
  SIZE_T v1491; // [rsp+D8h] [rbp-28h]
  LPCWSTR v1492; // [rsp+D8h] [rbp-28h]
  WCHAR *v1493; // [rsp+D8h] [rbp-28h]
  LPCWSTR v1494; // [rsp+D8h] [rbp-28h]
  LPCWSTR v1495; // [rsp+D8h] [rbp-28h]
  LPCWSTR v1496; // [rsp+D8h] [rbp-28h]
  UINT v1497; // [rsp+E0h] [rbp-20h]
  int v1498; // [rsp+E0h] [rbp-20h]
  UINT v1499; // [rsp+E0h] [rbp-20h]
  char *v1500; // [rsp+E0h] [rbp-20h]
  int v1501; // [rsp+E0h] [rbp-20h]
  unsigned int v1502; // [rsp+E0h] [rbp-20h]
  unsigned int v1503; // [rsp+E0h] [rbp-20h]
  unsigned int v1504; // [rsp+E0h] [rbp-20h]
  unsigned int v1505; // [rsp+E0h] [rbp-20h]
  int v1506; // [rsp+E0h] [rbp-20h]
  int v1507; // [rsp+E0h] [rbp-20h]
  int v1508; // [rsp+E0h] [rbp-20h]
  int v1509; // [rsp+E0h] [rbp-20h]
  signed int v1510; // [rsp+E0h] [rbp-20h]
  UINT v1511; // [rsp+E8h] [rbp-18h]
  unsigned int v1512; // [rsp+E8h] [rbp-18h]
  _QWORD *v1513; // [rsp+E8h] [rbp-18h]
  signed int v1514; // [rsp+E8h] [rbp-18h]
  int v1515; // [rsp+E8h] [rbp-18h]
  unsigned int v1516; // [rsp+E8h] [rbp-18h]
  unsigned int v1517; // [rsp+E8h] [rbp-18h]
  unsigned int v1518; // [rsp+E8h] [rbp-18h]
  int v1519; // [rsp+E8h] [rbp-18h]
  char v1520; // [rsp+E8h] [rbp-18h]
  SIZE_T v1521; // [rsp+F0h] [rbp-10h] BYREF
  size_t v1522; // [rsp+F8h] [rbp-8h]
  __int64 v1523; // [rsp+100h] [rbp+0h]
  ULONGLONG v1524; // [rsp+108h] [rbp+8h]
  void *v1525; // [rsp+110h] [rbp+10h]
  LPVOID v1526; // [rsp+118h] [rbp+18h]
  SIZE_T v1527; // [rsp+120h] [rbp+20h]
  SIZE_T Size; // [rsp+128h] [rbp+28h]
  ULONGLONG v1529; // [rsp+130h] [rbp+30h]
  SIZE_T v1530; // [rsp+138h] [rbp+38h]
  unsigned int v1531; // [rsp+140h] [rbp+40h] BYREF
  LPVOID v1532; // [rsp+148h] [rbp+48h]
  UINT uAugend; // [rsp+150h] [rbp+50h] BYREF
  int v1534; // [rsp+154h] [rbp+54h]
  int v1535; // [rsp+158h] [rbp+58h]
  UINT Buffer; // [rsp+15Ch] [rbp+5Ch] BYREF
  UINT v1537; // [rsp+160h] [rbp+60h] BYREF
  UINT v1538; // [rsp+164h] [rbp+64h] BYREF
  UINT v1539; // [rsp+168h] [rbp+68h] BYREF
  UINT v1540; // [rsp+16Ch] [rbp+6Ch] BYREF
  UINT v1541; // [rsp+170h] [rbp+70h] BYREF
  UINT v1542; // [rsp+174h] [rbp+74h] BYREF
  UINT v1543; // [rsp+178h] [rbp+78h] BYREF
  UINT v1544; // [rsp+17Ch] [rbp+7Ch] BYREF
  UINT v1545; // [rsp+180h] [rbp+80h] BYREF
  UINT v1546; // [rsp+184h] [rbp+84h] BYREF
  UINT v1547; // [rsp+188h] [rbp+88h] BYREF
  UINT v1548; // [rsp+18Ch] [rbp+8Ch] BYREF
  UINT v1549; // [rsp+190h] [rbp+90h] BYREF
  UINT v1550; // [rsp+194h] [rbp+94h] BYREF
  UINT v1551; // [rsp+19Ch] [rbp+9Ch] BYREF
  UINT v1552; // [rsp+1A0h] [rbp+A0h] BYREF
  UINT v1553; // [rsp+1A4h] [rbp+A4h] BYREF
  UINT puResult; // [rsp+1ACh] [rbp+ACh] BYREF
  UINT v1555; // [rsp+1B0h] [rbp+B0h] BYREF
  UINT v1556; // [rsp+1B4h] [rbp+B4h] BYREF
  unsigned int v1557; // [rsp+1B8h] [rbp+B8h] BYREF
  int v1558; // [rsp+1BCh] [rbp+BCh]
  void *v1559; // [rsp+1C8h] [rbp+C8h]
  UINT v1560; // [rsp+1D0h] [rbp+D0h] BYREF
  int v1561; // [rsp+1D4h] [rbp+D4h]
  UINT v1562; // [rsp+1D8h] [rbp+D8h]
  unsigned int v1563; // [rsp+1DCh] [rbp+DCh] BYREF
  unsigned int v1564; // [rsp+1E0h] [rbp+E0h] BYREF
  UINT uAddend; // [rsp+1E4h] [rbp+E4h] BYREF
  UINT v1566; // [rsp+1E8h] [rbp+E8h] BYREF
  UINT v1567; // [rsp+1ECh] [rbp+ECh] BYREF
  UINT v1568; // [rsp+1F0h] [rbp+F0h] BYREF
  UINT v1569; // [rsp+1F4h] [rbp+F4h] BYREF
  UINT v1570; // [rsp+1F8h] [rbp+F8h] BYREF
  UINT v1571; // [rsp+1FCh] [rbp+FCh] BYREF
  UINT v1572[3]; // [rsp+200h] [rbp+100h] BYREF
  UINT v1573; // [rsp+20Ch] [rbp+10Ch] BYREF
  UINT v1574; // [rsp+210h] [rbp+110h] BYREF
  UINT v1575; // [rsp+214h] [rbp+114h] BYREF
  UINT v1576; // [rsp+218h] [rbp+118h] BYREF
  UINT v1577; // [rsp+21Ch] [rbp+11Ch] BYREF
  UINT v1578; // [rsp+220h] [rbp+120h] BYREF
  UINT v1579; // [rsp+224h] [rbp+124h] BYREF
  UINT v1580; // [rsp+228h] [rbp+128h] BYREF
  UINT v1581; // [rsp+22Ch] [rbp+12Ch] BYREF
  UINT v1582; // [rsp+230h] [rbp+130h] BYREF
  UINT v1583; // [rsp+234h] [rbp+134h] BYREF
  UINT v1584; // [rsp+23Ch] [rbp+13Ch] BYREF
  UINT v1585; // [rsp+240h] [rbp+140h] BYREF
  UINT v1586; // [rsp+244h] [rbp+144h] BYREF
  UINT v1587; // [rsp+24Ch] [rbp+14Ch] BYREF
  UINT v1588; // [rsp+250h] [rbp+150h] BYREF
  unsigned int v1589; // [rsp+254h] [rbp+154h] BYREF
  UINT v1590; // [rsp+258h] [rbp+158h] BYREF
  UINT v1591; // [rsp+25Ch] [rbp+15Ch] BYREF
  UINT v1592; // [rsp+260h] [rbp+160h] BYREF
  UINT v1593; // [rsp+264h] [rbp+164h] BYREF
  UINT v1594; // [rsp+270h] [rbp+170h] BYREF
  UINT v1595; // [rsp+274h] [rbp+174h] BYREF
  UINT v1596; // [rsp+278h] [rbp+178h] BYREF
  UINT v1597; // [rsp+27Ch] [rbp+17Ch] BYREF
  UINT v1598; // [rsp+280h] [rbp+180h] BYREF
  ULONGLONG v1599; // [rsp+288h] [rbp+188h] BYREF
  int *v1600; // [rsp+290h] [rbp+190h] BYREF
  wchar_t *String1; // [rsp+2A8h] [rbp+1A8h] BYREF
  wchar_t *v1602; // [rsp+2B0h] [rbp+1B0h] BYREF
  wchar_t *v1603; // [rsp+2B8h] [rbp+1B8h] BYREF
  wchar_t *v1604; // [rsp+2C0h] [rbp+1C0h] BYREF
  size_t pcchLength[2]; // [rsp+2C8h] [rbp+1C8h] BYREF
  ULONGLONG v1606; // [rsp+2D8h] [rbp+1D8h] BYREF
  ULONGLONG v1607; // [rsp+2E0h] [rbp+1E0h] BYREF
  ULONGLONG v1608; // [rsp+2E8h] [rbp+1E8h] BYREF
  size_t ullAugend; // [rsp+2F0h] [rbp+1F0h] BYREF
  ULONGLONG v1610; // [rsp+2F8h] [rbp+1F8h] BYREF
  ULONGLONG v1611; // [rsp+300h] [rbp+200h] BYREF
  ULONGLONG v1612; // [rsp+308h] [rbp+208h] BYREF
  ULONGLONG v1613[5]; // [rsp+310h] [rbp+210h] BYREF
  ULONGLONG v1614; // [rsp+338h] [rbp+238h] BYREF
  ULONGLONG v1615; // [rsp+340h] [rbp+240h] BYREF
  ULONGLONG v1616; // [rsp+348h] [rbp+248h] BYREF
  HMODULE phModule; // [rsp+350h] [rbp+250h] BYREF
  struct IServiceProvider *v1618; // [rsp+358h] [rbp+258h]
  CDesktopPositioner *v1619; // [rsp+360h] [rbp+260h]
  char *v1620; // [rsp+368h] [rbp+268h]
  ULONGLONG v1621; // [rsp+370h] [rbp+270h] BYREF
  ULONGLONG v1622; // [rsp+378h] [rbp+278h] BYREF
  ULONGLONG v1623; // [rsp+380h] [rbp+280h] BYREF
  ULONGLONG v1624; // [rsp+388h] [rbp+288h] BYREF
  ULONGLONG v1625; // [rsp+390h] [rbp+290h] BYREF
  ULONGLONG v1626; // [rsp+398h] [rbp+298h] BYREF
  ULONGLONG v1627; // [rsp+3A0h] [rbp+2A0h] BYREF
  ULONGLONG v1628; // [rsp+3A8h] [rbp+2A8h] BYREF
  ULONGLONG v1629; // [rsp+3B0h] [rbp+2B0h] BYREF
  ULONGLONG v1630; // [rsp+3B8h] [rbp+2B8h] BYREF
  void *v1631; // [rsp+3C0h] [rbp+2C0h] BYREF
  WCHAR *v1632; // [rsp+3D0h] [rbp+2D0h]
  void **v1633; // [rsp+3D8h] [rbp+2D8h] BYREF
  WCHAR *v1634; // [rsp+3E8h] [rbp+2E8h]
  void *v1635; // [rsp+3F0h] [rbp+2F0h] BYREF
  void *v1636; // [rsp+3F8h] [rbp+2F8h] BYREF
  __int64 v1637; // [rsp+400h] [rbp+300h]
  void *v1638; // [rsp+408h] [rbp+308h] BYREF
  void *v1639; // [rsp+410h] [rbp+310h] BYREF
  void *v1640; // [rsp+418h] [rbp+318h] BYREF
  __int64 v1641; // [rsp+420h] [rbp+320h]
  __int64 v1642; // [rsp+428h] [rbp+328h] BYREF
  __int64 v1643; // [rsp+430h] [rbp+330h] BYREF
  __int64 v1644; // [rsp+438h] [rbp+338h] BYREF
  __int64 v1645; // [rsp+440h] [rbp+340h] BYREF
  __int64 **v1646; // [rsp+448h] [rbp+348h]
  _QWORD v1647[4]; // [rsp+450h] [rbp+350h] BYREF
  ULONGLONG v1648; // [rsp+470h] [rbp+370h] BYREF
  ULONGLONG v1649; // [rsp+478h] [rbp+378h] BYREF
  ULONGLONG v1650; // [rsp+480h] [rbp+380h] BYREF
  ULONGLONG v1651[5]; // [rsp+488h] [rbp+388h] BYREF
  ULONGLONG v1652; // [rsp+4B0h] [rbp+3B0h] BYREF
  ULONGLONG v1653; // [rsp+4B8h] [rbp+3B8h] BYREF
  ULONGLONG v1654; // [rsp+4C0h] [rbp+3C0h] BYREF
  HMODULE hModule; // [rsp+4C8h] [rbp+3C8h] BYREF
  ULONGLONG v1656; // [rsp+4D0h] [rbp+3D0h] BYREF
  ULONGLONG v1657; // [rsp+4D8h] [rbp+3D8h] BYREF
  ULONGLONG v1658; // [rsp+4E0h] [rbp+3E0h] BYREF
  ULONGLONG v1659; // [rsp+4E8h] [rbp+3E8h] BYREF
  ULONGLONG v1660[2]; // [rsp+4F0h] [rbp+3F0h] BYREF
  __int128 v1661; // [rsp+500h] [rbp+400h] BYREF
  __int64 *v1662; // [rsp+510h] [rbp+410h] BYREF
  __int64 v1663; // [rsp+518h] [rbp+418h] BYREF
  __int64 v1664[2]; // [rsp+520h] [rbp+420h] BYREF
  ULONGLONG pullResult; // [rsp+530h] [rbp+430h] BYREF
  __int128 v1666; // [rsp+538h] [rbp+438h]
  __int128 v1667; // [rsp+548h] [rbp+448h]
  ULONGLONG v1668[2]; // [rsp+560h] [rbp+460h] BYREF
  ULONGLONG v1669; // [rsp+570h] [rbp+470h] BYREF
  UINT v1670[2]; // [rsp+578h] [rbp+478h] BYREF
  LPVOID lpMem; // [rsp+580h] [rbp+480h]
  ULONGLONG v1672[2]; // [rsp+588h] [rbp+488h]
  ULONGLONG v1673[2]; // [rsp+5A0h] [rbp+4A0h] BYREF
  ULONGLONG v1674[2]; // [rsp+5B0h] [rbp+4B0h] BYREF
  ULONGLONG v1675[2]; // [rsp+5C0h] [rbp+4C0h] BYREF
  ULONGLONG v1676[2]; // [rsp+5D0h] [rbp+4D0h] BYREF
  ULONGLONG v1677[2]; // [rsp+5E0h] [rbp+4E0h] BYREF
  ULONGLONG v1678[2]; // [rsp+5F0h] [rbp+4F0h] BYREF
  ULONGLONG v1679; // [rsp+600h] [rbp+500h] BYREF
  UINT v1680[2]; // [rsp+608h] [rbp+508h] BYREF
  ULONGLONG v1681; // [rsp+610h] [rbp+510h]
  __int128 v1682; // [rsp+618h] [rbp+518h]
  __int128 v1683; // [rsp+628h] [rbp+528h] BYREF
  ULONGLONG v1684[3]; // [rsp+638h] [rbp+538h]
  ULONGLONG v1685; // [rsp+650h] [rbp+550h] BYREF
  _QWORD v1686[2]; // [rsp+658h] [rbp+558h] BYREF
  UINT v1687; // [rsp+668h] [rbp+568h]
  UINT v1688; // [rsp+66Ch] [rbp+56Ch]
  int v1689; // [rsp+670h] [rbp+570h]
  _QWORD v1690[2]; // [rsp+678h] [rbp+578h] BYREF
  UINT v1691; // [rsp+688h] [rbp+588h]
  UINT v1692; // [rsp+68Ch] [rbp+58Ch]
  int v1693; // [rsp+690h] [rbp+590h]
  _BYTE v1694[24]; // [rsp+6A0h] [rbp+5A0h] BYREF
  char *v1695; // [rsp+6B8h] [rbp+5B8h]
  _BYTE v1696[4]; // [rsp+710h] [rbp+610h] BYREF
  int v1697; // [rsp+714h] [rbp+614h]
  int v1698; // [rsp+718h] [rbp+618h]
  __int16 v1699; // [rsp+722h] [rbp+622h]
  __int64 v1700; // [rsp+728h] [rbp+628h]
  _BYTE v1701[4]; // [rsp+780h] [rbp+680h] BYREF
  int v1702; // [rsp+784h] [rbp+684h]
  int v1703; // [rsp+788h] [rbp+688h]
  size_t v1704; // [rsp+798h] [rbp+698h]
  _BYTE v1705[24]; // [rsp+7F0h] [rbp+6F0h] BYREF
  SIZE_T v1706; // [rsp+808h] [rbp+708h]
  _BYTE v1707[4]; // [rsp+860h] [rbp+760h] BYREF
  int v1708; // [rsp+864h] [rbp+764h]
  int v1709; // [rsp+868h] [rbp+768h]
  size_t v1710; // [rsp+878h] [rbp+778h]
  _BYTE v1711[24]; // [rsp+8D0h] [rbp+7D0h] BYREF
  SIZE_T v1712; // [rsp+8E8h] [rbp+7E8h]
  _BYTE v1713[4]; // [rsp+940h] [rbp+840h] BYREF
  int v1714; // [rsp+944h] [rbp+844h]
  int v1715; // [rsp+948h] [rbp+848h]
  ULONGLONG v1716; // [rsp+958h] [rbp+858h]
  _BYTE v1717[4]; // [rsp+9B0h] [rbp+8B0h] BYREF
  int v1718; // [rsp+9B4h] [rbp+8B4h]
  int v1719; // [rsp+9B8h] [rbp+8B8h]
  size_t v1720; // [rsp+9C8h] [rbp+8C8h]
  _BYTE v1721[24]; // [rsp+A20h] [rbp+920h] BYREF
  SIZE_T v1722; // [rsp+A38h] [rbp+938h]
  int v1723; // [rsp+A90h] [rbp+990h] BYREF
  int v1724; // [rsp+A94h] [rbp+994h]
  void *v1725; // [rsp+A98h] [rbp+998h]
  void *v1726; // [rsp+AA0h] [rbp+9A0h]
  void *v1727; // [rsp+AA8h] [rbp+9A8h]
  const WCHAR *v1728; // [rsp+AB0h] [rbp+9B0h]
  const WCHAR *v1729; // [rsp+AB8h] [rbp+9B8h]
  __int64 v1730; // [rsp+AC0h] [rbp+9C0h]
  int v1731; // [rsp+AC8h] [rbp+9C8h]
  __int128 v1732; // [rsp+ACCh] [rbp+9CCh] BYREF
  __int128 v1733; // [rsp+ADCh] [rbp+9DCh] BYREF
  unsigned int v1734; // [rsp+AECh] [rbp+9ECh] BYREF
  unsigned int v1735; // [rsp+AF0h] [rbp+9F0h]
  unsigned int v1736; // [rsp+AF4h] [rbp+9F4h]
  unsigned int v1737; // [rsp+AF8h] [rbp+9F8h]
  unsigned __int64 v1738; // [rsp+B00h] [rbp+A00h]
  __int64 v1739; // [rsp+B08h] [rbp+A08h]
  unsigned __int64 v1740; // [rsp+B10h] [rbp+A10h]
  __int64 v1741; // [rsp+B18h] [rbp+A18h]
  __int128 v1742; // [rsp+B20h] [rbp+A20h] BYREF
  __int128 v1743; // [rsp+B30h] [rbp+A30h] BYREF
  __int128 v1744; // [rsp+B40h] [rbp+A40h] BYREF
  __int128 v1745; // [rsp+B50h] [rbp+A50h]
  __int128 v1746; // [rsp+B60h] [rbp+A60h] BYREF
  __int128 v1747; // [rsp+B70h] [rbp+A70h] BYREF
  __int64 v1748; // [rsp+B80h] [rbp+A80h] BYREF
  unsigned int v1749; // [rsp+B88h] [rbp+A88h]
  int v1750; // [rsp+B8Ch] [rbp+A8Ch]
  char v1751[12]; // [rsp+B90h] [rbp+A90h] BYREF
  unsigned int v1752; // [rsp+B9Ch] [rbp+A9Ch]
  __int128 v1753; // [rsp+BB0h] [rbp+AB0h] BYREF
  __int128 v1754; // [rsp+BC0h] [rbp+AC0h] BYREF
  __int64 v1755; // [rsp+BD0h] [rbp+AD0h]
  __int128 v1756; // [rsp+BD8h] [rbp+AD8h] BYREF
  __int128 v1757; // [rsp+BE8h] [rbp+AE8h] BYREF
  __int64 v1758; // [rsp+BF8h] [rbp+AF8h]
  __int128 v1759; // [rsp+C00h] [rbp+B00h] BYREF
  __int128 v1760; // [rsp+C10h] [rbp+B10h]
  __int64 v1761; // [rsp+C20h] [rbp+B20h]
  int v1762; // [rsp+C28h] [rbp+B28h]
  __int128 v1763; // [rsp+C30h] [rbp+B30h] BYREF
  __int128 v1764; // [rsp+C40h] [rbp+B40h]
  __int64 v1765; // [rsp+C50h] [rbp+B50h]
  int v1766; // [rsp+C58h] [rbp+B58h]
  __int128 v1767; // [rsp+C60h] [rbp+B60h] BYREF
  __int128 v1768; // [rsp+C70h] [rbp+B70h]
  __int64 v1769; // [rsp+C80h] [rbp+B80h]
  int v1770; // [rsp+C88h] [rbp+B88h]
  __int128 v1771; // [rsp+C90h] [rbp+B90h] BYREF
  __int128 v1772; // [rsp+CA0h] [rbp+BA0h]
  __int64 v1773; // [rsp+CB0h] [rbp+BB0h]
  int v1774; // [rsp+CB8h] [rbp+BB8h]
  __int128 v1775; // [rsp+CC0h] [rbp+BC0h] BYREF
  __int128 v1776; // [rsp+CD0h] [rbp+BD0h]
  __int64 v1777; // [rsp+CE0h] [rbp+BE0h]
  int v1778; // [rsp+CE8h] [rbp+BE8h]
  _DWORD v1779[6]; // [rsp+CF0h] [rbp+BF0h] BYREF
  char v1780; // [rsp+D0Ah] [rbp+C0Ah]
  wchar_t v1781[34]; // [rsp+D0Ch] [rbp+C0Ch] BYREF
  _DWORD v1782[6]; // [rsp+D50h] [rbp+C50h] BYREF
  char v1783; // [rsp+D6Ah] [rbp+C6Ah]
  wchar_t v1784[34]; // [rsp+D6Ch] [rbp+C6Ch] BYREF
  _DWORD v1785[6]; // [rsp+DB0h] [rbp+CB0h] BYREF
  char v1786; // [rsp+DCAh] [rbp+CCAh]
  wchar_t v1787[34]; // [rsp+DCCh] [rbp+CCCh] BYREF
  _BYTE v1788[68]; // [rsp+E10h] [rbp+D10h] BYREF
  __int16 v1789; // [rsp+E54h] [rbp+D54h]
  unsigned __int16 v1790; // [rsp+EB6h] [rbp+DB6h]
  __int64 v1791; // [rsp+EBCh] [rbp+DBCh]
  _QWORD v1792[6]; // [rsp+EF0h] [rbp+DF0h] BYREF
  int v1793; // [rsp+F20h] [rbp+E20h] BYREF
  __int128 v1794; // [rsp+F28h] [rbp+E28h]
  __int128 v1795; // [rsp+F38h] [rbp+E38h]
  __int128 v1796; // [rsp+F48h] [rbp+E48h]
  __int64 v1797; // [rsp+F58h] [rbp+E58h]
  wchar_t *v1798[20]; // [rsp+F60h] [rbp+E60h] BYREF
  _WORD v1799[8]; // [rsp+1000h] [rbp+F00h] BYREF
  _BYTE v1800[176]; // [rsp+1010h] [rbp+F10h] BYREF
  WCHAR Filename[264]; // [rsp+10C0h] [rbp+FC0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1318h] [rbp+1218h]

  v2 = a2;
  v1618 = a2;
  v3 = this;
  v1619 = this;
  QueryService = a2->lpVtbl->QueryService;
  v5 = (_QWORD *)((char *)this + 224);
  v1620 = (char *)this + 224;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 28);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, _QWORD *))QueryService)(
         v2,
         &SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         v5);
  if ( v6 >= 0 )
  {
    v8 = v2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v3 + 29);
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v8)(
           v2,
           &IID_IApplicationPositionPersistence,
           &GUID_f876b69a_7b8e_4f46_864c_a0b0ea3e49c2,
           (char *)v3 + 232);
    if ( v6 < 0 )
    {
      v7 = 173LL;
      goto LABEL_3;
    }
    v9 = v2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v3 + 30);
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v9)(
           v2,
           &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
           &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
           (char *)v3 + 240);
    if ( v6 < 0 )
    {
      v7 = 174LL;
      goto LABEL_3;
    }
    v10 = v2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v3 + 31);
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v10)(
           v2,
           &GUID_55fa44d3_fe5d_40c3_bc17_14db2012770a,
           &GUID_55fa44d3_fe5d_40c3_bc17_14db2012770a,
           (char *)v3 + 248);
    if ( v6 < 0 )
    {
      v7 = 175LL;
      goto LABEL_3;
    }
    v11 = v2->lpVtbl->QueryService;
    v12 = (__int64 **)((char *)v3 + 256);
    v1646 = (__int64 **)((char *)v3 + 256);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v3 + 32);
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v11)(
           v2,
           &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
           &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
           (char *)v3 + 256);
    if ( v6 < 0 )
    {
      v7 = 176LL;
      goto LABEL_3;
    }
    v13 = v2->lpVtbl->QueryService;
    v14 = (__int64 **)((char *)v3 + 264);
    *(_QWORD *)&v1661 = (char *)v3 + 264;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v3 + 33);
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v13)(
           v2,
           &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
           &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
           (char *)v3 + 264);
    if ( v6 < 0 )
    {
      v7 = 177LL;
      goto LABEL_3;
    }
    v15 = v2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v3 + 34);
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v15)(
           v2,
           &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
           &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
           (char *)v3 + 272);
    if ( v6 < 0 )
    {
      v7 = 178LL;
      goto LABEL_3;
    }
    v16 = v2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v3 + 36);
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v16)(
           v2,
           &GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
           &GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
           (char *)v3 + 288);
    if ( v6 < 0 )
    {
      v7 = 179LL;
      goto LABEL_3;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapOnShow>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SnapOnShow>::GetImpl'::`2'::impl,
      1u,
      v17,
      v18);
    v19 = v2->lpVtbl->QueryService;
    v20 = *((_QWORD *)v3 + 39);
    *((_QWORD *)v3 + 39) = 0LL;
    if ( v20 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v19)(
           v2,
           &GUID_4128efbd_072b_4d9c_ad0f_37a7e12dd9ab,
           &GUID_5e9e5234_68b0_59eb_92a9_b3676447192b,
           (char *)v3 + 312);
    if ( v6 < 0 )
    {
      v7 = 183LL;
      goto LABEL_3;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl,
      1u,
      3u,
      v21);
    v22 = v2->lpVtbl->QueryService;
    v23 = *((_QWORD *)v3 + 38);
    *((_QWORD *)v3 + 38) = 0LL;
    if ( v23 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    ((void (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v22)(
      v2,
      &SID_VirtualDesktopManager,
      &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c,
      (char *)v3 + 304);
    if ( IsUserOOBE() )
    {
LABEL_1649:
      v1261 = *v12;
      v1262 = **v12;
      v1263 = (char *)v3 - 48;
      v6 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int64, __int64))(v1262 + 96))(
             v1261,
             ((unsigned __int64)v3 + 120) & -(__int64)(v3 != (CDesktopPositioner *)48),
             (__int64)v3 + 360);
      if ( v6 < 0 )
      {
        v7 = 226LL;
        goto LABEL_3;
      }
      v6 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int64, __int64))(**v14 + 72))(
             *v14,
             ((unsigned __int64)v3 + 128) & -(__int64)(v3 != (CDesktopPositioner *)48),
             (__int64)v3 + 364);
      if ( v6 < 0 )
      {
        v7 = 227LL;
        goto LABEL_3;
      }
      v1264 = *v14;
      v1265 = **v14;
      v1266 = (_DWORD *)((char *)v3 + 216);
      v1599 = (ULONGLONG)v3 + 216;
      (*(void (__fastcall **)(__int64 *, __int64))(v1265 + 24))(v1264, (__int64)v3 + 216);
      v1267 = v2->lpVtbl->QueryService;
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v3 + 37);
      v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v1267)(
             v2,
             &GUID_9c4a7f24_303d_47a7_994e_503f26217d06,
             &GUID_9c4a7f24_303d_47a7_994e_503f26217d06,
             (char *)v3 + 296);
      if ( v6 < 0 )
      {
        v7 = 231LL;
        goto LABEL_3;
      }
      v1662 = 0LL;
      v1268 = *((_QWORD *)v3 + 37);
      v1269 = *(__int64 (__fastcall **)(__int64, __int64, __int64 **))(*(_QWORD *)v1268 + 24LL);
      wil::com_ptr_t<IViewPresentationMediator,wil::err_returncode_policy>::reset((__int64 *)&v1662);
      v1270 = v1269(v1268, 1LL, &v1662);
      v6 = v1270;
      if ( v1270 < 0 )
      {
        v1271 = 234LL;
LABEL_1668:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v1271,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)v1270);
LABEL_1676:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v1662);
        return (unsigned int)v6;
      }
      if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*v5 + 32LL))(*v5, &v1589) >= 0 )
      {
        v1272 = 0;
        if ( v1589 )
        {
          do
          {
            v1663 = 0LL;
            v1273 = *v5;
            v1274 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)*v5 + 40LL);
            wil::com_ptr_t<IViewPresentationMediator,wil::err_returncode_policy>::reset(&v1663);
            if ( v1274(v1273, v1272, &v1663) >= 0 )
            {
              v1744 = 0LL;
              v1275 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v1663 + 88LL))(v1663, &v1744);
              if ( v1275 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  246LL,
                  (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                  (const char *)(unsigned int)v1275);
              }
              v1276 = *v1662;
              v1661 = v1744;
              v1277 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int128 *, __int64))(v1276 + 56))(
                        v1662,
                        v1663,
                        &v1661,
                        1LL);
              if ( v1277 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  247LL,
                  (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                  (const char *)(unsigned int)v1277);
              }
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v1663);
            ++v1272;
          }
          while ( v1272 < v1589 );
          v1266 = (_DWORD *)v1599;
          v3 = v1619;
        }
      }
      v1270 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v1662 + 40))(v1662, *v1266 == 0 ? 3 : 0);
      v6 = v1270;
      if ( v1270 < 0 )
      {
        v1271 = 257LL;
        goto LABEL_1668;
      }
      v1664[0] = 0LL;
      wil::com_ptr_t<IViewPresentationMediator,wil::err_returncode_policy>::reset(v1664);
      v1278 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v5)(
                *v5,
                &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                v1664);
      v6 = v1278;
      if ( v1278 >= 0 )
      {
        v1278 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64))(*(_QWORD *)v1664[0] + 24LL))(
                  v1664[0],
                  ((unsigned __int64)v3 + 112) & -(__int64)(v1263 != 0LL),
                  (__int64)v3 + 372);
        v6 = v1278;
        if ( v1278 >= 0 )
        {
          v6 = 0;
          goto LABEL_1675;
        }
        v1279 = 262LL;
      }
      else
      {
        v1279 = 261LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v1279,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v1278);
LABEL_1675:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v1664);
      goto LABEL_1676;
    }
    v1558 = 0;
    if ( (unsigned int)CloudPCHelpers::GetCloudPCMode(v25, v24, v26, v27) == 1 )
    {
      *((_DWORD *)v3 + 127) = 1;
      goto LABEL_1647;
    }
    v1600 = 0LL;
    v1561 = 0;
    v1562 = 0;
    v1521 = 0LL;
    v30 = 0;
    uAugend = 0;
    while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
    {
      ;
    }
    v1534 = -1;
    v31 = g_WarbirdSecureFunctionsRefCount;
    if ( !g_WarbirdSecureFunctionsRefCount )
    {
      LODWORD(Size) = 0;
      v32 = MemoryAlloc(0x338uLL);
      lpModuleName = (WCHAR *)v32;
      if ( !v32 )
      {
        goto LABEL_37;
      }
      v33 = 0;
      v34 = -1;
      v35 = 0;
      v36 = 0;
      v37 = v32 + 7;
      v38 = (unsigned __int8 *)&unk_180832662;
      v39 = 103LL;
      do
      {
        v40 = v38[1] | ((*v38 | ((*(v38 - 1) | (*(v38 - 2) << 8)) << 8)) << 8);
        v41 = v38[5] | ((v38[4] | ((v38[3] | (v38[2] << 8)) << 8)) << 8);
        v42 = v40 ^ v36;
        v38 += 8;
        v43 = v42 ^ v35 ^ v41 ^ 0xAC987321;
        v44 = (4991 * __ROL4__(v43 + 1419157410, 5) + __ROL4__(v43, 10)) ^ v42;
        v45 = (43881 * __ROR4__(v44 + 133239679, 9) - __ROL4__(v44, 2)) ^ v43;
        v46 = (24670 * v45 - (v45 >> 13) - 123127970) ^ v44;
        v47 = (2033 * __ROL4__(v46 ^ 0xAB69, 6) - __ROL4__(v46, 2)) ^ v45;
        v48 = (133239679 - (v47 ^ 0xAB69605E)) ^ v46;
        v49 = (43881 * (v48 ^ 0x137F)) ^ __ROR4__(v48, 6) ^ v47;
        v50 = (24670 * __ROR4__(v49 + 133239679, 15) + __ROL4__(v49, 2)) ^ v48;
        v51 = (2033 * __ROR4__(v50 + 1419157410, 14) - __ROL4__(v50, 8)) ^ v49;
        v52 = (4991 * __ROR4__(v51 ^ 0xAB69605E, 12)) ^ __ROR4__(v51, 10) ^ v50;
        v53 = (v52 >> 10) ^ (43881 * (v52 ^ 0x7F1)) ^ v51;
        v54 = (2033 * (__ROR4__(~v53, 5) + 24670)) ^ v52;
        v55 = v53 ^ (v54 - 2033) ^ 0xAB69605E;
        v56 = (4991 * __ROL4__(v53 ^ (v54 - 2033) ^ 0xAB6967AF, 2) + (v55 >> 2)) ^ v54;
        v57 = (43881 * __ROR4__(v56 - 133239679, 6) + __ROL4__(v56, 7)) ^ v55;
        v58 = (24670 * (v57 ^ 0x137F) + __ROR4__(v57, 9)) ^ v56;
        v59 = (2033 * __ROL4__(v58 ^ 0xAB69, 5) + __ROL4__(v58, 7)) ^ v57;
        v60 = v59 ^ v58 ^ 0xAC987321;
        v61 = (4991 * __ROR4__(v60, 3) - 219010071) ^ v59;
        v62 = (24670 * __ROR4__(v61 - 133239679, 1) - __ROR4__(v61, 6)) ^ v60;
        v63 = (2033 * __ROL4__(v62 - 1419157410, 3) + __ROL4__(v62, 14)) ^ v61;
        v64 = (4991 * __ROL4__(v63 - 1419157410, 15) - __ROR4__(v63, 14)) ^ v62;
        v65 = (v64 >> 3) ^ (43881 * (v64 ^ 0x605E)) ^ v63;
        v66 = (24670 * __ROL4__(v65 ^ 0x7F1137F, 4)) ^ __ROL4__(v65, 2) ^ v64 ^ v33;
        v67 = v34 ^ v65;
        *(v37 - 4) = v66;
        v68 = __ROR4__(v66, 8);
        *v37 = v67;
        v69 = __ROR4__(v67, 8);
        *(v37 - 5) = v68;
        v70 = __ROR4__(v68, 8);
        *(v37 - 1) = v69;
        v71 = __ROR4__(v69, 8);
        *(v37 - 6) = v70;
        v72 = __ROR4__(v70, 8);
        *(v37 - 2) = v71;
        v73 = __ROR4__(v71, 8);
        *(v37 - 7) = v72;
        *(v37 - 3) = v73;
        v36 = __ROR4__(v72, 8);
        v35 = __ROR4__(v73, 8);
        v33 = v40;
        v34 = v41;
        v37 += 8;
        --v39;
      }
      while ( v39 );
      v74 = 0LL;
      v75 = 0;
      v76 = 0;
      v77 = 0;
      do
      {
        v75 ^= v32[v74++];
      }
      while ( v74 < 0x338 );
      if ( v75 != 64LL )
      {
        MemoryFree(v32);
        v30 = 0;
LABEL_37:
        v78 = (HMODULE *)&WARBIRD::g_arModuleInfo;
        v79 = 4LL;
        do
        {
          if ( *v78 )
          {
            FreeLibrary(*v78);
          }
          v78 += 3;
          --v79;
        }
        while ( v79 );
        memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
        memcpy_0(&WARBIRD::g_FuncAddress, &off_1807CC3E0, 0x170uLL);
LABEL_68:
        _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
        String1 = 0LL;
        v1602 = 0LL;
        v93 = 0;
        LastError = 0;
        if ( NtCurrentPeb()->SessionId )
        {
          v95 = ((__int64 (*)(void))off_180985210)();
          v96 = 0LL;
          if ( !v95 )
          {
LABEL_70:
            LastError = GetLastError();
            v97 = LastError < 0;
            if ( LastError > 0 )
            {
              LastError = (unsigned __int16)LastError | 0x80070000;
              v97 = LastError < 0;
            }
            if ( !v97 )
            {
              LastError = -2147467259;
            }
            goto LABEL_120;
          }
          v98 = 0LL;
          v1603 = 0LL;
          for ( i = 0LL; ; i = v1563 )
          {
            v100 = v98;
            if ( !v96 )
            {
              v100 = 0LL;
            }
            if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_180985230)(
                                 v95,
                                 2LL,
                                 v100,
                                 i,
                                 &v1563) )
            {
              v1603 = 0LL;
              String1 = v98;
              goto LABEL_90;
            }
            v101 = GetLastError();
            if ( v101 != 122 )
            {
              break;
            }
            if ( v98 )
            {
              goto LABEL_84;
            }
            v98 = (wchar_t *)MemoryAlloc(v1563);
            SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v1603);
            v96 = v98;
            v1603 = v98;
            if ( !v98 )
            {
              LastError = -2147024882;
              goto LABEL_90;
            }
          }
          if ( !v101 )
          {
LABEL_84:
            LastError = -2147467259;
            goto LABEL_90;
          }
          if ( v101 > 0 )
          {
            LastError = (unsigned __int16)v101 | 0x80070000;
          }
          else
          {
            LastError = v101;
          }
LABEL_90:
          SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v1603);
          if ( LastError < 0 )
          {
            goto LABEL_120;
          }
          v102 = off_180985228;
          CurrentThreadId = GetCurrentThreadId();
          v104 = ((__int64 (__fastcall *)(_QWORD))v102)(CurrentThreadId);
          v105 = 0LL;
          if ( !v104 )
          {
            LastError = GetLastError();
            v106 = LastError < 0;
            if ( LastError > 0 )
            {
              LastError = (unsigned __int16)LastError | 0x80070000;
              v106 = LastError < 0;
            }
            if ( !v106 )
            {
              LastError = -2147467259;
            }
            goto LABEL_120;
          }
          v107 = 0LL;
          v1604 = 0LL;
          LastError = 0;
          for ( j = 0LL; ; j = v1564 )
          {
            v109 = v107;
            if ( !v105 )
            {
              v109 = 0LL;
            }
            if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, wchar_t *, __int64, unsigned int *))off_180985230)(
                                 v104,
                                 2LL,
                                 v109,
                                 j,
                                 &v1564) )
            {
              v1604 = 0LL;
              v1602 = v107;
              goto LABEL_111;
            }
            v110 = GetLastError();
            if ( v110 != 122 )
            {
              break;
            }
            if ( v107 )
            {
              goto LABEL_105;
            }
            v107 = (wchar_t *)MemoryAlloc(v1564);
            SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v1604);
            v105 = v107;
            v1604 = v107;
            if ( !v107 )
            {
              LastError = -2147024882;
              goto LABEL_111;
            }
          }
          if ( !v110 )
          {
LABEL_105:
            LastError = -2147467259;
            goto LABEL_111;
          }
          LastError = v110 > 0 ? (unsigned __int16)v110 | 0x80070000 : v110;
LABEL_111:
          SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v1604);
          if ( LastError < 0 )
          {
LABEL_120:
            SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v1602);
            SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&String1);
            v112 = 0;
            if ( LastError >= 0 )
            {
              v112 = v30;
            }
            LODWORD(v1523) = v112;
            v113 = LocalAlloc(0x40u, 4uLL);
            SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach((HLOCAL *)&v1521, v113);
            v1559 = (void *)v1521;
            v114 = 0LL;
            if ( !v1521 )
            {
              v115 = -2147024882;
LABEL_1617:
              v1253 = Buffer;
LABEL_1618:
              while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
              {
                ;
              }
              v1254 = g_WarbirdSecureFunctionsRefCount;
              if ( g_WarbirdSecureFunctionsRefCount > 0 )
              {
                --g_WarbirdSecureFunctionsRefCount;
                if ( v1254 == 1 )
                {
                  v1255 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                  v1256 = 4LL;
                  do
                  {
                    if ( *v1255 )
                    {
                      FreeLibrary(*v1255);
                    }
                    v1255 += 3;
                    --v1256;
                  }
                  while ( v1256 );
                  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                  memcpy_0(&WARBIRD::g_FuncAddress, &off_1807CC3E0, 0x170uLL);
                }
              }
              _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
              SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1521);
              if ( v115 >= 0 )
              {
                if ( v1253 == 4 )
                {
                  v1257 = *v1600;
                  goto LABEL_1639;
                }
              }
              else
              {
                switch ( v115 )
                {
                  case -805306316:
                    v1561 = -1073418222;
LABEL_1635:
                    v1257 = v1558;
LABEL_1639:
                    SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1600);
                    if ( v1561 >= 0 && v1257 )
                    {
                      v3 = v1619;
                      *((_DWORD *)v1619 + 127) = 2;
                    }
                    else
                    {
                      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabletPostureWindowingShowMaximized>::ReportUsage(
                        `wil::Feature<__WilFeatureTraits_Feature_TabletPostureWindowingShowMaximized>::GetImpl'::`2'::impl,
                        1u,
                        v28,
                        v29);
                      IsScreenSizeRequirementMet = Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(v1258);
                      v3 = v1619;
                      if ( !IsScreenSizeRequirementMet )
                      {
                        v5 = v1620;
                        v14 = (__int64 **)v1661;
                        v12 = v1646;
                        goto LABEL_1646;
                      }
                      *((_DWORD *)v1619 + 127) = 3;
                    }
                    v5 = (_QWORD *)((char *)v3 + 224);
                    v14 = (__int64 **)((char *)v3 + 264);
                    v12 = (__int64 **)((char *)v3 + 256);
LABEL_1646:
                    v2 = v1618;
LABEL_1647:
                    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapOnShow>::ReportUsage(
                      `wil::Feature<__WilFeatureTraits_Feature_SnapOnShow>::GetImpl'::`2'::impl,
                      1u,
                      v28,
                      v29);
                    v1260 = v2->lpVtbl->QueryService;
                    wil::com_ptr_t<IViewPresentationMediator,wil::err_returncode_policy>::reset((__int64 *)v3 + 40);
                    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v1260)(
                           v2,
                           &GUID_c16d3efd_5c6f_462b_86f1_858082a48bb1,
                           &GUID_c16d3efd_5c6f_462b_86f1_858082a48bb1,
                           (char *)v3 + 320);
                    if ( v6 < 0 )
                    {
                      v7 = 223LL;
                      goto LABEL_3;
                    }
                    goto LABEL_1649;
                  case -805306139:
                  case -1073425151:
                    v1561 = -1073418201;
                    goto LABEL_1635;
                  case -805306306:
                    v1561 = -1073418200;
                    goto LABEL_1635;
                }
                v1561 = v115;
                if ( v115 != -2147024774 )
                {
                  goto LABEL_1635;
                }
              }
              v1561 = -1073418210;
              goto LABEL_1635;
            }
            v116 = 0LL;
            lpMem = 0LL;
            *(_OWORD *)v1672 = 0LL;
            ProcessHeap = GetProcessHeap();
            v118 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
            v115 = -1073741801;
            v1535 = 56;
            if ( !v118 )
            {
              goto LABEL_125;
            }
            v114 = v118;
            *v118 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
            v118[1] = *((_OWORD *)&_ImageBase + 625603);
            v118[2] = *((_OWORD *)&_ImageBase + 625604);
            v118[3] = *((_OWORD *)&_ImageBase + 625605);
            v118[4] = *((_OWORD *)&_ImageBase + 625606);
            v118[5] = *((_OWORD *)&_ImageBase + 625607);
            v118[6] = *((_OWORD *)&_ImageBase + 625608);
            v118[7] = *((_OWORD *)&_ImageBase + 625609);
            v118[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
            v118[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
            v128 = GetProcessHeap();
            v129 = HeapAlloc(v128, 8u, 8uLL);
            if ( !v129 )
            {
              LODWORD(Size) = -1073741801;
LABEL_144:
              v119 = v112;
              goto LABEL_127;
            }
            *v129 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
            v1449 = (LPVOID)__rdtsc();
            uAugend = 0;
            v115 = RtlUIntAdd(4u, 4u, &puResult);
            LODWORD(Size) = v115;
            if ( v115 < 0 )
            {
              v119 = v112;
              v116 = v130;
              goto LABEL_127;
            }
            v131 = RtlUIntAdd(0, puResult, &uAugend);
            v115 = v131 | 0x10000000;
            LODWORD(Size) = v131 | 0x10000000;
            v119 = v112;
            v116 = v133;
            if ( v131 < 0 )
            {
              goto LABEL_127;
            }
            v115 = RtlUIntAdd(v132, 0xA0u, &uAddend);
            LODWORD(Size) = v115;
            if ( v115 < 0 )
            {
              goto LABEL_127;
            }
            v134 = RtlUIntAdd(uAugend, uAddend, &uAugend);
            v115 = v134 | 0x10000000;
            LODWORD(Size) = v134 | 0x10000000;
            if ( v134 < 0 )
            {
              goto LABEL_127;
            }
            v115 = RtlUIntAdd(v135, v135 + 4, &v1567);
            LODWORD(Size) = v115;
            if ( v115 < 0 )
            {
              goto LABEL_127;
            }
            v136 = RtlUIntAdd(uAugend, v1567, &uAugend);
            v115 = v136 | 0x10000000;
            LODWORD(Size) = v136 | 0x10000000;
            if ( v136 < 0 )
            {
              goto LABEL_127;
            }
            v115 = RtlUIntAdd(v137, v137 + 4, &v1590);
            LODWORD(Size) = v115;
            if ( v115 < 0 )
            {
              goto LABEL_127;
            }
            v138 = RtlUIntAdd(uAugend, v1590, &uAugend);
            v115 = v138 | 0x10000000;
            LODWORD(Size) = v138 | 0x10000000;
            if ( v138 < 0 )
            {
              goto LABEL_127;
            }
            if ( StringCchLengthW(L"Shell-Windowing-ShowMaximized", v139, pcchLength) < 0 )
            {
              v115 = -1073741762;
LABEL_155:
              LODWORD(Size) = v115;
              goto LABEL_127;
            }
            ++pcchLength[0];
            v115 = RtlUIntAdd(4u, 2 * LODWORD(pcchLength[0]), &v1591);
            LODWORD(Size) = v115;
            if ( v115 < 0 )
            {
              goto LABEL_127;
            }
            v140 = RtlUIntAdd(uAugend, v1591, &uAugend);
            v115 = v140 | 0x10000000;
            LODWORD(Size) = v140 | 0x10000000;
            if ( v140 < 0 )
            {
              goto LABEL_127;
            }
            v115 = RtlUIntAdd(4u, 4u, &v1592);
            LODWORD(Size) = v115;
            if ( v115 < 0 )
            {
              goto LABEL_127;
            }
            v141 = RtlUIntAdd(uAugend, v1592, &uAugend);
            v115 = v141 | 0x10000000;
            LODWORD(Size) = v141 | 0x10000000;
            if ( v141 < 0
              || (v115 = RtlUIntAdd(v142, v142, &v1593), LODWORD(Size) = v115, v115 < 0)
              || (v143 = RtlUIntAdd(uAugend, v1593, &uAugend),
                  v115 = v143 | 0x10000000,
                  LODWORD(Size) = v143 | 0x10000000,
                  v143 < 0) )
            {
LABEL_127:
              *(_QWORD *)v1670 = 0LL;
              v120 = lpMem;
              if ( lpMem )
              {
                v121 = GetProcessHeap();
                HeapFree(v121, 0, v120);
                lpMem = 0LL;
              }
              v1672[0] = 0LL;
              v122 = (void *)v1672[1];
              if ( v1672[1] )
              {
                v123 = GetProcessHeap();
                HeapFree(v123, 0, v122);
                v1672[1] = 0LL;
              }
              if ( v114 )
              {
                v124 = GetProcessHeap();
                HeapFree(v124, 0, v114);
              }
              if ( v116 )
              {
                v125 = GetProcessHeap();
                HeapFree(v125, 0, v116);
              }
              if ( v115 < 0 )
              {
                goto LABEL_1617;
              }
              if ( !v119 )
              {
LABEL_1616:
                v1521 = 0LL;
                v1600 = (int *)v1559;
                v1253 = v1562;
                goto LABEL_1618;
              }
              v1631 = 0LL;
              g_WarbirdNotificationInformation = v119;
              ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
              v127 = 0LL;
              if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
              {
                goto LABEL_1261;
              }
              ullAddend = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809851F8)(0LL, 0LL, 1027LL);
              if ( !ullAddend )
              {
                GetLastError();
LABEL_1261:
                SH<void *,SH_HANDLE>::Reset(&v1631);
                v929 = 0LL;
                v1681 = 0LL;
                *(_OWORD *)v1684 = 0LL;
                v930 = GetProcessHeap();
                v931 = HeapAlloc(v930, 8u, 0xA0uLL);
                if ( !v931 )
                {
                  goto LABEL_1608;
                }
                v929 = v931;
                *v931 = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[0];
                v931[1] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[1];
                v931[2] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[2];
                v931[3] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[3];
                v931[4] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[4];
                v931[5] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[5];
                v931[6] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[6];
                v931[7] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[7];
                v931[8] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[8];
                v931[9] = `WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher[9];
                v932 = GetProcessHeap();
                v933 = (WCHAR *)HeapAlloc(v932, 8u, 8uLL);
                v934 = v933;
                if ( !v933 )
                {
                  goto LABEL_1608;
                }
                *(_QWORD *)v933 = `WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
                ullAddendh = __rdtsc();
                v1568 = 0;
                v127 = (__int64)v934;
                if ( RtlUIntAdd(4u, 4u, &v1569) < 0 )
                {
                  goto LABEL_1608;
                }
                if ( RtlUIntAdd(0, v1569, &v1568) < 0 )
                {
                  goto LABEL_1608;
                }
                if ( RtlUIntAdd(v935, 0xA0u, &v1570) < 0 )
                {
                  goto LABEL_1608;
                }
                v936 = RtlUIntAdd(v1568, v1570, &v1568);
                if ( (v939 | v936) < 0 )
                {
                  goto LABEL_1608;
                }
                if ( RtlUIntAdd(v938, v937 + 8, &v1571) < 0 )
                {
                  goto LABEL_1608;
                }
                v940 = RtlUIntAdd(v1568, v1571, &v1568);
                if ( (v943 | v940) < 0 )
                {
                  goto LABEL_1608;
                }
                if ( RtlUIntAdd(v942, v941 + 8, v1572) < 0 )
                {
                  goto LABEL_1608;
                }
                v944 = RtlUIntAdd(v1568, v1572[0], &v1568);
                if ( (v945 | v944) < 0 )
                {
                  goto LABEL_1608;
                }
                v1680[1] = v1568;
                v946 = v1568;
                v947 = GetProcessHeap();
                v948 = HeapAlloc(v947, 8u, v946);
                if ( !v948 )
                {
                  goto LABEL_1608;
                }
                v1681 = (ULONGLONG)v948;
                v1680[0] = 0;
                v1647[3] = v948;
                v1495 = v934;
                v1352 = v929;
                v949 = 0LL;
                if ( RtlULongLongAdd((ULONGLONG)v948, 4uLL, &v1685) < 0
                  || v951 + 2 > (_DWORD *)((char *)v951 + v1680[1]) )
                {
                  goto LABEL_1608;
                }
                *v951 = 4;
                *(_DWORD *)v1685 = 4;
                v952 = ++v1680[0];
                if ( v1681 )
                {
                  v954 = (UINT *)v1681;
                  v1648 = v1681;
                  lpModuleNamek = 0;
                  if ( v952 )
                  {
                    do
                    {
                      if ( RtlUIntAdd(4u, *v954, &v1574) < 0 || RtlULongLongAdd(v955, v1574, &v1648) < 0 )
                      {
                        goto LABEL_1608;
                      }
                      ++lpModuleNamek;
                      v1495 = (LPCWSTR)v127;
                      v1352 = v929;
                      v954 = (UINT *)v1648;
                    }
                    while ( lpModuleNamek < v956 );
                    v949 = 0LL;
                  }
                  if ( RtlULongLongAdd((ULONGLONG)v954, 4uLL, v1668) < 0
                    || (unsigned __int64)v957 + v958 + 4 > v1681 + v1680[1] )
                  {
                    goto LABEL_1608;
                  }
                  *v957 = v958;
                  memcpy_0((void *)v1668[0], v929, v958);
                  v953 = 4LL;
                }
                else if ( RtlUIntAdd(4u, v950, &v1573) < 0 || RtlUIntAdd(v1680[1], v1573, &v1680[1]) < 0 )
                {
                  goto LABEL_1608;
                }
                v959 = ++v1680[0];
                if ( v127 )
                {
                  if ( v1681 )
                  {
                    v962 = (UINT *)v1681;
                    v1649 = v1681;
                    lpModuleNamel = 0;
                    if ( v959 )
                    {
                      do
                      {
                        if ( RtlUIntAdd(4u, *v962, &v1576) < 0 || RtlULongLongAdd(v963, v1576, &v1649) < 0 )
                        {
                          goto LABEL_1608;
                        }
                        ++lpModuleNamel;
                        v1495 = (LPCWSTR)v127;
                        v1352 = v929;
                        v962 = (UINT *)v1649;
                      }
                      while ( lpModuleNamel < v964 );
                      v949 = 0LL;
                      v953 = 4LL;
                    }
                    if ( RtlULongLongAdd((ULONGLONG)v962, v953, &v1669) < 0
                      || (unsigned __int64)(v965 + 3) > v1681 + v1680[1] )
                    {
                      goto LABEL_1608;
                    }
                    *v965 = 8;
                    memcpy_0((void *)v1669, (const void *)v127, 8uLL);
                    v961 = 4LL;
                    v960 = 1;
                  }
                  else if ( RtlUIntAdd(v953, 8u, &v1575) < 0 || RtlUIntAdd(v1680[1], v1575, &v1680[1]) < 0 )
                  {
                    goto LABEL_1608;
                  }
                  v966 = v960 + v1680[0];
                  v1680[0] += v960;
                  if ( v1681 )
                  {
                    v969 = (UINT *)v1681;
                    v1650 = v1681;
                    if ( v966 )
                    {
                      do
                      {
                        if ( RtlUIntAdd(4u, *v969, &v1578) < 0 || RtlULongLongAdd(v970, v1578, &v1650) < 0 )
                        {
                          goto LABEL_1608;
                        }
                        LODWORD(v949) = (_DWORD)v949 + 1;
                        v1495 = (LPCWSTR)v127;
                        v1352 = v929;
                        v969 = (UINT *)v1650;
                      }
                      while ( (unsigned int)v949 < v966 );
                      v961 = 4LL;
                    }
                    v949 = 0LL;
                    if ( RtlULongLongAdd((ULONGLONG)v969, v961, v1673) < 0
                      || (unsigned __int64)(v971 + 3) > v1681 + v1680[1] )
                    {
                      goto LABEL_1608;
                    }
                    *v971 = 8;
                    *(_QWORD *)v1673[0] = ullAddendh;
                    ++v1680[0];
                  }
                  else
                  {
                    if ( RtlUIntAdd(v961, 8u, &v1577) < 0 || RtlUIntAdd(v1680[1], v1577, &v1680[1]) < 0 )
                    {
                      goto LABEL_1608;
                    }
                    v1680[0] += v967;
                  }
                  if ( RtlUIntAdd(v968, v968, &v1579) >= 0 )
                  {
                    v973 = v1579;
                    v1580 = v1579;
                    if ( RtlUIntAdd(v972, 8u, &v1581) >= 0 && RtlUIntAdd(v973, v1581, &v1580) >= 0 )
                    {
                      lpModuleNamem = v1580;
                      ullAddendi = 0LL;
                      v1338 = 0;
                      v1529 = 0LL;
                      v1525 = 0LL;
                      v1457 = 0;
                      v1426 = 0LL;
                      v1303 = 0LL;
                      v1489 = 0LL;
                      v1396 = __rdtsc();
                      v1582 = 8;
                      v974 = RtlUIntAdd(8u, v1680[1], &v1582);
                      if ( v974 >= 0 )
                      {
                        v977 = (v1582 + 7) & 0xFFFFFFF8;
                        if ( v977 < v1582 )
                        {
                          goto LABEL_1608;
                        }
                        v1582 = (v1582 + 7) & 0xFFFFFFF8;
                        v978 = v977;
                        v979 = GetProcessHeap();
                        v980 = HeapAlloc(v979, 8u, v978);
                        v1524 = (ULONGLONG)v980;
                        if ( !v980 )
                        {
                          goto LABEL_1608;
                        }
                        v1651[0] = (ULONGLONG)v980;
                        *v980 = v1680[0];
                        v974 = RtlULongLongAdd((ULONGLONG)v980, 4uLL, v1651);
                        v1527 = v981;
                        v1495 = (LPCWSTR)v127;
                        v1352 = v929;
                        if ( v974 < 0
                          || (v982 = v1651[0],
                              *(_DWORD *)v1651[0] = v1680[1],
                              v974 = RtlULongLongAdd(v982, 4uLL, v1651),
                              v1527 = v983,
                              v1495 = (LPCWSTR)v127,
                              v1352 = v929,
                              v974 < 0) )
                        {
                          v984 = GetProcessHeap();
                          HeapFree(v984, 0, (LPVOID)v1527);
                          v975 = 0;
                        }
                        else
                        {
                          *(_QWORD *)(v1582 + v983 - 8) = v1396;
                          memcpy_0((void *)v1651[0], (const void *)v1681, v1680[1]);
                          v949 = (unsigned __int8 *)v1524;
                          ullAddendi = v1524;
                          v975 = v1582;
                          v1338 = v1582;
                          v1495 = (LPCWSTR)v127;
                          v1352 = v929;
                        }
                        v976 = 0LL;
                      }
                      v985 = v974 | 0x10000000;
                      if ( v985 < 0 )
                      {
                        goto LABEL_1391;
                      }
                      v1397 = v976;
                      if ( v949 )
                      {
                        v986 = v975;
                        dwBytesl = v975;
                        if ( !v975 || (v1521 = v975 + 8LL, v987 = (char *)MemoryAlloc(v1521), (v1532 = v987) == 0LL) )
                        {
                          v985 = -805306367;
LABEL_1392:
                          v1086 = GetProcessHeap();
                          HeapFree(v1086, 0, v949);
LABEL_1393:
                          v1087 = (_QWORD *)v1529;
                          if ( v1529 )
                          {
                            v1088 = *(void **)(v1529 + 8);
                            if ( v1088 )
                            {
                              v1089 = GetProcessHeap();
                              HeapFree(v1089, 0, v1088);
                              v1087[1] = 0LL;
                            }
                            v1090 = (void *)v1087[3];
                            if ( v1090 )
                            {
                              v1091 = GetProcessHeap();
                              HeapFree(v1091, 0, v1090);
                              v1087[3] = 0LL;
                            }
                            v1092 = (void *)v1087[5];
                            if ( v1092 )
                            {
                              v1093 = GetProcessHeap();
                              HeapFree(v1093, 0, v1092);
                              v1087[5] = 0LL;
                            }
                            v1094 = GetProcessHeap();
                            HeapFree(v1094, 0, v1087);
                          }
                          v1095 = v1525;
                          if ( v1525 )
                          {
                            v1096 = GetProcessHeap();
                            HeapFree(v1096, 0, v1095);
                          }
                          if ( v1426 )
                          {
                            v1097 = GetProcessHeap();
                            HeapFree(v1097, 0, v1426);
                          }
                          if ( v1303 )
                          {
                            v1098 = (void *)v1303[1];
                            if ( v1098 )
                            {
                              v1099 = GetProcessHeap();
                              HeapFree(v1099, 0, v1098);
                              v1303[1] = 0LL;
                            }
                            v1100 = (void *)v1303[3];
                            if ( v1100 )
                            {
                              v1101 = GetProcessHeap();
                              HeapFree(v1101, 0, v1100);
                              v1303[3] = 0LL;
                            }
                            v1102 = (void *)v1303[5];
                            if ( v1102 )
                            {
                              v1103 = GetProcessHeap();
                              HeapFree(v1103, 0, v1102);
                              v1303[5] = 0LL;
                            }
                            v1104 = GetProcessHeap();
                            HeapFree(v1104, 0, v1303);
                          }
                          if ( v1489 )
                          {
                            v1105 = GetProcessHeap();
                            HeapFree(v1105, 0, v1489);
                          }
                          if ( v985 >= 0 )
                          {
                            if ( LODWORD(v1684[0]) )
                            {
                              v1106 = (_DWORD *)v1684[1];
                              if ( v1684[1] )
                              {
                                v1660[0] = v1684[1];
                                if ( RtlULongLongAdd(v1684[1], 4uLL, v1660) >= 0 )
                                {
                                  v1109 = (int *)v1660[0];
                                  if ( !*v1106 )
                                  {
                                    v1109 = 0LL;
                                  }
                                  v1660[0] = (ULONGLONG)v1109;
                                  if ( *v1106 == (_DWORD)v1108 && *v1109 >= 0 && v1106 && LODWORD(v1684[0]) > 1 )
                                  {
                                    v1599 = v1107;
                                    v1110 = 0;
                                    while ( RtlULongLongAdd(v1107, v1108, &v1599) >= 0
                                         && RtlULongLongAdd(v1599, v1111, &v1599) >= 0 )
                                    {
                                      ++v1110;
                                      v1107 = v1599;
                                      if ( v1110 )
                                      {
                                        RtlULongLongAdd(v1599, v1108, &v1599);
                                        goto LABEL_1608;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          goto LABEL_1608;
                        }
                        v988 = 0;
                        v1282 = 0;
                        v989 = 0LL;
                        if ( v986 )
                        {
                          do
                          {
                            v988 ^= v949[v989++];
                          }
                          while ( v989 < v986 );
                          v1282 = v988;
                        }
                        v1740 = 0xC81ECB17B1B54A58uLL;
                        v990 = v949;
                        v991 = v987;
                        v1526 = v987;
                        v992 = 0;
                        v993 = -1;
                        LODWORD(v1524) = 0;
                        LODWORD(v1527) = 0;
                        v994 = v1338;
                        v995 = v1338 & 7;
                        if ( (v1338 & 7) != 0 )
                        {
                          v996 = 0;
                          v997 = 0;
                          v1339 = 0;
                          v998 = 56;
                          do
                          {
                            v999 = *v990++;
                            if ( v997 >= 4 )
                            {
                              v996 |= v999 << v998;
                            }
                            else
                            {
                              v992 |= v999 << (v998 - 32);
                            }
                            LODWORD(v1524) = v996;
                            LODWORD(v1527) = v992;
                            v997 = v1339 + 1;
                            v1339 = v997;
                            v998 -= 8;
                          }
                          while ( (int)v997 < v995 );
                          v1530 = (SIZE_T)v990;
                          v992 ^= 0xB17A307A;
                          v1000 = v996 ^ 0x42F6B18D;
                          v1001 = v992;
                          v1002 = v1000;
                          v1495 = (LPCWSTR)v127;
                          v1352 = v929;
                          ullAddendi = (size_t)v949;
                          v115 = Size;
                          v1003 = v1526;
                          v1004 = 0;
                          do
                          {
                            v1340 = v1003 + 1;
                            if ( v1004 >= 4 )
                            {
                              v1002 = __ROL4__(v1002, 8);
                              v1005 = v1002;
                            }
                            else
                            {
                              v1001 = __ROL4__(v1001, 8);
                              v1005 = v1001;
                            }
                            *v1003 = v1005;
                            ++v1004;
                            ++v1003;
                          }
                          while ( v1004 < v995 );
                          v991 = v1340;
                          v1526 = v1340;
                          v988 = v1282;
                          v990 = (unsigned __int8 *)v1530;
                          v994 = dwBytesl;
                          if ( (unsigned int)v995 <= 4 )
                          {
                            v993 = 0;
                            if ( (unsigned int)v995 >= 4 )
                            {
                              goto LABEL_1345;
                            }
                            v992 = v992 >> (8 * (4 - v995)) << (8 * (4 - v995));
                          }
                          else
                          {
                            v993 = v1000 >> (8 * (8 - v995)) << (8 * (8 - v995));
                          }
                          v991 = (char *)v1526;
                        }
LABEL_1345:
                        if ( v994 >> 3 )
                        {
                          v1341 = WORD1(v1740);
                          v1006 = WORD2(v1740);
                          LODWORD(v1526) = HIWORD(v1740);
                          v1007 = v991 + 7;
                          v1008 = v990 + 2;
                          v1009 = v994 >> 3;
                          v1010 = HIDWORD(v1740) ^ 0xB1B54A58;
                          v1011 = v1524;
                          do
                          {
                            v1012 = v1008[1] | ((*v1008 | ((*(v1008 - 1) | (*(v1008 - 2) << 8)) << 8)) << 8);
                            v1013 = v1008[5] | ((v1008[4] | ((v1008[3] | (v1008[2] << 8)) << 8)) << 8);
                            v1014 = v1013 ^ v993;
                            v1008 += 8;
                            v1015 = v1012 ^ HIDWORD(v1740) ^ (v1014 - 19032) ^ v992;
                            v1016 = (v1341 * __ROR4__(v1015 ^ HIDWORD(v1740), 15) + __ROR4__(v1015, 7)) ^ v1014;
                            v1017 = (v1006 * __ROR4__(v1016 - 1313519016, 9) - __ROR4__(v1016, 10)) ^ v1015;
                            v1018 = ((_DWORD)v1526 * __ROL4__(v1006 ^ v1017, 4) + __ROL4__(v1017, 5)) ^ v1016;
                            v1019 = (HIDWORD(v1740) - (v1018 ^ 0xB1B54A58)) ^ v1017;
                            v1020 = (WORD1(v1740) * (v1019 - 19032) - (v1019 >> 6)) ^ v1018;
                            v1021 = (19032 * (v1006 ^ __ROR4__(v1020, 15))) ^ v1019;
                            v1022 = (v1006 * (HIWORD(v1740) + __ROR4__(~v1021, 3))) ^ v1020;
                            v1023 = (v1022 - HIDWORD(v1740) - 19032) ^ v1021;
                            v1024 = (v1341 * ((unsigned int)v1526 ^ v1023)) ^ __ROR4__(v1023, 10) ^ v1022;
                            v1025 = (v1006 * __ROL4__(v1024 ^ 0x4A58, 6)) ^ __ROR4__(v1024, 3) ^ v1023;
                            v1026 = (19032 * (__ROR4__(v1025, 15) - HIWORD(v1740))) ^ v1024;
                            v1027 = (v1026 >> 15) ^ (19032 * __ROL4__(v1026 - v1006, 3)) ^ (v1026 >> 1) ^ (19032 * (HIWORD(v1740) ^ v1026)) ^ v1025;
                            v1028 = (WORD1(v1740) * (v1027 - v1006) - (v1027 >> 13)) ^ v1026;
                            v1029 = (v1006 * __ROR4__(-1313519016 - v1028, 9)) ^ __ROR4__(v1028, 11) ^ v1027;
                            v1030 = (v1029 + 1313519016 - HIWORD(v1740)) ^ v1028;
                            v1031 = (19032 * (v1341 ^ v1030) - __ROR4__(v1030, 7)) ^ v1029;
                            v1032 = (v1341 * __ROL4__(HIWORD(v1740) ^ v1031, 4) - __ROR4__(v1031, 16)) ^ v1030;
                            v1033 = (v1006 * __ROR4__(-1313519016 - v1032, 10) + __ROR4__(v1032, 4)) ^ v1031;
                            v1034 = ((_DWORD)v1526 * __ROR4__(v1033 + 1313519016, 4)) ^ __ROR4__(v1033, 9) ^ v1032;
                            v1035 = (19032 * __ROL4__(HIDWORD(v1740) ^ v1034, 8) - __ROL4__(v1034, 2)) ^ v1033;
                            v1036 = (v1341 * __ROR4__(HIDWORD(v1740) - v1035, 11) - __ROR4__(v1035, 12)) ^ v1034;
                            v1037 = (v1036 >> 8) ^ (v1006 * (WORD1(v1740) ^ v1036)) ^ v1035;
                            v1038 = v1037 ^ v1010;
                            v1039 = v1527 ^ v1037;
                            v1040 = v1011 ^ v1038 ^ v1036;
                            *(v1007 - 4) = v1039;
                            v1041 = __ROR4__(v1039, 8);
                            *v1007 = v1040;
                            v1042 = __ROR4__(v1040, 8);
                            *(v1007 - 5) = v1041;
                            v1043 = __ROR4__(v1041, 8);
                            *(v1007 - 1) = v1042;
                            v1044 = __ROR4__(v1042, 8);
                            *(v1007 - 6) = v1043;
                            v1045 = __ROR4__(v1043, 8);
                            *(v1007 - 2) = v1044;
                            v1046 = __ROR4__(v1044, 8);
                            *(v1007 - 7) = v1045;
                            *(v1007 - 3) = v1046;
                            v992 = __ROR4__(v1045, 8);
                            v993 = __ROR4__(v1046, 8);
                            LODWORD(v1527) = v1012;
                            v1011 = v1013;
                            v1007 += 8;
                            --v1009;
                          }
                          while ( v1009 );
                          v988 = v1282;
                          v115 = Size;
                          v929 = v1352;
                          v127 = (__int64)v1495;
                          v949 = (unsigned __int8 *)ullAddendi;
                          v994 = dwBytesl;
                        }
                        v1047 = v1532;
                        *(_QWORD *)((char *)v1532 + v994) = v988;
                        v1651[4] = 160LL;
                        v1048 = GetProcessHeap();
                        v1049 = (const void **)HeapAlloc(v1048, 8u, 0x30uLL);
                        if ( v1049 )
                        {
                          *(_DWORD *)v1049 = v1521;
                          v1051 = GetProcessHeap();
                          v1052 = HeapAlloc(v1051, 8u, (unsigned int)v1521);
                          if ( !v1052 )
                          {
                            goto LABEL_1354;
                          }
                          v1049[1] = v1052;
                          memcpy_0(v1052, v1047, (unsigned int)v1521);
                          *((_DWORD *)v1049 + 4) = 160;
                          v1053 = GetProcessHeap();
                          v1054 = HeapAlloc(v1053, 8u, 0xA0uLL);
                          if ( !v1054 )
                          {
                            goto LABEL_1354;
                          }
                          v1049[3] = v1054;
                          *v1054 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                          v1054[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                          v1054[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                          v1054[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                          v1054[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                          v1054[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                          v1054[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                          v1054[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                          v1054[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                          v1054[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                          *((_DWORD *)v1049 + 8) = 8;
                          v1055 = GetProcessHeap();
                          v1056 = HeapAlloc(v1055, 8u, 8uLL);
                          v1050 = 0;
                          if ( v1056 )
                          {
                            v1049[5] = v1056;
                            *v1056 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                            v1397 = 0LL;
                          }
                          else
                          {
LABEL_1354:
                            v1050 = -1073741801;
                            v1353 = (void *)v1049[1];
                            if ( v1353 )
                            {
                              v1057 = GetProcessHeap();
                              HeapFree(v1057, 0, v1353);
                              v1049[1] = 0LL;
                            }
                            v1354 = (void *)v1049[3];
                            if ( v1354 )
                            {
                              v1058 = GetProcessHeap();
                              HeapFree(v1058, 0, v1354);
                              v1049[3] = 0LL;
                            }
                            v1355 = (void *)v1049[5];
                            if ( v1355 )
                            {
                              v1059 = GetProcessHeap();
                              HeapFree(v1059, 0, v1355);
                              v1049[5] = 0LL;
                            }
                            v1060 = GetProcessHeap();
                            HeapFree(v1060, 0, v1049);
                            v1049 = 0LL;
                          }
                        }
                        else
                        {
                          v1050 = -1073741801;
                          v1049 = 0LL;
                        }
                        v1529 = (ULONGLONG)v1049;
                        v1061 = GetProcessHeap();
                        HeapFree(v1061, 0, v1532);
                        v1062 = v1397;
                        if ( v1397 )
                        {
                          v1356 = (void *)v1397[1];
                          if ( v1356 )
                          {
                            v1063 = GetProcessHeap();
                            HeapFree(v1063, 0, v1356);
                            v1062 = v1397;
                            v1397[1] = 0LL;
                          }
                          v1357 = (void *)v1062[3];
                          if ( v1357 )
                          {
                            v1064 = GetProcessHeap();
                            HeapFree(v1064, 0, v1357);
                            v1062 = v1397;
                            v1397[3] = 0LL;
                          }
                          v1358 = (void *)v1062[5];
                          if ( v1358 )
                          {
                            v1065 = GetProcessHeap();
                            HeapFree(v1065, 0, v1358);
                            v1397[5] = 0LL;
                          }
                          v1066 = GetProcessHeap();
                          HeapFree(v1066, 0, v1397);
                          v1529 = (ULONGLONG)v1049;
                        }
                        v985 = v1050 | 0x10000000;
                        if ( v985 < 0 )
                        {
                          goto LABEL_1391;
                        }
                        v1521 = (SIZE_T)(v1049 + 4);
                        v1524 = (ULONGLONG)(v1049 + 2);
                        v1583 = 4;
                        v1068 = RtlUIntAdd(4u, *(_DWORD *)v1049, &v1583);
                        if ( v1068 >= 0 )
                        {
                          v1068 = RtlUIntAdd(v1583, v1067, &v1583);
                          if ( v1068 >= 0 )
                          {
                            v1068 = RtlUIntAdd(v1583, v1069, &v1583);
                            if ( v1068 >= 0 )
                            {
                              v1068 = RtlUIntAdd(v1583, 4u, &v1583);
                              if ( v1068 >= 0 )
                              {
                                v1068 = RtlUIntAdd(v1583, v1070, &v1583);
                                if ( v1068 >= 0 )
                                {
                                  v1342 = v1583;
                                  v1071 = v1583;
                                  v1072 = GetProcessHeap();
                                  v1073 = HeapAlloc(v1072, 8u, v1071);
                                  v1527 = (SIZE_T)v1073;
                                  if ( !v1073 )
                                  {
                                    goto LABEL_1456;
                                  }
                                  v1652 = (ULONGLONG)v1073;
                                  *v1073 = *(_DWORD *)v1049;
                                  v1068 = RtlULongLongAdd((ULONGLONG)v1073, 4uLL, &v1652);
                                  v1526 = v1074;
                                  v1529 = (ULONGLONG)v1049;
                                  if ( v1068 < 0 )
                                  {
                                    goto LABEL_1386;
                                  }
                                  memcpy_0((void *)v1652, v1049[1], *(unsigned int *)v1049);
                                  v1068 = RtlULongLongAdd(v1652, *(unsigned int *)v1049, &v1652);
                                  v1526 = (LPVOID)v1527;
                                  v1529 = (ULONGLONG)v1049;
                                  if ( v1068 < 0 )
                                  {
                                    goto LABEL_1386;
                                  }
                                  v1075 = v1652;
                                  *(_DWORD *)v1652 = *(_DWORD *)v1524;
                                  v1068 = RtlULongLongAdd(v1075, 4uLL, &v1652);
                                  v1526 = v1076;
                                  v1529 = (ULONGLONG)v1049;
                                  if ( v1068 < 0 )
                                  {
                                    goto LABEL_1386;
                                  }
                                  v1077 = (unsigned int *)v1524;
                                  memcpy_0((void *)v1652, v1049[3], *(unsigned int *)v1524);
                                  v1068 = RtlULongLongAdd(v1652, *v1077, &v1652);
                                  v1526 = (LPVOID)v1527;
                                  v1529 = (ULONGLONG)v1049;
                                  if ( v1068 < 0 )
                                  {
                                    goto LABEL_1386;
                                  }
                                  v1078 = v1652;
                                  *(_DWORD *)v1652 = *(_DWORD *)v1521;
                                  v1068 = RtlULongLongAdd(v1078, 4uLL, &v1652);
                                  v1526 = v1079;
                                  v1529 = (ULONGLONG)v1049;
                                  if ( v1068 < 0
                                    || (v1080 = (unsigned int *)v1521,
                                        memcpy_0((void *)v1652, v1049[5], *(unsigned int *)v1521),
                                        v1068 = RtlULongLongAdd(v1652, *v1080, &v1652),
                                        v1526 = (LPVOID)v1527,
                                        v1529 = (ULONGLONG)v1049,
                                        v1068 < 0) )
                                  {
LABEL_1386:
                                    v1081 = GetProcessHeap();
                                    HeapFree(v1081, 0, v1526);
                                  }
                                  else
                                  {
                                    v1525 = (void *)v1527;
                                    v1457 = v1342;
                                    v1529 = (ULONGLONG)v1049;
                                  }
                                }
                              }
                            }
                          }
                        }
                        v985 = v1068 | 0x10000000;
                        if ( v985 < 0 )
                        {
                          goto LABEL_1391;
                        }
                        v1584 = 8;
                        v1082 = RtlUIntAdd(8u, lpModuleNamem, &v1584);
                        v985 = v1082 | 0x10000000;
                        if ( v1082 < 0 )
                        {
                          goto LABEL_1391;
                        }
                        v1085 = (v1584 + 7) & 0xFFFFFFF8;
                        if ( v1085 < v1584 )
                        {
                          v985 = -1073741675;
                          goto LABEL_1391;
                        }
                        v1585 = (v1584 + 7) & 0xFFFFFFF8;
                        v1525 = v1084;
                        v1529 = (ULONGLONG)v1049;
                        v985 = RtlUIntAdd(v1085, v1083, &v1585);
                        if ( v985 < 0 )
                        {
                          goto LABEL_1391;
                        }
                        v1529 = (ULONGLONG)v1049;
                        v1525 = v1112;
                        if ( !v1681 )
                        {
                          goto LABEL_1433;
                        }
                        v1529 = (ULONGLONG)v1049;
                        v1525 = v1112;
                        if ( v1680[0] <= 1 )
                        {
                          goto LABEL_1433;
                        }
                        v1113 = v1681;
                        v1653 = v1681;
                        do
                        {
                          v985 = RtlULongLongAdd(v1113, 4uLL, &v1653);
                          if ( v985 < 0 )
                          {
                            goto LABEL_1391;
                          }
                          v985 = RtlULongLongAdd(v1653, v1114, &v1653);
                          if ( v985 < 0 )
                          {
                            goto LABEL_1391;
                          }
                          v1113 = v1653;
                        }
                        while ( v1115 == -1 );
                        lpModuleNamen = *(_DWORD *)v1653;
                        v985 = RtlULongLongAdd(v1653, 4uLL, &v1653);
                        if ( v985 < 0 )
                        {
                          goto LABEL_1391;
                        }
                        if ( !v1681 || v1680[0] <= 2 )
                        {
LABEL_1433:
                          v985 = -1073741811;
                          goto LABEL_1391;
                        }
                        v1116 = v1681;
                        v1654 = v1681;
                        do
                        {
                          v985 = RtlULongLongAdd(v1116, 4uLL, &v1654);
                          if ( v985 < 0 )
                          {
                            goto LABEL_1391;
                          }
                          v985 = RtlULongLongAdd(v1654, v1117, &v1654);
                          if ( v985 < 0 )
                          {
                            goto LABEL_1391;
                          }
                          v1116 = v1654;
                        }
                        while ( (unsigned int)(v1118 + 1) < 2 );
                        v985 = RtlULongLongAdd(v1654, 4uLL, &v1654);
                        if ( v985 < 0
                          || (v1586 = 4, v985 = RtlUIntAdd(4u, v1585, &v1586), v985 < 0)
                          || (v985 = RtlUIntAdd(v1586, v1119, &v1586), v985 < 0)
                          || (v985 = RtlUIntAdd(v1586, lpModuleNamen, &v1586), v985 < 0)
                          || (v985 = RtlUIntAdd(v1586, 4u, &v1586), v985 < 0)
                          || (v985 = RtlUIntAdd(v1586, v1120, &v1586), v985 < 0) )
                        {
LABEL_1391:
                          if ( !v949 )
                          {
                            goto LABEL_1393;
                          }
                          goto LABEL_1392;
                        }
                        v1444 = v1586;
                        if ( v1586 > 0x400000 )
                        {
                          v985 = -2147418113;
                          goto LABEL_1391;
                        }
                        v1359 = v1121;
                        v1122 = v1586;
                        v1123 = GetProcessHeap();
                        v1124 = (WCHAR *)HeapAlloc(v1123, 8u, v1122);
                        if ( !v1124 )
                        {
LABEL_1456:
                          v985 = -805306345;
                          goto LABEL_1391;
                        }
                        v1426 = v1124;
                        if ( !v1359 )
                        {
                          v985 = -2147024809;
                          v1426 = v1124;
                          v1529 = (ULONGLONG)v1049;
LABEL_1474:
                          v1525 = v1359;
                          goto LABEL_1391;
                        }
                        v1690[0] = v1359;
                        v1691 = v1457;
                        v1690[1] = v1124;
                        v1692 = v1444;
                        v1693 = 0;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                          && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v1128 = ProcAddress(134LL, v1690);
                          v985 = v1128 | 0x10000000;
                          v1126 = v1444;
                          if ( v1128 >= 0 )
                          {
                            v1126 = v1692;
                            v1129 = v949;
                            v1130 = v929;
                            v1131 = v127;
                            v1132 = (ULONGLONG)v1049;
LABEL_1471:
                            v1524 = 0LL;
                            v929 = v1130;
                            v949 = v1129;
                            if ( v1126 < 4 )
                            {
                              v985 = -805306306;
LABEL_1473:
                              v1529 = v1132;
                              goto LABEL_1474;
                            }
                            v1133 = *(unsigned int *)v1426;
                            lpModuleNameo = *(_DWORD *)v1426;
                            v1398 = (char *)(v1426 + 2);
                            v127 = v1131;
                            if ( v1426 + 2 < v1426 )
                            {
                              v985 = -805306219;
                              goto LABEL_1473;
                            }
                            v1134 = v1359;
                            v1525 = v1359;
                            v1529 = (ULONGLONG)v1049;
                            if ( v1126 - 4 < (unsigned int)v1133 )
                            {
                              v985 = -805306306;
LABEL_1478:
                              v1529 = (ULONGLONG)v1049;
LABEL_1479:
                              v1525 = v1359;
                              goto LABEL_1391;
                            }
                            v1527 = v1133;
                            v1526 = &v1398[v1133];
                            if ( &v1398[v1133] < v1398 )
                            {
                              goto LABEL_1605;
                            }
                            v1135 = v1133 + 4;
                            if ( v1135 < 4 )
                            {
                              goto LABEL_1605;
                            }
                            if ( v1126 - v1135 < 4 )
                            {
                              goto LABEL_1483;
                            }
                            v1136 = *(unsigned int *)v1526;
                            v1343 = *(_DWORD *)v1526;
                            v1137 = (char *)v1526 + 4;
                            v1525 = v1359;
                            v1529 = (ULONGLONG)v1049;
                            if ( (char *)v1526 + 4 < v1526 )
                            {
                              goto LABEL_1604;
                            }
                            v929 = v1130;
                            v1458 = v1135 + 4;
                            if ( v1135 + 4 < v1135 )
                            {
                              v985 = -805306219;
                              v1529 = (ULONGLONG)v1049;
                              goto LABEL_1479;
                            }
                            if ( v1126 - (v1135 + 4) < (unsigned int)v1136 )
                            {
LABEL_1483:
                              v985 = -805306306;
                              goto LABEL_1391;
                            }
                            v1530 = v1136;
                            v1138 = (unsigned int *)&v1137[v1136];
                            v1525 = v1359;
                            v1529 = (ULONGLONG)v1049;
                            if ( &v1137[v1136] < v1137 )
                            {
LABEL_1604:
                              v985 = -805306219;
                              goto LABEL_1391;
                            }
                            v1139 = v1136 + v1458;
                            if ( (unsigned int)v1136 + v1458 < v1458 )
                            {
LABEL_1605:
                              v985 = -805306219;
                              goto LABEL_1478;
                            }
                            if ( v1126 - v1139 < 4 )
                            {
                              goto LABEL_1483;
                            }
                            v1140 = *v1138;
                            v1445 = *v1138;
                            Srcj = v1138 + 1;
                            v1529 = (ULONGLONG)v1049;
                            if ( v1138 + 1 < v1138 )
                            {
                              v985 = -805306219;
                              goto LABEL_1479;
                            }
                            v1525 = v1359;
                            v1459 = v1139 + 4;
                            if ( v1139 + 4 < v1139 )
                            {
                              v985 = -805306219;
                              goto LABEL_1496;
                            }
                            dwBytesm = v1359;
                            if ( v1126 - v1459 < v1140 )
                            {
                              goto LABEL_1483;
                            }
                            v1460 = v1140 + v1459;
                            v1525 = v1359;
                            v1529 = (ULONGLONG)v1049;
                            if ( v1460 < v1139 + 4 )
                            {
                              v985 = -805306219;
                              goto LABEL_1391;
                            }
                            ullAddendj = (size_t)v949;
                            v1360 = v929;
                            v1496 = (LPCWSTR)v127;
                            v1141 = v1426;
                            if ( v1126 != v1460 )
                            {
LABEL_1495:
                              v985 = -805306306;
                              v1426 = v1141;
LABEL_1496:
                              v1529 = (ULONGLONG)v1049;
                              v1525 = v1134;
                              goto LABEL_1391;
                            }
                            if ( lpModuleNameo + v1140 + (unsigned int)v1136 + 12LL != v1126 )
                            {
                              v1141 = v1426;
                              goto LABEL_1495;
                            }
                            v1142 = GetProcessHeap();
                            v1143 = (ULONGLONG)HeapAlloc(v1142, 8u, 0x30uLL);
                            v1461 = (_QWORD *)v1143;
                            if ( !v1143 )
                            {
                              v985 = -805306345;
                              v1529 = (ULONGLONG)v1049;
                              v1525 = dwBytesm;
                              goto LABEL_1391;
                            }
                            v1144 = 0;
                            if ( v1426 == (WCHAR *)-4LL )
                            {
                              *(_DWORD *)v1143 = 0;
                              *(_QWORD *)(v1143 + 8) = 0LL;
                              v1147 = Srcj;
                            }
                            else
                            {
                              *(_DWORD *)v1143 = lpModuleNameo;
                              v1145 = GetProcessHeap();
                              v1146 = HeapAlloc(v1145, 8u, v1527);
                              if ( !v1146 )
                              {
                                goto LABEL_1511;
                              }
                              v1461[1] = v1146;
                              memcpy_0(v1146, v1398, v1527);
                              v1143 = (ULONGLONG)v1461;
                              v1147 = Srcj;
                            }
                            ullAddendj = (size_t)v949;
                            v1360 = v929;
                            v1496 = (LPCWSTR)v127;
                            v1529 = (ULONGLONG)v1049;
                            v1461 = (_QWORD *)v1143;
                            if ( v1526 == (LPVOID)-4LL )
                            {
                              *(_DWORD *)(v1143 + 16) = 0;
                              *(_QWORD *)(v1143 + 24) = 0LL;
                              v1151 = v1525;
                              v1150 = v1426;
LABEL_1509:
                              if ( v1147 )
                              {
                                *(_DWORD *)(v1143 + 32) = v1445;
                                v1152 = GetProcessHeap();
                                v1153 = HeapAlloc(v1152, 8u, v1445);
                                if ( !v1153 )
                                {
                                  goto LABEL_1511;
                                }
                                v1461[5] = v1153;
                                v1144 = 0;
                                memcpy_0(v1153, Srcj, v1445);
                                v1143 = (ULONGLONG)v1461;
                                v1150 = v1426;
                                v1529 = (ULONGLONG)v1049;
                                v1496 = (LPCWSTR)v127;
                                v1360 = v929;
                                ullAddendj = (size_t)v949;
                                v1151 = v1525;
                              }
                              else
                              {
                                *(_DWORD *)(v1143 + 32) = 0;
                                *(_QWORD *)(v1143 + 40) = 0LL;
                              }
                              v1524 = v1143;
                              goto LABEL_1521;
                            }
                            *(_DWORD *)(v1143 + 16) = v1343;
                            v1148 = GetProcessHeap();
                            v1149 = HeapAlloc(v1148, 8u, v1530);
                            if ( v1149 )
                            {
                              v1461[3] = v1149;
                              v1144 = 0;
                              memcpy_0(v1149, (char *)v1526 + 4, v1530);
                              v1143 = (ULONGLONG)v1461;
                              v1147 = Srcj;
                              v1150 = v1426;
                              v1529 = (ULONGLONG)v1049;
                              v1496 = (LPCWSTR)v127;
                              v1360 = v929;
                              ullAddendj = (size_t)v949;
                              v1151 = v1525;
                              goto LABEL_1509;
                            }
LABEL_1511:
                            v1144 = -1073741801;
                            v1154 = v1461;
                            v1304 = (void *)v1461[1];
                            if ( v1304 )
                            {
                              v1155 = GetProcessHeap();
                              HeapFree(v1155, 0, v1304);
                              v1154 = v1461;
                              v1461[1] = 0LL;
                            }
                            v1305 = (void *)v1154[3];
                            if ( v1305 )
                            {
                              v1156 = GetProcessHeap();
                              HeapFree(v1156, 0, v1305);
                              v1154 = v1461;
                              v1461[3] = 0LL;
                            }
                            v1306 = (void *)v1154[5];
                            if ( v1306 )
                            {
                              v1157 = GetProcessHeap();
                              HeapFree(v1157, 0, v1306);
                              v1461[5] = 0LL;
                            }
                            v1158 = GetProcessHeap();
                            HeapFree(v1158, 0, v1461);
                            v1151 = v1525;
                            v1150 = v1426;
                            v1143 = v1524;
LABEL_1521:
                            v1399 = v1151;
                            v1521 = (SIZE_T)v929;
                            v1462 = v1049;
                            v1446 = (SIZE_T)v1150;
                            lpModuleNamep = v1144;
                            v1159 = 0LL;
                            if ( v1144 < 0 )
                            {
                              v1303 = 0LL;
                              v1426 = v1150;
                              v1529 = (ULONGLONG)v1049;
                              v1496 = (LPCWSTR)v127;
                              v1360 = v929;
                              ullAddendj = (size_t)v949;
                              v1525 = v1151;
                              if ( v1143 )
                              {
                                v1160 = (_QWORD *)v1524;
                                v1161 = *(void **)(v1524 + 8);
                                if ( v1161 )
                                {
                                  v1162 = GetProcessHeap();
                                  HeapFree(v1162, 0, v1161);
                                  v1160[1] = 0LL;
                                }
                                v1163 = (void *)v1160[3];
                                if ( v1163 )
                                {
                                  v1164 = GetProcessHeap();
                                  HeapFree(v1164, 0, v1163);
                                  v1160[3] = 0LL;
                                }
                                v1165 = (void *)v1160[5];
                                if ( v1165 )
                                {
                                  v1166 = GetProcessHeap();
                                  HeapFree(v1166, 0, v1165);
                                  v1160[5] = 0LL;
                                }
                                v1167 = GetProcessHeap();
                                HeapFree(v1167, 0, v1160);
                                v1159 = 0LL;
                                v1303 = 0LL;
                                v1426 = (WCHAR *)v1446;
                                v1049 = v1462;
                                v1529 = (ULONGLONG)v1462;
                                v1496 = (LPCWSTR)v127;
                                v929 = (void *)v1521;
                                v1360 = (LPVOID)v1521;
                                ullAddendj = (size_t)v949;
                                v1144 = lpModuleNamep;
                                v1525 = v1399;
                              }
                            }
                            else
                            {
                              v1159 = (unsigned int *)v1143;
                              v1303 = (_QWORD *)v1143;
                            }
                            v985 = v1144 | 0x10000000;
                            if ( v985 < 0 )
                            {
                              goto LABEL_1391;
                            }
                            if ( !v1159 || (v1400 = *((_QWORD *)v1159 + 1)) == 0 || !*v1159 )
                            {
                              v985 = -805306355;
                              goto LABEL_1391;
                            }
                            v1168 = *v1159 - 8;
                            dwBytesn = *v1159 - 8LL;
                            v1169 = (int *)MemoryAlloc(dwBytesn);
                            v1490 = (ULONGLONG)v1169;
                            if ( !v1169 )
                            {
LABEL_1562:
                              v1489 = 0LL;
                              v985 = -805306367;
                              goto LABEL_1391;
                            }
                            v1170 = 0;
                            v1741 = 0x7F1137FAB69605ELL;
                            v1171 = v1400;
                            v1521 = v1400;
                            v1526 = v1169;
                            v1447 = v1168 & 7;
                            v1172 = v1303;
                            if ( (v1168 & 7) != 0 )
                            {
                              lpModuleNameq = 0;
                              v1173 = (unsigned __int8 *)v1521;
                              v1174 = 0;
                              v1175 = 0;
                              do
                              {
                                v1176 = *v1173++;
                                if ( v1174 >= 4 )
                                {
                                  v1175 |= v1176 << v1535;
                                  v1177 = lpModuleNameq;
                                }
                                else
                                {
                                  v1177 = (v1176 << (v1535 - 32)) | lpModuleNameq;
                                  lpModuleNameq = v1177;
                                }
                                ++v1174;
                                v1535 -= 8;
                              }
                              while ( (int)v1174 < v1447 );
                              v1534 = v1175;
                              v1521 = (SIZE_T)v1173;
                              v1344 = v1177 ^ 0x92F65A5;
                              v1178 = v1175 ^ 0x699A899C;
                              v1179 = v1177 ^ 0x92F65A5;
                              v1180 = v1175 ^ 0x699A899C;
                              v1529 = (ULONGLONG)v1049;
                              v1496 = (LPCWSTR)v127;
                              v1360 = v929;
                              ullAddendj = (size_t)v949;
                              v1169 = (int *)v1490;
                              v115 = Size;
                              v1181 = (_BYTE *)v1490;
                              v1182 = 0;
                              do
                              {
                                v1463 = v1181 + 1;
                                if ( v1182 >= 4 )
                                {
                                  v1180 = __ROL4__(v1180, 8);
                                  v1183 = v1180;
                                }
                                else
                                {
                                  v1179 = __ROL4__(v1179, 8);
                                  v1183 = v1179;
                                }
                                *v1181 = v1183;
                                ++v1182;
                                ++v1181;
                              }
                              while ( v1182 < v1447 );
                              v1526 = v1463;
                              v1170 = 0;
                              v1049 = (const void **)v1529;
                              v1172 = v1303;
                              v1184 = v1344;
                              if ( (unsigned int)v1447 <= 4 )
                              {
                                v1345 = 0;
                                if ( (unsigned int)v1447 < 4 )
                                {
                                  v1184 = v1184 >> (8 * (4 - v1447)) << (8 * (4 - v1447));
                                }
                              }
                              else
                              {
                                v1345 = v1178 >> (8 * (8 - v1447)) << (8 * (8 - v1447));
                              }
                              v1171 = v1521;
                            }
                            else
                            {
                              lpModuleNameq = 0;
                              v1345 = 0;
                              v1184 = 0;
                            }
                            v1185 = dwBytesn;
                            v1521 = dwBytesn >> 3;
                            if ( dwBytesn >> 3 )
                            {
                              v1186 = HIDWORD(v1741);
                              v1187 = HIDWORD(v1741) ^ 0xAB69605E;
                              v1464 = WORD2(v1741);
                              v1448 = WORD1(v1741);
                              LODWORD(v1524) = 24670;
                              LODWORD(v1527) = HIWORD(v1741);
                              v1188 = (char *)v1526 + 7;
                              v1189 = (unsigned __int8 *)(v1171 + 2);
                              v1190 = v1345;
                              v1191 = lpModuleNameq;
                              v1192 = v1521;
                              do
                              {
                                v1193 = v1189[1] | ((*v1189 | ((*(v1189 - 1) | (*(v1189 - 2) << 8)) << 8)) << 8);
                                v1194 = v1189[5] | ((v1189[4] | ((v1189[3] | (v1189[2] << 8)) << 8)) << 8);
                                v1195 = v1193 ^ v1184;
                                v1189 += 8;
                                v1196 = v1195 ^ v1187 ^ v1194 ^ v1190;
                                v1197 = (__ROL4__(v1196 + 1419157410, 5) * v1464 + __ROL4__(v1196, 10)) ^ v1195;
                                v1198 = (__ROR4__(v1197 + v1186, 9) * WORD1(v1741) - __ROL4__(v1197, 2)) ^ v1196;
                                v1199 = (v1524 * (v1198 - v1464) - (v1198 >> 13)) ^ v1197;
                                v1200 = (__ROL4__(v1199 ^ WORD1(v1741), 6) * HIWORD(v1741) - __ROL4__(v1199, 2)) ^ v1198;
                                v1201 = (v1186 - (v1200 ^ 0xAB69605E)) ^ v1199;
                                v1202 = (WORD1(v1741) * (v1201 ^ v1464)) ^ __ROR4__(v1201, 6) ^ v1200;
                                v1203 = (__ROR4__(v1202 + v1186, 15) * v1524 + __ROL4__(v1202, 2)) ^ v1201;
                                v1204 = (__ROR4__(v1203 + 1419157410, 14) * HIWORD(v1741) - __ROL4__(v1203, 8)) ^ v1202;
                                v1205 = (__ROR4__(v1204 ^ 0xAB69605E, 12) * v1464) ^ __ROR4__(v1204, 10) ^ v1203;
                                v1206 = (v1205 >> 10) ^ (WORD1(v1741) * (v1205 ^ HIWORD(v1741))) ^ v1204;
                                v1207 = (HIWORD(v1741) * (v1524 + __ROR4__(~v1206, 5))) ^ v1205;
                                v1208 = (v1207 - HIWORD(v1741)) ^ 0xAB69605E ^ v1206;
                                v1209 = ((v1208 >> 2) + v1464 * __ROL4__(v1208 ^ HIWORD(v1741), 2)) ^ v1207;
                                v1210 = (v1448 * __ROR4__(v1209 - v1186, 6) + __ROL4__(v1209, 7)) ^ v1208;
                                v1211 = (v1524 * (v1210 ^ v1464) + __ROR4__(v1210, 9)) ^ v1209;
                                v1212 = (v1527 * __ROL4__(v1211 ^ WORD1(v1741), 5) + __ROL4__(v1211, 7)) ^ v1210;
                                v1213 = v1212 ^ v1187 ^ v1211;
                                v1214 = (v1464 * (__ROR4__(v1213, 3) - WORD1(v1741))) ^ v1212;
                                v1215 = (v1524 * __ROR4__(v1214 - v1186, 1) - __ROR4__(v1214, 6)) ^ v1213;
                                v1216 = (v1527 * __ROL4__(v1215 - 1419157410, 3) + __ROL4__(v1215, 14)) ^ v1214;
                                v1217 = (v1464 * __ROL4__(v1216 - 1419157410, 15) - __ROR4__(v1216, 14)) ^ v1215;
                                v1218 = (v1217 >> 3) ^ (WORD1(v1741) * (v1217 ^ v1524)) ^ v1216;
                                v1219 = v1191 ^ (v1524 * __ROL4__(v1218 ^ v1186, 4)) ^ __ROL4__(v1218, 2) ^ v1217;
                                v1220 = v1534 ^ v1218;
                                *(v1188 - 4) = v1219;
                                v1221 = __ROR4__(v1219, 8);
                                *v1188 = v1220;
                                v1222 = __ROR4__(v1220, 8);
                                *(v1188 - 5) = v1221;
                                v1223 = __ROR4__(v1221, 8);
                                *(v1188 - 1) = v1222;
                                v1224 = __ROR4__(v1222, 8);
                                *(v1188 - 6) = v1223;
                                v1225 = __ROR4__(v1223, 8);
                                *(v1188 - 2) = v1224;
                                v1226 = __ROR4__(v1224, 8);
                                *(v1188 - 7) = v1225;
                                *(v1188 - 3) = v1226;
                                v1184 = __ROR4__(v1225, 8);
                                v1190 = __ROR4__(v1226, 8);
                                v1191 = v1193;
                                v1534 = v1194;
                                v1188 += 8;
                                --v1192;
                              }
                              while ( v1192 );
                              v1170 = 0;
                              v115 = Size;
                              v929 = v1360;
                              v127 = (__int64)v1496;
                              v949 = (unsigned __int8 *)ullAddendj;
                              v1049 = (const void **)v1529;
                              v1172 = v1303;
                              v1169 = (int *)v1490;
                              v1185 = dwBytesn;
                            }
                            for ( k = 0LL; k < v1185; ++k )
                            {
                              v1170 ^= *((_BYTE *)v1169 + k);
                            }
                            v1361 = v1525;
                            v1228 = v1172;
                            v1529 = (ULONGLONG)v1049;
                            v1303 = v1172;
                            if ( v1170 != *(_QWORD *)(v1185 + v1400) )
                            {
                              MemoryFree(v1169);
                              goto LABEL_1562;
                            }
                            v1587 = 0;
                            v1656 = (ULONGLONG)v1169;
                            if ( (unsigned int)v1185 >= 4 )
                            {
                              lpModuleNamer = *v1169;
                              v1229 = RtlULongLongAdd((ULONGLONG)v1169, 4uLL, &v1656);
                              v1489 = v1230;
                              v1303 = v1231;
                              v1529 = (ULONGLONG)v1049;
                              v1525 = v1361;
                              if ( v1229 < 0 )
                              {
                                goto LABEL_1599;
                              }
                              v1229 = RtlUIntAdd(0, 4u, &v1587);
                              v1489 = v1169;
                              v1303 = v1228;
                              v1529 = (ULONGLONG)v1049;
                              v1232 = v1361;
                              v1525 = v1361;
                              if ( v1229 < 0 )
                              {
                                goto LABEL_1599;
                              }
                              if ( (unsigned int)dwBytesn - v1587 < 4 )
                              {
                                goto LABEL_1567;
                              }
                              v1346 = *(_DWORD *)v1656;
                              v1229 = RtlULongLongAdd(v1656, 4uLL, &v1656);
                              v1489 = v1233;
                              v1303 = v1234;
                              v1529 = (ULONGLONG)v1049;
                              v1525 = v1361;
                              if ( v1229 < 0 )
                              {
                                goto LABEL_1599;
                              }
                              v1229 = RtlUIntAdd(v1587, 4u, &v1587);
                              v1489 = v1169;
                              v1303 = v1228;
                              v1529 = (ULONGLONG)v1049;
                              v1232 = v1361;
                              v1525 = v1361;
                              if ( v1229 < 0 )
                              {
                                goto LABEL_1599;
                              }
                              if ( (unsigned int)dwBytesn - v1587 < v1346 )
                              {
LABEL_1567:
                                v1525 = v1232;
LABEL_1597:
                                v1529 = (ULONGLONG)v1049;
                                v1303 = v1228;
                                v1489 = v1169;
                                goto LABEL_1598;
                              }
                              v1229 = RtlUIntAdd(v1587, v1346, &v1587);
                              v1489 = v1169;
                              v1303 = v1228;
                              v1529 = (ULONGLONG)v1049;
                              v1525 = v1361;
                              if ( v1229 < 0 )
                              {
                                goto LABEL_1599;
                              }
                              if ( (unsigned __int64)v1169 + (unsigned int)dwBytesn >= v1346 + v1656
                                && (unsigned __int64)v1169 + (unsigned int)dwBytesn - (unsigned __int64)v1346 - v1656 < 8 )
                              {
                                v1229 = 0;
                                v1465 = 0;
                                v1489 = v1169;
                                v1303 = v1228;
                                v1529 = (ULONGLONG)v1049;
                                v1525 = v1361;
                                if ( !v1656 )
                                {
LABEL_1586:
                                  if ( v1346 )
                                  {
                                    v1244 = GetProcessHeap();
                                    v1245 = v1346;
                                    v1246 = HeapAlloc(v1244, 8u, v1346);
                                    v1229 = 0;
                                    if ( !v1246 )
                                    {
                                      v1229 = STATUS_NO_MEMORY;
                                      goto LABEL_1599;
                                    }
                                  }
                                  else
                                  {
                                    v1245 = 0LL;
                                    v1246 = 0LL;
                                  }
                                  if ( v1656 )
                                  {
                                    memcpy_0(v1246, (const void *)v1656, v1245);
                                  }
                                  v1684[1] = (ULONGLONG)v1246;
                                  LODWORD(v1684[0]) = v1465;
                                  if ( lpModuleNamer == v1465 )
                                  {
                                    goto LABEL_1599;
                                  }
LABEL_1598:
                                  v1229 = STATUS_DATA_ERROR;
                                  goto LABEL_1599;
                                }
                                v1524 = v1656;
                                v1229 = RtlULongLongAdd(v1656, v1346, &v1657);
                                v1489 = v1235;
                                v1303 = v1236;
                                v1529 = (ULONGLONG)v1049;
                                v1525 = v1361;
                                if ( v1229 >= 0 )
                                {
                                  v1489 = v1235;
                                  v1303 = v1236;
                                  v1529 = (ULONGLONG)v1049;
                                  v1525 = v1361;
                                  v1237 = v1524;
                                  if ( v1524 < v1657 )
                                  {
                                    v1238 = v1235;
                                    v1489 = v1235;
                                    v1303 = v1236;
                                    v1239 = (SIZE_T)v1426;
                                    v1529 = (ULONGLONG)v1049;
                                    v1525 = v1361;
                                    while ( 1 )
                                    {
                                      v1527 = v1239;
                                      v1526 = v1236;
                                      v1229 = RtlULongLongAdd(v1237, 4uLL, &v1658);
                                      if ( v1229 < 0 )
                                      {
                                        goto LABEL_1599;
                                      }
                                      if ( v1658 > v1657 )
                                      {
                                        goto LABEL_1590;
                                      }
                                      v1229 = RtlUIntAdd(v1241, *v1240, &v1588);
                                      if ( v1229 < 0 )
                                      {
                                        goto LABEL_1599;
                                      }
                                      v1229 = RtlULongLongAdd(v1524, v1588, &v1659);
                                      v1489 = v1238;
                                      v1303 = v1243;
                                      v1239 = v1527;
                                      v1426 = (WCHAR *)v1527;
                                      v1529 = (ULONGLONG)v1049;
                                      v1525 = v1242;
                                      if ( v1229 < 0 )
                                      {
                                        goto LABEL_1599;
                                      }
                                      v1237 = v1659;
                                      v1524 = v1659;
                                      v1489 = v1238;
                                      v1529 = (ULONGLONG)v1049;
                                      v1525 = v1242;
                                      if ( v1659 > v1657 )
                                      {
                                        v1229 = STATUS_INVALID_PARAMETER;
                                        v1303 = v1526;
                                        v1426 = (WCHAR *)v1527;
                                        goto LABEL_1599;
                                      }
                                      ++v1465;
                                      v1236 = v1526;
                                      v1303 = v1526;
                                      v1426 = (WCHAR *)v1527;
                                      if ( v1659 >= v1657 )
                                      {
                                        v1489 = v1238;
                                        v1303 = v1526;
                                        v1426 = (WCHAR *)v1527;
                                        v1529 = (ULONGLONG)v1049;
                                        v1525 = v1242;
                                        break;
                                      }
                                    }
                                  }
                                  if ( v1237 != v1657 )
                                  {
LABEL_1590:
                                    v1229 = STATUS_INVALID_PARAMETER;
                                    goto LABEL_1599;
                                  }
                                  goto LABEL_1586;
                                }
LABEL_1599:
                                v985 = v1229 | 0x10000000;
                                goto LABEL_1391;
                              }
                            }
                            v1525 = v1361;
                            goto LABEL_1597;
                          }
                        }
                        else
                        {
                          v1125 = GetLastError();
                          v985 = v1125;
                          if ( v1125 > 0 )
                          {
                            v985 = (unsigned __int16)v1125 | 0x80070000;
                          }
                          if ( v985 >= 0 )
                          {
                            v985 = -2147467259;
                          }
                          v1126 = v1444;
                        }
                        v1525 = v1359;
                        if ( v985 == -805306333 )
                        {
                          v985 = -2147024774;
                          v1529 = (ULONGLONG)v1049;
                          goto LABEL_1391;
                        }
                        v1132 = (ULONGLONG)v1049;
                        v1529 = (ULONGLONG)v1049;
                        v1131 = v127;
                        v1130 = v929;
                        v1129 = v949;
                        if ( v985 < 0 )
                        {
                          goto LABEL_1391;
                        }
                        goto LABEL_1471;
                      }
                    }
                  }
                }
LABEL_1608:
                *(_QWORD *)v1680 = 0LL;
                v1247 = (void *)v1681;
                if ( v1681 )
                {
                  v1248 = GetProcessHeap();
                  HeapFree(v1248, 0, v1247);
                  v1681 = 0LL;
                }
                v1684[0] = 0LL;
                v1249 = (void *)v1684[1];
                if ( v1684[1] )
                {
                  v1250 = GetProcessHeap();
                  HeapFree(v1250, 0, v1249);
                  v1684[1] = 0LL;
                }
                if ( v929 )
                {
                  v1251 = GetProcessHeap();
                  HeapFree(v1251, 0, v929);
                }
                if ( v127 )
                {
                  v1252 = GetProcessHeap();
                  HeapFree(v1252, 0, (LPVOID)v127);
                }
                goto LABEL_1616;
              }
              g_WarbirdPaintInitTime = ((__int64 (*)(void))off_180985198)();
              v493 = g_WarbirdNotificationInformation;
              Srcf = g_WarbirdNotificationInformation;
              memset_0(&v1723, 0, 0x70uLL);
              v1745 = 0LL;
              v1529 = 0LL;
              v1759 = 0LL;
              v1760 = 0LL;
              v1761 = 0LL;
              v1762 = 0;
              v1525 = 0LL;
              while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
              {
                ;
              }
              v494 = g_WarbirdSecureFunctionsRefCount;
              v495 = 0;
              if ( !g_WarbirdSecureFunctionsRefCount )
              {
                v1474 = 0;
                v1518 = 0;
                v496 = (char *)MemoryAlloc(0x338uLL);
                v1413 = (WCHAR *)v496;
                if ( !v496 )
                {
                  goto LABEL_647;
                }
                v497 = -1;
                v498 = 0;
                v499 = v496 + 7;
                v500 = (unsigned __int8 *)&unk_180832662;
                v501 = 103LL;
                do
                {
                  v502 = v500[1] | ((*v500 | ((*(v500 - 1) | (*(v500 - 2) << 8)) << 8)) << 8);
                  v503 = v500[5] | ((v500[4] | ((v500[3] | (v500[2] << 8)) << 8)) << 8);
                  v504 = v502 ^ v495;
                  v500 += 8;
                  v505 = v503 ^ v504 ^ v498 ^ 0xAC987321;
                  v506 = (4991 * __ROL4__(v505 + 1419157410, 5) + __ROL4__(v505, 10)) ^ v504;
                  v507 = (43881 * __ROR4__(v506 + 133239679, 9) - __ROL4__(v506, 2)) ^ v505;
                  v508 = (24670 * v507 - (v507 >> 13) - 123127970) ^ v506;
                  v509 = (2033 * __ROL4__(v508 ^ 0xAB69, 6) - __ROL4__(v508, 2)) ^ v507;
                  v510 = (133239679 - (v509 ^ 0xAB69605E)) ^ v508;
                  v511 = (43881 * (v510 ^ 0x137F)) ^ __ROR4__(v510, 6) ^ v509;
                  v512 = (24670 * __ROR4__(v511 + 133239679, 15) + __ROL4__(v511, 2)) ^ v510;
                  v513 = (2033 * __ROR4__(v512 + 1419157410, 14) - __ROL4__(v512, 8)) ^ v511;
                  v514 = (4991 * __ROR4__(v513 ^ 0xAB69605E, 12)) ^ __ROR4__(v513, 10) ^ v512;
                  v515 = (v514 >> 10) ^ (43881 * (v514 ^ 0x7F1)) ^ v513;
                  v516 = (2033 * (__ROR4__(~v515, 5) + 24670)) ^ v514;
                  v517 = v515 ^ (v516 - 2033) ^ 0xAB69605E;
                  v518 = (4991 * __ROL4__(v515 ^ (v516 - 2033) ^ 0xAB6967AF, 2) + (v517 >> 2)) ^ v516;
                  v519 = (43881 * __ROR4__(v518 - 133239679, 6) + __ROL4__(v518, 7)) ^ v517;
                  v520 = (24670 * (v519 ^ 0x137F) + __ROR4__(v519, 9)) ^ v518;
                  v521 = (2033 * __ROL4__(v520 ^ 0xAB69, 5) + __ROL4__(v520, 7)) ^ v519;
                  v522 = v521 ^ v520 ^ 0xAC987321;
                  v523 = (4991 * __ROR4__(v522, 3) - 219010071) ^ v521;
                  v524 = (24670 * __ROR4__(v523 - 133239679, 1) - __ROR4__(v523, 6)) ^ v522;
                  v525 = (2033 * __ROL4__(v524 - 1419157410, 3) + __ROL4__(v524, 14)) ^ v523;
                  v526 = (4991 * __ROL4__(v525 - 1419157410, 15) - __ROR4__(v525, 14)) ^ v524;
                  v527 = (v526 >> 3) ^ (43881 * (v526 ^ 0x605E)) ^ v525;
                  v528 = (24670 * __ROL4__(v527 ^ 0x7F1137F, 4)) ^ __ROL4__(v527, 2) ^ v526 ^ v127;
                  v529 = v497 ^ v527;
                  *(v499 - 4) = v528;
                  v530 = __ROR4__(v528, 8);
                  *v499 = v529;
                  v531 = __ROR4__(v529, 8);
                  *(v499 - 5) = v530;
                  v532 = __ROR4__(v530, 8);
                  *(v499 - 1) = v531;
                  v533 = __ROR4__(v531, 8);
                  *(v499 - 6) = v532;
                  v534 = __ROR4__(v532, 8);
                  *(v499 - 2) = v533;
                  v535 = __ROR4__(v533, 8);
                  *(v499 - 7) = v534;
                  *(v499 - 3) = v535;
                  v495 = __ROR4__(v534, 8);
                  v498 = __ROR4__(v535, 8);
                  LODWORD(v127) = v502;
                  v497 = v503;
                  v499 += 8;
                  --v501;
                }
                while ( v501 );
                v495 = 0;
                v536 = 0LL;
                v537 = 0;
                v493 = Srcf;
                v538 = v1413;
                v539 = 0;
                do
                {
                  v537 ^= *((_BYTE *)v1413 + v536++);
                }
                while ( v536 < 0x338 );
                if ( v537 != 64LL )
                {
                  MemoryFree(v1413);
LABEL_647:
                  v540 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                  v541 = 4LL;
                  do
                  {
                    if ( *v540 )
                    {
                      FreeLibrary(*v540);
                    }
                    v540 += 3;
                    --v541;
                  }
                  while ( v541 );
                  memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                  memcpy_0(&WARBIRD::g_FuncAddress, &off_1807CC3E0, 0x170uLL);
LABEL_681:
                  _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                  v1475 = 0;
                  LODWORD(v1522) = 0;
                  v1633 = 0LL;
                  v1294 = 0LL;
                  v1682 = 0LL;
                  while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
                  {
                    ;
                  }
                  v553 = g_WarbirdSecureFunctionsRefCount;
                  if ( !g_WarbirdSecureFunctionsRefCount )
                  {
                    v1519 = 0;
                    ii = 0;
                    v1502 = 0;
                    v554 = (char *)MemoryAlloc(0x338uLL);
                    v1390 = (WCHAR *)v554;
                    if ( !v554 )
                    {
                      goto LABEL_691;
                    }
                    v555 = 0;
                    LODWORD(v1523) = -1;
                    v556 = 0;
                    v557 = v554 + 7;
                    v558 = (unsigned __int8 *)&unk_180832662;
                    v559 = 103LL;
                    v560 = -1;
                    do
                    {
                      v561 = v558[1] | ((*v558 | ((*(v558 - 1) | (*(v558 - 2) << 8)) << 8)) << 8);
                      v562 = v558[5] | ((v558[4] | ((v558[3] | (v558[2] << 8)) << 8)) << 8);
                      v563 = v561 ^ v495;
                      v558 += 8;
                      v564 = v563 ^ v556 ^ v562 ^ 0xAC987321;
                      v565 = (4991 * __ROL4__(v564 + 1419157410, 5) + __ROL4__(v564, 10)) ^ v563;
                      v566 = (43881 * __ROR4__(v565 + 133239679, 9) - __ROL4__(v565, 2)) ^ v564;
                      v567 = (24670 * v566 - (v566 >> 13) - 123127970) ^ v565;
                      v568 = (2033 * __ROL4__(v567 ^ 0xAB69, 6) - __ROL4__(v567, 2)) ^ v566;
                      v569 = (133239679 - (v568 ^ 0xAB69605E)) ^ v567;
                      v570 = (43881 * (v569 ^ 0x137F)) ^ __ROR4__(v569, 6) ^ v568;
                      v571 = (24670 * __ROR4__(v570 + 133239679, 15) + __ROL4__(v570, 2)) ^ v569;
                      v572 = (2033 * __ROR4__(v571 + 1419157410, 14) - __ROL4__(v571, 8)) ^ v570;
                      v573 = (4991 * __ROR4__(v572 ^ 0xAB69605E, 12)) ^ __ROR4__(v572, 10) ^ v571;
                      v574 = (v573 >> 10) ^ (43881 * (v573 ^ 0x7F1)) ^ v572;
                      v575 = (2033 * (__ROR4__(~v574, 5) + 24670)) ^ v573;
                      v576 = v574 ^ (v575 - 2033) ^ 0xAB69605E;
                      v577 = (4991 * __ROL4__(v574 ^ (v575 - 2033) ^ 0xAB6967AF, 2) + (v576 >> 2)) ^ v575;
                      v578 = (43881 * __ROR4__(v577 - 133239679, 6) + __ROL4__(v577, 7)) ^ v576;
                      v579 = (24670 * (v578 ^ 0x137F) + __ROR4__(v578, 9)) ^ v577;
                      v580 = (2033 * __ROL4__(v579 ^ 0xAB69, 5) + __ROL4__(v579, 7)) ^ v578;
                      v581 = v579 ^ v580 ^ 0xAC987321;
                      v582 = (4991 * __ROR4__(v581, 3) - 219010071) ^ v580;
                      v583 = (24670 * __ROR4__(v582 - 133239679, 1) - __ROR4__(v582, 6)) ^ v581;
                      v584 = (2033 * __ROL4__(v583 - 1419157410, 3) + __ROL4__(v583, 14)) ^ v582;
                      v585 = (4991 * __ROL4__(v584 - 1419157410, 15) - __ROR4__(v584, 14)) ^ v583;
                      v586 = (v585 >> 3) ^ (43881 * (v585 ^ 0x605E)) ^ v584;
                      v587 = (24670 * __ROL4__(v586 ^ 0x7F1137F, 4)) ^ __ROL4__(v586, 2) ^ v585 ^ v555;
                      v588 = v560 ^ v586;
                      *(v557 - 4) = v587;
                      v589 = __ROR4__(v587, 8);
                      *v557 = v588;
                      v590 = __ROR4__(v588, 8);
                      *(v557 - 5) = v589;
                      v591 = __ROR4__(v589, 8);
                      *(v557 - 1) = v590;
                      v592 = __ROR4__(v590, 8);
                      *(v557 - 6) = v591;
                      v593 = __ROR4__(v591, 8);
                      *(v557 - 2) = v592;
                      v594 = __ROR4__(v592, 8);
                      *(v557 - 7) = v593;
                      *(v557 - 3) = v594;
                      v495 = __ROR4__(v593, 8);
                      v556 = __ROR4__(v594, 8);
                      v555 = v561;
                      v560 = v562;
                      v557 += 8;
                      --v559;
                    }
                    while ( v559 );
                    v595 = 0LL;
                    v596 = 0;
                    v493 = Srcf;
                    v115 = Size;
                    v597 = v1390;
                    v598 = 0;
                    do
                    {
                      v596 ^= *((_BYTE *)v1390 + v595++);
                    }
                    while ( v595 < 0x338 );
                    if ( v596 != 64LL )
                    {
                      MemoryFree(v1390);
LABEL_691:
                      v599 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                      v600 = 4LL;
                      do
                      {
                        if ( *v599 )
                        {
                          FreeLibrary(*v599);
                        }
                        v599 += 3;
                        --v600;
                      }
                      while ( v600 );
                      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                      memcpy_0(&WARBIRD::g_FuncAddress, &off_1807CC3E0, 0x170uLL);
LABEL_724:
                      v127 = 0LL;
                      _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                      memset_0(&v1723, 0, 0x70uLL);
                      v1745 = 0LL;
                      v612 = v493 & 0xF;
                      Srch = v612;
                      v1799[0] = (v493 >> 4) & 0xF;
                      v1799[1] = (v493 >> 8) & 0xF;
                      v1799[2] = (v493 >> 12) & 0xF;
                      v1391 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809851F8)(0LL, 0LL, 1027LL);
                      v1520 = -1;
                      if ( !v1391 )
                      {
                        v613 = GetLastError();
                        v614 = v613;
                        if ( v613 > 0 )
                        {
                          v614 = (unsigned __int16)v613 | 0x80070000;
                        }
                        if ( v614 >= 0 )
                        {
                          v614 = -2147467259;
                        }
LABEL_856:
                        while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
                        {
                          ;
                        }
                        v712 = g_WarbirdSecureFunctionsRefCount;
                        if ( g_WarbirdSecureFunctionsRefCount > 0 )
                        {
                          --g_WarbirdSecureFunctionsRefCount;
                          if ( v712 == 1 )
                          {
                            v713 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                            v127 = 4LL;
                            do
                            {
                              if ( *v713 )
                              {
                                FreeLibrary(*v713);
                              }
                              v713 += 3;
                              --v127;
                            }
                            while ( v127 );
                            memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                            memcpy_0(&WARBIRD::g_FuncAddress, &off_1807CC3E0, 0x170uLL);
                          }
                        }
                        _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1633);
                        if ( v614 < 0 )
                        {
LABEL_1024:
                          if ( v1725 )
                          {
                            v772 = -1LL;
                            do
                            {
                              ++v772;
                            }
                            while ( *((_WORD *)v1725 + v772) );
                            memset(v1725, 0, 2 * v772 + 2);
                            MemoryFree(v1725);
                            v1725 = 0LL;
                          }
                          if ( v1726 )
                          {
                            v773 = -1LL;
                            do
                            {
                              ++v773;
                            }
                            while ( *((_WORD *)v1726 + v773) );
                            memset(v1726, 0, 2 * v773 + 2);
                            MemoryFree(v1726);
                            v1726 = 0LL;
                          }
                          if ( v1727 )
                          {
                            v774 = -1LL;
                            do
                            {
                              ++v774;
                            }
                            while ( *((_WORD *)v1727 + v774) );
                            memset(v1727, 0, 2 * v774 + 2);
                            MemoryFree(v1727);
                            v1727 = 0LL;
                          }
                          if ( v1728 )
                          {
                            ((void (*)(void))off_180985138)();
                            v1728 = 0LL;
                          }
                          if ( v1729 )
                          {
                            ((void (*)(void))off_180985138)();
                            v1729 = 0LL;
                          }
                          if ( v1730 )
                          {
                            ((void (*)(void))off_180985138)();
                            v1730 = 0LL;
                          }
                          while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
                          {
                            ;
                          }
                          v775 = g_WarbirdSecureFunctionsRefCount;
                          if ( g_WarbirdSecureFunctionsRefCount > 0 )
                          {
                            --g_WarbirdSecureFunctionsRefCount;
                            if ( v775 == 1 )
                            {
                              v776 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                              v777 = 4LL;
                              do
                              {
                                if ( *v776 )
                                {
                                  FreeLibrary(*v776);
                                }
                                v776 += 3;
                                --v777;
                              }
                              while ( v777 );
                              memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                              memcpy_0(&WARBIRD::g_FuncAddress, &off_1807CC3E0, 0x170uLL);
                            }
                          }
                          _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                          lpModuleNamee = g_WarbirdNotificationInformation;
                          v778 = ((__int64 (*)(void))off_180985198)() - g_WarbirdPaintInitTime;
                          v1347 = v778;
                          v1794 = 0LL;
                          v1795 = 0LL;
                          v1796 = 0LL;
                          v1797 = 0LL;
                          while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
                          {
                            ;
                          }
                          v779 = g_WarbirdSecureFunctionsRefCount;
                          if ( !g_WarbirdSecureFunctionsRefCount )
                          {
                            v1332 = 0;
                            v1442 = 0;
                            v780 = (char *)MemoryAlloc(0x338uLL);
                            v1493 = (WCHAR *)v780;
                            if ( !v780 )
                            {
                              goto LABEL_1061;
                            }
                            v781 = 0;
                            v782 = -1;
                            v783 = 0;
                            v784 = 0;
                            v785 = v780 + 7;
                            v786 = (unsigned __int8 *)&unk_180832662;
                            v787 = 103LL;
                            do
                            {
                              v788 = v786[1] | ((*v786 | ((*(v786 - 1) | (*(v786 - 2) << 8)) << 8)) << 8);
                              v789 = v786[5] | ((v786[4] | ((v786[3] | (v786[2] << 8)) << 8)) << 8);
                              v790 = v788 ^ v784;
                              v786 += 8;
                              v791 = v790 ^ v783 ^ v789 ^ 0xAC987321;
                              v792 = (4991 * __ROL4__(v791 + 1419157410, 5) + __ROL4__(v791, 10)) ^ v790;
                              v793 = (43881 * __ROR4__(v792 + 133239679, 9) - __ROL4__(v792, 2)) ^ v791;
                              v794 = (24670 * v793 - (v793 >> 13) - 123127970) ^ v792;
                              v795 = (2033 * __ROL4__(v794 ^ 0xAB69, 6) - __ROL4__(v794, 2)) ^ v793;
                              v796 = (133239679 - (v795 ^ 0xAB69605E)) ^ v794;
                              v797 = (43881 * (v796 ^ 0x137F)) ^ __ROR4__(v796, 6) ^ v795;
                              v798 = (24670 * __ROR4__(v797 + 133239679, 15) + __ROL4__(v797, 2)) ^ v796;
                              v799 = (2033 * __ROR4__(v798 + 1419157410, 14) - __ROL4__(v798, 8)) ^ v797;
                              v800 = (4991 * __ROR4__(v799 ^ 0xAB69605E, 12)) ^ __ROR4__(v799, 10) ^ v798;
                              v801 = v799 ^ (v800 >> 10) ^ (43881 * (v800 ^ 0x7F1));
                              v802 = (2033 * (__ROR4__(~v801, 5) + 24670)) ^ v800;
                              v803 = v801 ^ (v802 - 2033) ^ 0xAB69605E;
                              v804 = ((v803 >> 2) + 4991 * __ROL4__(v801 ^ (v802 - 2033) ^ 0xAB6967AF, 2)) ^ v802;
                              v805 = (43881 * __ROR4__(v804 - 133239679, 6) + __ROL4__(v804, 7)) ^ v803;
                              v806 = (24670 * (v805 ^ 0x137F) + __ROR4__(v805, 9)) ^ v804;
                              v807 = (2033 * __ROL4__(v806 ^ 0xAB69, 5) + __ROL4__(v806, 7)) ^ v805;
                              v808 = v807 ^ v806 ^ 0xAC987321;
                              v809 = (4991 * __ROR4__(v808, 3) - 219010071) ^ v807;
                              v810 = (24670 * __ROR4__(v809 - 133239679, 1) - __ROR4__(v809, 6)) ^ v808;
                              v811 = (2033 * __ROL4__(v810 - 1419157410, 3) + __ROL4__(v810, 14)) ^ v809;
                              v812 = (4991 * __ROL4__(v811 - 1419157410, 15) - __ROR4__(v811, 14)) ^ v810;
                              v813 = (v812 >> 3) ^ (43881 * (v812 ^ 0x605E)) ^ v811;
                              v814 = v781 ^ (24670 * __ROL4__(v813 ^ 0x7F1137F, 4)) ^ __ROL4__(v813, 2) ^ v812;
                              v815 = v782 ^ v813;
                              *(v785 - 4) = v814;
                              v816 = __ROR4__(v814, 8);
                              *v785 = v815;
                              v817 = __ROR4__(v815, 8);
                              *(v785 - 5) = v816;
                              v818 = __ROR4__(v816, 8);
                              *(v785 - 1) = v817;
                              v819 = __ROR4__(v817, 8);
                              *(v785 - 6) = v818;
                              v820 = __ROR4__(v818, 8);
                              *(v785 - 2) = v819;
                              v821 = __ROR4__(v819, 8);
                              *(v785 - 7) = v820;
                              *(v785 - 3) = v821;
                              v784 = __ROR4__(v820, 8);
                              v783 = __ROR4__(v821, 8);
                              v781 = v788;
                              v782 = v789;
                              v785 += 8;
                              --v787;
                            }
                            while ( v787 );
                            v822 = 0LL;
                            v823 = 0;
                            v824 = v1493;
                            v825 = 0;
                            do
                            {
                              v823 ^= *((_BYTE *)v1493 + v822++);
                            }
                            while ( v822 < 0x338 );
                            if ( v823 != 64LL )
                            {
                              MemoryFree(v1493);
LABEL_1060:
                              v778 = v1347;
LABEL_1061:
                              v826 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                              v827 = 4LL;
                              v127 = 0LL;
                              do
                              {
                                if ( *v826 )
                                {
                                  FreeLibrary(*v826);
                                }
                                v826 += 3;
                                --v827;
                              }
                              while ( v827 );
                              memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                              memcpy_0(&WARBIRD::g_FuncAddress, &off_1807CC3E0, 0x170uLL);
                              goto LABEL_1251;
                            }
                            *((_BYTE *)v1493 + 823) = 0;
                            memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                            if ( !*(_BYTE *)v1493 )
                            {
                              goto LABEL_1247;
                            }
                            while ( 1 )
                            {
                              v915 = v824;
                              v916 = -1LL;
                              do
                              {
                                ++v916;
                              }
                              while ( v824[v916] );
                              v917 = &v824[v916];
                              v918 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1442;
                              if ( !GetModuleHandleExW(0, v915, (HMODULE *)v918) )
                              {
                                break;
                              }
                              v825 = 0;
                              if ( **(_WORD **)v918 == 23117
                                && (v919 = *(int *)(*(_QWORD *)v918 + 60LL), (unsigned int)v919 < 0x10000000)
                                && (v920 = *(_QWORD *)v918 + v919, v920 >= *(_QWORD *)v918)
                                && *(_DWORD *)v920 == 17744 )
                              {
                                if ( ((*(_WORD *)(v920 + 24) - 267) & 0xFEFF) != 0 )
                                {
                                  v825 = -1073741811;
                                }
                                else
                                {
                                  *(_QWORD *)(v918 + 12) = *(_QWORD *)(v920 + 136);
                                  *((_DWORD *)v918 + 2) = *(_DWORD *)(v920 + 80);
                                }
                              }
                              else
                              {
                                v825 = -1073741701;
                              }
                              v1456 = *(_DWORD *)(v917 + 1);
                              v824 = v917 + 3;
                              v921 = 0;
                              for ( LODWORD(v1524) = 0; v921 < v1456; LODWORD(v1524) = v921 )
                              {
                                v922 = (const CHAR *)v824;
                                v923 = -1LL;
                                do
                                {
                                  ++v923;
                                }
                                while ( *((_BYTE *)v824 + v923) );
                                v824 = (WCHAR *)((char *)v824 + v923 + 1);
                                if ( v825 >= 0 )
                                {
                                  v924 = (void **)GetProcAddress(*(HMODULE *)v918, v922);
                                  if ( !v924 )
                                  {
                                    goto LABEL_1246;
                                  }
                                  (&WARBIRD::g_FuncAddress)[v1332] = v924;
                                  v921 = v1524;
                                }
                                ++v1332;
                                ++v921;
                              }
                              ++v1442;
                              if ( !*(_BYTE *)v824 )
                              {
                                goto LABEL_1246;
                              }
                            }
                            v825 = -1073741702;
LABEL_1246:
                            if ( v1493 )
                            {
LABEL_1247:
                              v925 = GetProcessHeap();
                              HeapFree(v925, 0, v1493);
                            }
                            if ( v825 < 0 )
                            {
                              goto LABEL_1060;
                            }
                            v779 = g_WarbirdSecureFunctionsRefCount;
                            v778 = v1347;
                            v127 = 0LL;
                          }
                          g_WarbirdSecureFunctionsRefCount = v779 + 1;
LABEL_1251:
                          _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                          LODWORD(v1794) = v778;
                          v1793 = 1;
                          LODWORD(v1795) = -1721306479;
                          DWORD2(v1794) = 1;
                          LODWORD(v1796) = 1;
                          DWORD2(v1795) = 1;
                          LODWORD(v1797) = lpModuleNamee;
                          DWORD2(v1796) = 1;
                          v926 = 4LL;
                          ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_1809851D0)(
                            0LL,
                            8225LL,
                            4LL,
                            &v1793);
                          while ( _InterlockedCompareExchange(&g_WarbirdSecureFunctionsLock, 1, 0) )
                          {
                            ;
                          }
                          v927 = g_WarbirdSecureFunctionsRefCount;
                          if ( g_WarbirdSecureFunctionsRefCount > 0 )
                          {
                            --g_WarbirdSecureFunctionsRefCount;
                            if ( v927 == 1 )
                            {
                              v928 = (HMODULE *)&WARBIRD::g_arModuleInfo;
                              do
                              {
                                if ( *v928 )
                                {
                                  FreeLibrary(*v928);
                                }
                                v928 += 3;
                                --v926;
                              }
                              while ( v926 );
                              memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                              memcpy_0(&WARBIRD::g_FuncAddress, &off_1807CC3E0, 0x170uLL);
                            }
                          }
                          _InterlockedExchange(&g_WarbirdSecureFunctionsLock, 0);
                          ((void (__fastcall *)(_QWORD, size_t))off_180985260)(0LL, ullAddend);
                          v1559 = (void *)v1521;
                          goto LABEL_1261;
                        }
                        v714 = v1745;
                        v1641 = v1745;
                        memset_0(v1696, 0, 0x68uLL);
                        v715 = 1;
                        v716 = ((__int64 (__fastcall *)(size_t, __int64))off_180985150)(ullAddend, 7LL);
                        v127 = 0LL;
                        if ( v716
                          && (unsigned int)((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_180985168)(
                                             v716,
                                             104LL,
                                             v1696) )
                        {
                          if ( v1699 != 32 || !v1700 || v1697 <= 0 || v1698 <= 0 )
                          {
                            v715 = 0;
                          }
                          if ( v715 )
                          {
LABEL_969:
                            ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_180985250)(
                              &v1732,
                              v714,
                              HIDWORD(v1641));
                            ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_180985250)(
                              &v1733,
                              v714,
                              HIDWORD(v1641));
                            if ( v612 == 1 )
                            {
                              v1525 = (void *)((__int64 (__fastcall *)(_QWORD))off_180985128)(v1724 == 0 ? 0xB26720 : 0);
                            }
LABEL_971:
                            v1476 = ((__int64 (__fastcall *)(size_t, __int64))off_180985180)(ullAddend, 1LL);
                            v744 = 2064;
                            if ( v1723 )
                            {
                              v744 = 133138;
                            }
                            LODWORD(v1522) = v744;
                            if ( v715 )
                            {
                              v1380 = v1724;
                              v1418 = v1728;
                              v745 = v1725;
                              memset_0(v1701, 0, 0x68uLL);
                              memset_0(v1705, 0, 0x68uLL);
                              v1295 = 0LL;
                              v1506 = 0;
                              LODWORD(v1523) = 0;
                              v1763 = 0LL;
                              v1764 = 0LL;
                              v1765 = 0LL;
                              v1766 = 0;
                              v1746 = 0LL;
                              if ( !v745 )
                              {
                                goto LABEL_1022;
                              }
                              v746 = ((__int64 (__fastcall *)(size_t, __int64))off_180985150)(ullAddend, 7LL);
                              if ( v746 )
                              {
                                if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_180985168)(
                                                     v746,
                                                     104LL,
                                                     v1701) )
                                {
                                  v1295 = v1704;
                                  v1506 = v1702;
                                  LODWORD(v1523) = v1703;
                                }
                                v747 = ((__int64 (__fastcall *)(size_t))off_180985110)(ullAddend);
                                v748 = v747;
                                v1485 = v747;
                                if ( v747 )
                                {
                                  v1642 = 0LL;
                                  v1764 = 0LL;
                                  v1765 = 0LL;
                                  v1766 = 0;
                                  LODWORD(v1763) = 40;
                                  DWORD1(v1763) = DWORD2(v1732) - v1732;
                                  DWORD2(v1763) = DWORD1(v1732) - HIDWORD(v1732);
                                  HIDWORD(v1763) = 2097153;
                                  v749 = ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_180985118)(
                                           v747,
                                           &v1763,
                                           0LL,
                                           &v1642,
                                           0LL,
                                           0);
                                  v750 = v749;
                                  v1392 = v749;
                                  if ( v749 )
                                  {
                                    v753 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_180985168)(
                                             v749,
                                             104LL,
                                             v1705);
                                    v754 = 0LL;
                                    if ( v753 )
                                    {
                                      v754 = v1706;
                                    }
                                    dwBytese = v754;
                                    DWORD2(v1746) = DWORD2(v1732) - v1732;
                                    HIDWORD(v1746) = HIDWORD(v1732) - DWORD1(v1732);
                                    ((void (__fastcall *)(ULONGLONG, __int64))off_180985178)(v748, v750);
                                    ((void (__fastcall *)(ULONGLONG, __int64))off_180985180)(v748, 1LL);
                                    v1419 = (LPCWSTR)((__int64 (__fastcall *)(ULONGLONG, LPCWSTR))off_180985178)(
                                                       v748,
                                                       v1418);
                                    v755 = off_1809851E8;
                                    v756 = ((__int64 (__fastcall *)(_QWORD))off_180985170)(0LL);
                                    ((void (__fastcall *)(ULONGLONG, __int128 *, __int64))v755)(v748, &v1746, v756);
                                    v751 = 0;
                                    ((void (__fastcall *)(ULONGLONG, void *, __int64, __int128 *, _DWORD, _QWORD))off_1809851D8)(
                                      v748,
                                      v745,
                                      0xFFFFFFFFLL,
                                      &v1746,
                                      v1522,
                                      0LL);
                                    if ( Srch == 1 )
                                    {
                                      if ( v1380 )
                                      {
                                        v1381 = ((__int64 (__fastcall *)(__int64))off_180985218)(8LL);
                                      }
                                      else
                                      {
                                        v1381 = 0xFFFFFF;
                                      }
                                    }
                                    else
                                    {
                                      v1381 = -5723992;
                                    }
                                    v757 = -(int)v1732;
                                    if ( (int)v1732 >= 0 )
                                    {
                                      v757 = 0;
                                    }
                                    v758 = 0;
                                    if ( (int)v1732 >= 0 )
                                    {
                                      v758 = v1732;
                                    }
                                    v759 = -DWORD1(v1732);
                                    if ( (SDWORD1(v1732) & 0x80000000) == 0 )
                                    {
                                      v759 = 0;
                                    }
                                    v760 = 0;
                                    if ( (SDWORD1(v1732) & 0x80000000) == 0 )
                                    {
                                      v760 = DWORD1(v1732);
                                    }
                                    v761 = DWORD2(v1746) - v757;
                                    if ( DWORD2(v1746) - v757 >= v1506 - v758 )
                                    {
                                      v761 = v1506 - v758;
                                    }
                                    v762 = HIDWORD(v1746) - v759;
                                    if ( HIDWORD(v1746) - v759 >= (int)v1523 - v760 )
                                    {
                                      v762 = v1523 - v760;
                                    }
                                    if ( v761 > 0 && v762 > 0 )
                                    {
                                      v763 = (char *)(dwBytese + 4 * (v757 + (__int64)(v759 * DWORD2(v1746))));
                                      dwBytesf = (SIZE_T)v763;
                                      v764 = v1506;
                                      v765 = v1295 + 4 * (v758 + (__int64)(v760 * v1506));
                                      v1296 = v765;
                                      v766 = 0;
                                      v1507 = 0;
                                      lpModuleNamed = (LPCWSTR)(4LL * SDWORD2(v1746));
                                      *(_QWORD *)v1331 = 4 * v764;
                                      while ( 1 )
                                      {
                                        LODWORD(v1523) = 0;
                                        v767 = (unsigned __int8 *)(v763 + 2);
                                        v768 = v765 - (_QWORD)v763;
                                        do
                                        {
                                          if ( (unsigned __int8)((*v767 + *(v767 - 2) + 2 * (unsigned int)*(v767 - 1)) >> 2) != 0xFF )
                                          {
                                            v769 = (unsigned __int8)~((*v767
                                                                     + *(v767 - 2)
                                                                     + 2 * (unsigned int)*(v767 - 1)) >> 2);
                                            v767[v768] -= ~((*v767 + *(v767 - 2) + 2 * (unsigned int)*(v767 - 1)) >> 2)
                                                        * (v1381 - v767[v768]);
                                            v767[v768 - 1] += ((((unsigned __int64)(2155905153LL
                                                                                  * v769
                                                                                  * (BYTE1(v1381) - v767[v768 - 1])) >> 32) & 0x80000000) != 0LL)
                                                            + ((int)((unsigned __int64)(2155905153LL
                                                                                      * v769
                                                                                      * (BYTE1(v1381) - v767[v768 - 1])) >> 32) >> 7);
                                            v767[v768 - 2] += ((((unsigned __int64)(2155905153LL
                                                                                  * v769
                                                                                  * (BYTE2(v1381) - v767[v768 - 2])) >> 32) & 0x80000000) != 0LL)
                                                            + ((int)((unsigned __int64)(2155905153LL
                                                                                      * v769
                                                                                      * (BYTE2(v1381) - v767[v768 - 2])) >> 32) >> 7);
                                            v767[v768 + 1] += ((((unsigned __int64)(2155905153LL
                                                                                  * v769
                                                                                  * (255 - v767[v768 + 1])) >> 32) & 0x80000000) != 0LL)
                                                            + ((int)((unsigned __int64)(2155905153LL
                                                                                      * v769
                                                                                      * (255 - v767[v768 + 1])) >> 32) >> 7);
                                            v766 = v1523;
                                          }
                                          v751 = 0;
                                          v767 += 4;
                                          LODWORD(v1523) = ++v766;
                                        }
                                        while ( v766 < v761 );
                                        v763 = (char *)lpModuleNamed + dwBytesf;
                                        dwBytesf += (SIZE_T)lpModuleNamed;
                                        v765 = *(_QWORD *)v1331 + v1296;
                                        v1296 += *(_QWORD *)v1331;
                                        if ( ++v1507 >= v762 )
                                        {
                                          break;
                                        }
                                        v766 = 0;
                                      }
                                      v115 = Size;
                                      v748 = v1485;
                                    }
                                    ((void (__fastcall *)(ULONGLONG))off_180985138)(v1392);
                                    if ( v1419 )
                                    {
                                      ((void (__fastcall *)(ULONGLONG, LPCWSTR))off_180985178)(v748, v1419);
                                    }
                                  }
                                  else
                                  {
                                    v751 = GetLastError();
                                    v752 = v751 < 0;
                                    if ( v751 > 0 )
                                    {
                                      v751 = (unsigned __int16)v751 | 0x80070000;
                                      v752 = v751 < 0;
                                    }
                                    if ( !v752 )
                                    {
                                      v751 = -2147467259;
                                    }
                                  }
                                  ((void (__fastcall *)(ULONGLONG))off_180985130)(v748);
                                  if ( v751 >= 0 )
                                  {
                                    v1382 = v1724;
                                    v1420 = v1729;
                                    v770 = v1726;
                                    memset_0(v1707, 0, 0x68uLL);
                                    memset_0(v1711, 0, 0x68uLL);
                                    v1297 = 0LL;
                                    v1508 = 0;
                                    LODWORD(v1523) = 0;
                                    v1767 = 0LL;
                                    v1768 = 0LL;
                                    v1769 = 0LL;
                                    v1770 = 0;
                                    v1747 = 0LL;
                                    if ( v770 )
                                    {
                                      v771 = ((__int64 (__fastcall *)(size_t, __int64))off_180985150)(ullAddend, 7LL);
                                      if ( v771 )
                                      {
                                        if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_180985168)(
                                                             v771,
                                                             104LL,
                                                             v1707) )
                                        {
                                          v1297 = v1710;
                                          v1508 = v1708;
                                          LODWORD(v1523) = v1709;
                                        }
                                        v828 = ((__int64 (__fastcall *)(size_t))off_180985110)(ullAddend);
                                        v829 = v828;
                                        v1486 = v828;
                                        if ( v828 )
                                        {
                                          v1643 = 0LL;
                                          v1768 = 0LL;
                                          v1769 = 0LL;
                                          v1770 = 0;
                                          LODWORD(v1767) = 40;
                                          DWORD1(v1767) = DWORD2(v1733) - v1733;
                                          DWORD2(v1767) = DWORD1(v1733) - HIDWORD(v1733);
                                          HIDWORD(v1767) = 2097153;
                                          v830 = ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_180985118)(
                                                   v828,
                                                   &v1767,
                                                   0LL,
                                                   &v1643,
                                                   0LL,
                                                   0);
                                          v831 = v830;
                                          v1393 = v830;
                                          if ( !v830 )
                                          {
                                            v832 = GetLastError();
                                            v833 = v832;
                                            v127 = 0LL;
                                            if ( v832 > 0 )
                                            {
                                              v833 = (unsigned __int16)v832 | 0x80070000;
                                            }
                                            if ( v833 >= 0 )
                                            {
                                              v833 = -2147467259;
                                            }
LABEL_1106:
                                            ((void (__fastcall *)(ULONGLONG))off_180985130)(v829);
                                            if ( v833 < 0 )
                                            {
                                              goto LABEL_1022;
                                            }
                                            v851 = 0LL;
                                            v852 = ullAddend;
LABEL_1221:
                                            ((void (__fastcall *)(size_t, _QWORD))off_180985180)(v852, v1476);
                                            v862 = v1529;
                                            v127 = 0LL;
                                            if ( !v1529 )
                                            {
LABEL_1132:
                                              if ( !v851 )
                                              {
                                                goto LABEL_1022;
                                              }
                                              goto LABEL_1133;
                                            }
LABEL_1131:
                                            ((void (__fastcall *)(ULONGLONG))off_180985138)(v862);
                                            goto LABEL_1132;
                                          }
                                          v834 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_180985168)(
                                                   v830,
                                                   104LL,
                                                   v1711);
                                          v835 = 0LL;
                                          if ( v834 )
                                          {
                                            v835 = v1712;
                                          }
                                          dwBytesg = v835;
                                          DWORD2(v1747) = DWORD2(v1733) - v1733;
                                          HIDWORD(v1747) = HIDWORD(v1733) - DWORD1(v1733);
                                          ((void (__fastcall *)(ULONGLONG, __int64))off_180985178)(v829, v831);
                                          ((void (__fastcall *)(ULONGLONG, __int64))off_180985180)(v829, 1LL);
                                          v1421 = (LPCWSTR)((__int64 (__fastcall *)(ULONGLONG, LPCWSTR))off_180985178)(
                                                             v829,
                                                             v1420);
                                          v836 = off_1809851E8;
                                          v837 = ((__int64 (__fastcall *)(_QWORD))off_180985170)(0LL);
                                          ((void (__fastcall *)(ULONGLONG, __int128 *, __int64))v836)(
                                            v829,
                                            &v1747,
                                            v837);
                                          v833 = 0;
                                          ((void (__fastcall *)(ULONGLONG, void *, __int64, __int128 *, _DWORD, _QWORD))off_1809851D8)(
                                            v829,
                                            v770,
                                            0xFFFFFFFFLL,
                                            &v1747,
                                            v1522,
                                            0LL);
                                          if ( Srch == 1 )
                                          {
                                            if ( !v1382 )
                                            {
                                              Srci = 0xFFFFFF;
LABEL_1083:
                                              v839 = -(int)v1733;
                                              if ( (int)v1733 >= 0 )
                                              {
                                                v839 = 0;
                                              }
                                              v840 = 0;
                                              if ( (int)v1733 >= 0 )
                                              {
                                                v840 = v1733;
                                              }
                                              v841 = -DWORD1(v1733);
                                              if ( (SDWORD1(v1733) & 0x80000000) == 0 )
                                              {
                                                v841 = 0;
                                              }
                                              v842 = 0;
                                              if ( (SDWORD1(v1733) & 0x80000000) == 0 )
                                              {
                                                v842 = DWORD1(v1733);
                                              }
                                              v843 = DWORD2(v1747) - v839;
                                              if ( DWORD2(v1747) - v839 >= v1508 - v840 )
                                              {
                                                v843 = v1508 - v840;
                                              }
                                              v844 = HIDWORD(v1747) - v841;
                                              if ( HIDWORD(v1747) - v841 >= (int)v1523 - v842 )
                                              {
                                                v844 = v1523 - v842;
                                              }
                                              if ( v843 > 0 && v844 > 0 )
                                              {
                                                v845 = (char *)(dwBytesg + 4 * (v839 + (__int64)(v841 * DWORD2(v1747))));
                                                dwBytesh = (SIZE_T)v845;
                                                v846 = v1297 + 4 * (v840 + (__int64)(v842 * v1508));
                                                v1298 = v846;
                                                LODWORD(v1522) = 0;
                                                lpModuleNamef = (LPCWSTR)(4LL * SDWORD2(v1747));
                                                *(_QWORD *)v1333 = 4LL * v1508;
                                                do
                                                {
                                                  v847 = 0;
                                                  v1383 = 0;
                                                  v848 = (unsigned __int8 *)(v845 + 2);
                                                  v849 = v846 - (_QWORD)v845;
                                                  do
                                                  {
                                                    if ( (unsigned __int8)((*v848
                                                                          + *(v848 - 2)
                                                                          + 2 * (unsigned int)*(v848 - 1)) >> 2) != 0xFF )
                                                    {
                                                      v850 = (unsigned __int8)~((*v848
                                                                               + *(v848 - 2)
                                                                               + 2 * (unsigned int)*(v848 - 1)) >> 2);
                                                      v848[v849] -= ~((*v848
                                                                     + *(v848 - 2)
                                                                     + 2 * (unsigned int)*(v848 - 1)) >> 2)
                                                                  * (v1520 - v848[v849]);
                                                      v848[v849 - 1] += ((((unsigned __int64)(2155905153LL
                                                                                            * v850
                                                                                            * (BYTE1(Srci)
                                                                                             - v848[v849 - 1])) >> 32) & 0x80000000) != 0LL)
                                                                      + ((int)((unsigned __int64)(2155905153LL
                                                                                                * v850
                                                                                                * (BYTE1(Srci)
                                                                                                 - v848[v849 - 1])) >> 32) >> 7);
                                                      v848[v849 - 2] += ((((unsigned __int64)(2155905153LL
                                                                                            * v850
                                                                                            * (BYTE2(Srci)
                                                                                             - v848[v849 - 2])) >> 32) & 0x80000000) != 0LL)
                                                                      + ((int)((unsigned __int64)(2155905153LL
                                                                                                * v850
                                                                                                * (BYTE2(Srci)
                                                                                                 - v848[v849 - 2])) >> 32) >> 7);
                                                      v848[v849 + 1] += ((((unsigned __int64)(2155905153LL
                                                                                            * v850
                                                                                            * (255 - v848[v849 + 1])) >> 32) & 0x80000000) != 0LL)
                                                                      + ((int)((unsigned __int64)(2155905153LL
                                                                                                * v850
                                                                                                * (255 - v848[v849 + 1])) >> 32) >> 7);
                                                      v847 = v1383;
                                                    }
                                                    v833 = 0;
                                                    v848 += 4;
                                                    v1383 = ++v847;
                                                  }
                                                  while ( v847 < v843 );
                                                  v845 = (char *)lpModuleNamef + dwBytesh;
                                                  dwBytesh += (SIZE_T)lpModuleNamef;
                                                  v846 = *(_QWORD *)v1333 + v1298;
                                                  v1298 += *(_QWORD *)v1333;
                                                  LODWORD(v1522) = v1522 + 1;
                                                }
                                                while ( (int)v1522 < v844 );
                                                v115 = Size;
                                                v829 = v1486;
                                              }
                                              ((void (__fastcall *)(ULONGLONG))off_180985138)(v1393);
                                              v127 = 0LL;
                                              if ( v1421 )
                                              {
                                                ((void (__fastcall *)(ULONGLONG, LPCWSTR))off_180985178)(v829, v1421);
                                              }
                                              goto LABEL_1106;
                                            }
                                            v838 = ((__int64 (__fastcall *)(__int64))off_180985218)(8LL);
                                          }
                                          else
                                          {
                                            v838 = -5723992;
                                          }
                                          Srci = v838;
                                          v1520 = v838;
                                          goto LABEL_1083;
                                        }
                                      }
                                      GetLastError();
                                    }
                                  }
                                  v127 = 0LL;
                                  goto LABEL_1022;
                                }
                              }
LABEL_1112:
                              GetLastError();
                              goto LABEL_1022;
                            }
                            if ( v1724 || (v853 = -64, v612 == 1) )
                            {
                              v853 = -1;
                            }
                            LOWORD(v1384) = 0;
                            BYTE2(v1384) = v853;
                            HIBYTE(v1384) = 1;
                            v1509 = 0;
                            LODWORD(v1523) = 0;
                            LODWORD(v1532) = 0;
                            v1494 = (LPCWSTR)((__int64 (__fastcall *)(size_t))off_180985110)(ullAddend);
                            if ( !v1494 )
                            {
                              goto LABEL_1112;
                            }
                            if ( v612 == 1 )
                            {
                              v854 = DWORD2(v1733) - v1733;
                              if ( DWORD2(v1733) - (int)v1733 <= DWORD2(v1732) - (int)v1732 )
                              {
                                v854 = DWORD2(v1732) - v1732;
                              }
                              LODWORD(v1559) = v854;
                              v855 = HIDWORD(v1733) - DWORD1(v1732);
                              LODWORD(v1530) = HIDWORD(v1733) - DWORD1(v1732);
                              v856 = 0;
                              if ( v1723 )
                              {
                                v1509 = v1732 + v854 - DWORD2(v1732);
                                LODWORD(v1532) = v1733 + v854 - DWORD2(v1733);
                                v856 = v1509;
                                LODWORD(v127) = (_DWORD)v1532;
                                v855 = v1530;
                              }
                              v857 = DWORD2(v1732) + v856 - v1732;
                              LODWORD(v1526) = HIDWORD(v1732) - DWORD1(v1732);
                              v858 = DWORD2(v1733) + v127 - v1733;
                              LODWORD(v1524) = DWORD1(v1733) - DWORD1(v1732);
                              v859 = HIDWORD(v1733) - DWORD1(v1732);
                            }
                            else
                            {
                              v854 = DWORD2(v1745);
                              LODWORD(v1559) = DWORD2(v1745);
                              v855 = HIDWORD(v1745);
                              LODWORD(v1530) = HIDWORD(v1745);
                              v1666 = v1732;
                              v1667 = v1733;
                              LODWORD(v1526) = HIDWORD(v1732);
                              v857 = DWORD2(v1732);
                              LODWORD(v1523) = DWORD1(v1732);
                              v1509 = v1732;
                              v859 = HIDWORD(v1733);
                              v858 = DWORD2(v1733);
                              LODWORD(v1524) = DWORD1(v1733);
                              LODWORD(v1532) = v1733;
                            }
                            LODWORD(v1527) = v858;
                            v1644 = 0LL;
                            v1760 = 0LL;
                            v1761 = 0LL;
                            v1762 = 0;
                            LODWORD(v1759) = 40;
                            DWORD1(v1759) = v854;
                            DWORD2(v1759) = -v855;
                            HIDWORD(v1759) = 2097153;
                            v860 = ((__int64 (__fastcall *)(LPCWSTR, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_180985118)(
                                     v1494,
                                     &v1759,
                                     0LL,
                                     &v1644,
                                     0LL,
                                     0);
                            v1529 = v860;
                            if ( !v860 )
                            {
                              GetLastError();
                              v851 = v1494;
                              v127 = 0LL;
LABEL_1133:
                              ((void (__fastcall *)(LPCWSTR))off_180985130)(v851);
LABEL_1022:
                              if ( v1525 )
                              {
                                ((void (__fastcall *)(void *))off_180985138)(v1525);
                              }
                              goto LABEL_1024;
                            }
                            ((void (__fastcall *)(LPCWSTR, ULONGLONG))off_180985178)(v1494, v860);
                            if ( Srch == 1 && v1525 )
                            {
                              v1748 = 0LL;
                              v1749 = v854;
                              v1750 = v1530;
                              ((void (__fastcall *)(LPCWSTR, __int64 *))off_1809851E8)(v1494, &v1748);
                            }
                            v1452 = v1724;
                            v1422 = v1728;
                            v1299 = v1725;
                            memset_0(v1713, 0, 0x68uLL);
                            memset_0(v1694, 0, 0x68uLL);
                            v1487 = 0LL;
                            v1334 = 0;
                            lpModuleNameg = 0;
                            v1771 = 0LL;
                            v1772 = 0LL;
                            v1773 = 0LL;
                            v1774 = 0;
                            v1742 = 0LL;
                            if ( !v1299 )
                            {
                              goto LABEL_1128;
                            }
                            v861 = ((__int64 (__fastcall *)(LPCWSTR, __int64))off_180985150)(v1494, 7LL);
                            if ( v861 )
                            {
                              if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_180985168)(
                                                   v861,
                                                   104LL,
                                                   v1713) )
                              {
                                v1487 = v1716;
                                v1334 = v1714;
                                lpModuleNameg = v1715;
                              }
                              v863 = ((__int64 (__fastcall *)(LPCWSTR))off_180985110)(v1494);
                              v1394 = v863;
                              if ( v863 )
                              {
                                LODWORD(v1526) = (_DWORD)v1526 - v1523;
                                v864 = v857 - v1509;
                                v1645 = 0LL;
                                v1772 = 0LL;
                                v1773 = 0LL;
                                v1774 = 0;
                                LODWORD(v1771) = 40;
                                DWORD1(v1771) = v864;
                                DWORD2(v1771) = -(int)v1526;
                                HIDWORD(v1771) = 2097153;
                                v865 = ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_180985118)(
                                         v863,
                                         &v1771,
                                         0LL,
                                         &v1645,
                                         0LL,
                                         0);
                                dwBytesi = v865;
                                if ( v865 )
                                {
                                  v868 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_180985168)(
                                           v865,
                                           104LL,
                                           v1694);
                                  v869 = 0LL;
                                  if ( v868 )
                                  {
                                    v869 = v1695;
                                  }
                                  v1348 = v869;
                                  *((_QWORD *)&v1742 + 1) = __PAIR64__((unsigned int)v1526, v864);
                                  ((void (__fastcall *)(ULONGLONG, SIZE_T))off_180985178)(v1394, dwBytesi);
                                  ((void (__fastcall *)(ULONGLONG, __int64))off_180985180)(v1394, 1LL);
                                  v1423 = (LPCWSTR)((__int64 (__fastcall *)(ULONGLONG, LPCWSTR))off_180985178)(
                                                     v1394,
                                                     v1422);
                                  v870 = off_1809851E8;
                                  v871 = ((__int64 (__fastcall *)(_QWORD))off_180985170)(0LL);
                                  ((void (__fastcall *)(ULONGLONG, __int128 *, __int64))v870)(v1394, &v1742, v871);
                                  ((void (__fastcall *)(ULONGLONG, void *, __int64, __int128 *, _DWORD, _QWORD))off_1809851D8)(
                                    v1394,
                                    v1299,
                                    0xFFFFFFFFLL,
                                    &v1742,
                                    v1522,
                                    0LL);
                                  if ( Srch == 1 )
                                  {
                                    if ( v1452 )
                                    {
                                      v872 = ((__int64 (__fastcall *)(__int64))off_180985218)(8LL);
                                    }
                                    else
                                    {
                                      v872 = 0xFFFFFF;
                                    }
                                  }
                                  else
                                  {
                                    v872 = -5723992;
                                  }
                                  v1453 = v872;
                                  v873 = -v1509;
                                  if ( v1509 >= 0 )
                                  {
                                    v873 = 0;
                                  }
                                  v874 = 0;
                                  if ( v1509 >= 0 )
                                  {
                                    v874 = v1509;
                                  }
                                  v875 = -(int)v1523;
                                  if ( (int)v1523 >= 0 )
                                  {
                                    v875 = 0;
                                  }
                                  v876 = 0;
                                  if ( (int)v1523 >= 0 )
                                  {
                                    v876 = v1523;
                                  }
                                  v877 = DWORD2(v1742) - v873;
                                  if ( DWORD2(v1742) - v873 >= v1334 - v874 )
                                  {
                                    v877 = v1334 - v874;
                                  }
                                  v878 = HIDWORD(v1742) - v875;
                                  if ( HIDWORD(v1742) - v875 >= lpModuleNameg - v876 )
                                  {
                                    v878 = lpModuleNameg - v876;
                                  }
                                  lpModuleNameh = v878;
                                  v866 = 0;
                                  if ( v877 > 0 && v878 > 0 )
                                  {
                                    v879 = (unsigned __int8 *)&v1348[4 * v873 + 4 * (__int64)(v875 * DWORD2(v1742))];
                                    v1349 = v879;
                                    v880 = v1487 + 4 * (v874 + (__int64)(v876 * v1334));
                                    v1300 = v880;
                                    LODWORD(v1526) = 0;
                                    v1523 = 4LL * v1334;
                                    v881 = 0;
                                    v1510 = 0;
                                    v882 = 4LL * SDWORD2(v1742);
                                    do
                                    {
                                      v883 = 0;
                                      v1335 = 0;
                                      v884 = v879 + 2;
                                      v885 = v880 - (_QWORD)v879;
                                      do
                                      {
                                        if ( (unsigned __int8)((*v884 + *(v884 - 2) + 2 * (unsigned int)*(v884 - 1)) >> 2) != 0xFF )
                                        {
                                          v886 = (unsigned __int8)~((*v884 + *(v884 - 2) + 2 * (unsigned int)*(v884 - 1)) >> 2);
                                          v884[v885] -= ~((*v884 + *(v884 - 2) + 2 * (unsigned int)*(v884 - 1)) >> 2)
                                                      * (v1453 - v884[v885]);
                                          v884[v885 - 1] -= v886 * (BYTE1(v1453) - v884[v885 - 1]);
                                          v884[v885 - 2] -= v886 * (BYTE2(v1453) - v884[v885 - 2]);
                                          v884[v885 + 1] += v886 * (255 - v884[v885 + 1]) / 255;
                                          v883 = v1335;
                                          v881 = v1510;
                                        }
                                        v866 = v881;
                                        v884 += 4;
                                        v1335 = ++v883;
                                      }
                                      while ( v883 < v877 );
                                      v879 = &v1349[v882];
                                      v1349 += v882;
                                      v880 = v1523 + v1300;
                                      v1300 += v1523;
                                      LODWORD(v1526) = (_DWORD)v1526 + 1;
                                      v1510 = v881;
                                    }
                                    while ( (int)v1526 < lpModuleNameh );
                                    v115 = Size;
                                    v854 = (unsigned int)v1559;
                                    v858 = v1527;
                                  }
                                  ((void (__fastcall *)(SIZE_T))off_180985138)(dwBytesi);
                                  if ( v1423 )
                                  {
                                    ((void (__fastcall *)(ULONGLONG, LPCWSTR))off_180985178)(v1394, v1423);
                                  }
                                }
                                else
                                {
                                  v866 = GetLastError();
                                  v867 = v866 < 0;
                                  if ( v866 > 0 )
                                  {
                                    v866 = (unsigned __int16)v866 | 0x80070000;
                                    v867 = v866 < 0;
                                  }
                                  if ( !v867 )
                                  {
                                    v866 = -2147467259;
                                  }
                                }
                                ((void (__fastcall *)(ULONGLONG))off_180985130)(v1394);
                                if ( v866 < 0 )
                                {
                                  goto LABEL_1128;
                                }
                                lpModuleNamei = v1724;
                                v1350 = v1729;
                                v887 = v1726;
                                v1424 = (LPCWSTR)v1726;
                                memset_0(v1717, 0, 0x68uLL);
                                memset_0(v1721, 0, 0x68uLL);
                                v1301 = 0LL;
                                v1336 = 0;
                                v1454 = 0;
                                v1775 = 0LL;
                                v1776 = 0LL;
                                v1777 = 0LL;
                                v1778 = 0;
                                v1743 = 0LL;
                                if ( !v887 )
                                {
                                  goto LABEL_1128;
                                }
                                v851 = v1494;
                                v888 = ((__int64 (__fastcall *)(LPCWSTR, __int64))off_180985150)(v1494, 7LL);
                                if ( !v888 )
                                {
                                  GetLastError();
                                  goto LABEL_1129;
                                }
                                if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_180985168)(
                                                     v888,
                                                     104LL,
                                                     v1717) )
                                {
                                  v1301 = v1720;
                                  v1336 = v1718;
                                  v1454 = v1719;
                                }
                                v889 = ((__int64 (__fastcall *)(LPCWSTR))off_180985110)(v1494);
                                v890 = v889;
                                v1488 = v889;
                                if ( v889 )
                                {
                                  v891 = v859 - v1524;
                                  v892 = v858 - (_DWORD)v1532;
                                  v1647[0] = 0LL;
                                  v1776 = 0LL;
                                  v1777 = 0LL;
                                  v1778 = 0;
                                  LODWORD(v1775) = 40;
                                  DWORD1(v1775) = v892;
                                  DWORD2(v1775) = -v891;
                                  HIDWORD(v1775) = 2097153;
                                  v893 = ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD, _QWORD *, _QWORD, _DWORD))off_180985118)(
                                           v889,
                                           &v1775,
                                           0LL,
                                           v1647,
                                           0LL,
                                           0);
                                  v1395 = v893;
                                  if ( !v893 )
                                  {
                                    v894 = GetLastError();
                                    v895 = v894 < 0;
                                    if ( v894 > 0 )
                                    {
                                      v894 = (unsigned __int16)v894 | 0x80070000;
                                      v895 = v894 < 0;
                                    }
                                    if ( !v895 )
                                    {
                                      v894 = -2147467259;
                                    }
                                    v896 = v1488;
LABEL_1217:
                                    ((void (__fastcall *)(ULONGLONG))off_180985130)(v896);
                                    v127 = 0LL;
                                    if ( v894 >= 0 )
                                    {
                                      v851 = v1494;
                                      v852 = ullAddend;
                                      if ( Srch == 1 )
                                      {
                                        ((void (__fastcall *)(size_t, _QWORD, _QWORD, _QWORD, _DWORD, LPCWSTR, _DWORD, _DWORD, int))WARBIRD::g_FuncAddress)(
                                          ullAddend,
                                          (unsigned int)v1732,
                                          DWORD1(v1732),
                                          v854,
                                          v1530,
                                          v1494,
                                          0,
                                          0,
                                          13369376);
                                      }
                                      else
                                      {
                                        ((void (__fastcall *)(size_t, _QWORD, _QWORD, _QWORD, _DWORD, LPCWSTR, _DWORD, _DWORD, unsigned int, _DWORD, int))off_180985140)(
                                          ullAddend,
                                          (unsigned int)v1745,
                                          DWORD1(v1745),
                                          v854,
                                          v1530,
                                          v1494,
                                          0,
                                          0,
                                          v854,
                                          v1530,
                                          v1384);
                                      }
                                      goto LABEL_1221;
                                    }
                                    v851 = v1494;
LABEL_1130:
                                    v862 = v1529;
                                    goto LABEL_1131;
                                  }
                                  v897 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *))off_180985168)(
                                           v893,
                                           104LL,
                                           v1721);
                                  v898 = 0LL;
                                  if ( v897 )
                                  {
                                    v898 = v1722;
                                  }
                                  dwBytesj = v898;
                                  *((_QWORD *)&v1743 + 1) = __PAIR64__(v891, v892);
                                  ((void (__fastcall *)(__int64, ULONGLONG))off_180985178)(v890, v1395);
                                  ((void (__fastcall *)(__int64, __int64))off_180985180)(v890, 1LL);
                                  v1351 = (LPVOID)((__int64 (__fastcall *)(__int64, const WCHAR *))off_180985178)(
                                                    v890,
                                                    v1350);
                                  v899 = off_1809851E8;
                                  v900 = ((__int64 (__fastcall *)(_QWORD))off_180985170)(0LL);
                                  v896 = v1488;
                                  ((void (__fastcall *)(ULONGLONG, __int128 *, __int64))v899)(v1488, &v1743, v900);
                                  v894 = 0;
                                  ((void (__fastcall *)(ULONGLONG, LPCWSTR, __int64, __int128 *, _DWORD, _QWORD))off_1809851D8)(
                                    v1488,
                                    v1424,
                                    0xFFFFFFFFLL,
                                    &v1743,
                                    v1522,
                                    0LL);
                                  if ( Srch == 1 )
                                  {
                                    if ( !lpModuleNamei )
                                    {
                                      lpModuleNamej = 0xFFFFFF;
LABEL_1194:
                                      v902 = -(int)v1532;
                                      if ( (int)v1532 >= 0 )
                                      {
                                        v902 = 0;
                                      }
                                      v903 = 0;
                                      if ( (int)v1532 >= 0 )
                                      {
                                        v903 = (int)v1532;
                                      }
                                      v904 = -(int)v1524;
                                      if ( (v1524 & 0x80000000) == 0LL )
                                      {
                                        v904 = 0;
                                      }
                                      v905 = 0;
                                      if ( (v1524 & 0x80000000) == 0LL )
                                      {
                                        v905 = v1524;
                                      }
                                      v906 = DWORD2(v1743) - v902;
                                      if ( DWORD2(v1743) - v902 >= v1336 - v903 )
                                      {
                                        v906 = v1336 - v903;
                                      }
                                      v907 = HIDWORD(v1743) - v904;
                                      if ( HIDWORD(v1743) - v904 >= v1454 - v905 )
                                      {
                                        v907 = v1454 - v905;
                                      }
                                      if ( v906 > 0 && v907 > 0 )
                                      {
                                        v908 = (const WCHAR *)(dwBytesj + 4 * (v902 + (__int64)(v904 * DWORD2(v1743))));
                                        v1425 = v908;
                                        v909 = v1301 + 4 * (v903 + (__int64)(v905 * v1336));
                                        v1302 = v909;
                                        v1455 = 0;
                                        dwBytesk = 2LL * SDWORD2(v1743);
                                        v1524 = 4LL * v1336;
                                        v910 = 0;
                                        v1443 = 0;
                                        do
                                        {
                                          v911 = 0;
                                          v1337 = 0;
                                          v912 = (unsigned __int8 *)(v908 + 1);
                                          v913 = v909 - (_QWORD)v908;
                                          do
                                          {
                                            if ( (unsigned __int8)((*v912 + *(v912 - 2) + 2 * (unsigned int)*(v912 - 1)) >> 2) != 0xFF )
                                            {
                                              v914 = (unsigned __int8)~((*v912
                                                                       + *(v912 - 2)
                                                                       + 2 * (unsigned int)*(v912 - 1)) >> 2);
                                              v912[v913] -= ~((*v912 + *(v912 - 2) + 2 * (unsigned int)*(v912 - 1)) >> 2)
                                                          * (v1520 - v912[v913]);
                                              v912[v913 - 1] -= v914 * (BYTE1(lpModuleNamej) - v912[v913 - 1]);
                                              v912[v913 - 2] -= v914 * (BYTE2(lpModuleNamej) - v912[v913 - 2]);
                                              v912[v913 + 1] += v914 * (255 - v912[v913 + 1]) / 255;
                                              v911 = v1337;
                                              v910 = v1443;
                                            }
                                            v894 = v910;
                                            v912 += 4;
                                            v1337 = ++v911;
                                          }
                                          while ( v911 < v906 );
                                          v908 = &v1425[dwBytesk];
                                          v1425 = (LPCWSTR)((char *)v1425 + dwBytesk * 2);
                                          v909 = v1524 + v1302;
                                          v1302 += v1524;
                                          ++v1455;
                                          v1443 = v910;
                                        }
                                        while ( v1455 < v907 );
                                        v115 = Size;
                                        v854 = (unsigned int)v1559;
                                        v896 = v1488;
                                      }
                                      ((void (__fastcall *)(ULONGLONG))off_180985138)(v1395);
                                      if ( v1351 )
                                      {
                                        ((void (__fastcall *)(ULONGLONG, LPVOID))off_180985178)(v896, v1351);
                                      }
                                      goto LABEL_1217;
                                    }
                                    v901 = ((__int64 (__fastcall *)(__int64))off_180985218)(8LL);
                                  }
                                  else
                                  {
                                    v901 = -5723992;
                                  }
                                  lpModuleNamej = v901;
                                  v1520 = v901;
                                  goto LABEL_1194;
                                }
                              }
                            }
                            GetLastError();
LABEL_1128:
                            v851 = v1494;
LABEL_1129:
                            v127 = 0LL;
                            goto LABEL_1130;
                          }
                        }
                        else
                        {
                          v715 = 0;
                        }
                        if ( v612 != 1 )
                        {
                          goto LABEL_971;
                        }
                        goto LABEL_969;
                      }
                      v615 = 0LL;
                      v1635 = 0LL;
                      v1636 = 0LL;
                      v1637 = 0LL;
                      v1638 = 0LL;
                      v1639 = 0LL;
                      v1640 = 0LL;
                      v614 = 0;
                      v1557 = 0;
                      if ( !(unsigned int)((__int64 (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_1809851A0)(
                                            8LL,
                                            &v1531,
                                            0LL,
                                            &v1557) )
                      {
                        goto LABEL_730;
                      }
                      v617 = (char *)MemoryAlloc(2LL * v1557);
                      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1639);
                      if ( !v617 )
                      {
                        v1639 = 0LL;
                        v614 = -2147024882;
                        goto LABEL_746;
                      }
                      v1639 = v617;
                      v618 = MemoryAlloc(4LL * (v1531 + 1));
                      SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1640);
                      if ( v618 )
                      {
                        v1640 = v618;
                        if ( !(unsigned int)((__int64 (__fastcall *)(__int64, unsigned int *, char *, unsigned int *))off_1809851A0)(
                                              8LL,
                                              &v1531,
                                              v617,
                                              &v1557) )
                        {
LABEL_730:
                          v616 = GetLastError();
                          v614 = v616;
                          if ( v616 > 0 )
                          {
                            v614 = (unsigned __int16)v616 | 0x80070000;
                          }
                          if ( v614 >= 0 )
                          {
                            v614 = -2147467259;
                          }
LABEL_746:
                          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1640);
                          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1639);
                          if ( v614 < 0 )
                          {
                            v632 = 0LL;
                            v631 = 0LL;
                          }
                          else
                          {
                            v621 = 0;
                            v1503 = 0;
                            v622 = 0;
                            if ( ii )
                            {
                              v623 = 0LL;
LABEL_749:
                              v624 = 0;
                              v625 = `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray;
                              while ( *(_DWORD *)&v615[v623] != *v625 )
                              {
                                ++v624;
                                ++v625;
                                if ( v624 >= 0x26 )
                                {
                                  ++v622;
                                  v623 += 4LL;
                                  if ( v622 >= ii )
                                  {
                                    goto LABEL_755;
                                  }
                                  goto LABEL_749;
                                }
                              }
                              v621 = v624;
                              v1503 = v624;
                            }
LABEL_755:
                            v626 = v621;
                            v1378 = 0;
                            if ( (unsigned int)((__int64 (__fastcall *)(_QWORD, _BYTE *, __int64))off_1809851A8)(
                                                 `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::uLanguageArray[v621],
                                                 v1800,
                                                 85LL)
                              && (int)((__int64 (__fastcall *)(_BYTE *, __int64, char *))off_180985190)(
                                        v1800,
                                        88LL,
                                        v1751) > 0 )
                            {
                              v1378 = (v1752 >> 27) & 1;
                            }
                            v627 = L"Segoe UI Light";
                            v628 = v1798;
                            v629 = 19LL;
                            do
                            {
                              *v628 = (wchar_t *)v627;
                              v630 = -1LL;
                              do
                              {
                                ++v630;
                              }
                              while ( v627[v630] );
                              v627 += v630 + 1;
                              ++v628;
                              --v629;
                            }
                            while ( v629 );
                            v631 = v1798[*((unsigned __int8 *)&`CUxDisplayStringsT<CEmptyType>::GetFontsForLCIDIndex'::`2'::LangFontIndexMapping
                                         + 3 * v626)];
                            v1414 = v631;
                            dwBytesd = (SIZE_T)v631;
                            v1294 = v1798[(unsigned __int8)byte_180836F31[3 * v626]];
                            v632 = v1798[(unsigned __int8)byte_180836F32[3 * v626]];
                            v1481 = (ULONGLONG)v632;
                            v633 = (char *)MemoryAlloc(0x1C90uLL);
                            v1450 = v633;
                            v634 = 0;
                            if ( !v633 )
                            {
                              v614 = -2147024882;
                              v635 = 0LL;
                              goto LABEL_816;
                            }
                            v636 = 0;
                            LODWORD(v1523) = -1;
                            v637 = 0;
                            v638 = v633 + 7;
                            v639 = (unsigned __int8 *)&unk_1808B5392;
                            v640 = 914LL;
                            v641 = -1;
                            do
                            {
                              v642 = v639[1] | ((*v639 | ((*(v639 - 1) | (*(v639 - 2) << 8)) << 8)) << 8);
                              v643 = v639[5] | ((v639[4] | ((v639[3] | (v639[2] << 8)) << 8)) << 8);
                              v644 = v642 ^ v634;
                              v639 += 8;
                              v645 = v644 ^ v637 ^ v643 ^ 0xAC987321;
                              v646 = (4991 * __ROL4__(v645 + 1419157410, 5) + __ROL4__(v645, 10)) ^ v644;
                              v647 = (43881 * __ROR4__(v646 + 133239679, 9) - __ROL4__(v646, 2)) ^ v645;
                              v648 = (24670 * v647 - (v647 >> 13) - 123127970) ^ v646;
                              v649 = (2033 * __ROL4__(v648 ^ 0xAB69, 6) - __ROL4__(v648, 2)) ^ v647;
                              v650 = (133239679 - (v649 ^ 0xAB69605E)) ^ v648;
                              v651 = (43881 * (v650 ^ 0x137F)) ^ __ROR4__(v650, 6) ^ v649;
                              v652 = (24670 * __ROR4__(v651 + 133239679, 15) + __ROL4__(v651, 2)) ^ v650;
                              v653 = (2033 * __ROR4__(v652 + 1419157410, 14) - __ROL4__(v652, 8)) ^ v651;
                              v654 = (4991 * __ROR4__(v653 ^ 0xAB69605E, 12)) ^ __ROR4__(v653, 10) ^ v652;
                              v655 = (v654 >> 10) ^ (43881 * (v654 ^ 0x7F1)) ^ v653;
                              v656 = (2033 * (__ROR4__(~v655, 5) + 24670)) ^ v654;
                              v657 = v655 ^ (v656 - 2033) ^ 0xAB69605E;
                              v658 = ((v657 >> 2) + 4991 * __ROL4__(v655 ^ (v656 - 2033) ^ 0xAB6967AF, 2)) ^ v656;
                              v659 = (43881 * __ROR4__(v658 - 133239679, 6) + __ROL4__(v658, 7)) ^ v657;
                              v660 = (24670 * (v659 ^ 0x137F) + __ROR4__(v659, 9)) ^ v658;
                              v661 = (2033 * __ROL4__(v660 ^ 0xAB69, 5) + __ROL4__(v660, 7)) ^ v659;
                              v662 = v661 ^ v660 ^ 0xAC987321;
                              v663 = (4991 * __ROR4__(v662, 3) - 219010071) ^ v661;
                              v664 = (24670 * __ROR4__(v663 - 133239679, 1) - __ROR4__(v663, 6)) ^ v662;
                              v665 = (2033 * __ROL4__(v664 - 1419157410, 3) + __ROL4__(v664, 14)) ^ v663;
                              v666 = (4991 * __ROL4__(v665 - 1419157410, 15) - __ROR4__(v665, 14)) ^ v664;
                              v667 = (v666 >> 3) ^ (43881 * (v666 ^ 0x605E)) ^ v665;
                              v668 = (24670 * __ROL4__(v667 ^ 0x7F1137F, 4)) ^ __ROL4__(v667, 2) ^ v666 ^ v636;
                              v669 = v641 ^ v667;
                              *(v638 - 4) = v668;
                              v670 = __ROR4__(v668, 8);
                              *v638 = v669;
                              v671 = __ROR4__(v669, 8);
                              *(v638 - 5) = v670;
                              v672 = __ROR4__(v670, 8);
                              *(v638 - 1) = v671;
                              v673 = __ROR4__(v671, 8);
                              *(v638 - 6) = v672;
                              v674 = __ROR4__(v672, 8);
                              *(v638 - 2) = v673;
                              v675 = __ROR4__(v673, 8);
                              *(v638 - 7) = v674;
                              *(v638 - 3) = v675;
                              v634 = __ROR4__(v674, 8);
                              v637 = __ROR4__(v675, 8);
                              v636 = v642;
                              v641 = v643;
                              v638 += 8;
                              --v640;
                            }
                            while ( v640 );
                            v676 = 0LL;
                            v677 = 0LL;
                            v115 = Size;
                            v678 = v1450;
                            v632 = (const wchar_t *)v1481;
                            v631 = (wchar_t *)v1414;
                            do
                            {
                              v679 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v1450[v676]), v677);
                              v677 = v679;
                              v676 += 16LL;
                            }
                            while ( v676 < 0x1C90 );
                            v680 = _mm_xor_si128(v679, _mm_srli_si128(v679, 8));
                            v681 = _mm_xor_si128(v680, _mm_srli_si128(v680, 4));
                            v682 = _mm_xor_si128(v681, _mm_srli_si128(v681, 2));
                            if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_xor_si128(v682, _mm_srli_si128(v682, 1))) == 127LL )
                            {
                              v1636 = v1450;
                              v1637 = 7312LL;
                              v614 = 0;
                              if ( v1450 )
                              {
                                v1637 = 7312LL;
                              }
                              else
                              {
                                v678 = 0LL;
                              }
                              v683 = v1792;
                              v684 = 6LL;
                              do
                              {
                                for ( m = 0; m < 0x26; ++m )
                                {
                                  if ( v1503 == m )
                                  {
                                    *v683 = v678;
                                  }
                                  v686 = -1LL;
                                  do
                                  {
                                    ++v686;
                                  }
                                  while ( v678[v686] );
                                  v678 += v686 + 1;
                                }
                                ++v683;
                                --v684;
                              }
                              while ( v684 );
                              v687 = MemoryAlloc(0x18uLL);
                              SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1638);
                              if ( v687 )
                              {
                                v1638 = v687;
                                *(_OWORD *)v687 = 0LL;
                                v687[2] = 0LL;
                                v688 = 0;
                                v1504 = 0;
                                v689 = v687;
                                v1482 = v687;
                                v690 = v1799;
                                v1451 = v1799;
                                v1441 = (void **)v687;
                                v1637 = 7312LL;
                                while ( 2 )
                                {
                                  v691 = 0LL;
                                  v692 = *v690;
                                  v693 = `CUxDisplayStringsT<CEmptyType>::GetAllPreferredStrings'::`2'::wStringIds;
                                  while ( v692 != *v693 )
                                  {
                                    v691 = (unsigned int)(v691 + 1);
                                    ++v693;
                                    if ( (unsigned int)v691 >= 6 )
                                    {
                                      goto LABEL_797;
                                    }
                                  }
                                  v694 = v1792[v691];
                                  v1524 = v694;
                                  v695 = -1LL;
                                  do
                                  {
                                    ++v695;
                                  }
                                  while ( *(_BYTE *)(v694 + v695) );
                                  v696 = ((__int64 (__fastcall *)(__int64, _QWORD, ULONGLONG, _QWORD, _QWORD, _DWORD))off_1809851C0)(
                                           65001LL,
                                           0LL,
                                           v694,
                                           (unsigned int)(v695 + 1),
                                           0LL,
                                           0);
                                  LODWORD(v1523) = v696;
                                  if ( !v696 )
                                  {
                                    v700 = GetLastError();
                                    v614 = v700;
                                    if ( v700 > 0 )
                                    {
                                      v614 = (unsigned __int16)v700 | 0x80070000;
                                    }
                                    if ( v614 >= 0 )
                                    {
                                      v614 = -2147467259;
                                    }
                                    goto LABEL_807;
                                  }
                                  v697 = MemoryAlloc(2LL * v696);
                                  *v1482 = v697;
                                  if ( !v697 )
                                  {
                                    goto LABEL_783;
                                  }
                                  v698 = -1LL;
                                  do
                                  {
                                    ++v698;
                                  }
                                  while ( *(_BYTE *)(v1524 + v698) );
                                  if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, ULONGLONG, _QWORD, LPVOID, _DWORD))off_1809851C0)(
                                                        65001LL,
                                                        0LL,
                                                        v1524,
                                                        (unsigned int)(v698 + 1),
                                                        v697,
                                                        v1523) )
                                  {
                                    v699 = GetLastError();
                                    v614 = v699;
                                    if ( v699 > 0 )
                                    {
                                      v614 = (unsigned __int16)v699 | 0x80070000;
                                    }
                                    if ( v614 >= 0 )
                                    {
                                      v614 = -2147467259;
                                    }
                                    goto LABEL_807;
                                  }
                                  v689 = v1482;
                                  v688 = v1504;
LABEL_797:
                                  v1504 = ++v688;
                                  v690 = ++v1451;
                                  v1482 = ++v689;
                                  if ( v688 < 3 )
                                  {
                                    continue;
                                  }
                                  break;
                                }
                                v687 = 0LL;
                                v1638 = 0LL;
                                v1633 = v1441;
                                v1723 = v1378;
                              }
                              else
                              {
                                v687 = 0LL;
                                v1638 = 0LL;
LABEL_783:
                                v614 = -2147024882;
                              }
LABEL_807:
                              if ( v687 )
                              {
                                v701 = 3LL;
                                v1483 = 3LL;
                                v1637 = 7312LL;
                                v1414 = (LPCWSTR)dwBytesd;
                                do
                                {
                                  v702 = (_WORD *)*v687;
                                  if ( *v687 )
                                  {
                                    v703 = -1LL;
                                    do
                                    {
                                      ++v703;
                                    }
                                    while ( v702[v703] );
                                    memset(v702, 0, 2 * v703 + 2);
                                    MemoryFree((void *)*v687);
                                    v701 = v1483;
                                  }
                                  ++v687;
                                  v1483 = --v701;
                                }
                                while ( v701 );
                              }
                              v631 = (wchar_t *)v1414;
                            }
                            else
                            {
                              v614 = -1073425151;
                              MemoryFree(v1450);
                            }
                          }
                          v635 = v1637;
LABEL_816:
                          if ( v1636 )
                          {
                            memset(v1636, 0, v635);
                          }
                          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1638);
                          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1636);
                          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1635);
                          if ( v614 < 0 )
                          {
                            goto LABEL_853;
                          }
                          if ( v1633 )
                          {
                            v704 = v1633;
                          }
                          else
                          {
                            v704 = 0LL;
                          }
                          v1725 = *v704;
                          if ( v1633 )
                          {
                            v705 = v1633;
                          }
                          else
                          {
                            v705 = 0LL;
                          }
                          v1726 = v705[1];
                          if ( v1633 )
                          {
                            v706 = v1633;
                          }
                          else
                          {
                            v706 = 0LL;
                          }
                          v1727 = v706[2];
                          v1683 = 0LL;
                          LODWORD(v1683) = 16;
                          if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))off_180985268)(
                                                66LL,
                                                0LL,
                                                &v1683,
                                                0LL) )
                          {
                            v707 = GetLastError();
                            v614 = v707;
                            v127 = 0LL;
                            if ( v707 > 0 )
                            {
                              v614 = (unsigned __int16)v707 | 0x80070000;
                            }
                            if ( v614 >= 0 )
                            {
                              v614 = -2147467259;
                            }
                            v1724 = 0;
                            goto LABEL_854;
                          }
                          v1724 = BYTE4(v1683) & 1;
                          v708 = 42;
                          v1379 = 42;
                          switch ( Srch )
                          {
                            case 1:
                              LODWORD(v1522) = 11;
                              break;
                            case 2:
                              v1475 = 15;
                              LODWORD(v1522) = 11;
                              goto LABEL_842;
                            case 3:
                              v708 = 225;
                              LODWORD(v1522) = 225;
                              break;
                            default:
                              goto LABEL_842;
                          }
                          v1475 = v708;
LABEL_842:
                          v709 = 96;
                          v1505 = 96;
                          memset_0(v1788, 0, 0xDCuLL);
                          v1789 = 220;
                          if ( (unsigned int)((__int64 (__fastcall *)(_QWORD, __int64, _BYTE *))off_1809851E0)(
                                               0LL,
                                               0xFFFFFFFFLL,
                                               v1788) )
                          {
                            v709 = v1790;
                            *(_QWORD *)&v1682 = 0LL;
                            *((_QWORD *)&v1682 + 1) = v1791;
                            if ( v1790 < 0x60u )
                            {
                              v709 = 96;
                            }
                            v1505 = v709;
                          }
                          v710 = v632;
                          if ( Srch == 1 )
                          {
                            v710 = v631;
                          }
                          v1415 = v710;
                          memset_0(v1779, 0, 0x5CuLL);
                          v614 = 0;
                          v1484 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809851F8)(0LL, 0LL, 1027LL);
                          if ( v1484 )
                          {
                            v1779[0] = -(int)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809851B8)(
                                               v1475,
                                               v709,
                                               72LL);
                            v1779[4] = 400;
                            v1780 = 5;
                            StringCchCopyW(v1781, 32LL, v1415);
                            v717 = ((__int64 (__fastcall *)(_DWORD *))off_180985120)(v1779);
                            if ( v717 )
                            {
                              v1728 = (const WCHAR *)v717;
                            }
                            else
                            {
                              v614 = GetLastError();
                              v718 = v614 < 0;
                              if ( v614 > 0 )
                              {
                                v614 = (unsigned __int16)v614 | 0x80070000;
                                v718 = v614 < 0;
                              }
                              if ( !v718 )
                              {
                                v614 = -2147467259;
                              }
                            }
                            ((void (__fastcall *)(_QWORD, ULONGLONG))off_180985260)(0LL, v1484);
                          }
                          else
                          {
                            v614 = GetLastError();
                            v711 = v614 < 0;
                            if ( v614 > 0 )
                            {
                              v614 = (unsigned __int16)v614 | 0x80070000;
                              v711 = v614 < 0;
                            }
                            if ( !v711 )
                            {
                              v614 = -2147467259;
LABEL_853:
                              v127 = 0LL;
LABEL_854:
                              v612 = Srch;
LABEL_855:
                              ((void (__fastcall *)(_QWORD, ULONGLONG))off_180985260)(0LL, v1391);
                              goto LABEL_856;
                            }
                          }
                          if ( v614 < 0 )
                          {
                            goto LABEL_853;
                          }
                          if ( Srch == 1 )
                          {
                            v632 = v631;
                          }
                          memset_0(v1782, 0, 0x5CuLL);
                          v614 = 0;
                          v127 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809851F8)(0LL, 0LL, 1027LL);
                          if ( !v127 )
                          {
                            v719 = GetLastError();
                            v614 = v719;
                            if ( v719 > 0 )
                            {
                              v614 = (unsigned __int16)v719 | 0x80070000;
                            }
                            if ( v614 >= 0 )
                            {
                              v614 = -2147467259;
                            }
                            goto LABEL_854;
                          }
                          v1782[0] = -(int)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809851B8)(
                                             (unsigned int)v1522,
                                             v709,
                                             72LL);
                          v1782[4] = 400;
                          v1783 = 5;
                          StringCchCopyW(v1784, 32LL, v632);
                          v720 = ((__int64 (__fastcall *)(_DWORD *))off_180985120)(v1782);
                          if ( v720 )
                          {
                            v1729 = (const WCHAR *)v720;
                          }
                          else
                          {
                            v721 = GetLastError();
                            v614 = v721;
                            if ( v721 > 0 )
                            {
                              v614 = (unsigned __int16)v721 | 0x80070000;
                            }
                            if ( v614 >= 0 )
                            {
                              v614 = -2147467259;
                            }
                          }
                          ((void (__fastcall *)(_QWORD, __int64))off_180985260)(0LL, v127);
                          v127 = 0LL;
                          if ( v614 < 0 )
                          {
                            goto LABEL_854;
                          }
                          v722 = 0;
                          if ( Srch != 1 )
                          {
                            if ( Srch == 2 )
                            {
                              LODWORD(v127) = SDWORD2(v1682) / 4;
                              v722 = 0;
LABEL_900:
                              *((_QWORD *)&v1745 + 1) = __PAIR64__(v722, v127);
                              if ( Srch == 1 )
                              {
                                v724 = 150;
                                LODWORD(v1522) = 32;
                              }
                              else
                              {
                                if ( (unsigned int)(Srch - 2) >= 2 )
                                {
                                  v1379 = v1531;
                                  v723 = v1531;
                                  v724 = v1475;
                                  goto LABEL_907;
                                }
                                v724 = 0;
                                v1379 = 0;
                                LODWORD(v1522) = 0;
                              }
                              v723 = 0;
                              v1475 = v724;
LABEL_907:
                              v725 = v127 - v724 - v723;
                              DWORD2(v1733) = v725;
                              DWORD2(v1732) = v725;
                              v726 = v1725;
                              v614 = 0;
                              v1416 = (LPCWSTR)((__int64 (__fastcall *)(ULONGLONG, const WCHAR *))off_180985178)(
                                                 v1391,
                                                 v1728);
                              if ( !(unsigned int)((__int64 (__fastcall *)(ULONGLONG, void *, __int64, __int128 *, int, _QWORD))off_1809851D8)(
                                                    v1391,
                                                    v726,
                                                    0xFFFFFFFFLL,
                                                    &v1732,
                                                    3152,
                                                    0LL) )
                              {
                                v614 = -2147467259;
                              }
                              if ( v1416 )
                              {
                                ((void (__fastcall *)(ULONGLONG, LPCWSTR))off_180985178)(v1391, v1416);
                              }
                              if ( v614 < 0 )
                              {
                                goto LABEL_853;
                              }
                              v727 = v1726;
                              v614 = 0;
                              v1417 = (LPCWSTR)((__int64 (__fastcall *)(ULONGLONG, const WCHAR *))off_180985178)(
                                                 v1391,
                                                 v1729);
                              if ( !(unsigned int)((__int64 (__fastcall *)(ULONGLONG, void *, __int64, __int128 *, int, _QWORD))off_1809851D8)(
                                                    v1391,
                                                    v727,
                                                    0xFFFFFFFFLL,
                                                    &v1733,
                                                    3152,
                                                    0LL) )
                              {
                                v614 = -2147467259;
                              }
                              if ( v1417 )
                              {
                                ((void (__fastcall *)(ULONGLONG, LPCWSTR))off_180985178)(v1391, v1417);
                              }
                              if ( v614 < 0 )
                              {
                                goto LABEL_853;
                              }
                              if ( (unsigned int)(Srch - 2) <= 1 )
                              {
                                v725 = DWORD2(v1733);
                                if ( SDWORD2(v1732) > SDWORD2(v1733) )
                                {
                                  v725 = DWORD2(v1732);
                                }
                              }
                              if ( v1723 )
                              {
                                ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_180985250)(
                                  &v1732,
                                  v725 + v723 - DWORD2(v1732),
                                  v1379);
                                ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_180985250)(
                                  &v1733,
                                  v725 + v723 - DWORD2(v1733),
                                  (unsigned int)(v1522 + HIDWORD(v1732)));
                              }
                              else
                              {
                                ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_180985250)(&v1732, v1475, v1379);
                                ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))off_180985250)(
                                  &v1733,
                                  v1475,
                                  (unsigned int)(v1522 + HIDWORD(v1732)));
                              }
                              v612 = Srch;
                              if ( (unsigned int)(Srch - 2) <= 1 )
                              {
                                *((_QWORD *)&v1745 + 1) = __PAIR64__(HIDWORD(v1733), v725);
                                v1731 = -5723992;
                              }
                              else if ( Srch == 1 )
                              {
                                v1731 = 0xFFFFFF;
                                memset_0(v1785, 0, 0x5CuLL);
                                v614 = 0;
                                v728 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809851F8)(
                                         0LL,
                                         0LL,
                                         1027LL);
                                if ( v728 )
                                {
                                  v730 = v1505;
                                  v1785[0] = -(int)((__int64 (__fastcall *)(__int64, _QWORD))off_1809851B8)(11LL, v1505);
                                  v1785[4] = 400;
                                  v1786 = 5;
                                  StringCchCopyW(v1787, 32LL, v1294);
                                  v731 = ((__int64 (__fastcall *)(_DWORD *))off_180985120)(v1785);
                                  if ( v731 )
                                  {
                                    v1730 = v731;
                                  }
                                  else
                                  {
                                    v614 = GetLastError();
                                    v732 = v614 < 0;
                                    if ( v614 > 0 )
                                    {
                                      v614 = (unsigned __int16)v614 | 0x80070000;
                                      v732 = v614 < 0;
                                    }
                                    if ( !v732 )
                                    {
                                      v614 = -2147467259;
                                    }
                                  }
                                  ((void (__fastcall *)(_QWORD, __int64))off_180985260)(0LL, v728);
                                }
                                else
                                {
                                  v614 = GetLastError();
                                  v729 = v614 < 0;
                                  if ( v614 > 0 )
                                  {
                                    v614 = (unsigned __int16)v614 | 0x80070000;
                                    v729 = v614 < 0;
                                  }
                                  if ( !v729 )
                                  {
                                    v614 = -2147467259;
                                    v127 = 0LL;
                                    goto LABEL_855;
                                  }
                                  v730 = v1505;
                                }
                                if ( v614 < 0 )
                                {
                                  goto LABEL_853;
                                }
                                v1736 = v725;
                                v733 = v1727;
                                v614 = 0;
                                v734 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_180985178)(v1391, v1730);
                                if ( !(unsigned int)((__int64 (__fastcall *)(ULONGLONG, void *, __int64, unsigned int *, int, _QWORD))off_1809851D8)(
                                                      v1391,
                                                      v733,
                                                      0xFFFFFFFFLL,
                                                      &v1734,
                                                      1120,
                                                      0LL) )
                                {
                                  v614 = -2147467259;
                                }
                                if ( v734 )
                                {
                                  ((void (__fastcall *)(ULONGLONG, __int64))off_180985178)(v1391, v734);
                                }
                                v127 = 0LL;
                                if ( v614 < 0 )
                                {
                                  goto LABEL_854;
                                }
                                v735 = v1736 + 24;
                                if ( (int)(v1736 + 24) < 90 )
                                {
                                  v735 = 90;
                                }
                                v1736 = v735;
                                v1737 = 32;
                                v1734 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809851B8)(
                                          v1734,
                                          v730,
                                          96LL);
                                v1735 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809851B8)(
                                          v1735,
                                          v730,
                                          96LL);
                                v1736 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809851B8)(
                                          v1736,
                                          v730,
                                          96LL);
                                v1737 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1809851B8)(
                                          v1737,
                                          v730,
                                          96LL);
                                if ( v1723 )
                                {
                                  v736 = (unsigned int)v1732;
                                  if ( (int)v1732 >= (int)v1733 )
                                  {
                                    v736 = (unsigned int)v1733;
                                  }
                                }
                                else
                                {
                                  v737 = DWORD2(v1732);
                                  if ( SDWORD2(v1732) <= SDWORD2(v1733) )
                                  {
                                    v737 = DWORD2(v1733);
                                  }
                                  v736 = v1734 + v737 - v1736;
                                }
                                ((void (__fastcall *)(unsigned int *, __int64, _QWORD))off_180985250)(
                                  &v1734,
                                  v736,
                                  (unsigned int)(HIDWORD(v1733) + 36));
                                v612 = Srch;
                              }
                              v738 = v1723;
                              v739 = HIDWORD(v1745);
                              v740 = DWORD2(v1745);
                              switch ( v612 )
                              {
                                case 1:
                                  v127 = 0LL;
                                  *(_QWORD *)&v1745 = 0LL;
                                  break;
                                case 2:
                                  v1756 = 0LL;
                                  v1757 = 0LL;
                                  v1758 = 0LL;
                                  v742 = ((__int64 (__fastcall *)(_QWORD, __int64))off_180985248)(0LL, 1LL);
                                  LODWORD(v1756) = 40;
                                  if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_180985208)(
                                                       v742,
                                                       &v1756) )
                                  {
                                    ((void (__fastcall *)(_QWORD, char *))off_180985240)(0LL, (char *)&v1757 + 4);
                                    ((void (__fastcall *)(_QWORD, char *))off_180985240)(0LL, (char *)&v1757 + 12);
                                    if ( v738 )
                                    {
                                      v743 = DWORD1(v1757) + 5 * HIDWORD(v1757) / 100;
                                    }
                                    else
                                    {
                                      v743 = 95 * (HIDWORD(v1757) - v740) / 100;
                                    }
                                    LODWORD(v1745) = v743;
                                    DWORD1(v1745) = 95 * ((int)v1758 - v739) / 100;
                                  }
                                  break;
                                case 3:
                                  v1753 = 0LL;
                                  v1754 = 0LL;
                                  v1755 = 0LL;
                                  v741 = ((__int64 (__fastcall *)(_QWORD, __int64))off_180985248)(0LL, 1LL);
                                  LODWORD(v1753) = 40;
                                  v127 = 0LL;
                                  if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_180985208)(
                                                       v741,
                                                       &v1753) )
                                  {
                                    ((void (__fastcall *)(_QWORD, char *))off_180985240)(0LL, (char *)&v1754 + 4);
                                    ((void (__fastcall *)(_QWORD, char *))off_180985240)(0LL, (char *)&v1754 + 12);
                                    LODWORD(v1745) = 50 * (HIDWORD(v1754) - v740) / 100;
                                    DWORD1(v1745) = 50 * ((int)v1755 - v739) / 100;
                                  }
                                  break;
                                default:
                                  v127 = 0LL;
                                  break;
                              }
                              v614 = 0;
                              goto LABEL_855;
                            }
                            if ( Srch != 3 )
                            {
                              goto LABEL_900;
                            }
                          }
                          LODWORD(v127) = DWORD2(v1682);
                          v722 = HIDWORD(v1682);
                          goto LABEL_900;
                        }
                        v615 = (char *)v618;
                        if ( v1531 )
                        {
                          for ( n = 0; n < v1531; ++n )
                          {
                            *v618 = ((__int64 (__fastcall *)(char *, _QWORD))off_1809851B0)(v617, 0LL);
                            v620 = -1LL;
                            do
                            {
                              ++v620;
                            }
                            while ( *(_WORD *)&v617[2 * v620] );
                            v617 += 2 * v620 + 2;
                            ++v618;
                          }
                        }
                        *v618 = 1033;
                        v1635 = v615;
                        ii = v1531 + 1;
                      }
                      else
                      {
                        v614 = -2147024882;
                      }
                      v1640 = 0LL;
                      goto LABEL_746;
                    }
                    *((_BYTE *)v1390 + 823) = 0;
                    memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                    if ( !*(_BYTE *)v1390 )
                    {
                      goto LABEL_720;
                    }
                    v1634 = v1390;
                    while ( 1 )
                    {
                      v601 = v597;
                      v602 = -1LL;
                      do
                      {
                        ++v602;
                      }
                      while ( v597[v602] );
                      v603 = &v597[v602];
                      v604 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1502;
                      if ( !GetModuleHandleExW(0, v601, (HMODULE *)v604) )
                      {
                        break;
                      }
                      v598 = 0;
                      if ( **(_WORD **)v604 == 23117
                        && (v605 = *(int *)(*(_QWORD *)v604 + 60LL), (unsigned int)v605 < 0x10000000)
                        && (v606 = *(_QWORD *)v604 + v605, v606 >= *(_QWORD *)v604)
                        && *(_DWORD *)v606 == 17744 )
                      {
                        if ( ((*(_WORD *)(v606 + 24) - 267) & 0xFEFF) != 0 )
                        {
                          v598 = -1073741811;
                        }
                        else
                        {
                          *(_QWORD *)(v604 + 12) = *(_QWORD *)(v606 + 136);
                          *((_DWORD *)v604 + 2) = *(_DWORD *)(v606 + 80);
                        }
                      }
                      else
                      {
                        v598 = -1073741701;
                      }
                      Srcg = *(_DWORD *)(v603 + 1);
                      v597 = v603 + 3;
                      v607 = 0;
                      for ( ii = 0; v607 < Srcg; ii = v607 )
                      {
                        v608 = (const CHAR *)v597;
                        v609 = -1LL;
                        do
                        {
                          ++v609;
                        }
                        while ( *((_BYTE *)v597 + v609) );
                        v597 = (WCHAR *)((char *)v597 + v609 + 1);
                        if ( v598 >= 0 )
                        {
                          v610 = (void **)GetProcAddress(*(HMODULE *)v604, v608);
                          if ( !v610 )
                          {
                            goto LABEL_719;
                          }
                          (&WARBIRD::g_FuncAddress)[v1519] = v610;
                          v607 = ii;
                        }
                        ++v1519;
                        ++v607;
                      }
                      ++v1502;
                      if ( !*(_BYTE *)v597 )
                      {
                        goto LABEL_719;
                      }
                    }
                    v598 = -1073741702;
LABEL_719:
                    v597 = v1634;
                    if ( v1634 )
                    {
LABEL_720:
                      v611 = GetProcessHeap();
                      HeapFree(v611, 0, v597);
                    }
                    if ( v598 < 0 )
                    {
                      goto LABEL_691;
                    }
                    v553 = g_WarbirdSecureFunctionsRefCount;
                  }
                  g_WarbirdSecureFunctionsRefCount = v553 + 1;
                  goto LABEL_724;
                }
                *((_BYTE *)v1413 + 823) = 0;
                memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
                if ( !*(_BYTE *)v1413 )
                {
                  goto LABEL_677;
                }
                v1632 = v1413;
                while ( 1 )
                {
                  v542 = v538;
                  v543 = -1LL;
                  do
                  {
                    ++v543;
                  }
                  while ( v538[v543] );
                  v544 = &v538[v543];
                  v545 = (char *)&WARBIRD::g_arModuleInfo + 24 * v1518;
                  if ( !GetModuleHandleExW(0, v542, (HMODULE *)v545) )
                  {
                    break;
                  }
                  v539 = 0;
                  if ( **(_WORD **)v545 == 23117
                    && (v546 = *(int *)(*(_QWORD *)v545 + 60LL), (unsigned int)v546 < 0x10000000)
                    && (v547 = *(_QWORD *)v545 + v546, v547 >= *(_QWORD *)v545)
                    && *(_DWORD *)v547 == 17744 )
                  {
                    if ( ((*(_WORD *)(v547 + 24) - 267) & 0xFEFF) != 0 )
                    {
                      v539 = -1073741811;
                    }
                    else
                    {
                      *(_QWORD *)(v545 + 12) = *(_QWORD *)(v547 + 136);
                      *((_DWORD *)v545 + 2) = *(_DWORD *)(v547 + 80);
                    }
                  }
                  else
                  {
                    v539 = -1073741701;
                  }
                  LODWORD(v1522) = *(_DWORD *)(v544 + 1);
                  v538 = v544 + 3;
                  v548 = 0;
                  for ( ii = 0; v548 < (unsigned int)v1522; ii = v548 )
                  {
                    v549 = (const CHAR *)v538;
                    v550 = -1LL;
                    do
                    {
                      ++v550;
                    }
                    while ( *((_BYTE *)v538 + v550) );
                    v538 = (WCHAR *)((char *)v538 + v550 + 1);
                    if ( v539 >= 0 )
                    {
                      v551 = (void **)GetProcAddress(*(HMODULE *)v545, v549);
                      if ( !v551 )
                      {
                        goto LABEL_675;
                      }
                      (&WARBIRD::g_FuncAddress)[v1474] = v551;
                      v548 = ii;
                    }
                    ++v1474;
                    ++v548;
                  }
                  ++v1518;
                  v495 = 0;
                  if ( !*(_BYTE *)v538 )
                  {
                    goto LABEL_676;
                  }
                }
                v539 = -1073741702;
LABEL_675:
                v495 = 0;
LABEL_676:
                v538 = v1632;
                if ( v1632 )
                {
LABEL_677:
                  v552 = GetProcessHeap();
                  HeapFree(v552, 0, v538);
                }
                if ( v539 < 0 )
                {
                  goto LABEL_647;
                }
                v494 = g_WarbirdSecureFunctionsRefCount;
              }
              g_WarbirdSecureFunctionsRefCount = v494 + 1;
              goto LABEL_681;
            }
            v1670[1] = uAugend;
            v144 = uAugend;
            v145 = GetProcessHeap();
            v146 = HeapAlloc(v145, 8u, v144);
            if ( !v146 )
            {
              v115 = -1073741801;
LABEL_125:
              LODWORD(Size) = v115;
LABEL_126:
              v119 = v112;
              goto LABEL_127;
            }
            lpMem = v146;
            v1670[0] = 0;
            v147 = v146;
            pcchLength[1] = (size_t)v146;
            lpModuleNamea = v116;
            v1497 = 8;
            *(_QWORD *)v1326 = v114;
            v148 = RtlULongLongAdd((ULONGLONG)v146, 4uLL, &pullResult);
            v115 = v148;
            LODWORD(Size) = v148;
            if ( v148 < 0 )
            {
              v119 = v112;
              goto LABEL_127;
            }
            if ( v147 + 2 > (_DWORD *)((char *)v147 + v1670[1]) )
            {
LABEL_169:
              v115 = -1073741789;
              goto LABEL_125;
            }
            *v147 = 4;
            *(_DWORD *)pullResult = 0;
            v150 = ++v1670[0];
            if ( !v149 )
            {
              goto LABEL_166;
            }
            if ( lpMem )
            {
              v153 = (UINT *)lpMem;
              v1606 = (ULONGLONG)lpMem;
              ii = 0;
              if ( v150 )
              {
                do
                {
                  v115 = RtlUIntAdd(4u, *v153, &v1595);
                  LODWORD(Size) = v115;
                  if ( v115 < 0 )
                  {
                    goto LABEL_144;
                  }
                  v115 = RtlULongLongAdd((ULONGLONG)v153, v1595, &v1606);
                  LODWORD(Size) = v115;
                  if ( v115 < 0 )
                  {
                    goto LABEL_144;
                  }
                  ++ii;
                  v153 = (UINT *)v1606;
                }
                while ( ii < v155 );
                lpModuleNamea = v116;
                v1497 = v154;
                *(_QWORD *)v1326 = v114;
              }
              v115 = RtlULongLongAdd((ULONGLONG)v153, 4uLL, v1674);
              LODWORD(Size) = v115;
              if ( v115 >= 0 )
              {
                if ( (char *)v153 + v156 + 4 > (char *)lpMem + v1670[1] )
                {
                  goto LABEL_169;
                }
                *v153 = v156;
                memcpy_0((void *)v1674[0], v114, v156);
                v151 = 4;
                v152 = ++v1670[0];
                goto LABEL_184;
              }
            }
            else
            {
              v115 = RtlUIntAdd(4u, v149, &v1594);
              LODWORD(Size) = v115;
              if ( v115 < 0 )
              {
                goto LABEL_144;
              }
              v115 = RtlUIntAdd(v1670[1], v1594, &v1670[1]);
              LODWORD(Size) = v115;
              if ( v115 >= 0 )
              {
                v152 = ++v1670[0];
LABEL_184:
                if ( !v116 )
                {
                  if ( v1497 )
                  {
                    goto LABEL_166;
                  }
LABEL_188:
                  if ( lpMem )
                  {
                    v159 = (UINT *)lpMem;
                    v1607 = (ULONGLONG)lpMem;
                    ii = 0;
                    if ( v152 )
                    {
                      do
                      {
                        v115 = RtlUIntAdd(4u, *v159, &v1597);
                        LODWORD(Size) = v115;
                        if ( v115 < 0 )
                        {
                          goto LABEL_144;
                        }
                        v115 = RtlULongLongAdd(v160, v1597, &v1607);
                        LODWORD(Size) = v115;
                        if ( v115 < 0 )
                        {
                          goto LABEL_144;
                        }
                        ++ii;
                        v159 = (UINT *)v1607;
                      }
                      while ( ii < v161 );
                      lpModuleNamea = v116;
                      *(_QWORD *)v1326 = v114;
                    }
                    v115 = RtlULongLongAdd((ULONGLONG)v159, 4uLL, v1675);
                    LODWORD(Size) = v115;
                    if ( v115 >= 0 )
                    {
                      if ( (char *)v162 + v1497 + 4 > (char *)lpMem + v1670[1] )
                      {
                        goto LABEL_169;
                      }
                      *v162 = v1497;
                      if ( v116 )
                      {
                        memcpy_0((void *)v1675[0], v116, v1497);
                      }
                      v157 = 1LL;
                      v158 = ++v1670[0];
LABEL_203:
                      if ( lpMem )
                      {
                        v165 = (UINT *)lpMem;
                        v1608 = (ULONGLONG)lpMem;
                        ii = 0;
                        if ( v158 )
                        {
                          do
                          {
                            v115 = RtlUIntAdd(4u, *v165, &v1537);
                            LODWORD(Size) = v115;
                            if ( v115 < 0 )
                            {
                              goto LABEL_144;
                            }
                            v115 = RtlULongLongAdd((ULONGLONG)v165, v1537, &v1608);
                            LODWORD(Size) = v115;
                            if ( v115 < 0 )
                            {
                              goto LABEL_144;
                            }
                            ++ii;
                            v165 = (UINT *)v1608;
                          }
                          while ( ii < v166 );
                          lpModuleNamea = v116;
                          *(_QWORD *)v1326 = v114;
                        }
                        v115 = RtlULongLongAdd((ULONGLONG)v165, 4uLL, v1676);
                        LODWORD(Size) = v115;
                        if ( v115 >= 0 )
                        {
                          if ( v165 + 3 > (UINT *)((char *)lpMem + v1670[1]) )
                          {
                            goto LABEL_169;
                          }
                          *v165 = 8;
                          *(_QWORD *)v1676[0] = v1449;
                          v164 = v1670[0];
                          v157 = (unsigned int)(v167 - 3);
LABEL_206:
                          v1670[0] = v157 + v164;
                          if ( StringCchLengthW(L"Shell-Windowing-ShowMaximized", v163, &ullAugend) < 0 )
                          {
                            v115 = -1073741762;
                            goto LABEL_125;
                          }
                          v115 = RtlULongLongAdd(ullAugend, v157, &ullAugend);
                          LODWORD(Size) = v115;
                          if ( v115 >= 0 )
                          {
                            if ( 2 * (_DWORD)ullAugend )
                            {
                              if ( !lpMem )
                              {
                                v115 = RtlUIntAdd(v169, 2 * ullAugend, &v1560);
                                LODWORD(Size) = v115;
                                if ( v115 >= 0 )
                                {
                                  v115 = RtlUIntAdd(v1670[1], v1560, &v1670[1]);
                                  LODWORD(Size) = v115;
                                  v168 = v1670[0];
                                  if ( v115 >= 0 )
                                  {
                                    v168 = v157 + v1670[0];
                                    v1670[0] += v157;
                                    v115 = 0;
                                    LODWORD(Size) = 0;
                                  }
                                }
                                goto LABEL_234;
                              }
                              v170 = (UINT *)lpMem;
                              v1610 = (ULONGLONG)lpMem;
                              if ( v168 )
                              {
                                do
                                {
                                  v115 = RtlUIntAdd(4u, *v170, &v1538);
                                  LODWORD(Size) = v115;
                                  if ( v115 < 0 )
                                  {
                                    goto LABEL_234;
                                  }
                                  v115 = RtlULongLongAdd((ULONGLONG)v170, v1538, &v1610);
                                  LODWORD(Size) = v115;
                                  if ( v115 < 0 )
                                  {
                                    goto LABEL_234;
                                  }
                                  v170 = (UINT *)v1610;
                                }
                                while ( v171 + 1 < v168 );
                              }
                              v115 = RtlULongLongAdd((ULONGLONG)v170, 4uLL, v1677);
                              LODWORD(Size) = v115;
                              if ( v115 < 0 )
                              {
                                goto LABEL_234;
                              }
                              if ( (char *)v170 + v172 + 4 <= (char *)lpMem + v1670[1] )
                              {
                                *v170 = v172;
                                memcpy_0((void *)v1677[0], L"Shell-Windowing-ShowMaximized", (unsigned int)v172);
                                v168 = ++v1670[0];
                                goto LABEL_234;
                              }
                              v115 = -1073741789;
                            }
                            else
                            {
                              v115 = -1073741811;
                            }
                            LODWORD(Size) = v115;
                          }
LABEL_234:
                          v119 = v112;
                          if ( v115 < 0 )
                          {
                            goto LABEL_127;
                          }
                          if ( lpMem )
                          {
                            v176 = (UINT *)lpMem;
                            v1611 = (ULONGLONG)lpMem;
                            ii = 0;
                            if ( v168 )
                            {
                              do
                              {
                                v115 = RtlUIntAdd(4u, *v176, &v1540);
                                LODWORD(Size) = v115;
                                if ( v115 < 0 )
                                {
                                  goto LABEL_144;
                                }
                                v115 = RtlULongLongAdd((ULONGLONG)v176, v1540, &v1611);
                                LODWORD(Size) = v115;
                                if ( v115 < 0 )
                                {
                                  goto LABEL_144;
                                }
                                ++ii;
                                v176 = (UINT *)v1611;
                              }
                              while ( ii < v177 );
                              lpModuleNamea = v116;
                              *(_QWORD *)v1326 = v114;
                            }
                            v115 = RtlULongLongAdd((ULONGLONG)v176, 4uLL, v1678);
                            LODWORD(Size) = v115;
                            if ( v115 >= 0 )
                            {
                              if ( v176 + 2 > (UINT *)((char *)lpMem + v1670[1]) )
                              {
                                goto LABEL_169;
                              }
                              *v176 = v173;
                              *(_DWORD *)v1678[0] = v112;
                              v174 = v173 - 3;
                              v175 = v173 - 3 + v1670[0];
                              v1670[0] = v175;
LABEL_248:
                              if ( lpMem )
                              {
                                v179 = (UINT *)lpMem;
                                v1612 = (ULONGLONG)lpMem;
                                ii = 0;
                                if ( v175 )
                                {
                                  do
                                  {
                                    v115 = RtlUIntAdd(4u, *v179, &v1542);
                                    LODWORD(Size) = v115;
                                    if ( v115 < 0 )
                                    {
                                      goto LABEL_144;
                                    }
                                    v115 = RtlULongLongAdd((ULONGLONG)v179, v1542, &v1612);
                                    LODWORD(Size) = v115;
                                    if ( v115 < 0 )
                                    {
                                      goto LABEL_144;
                                    }
                                    ++ii;
                                    v179 = (UINT *)v1612;
                                  }
                                  while ( ii < v180 );
                                  lpModuleNamea = v116;
                                  *(_QWORD *)v1326 = v114;
                                  v173 = 4LL;
                                }
                                v115 = RtlULongLongAdd((ULONGLONG)v179, v173, &v1679);
                                LODWORD(Size) = v115;
                                if ( v115 >= 0 )
                                {
                                  if ( v179 + 2 > (UINT *)((char *)lpMem + v1670[1]) )
                                  {
                                    goto LABEL_169;
                                  }
                                  *v179 = v178;
                                  *(_DWORD *)v1679 = v178;
                                  ++v1670[0];
LABEL_261:
                                  v115 = RtlUIntAdd(v178, v178, &v1543);
                                  LODWORD(Size) = v115;
                                  if ( v115 < 0 )
                                  {
                                    goto LABEL_126;
                                  }
                                  v182 = v1543;
                                  v1544 = v1543;
                                  v115 = RtlUIntAdd(v181, 8u, &v1545);
                                  LODWORD(Size) = v115;
                                  if ( v115 < 0 )
                                  {
                                    goto LABEL_126;
                                  }
                                  v115 = RtlUIntAdd(v182, v1545, &v1544);
                                  LODWORD(Size) = v115;
                                  if ( v115 < 0 )
                                  {
                                    goto LABEL_273;
                                  }
                                  v115 = RtlUIntAdd(v183, v183, &v1546);
                                  LODWORD(Size) = v115;
                                  if ( v115 < 0 )
                                  {
                                    goto LABEL_126;
                                  }
                                  v115 = RtlUIntAdd(v1544, v1546, &v1544);
                                  LODWORD(Size) = v115;
                                  if ( v115 < 0 )
                                  {
                                    goto LABEL_273;
                                  }
                                  v115 = RtlUIntAdd(v184, v184, &v1566);
                                  LODWORD(Size) = v115;
                                  if ( v115 < 0 )
                                  {
                                    goto LABEL_126;
                                  }
                                  v115 = RtlUIntAdd(v1544, v1566, &v1544);
                                  LODWORD(Size) = v115;
                                  if ( v115 < 0 )
                                  {
                                    goto LABEL_273;
                                  }
                                  v115 = RtlUIntAdd(v185, v185, &v1547);
                                  LODWORD(Size) = v115;
                                  if ( v115 < 0 )
                                  {
                                    goto LABEL_126;
                                  }
                                  v115 = RtlUIntAdd(v1544, v1547, &v1544);
                                  LODWORD(Size) = v115;
                                  if ( v115 < 0 )
                                  {
                                    goto LABEL_273;
                                  }
                                  v115 = RtlUIntAdd(v186, v186, &v1548);
                                  LODWORD(Size) = v115;
                                  if ( v115 < 0 )
                                  {
                                    goto LABEL_126;
                                  }
                                  v115 = RtlUIntAdd(v1544, v1548, &v1544);
                                  LODWORD(Size) = v115;
                                  if ( v115 < 0 )
                                  {
LABEL_273:
                                    v119 = v112;
                                    goto LABEL_127;
                                  }
                                  v188 = v1544;
                                  ii = v1544;
                                  v189 = v187;
                                  v1438 = (SIZE_T)v187;
                                  v1524 = (ULONGLONG)v187;
                                  v1527 = (SIZE_T)v187;
                                  v1511 = (unsigned int)v187;
                                  v1526 = v187;
                                  LODWORD(v1522) = (_DWORD)v187;
                                  v1530 = (SIZE_T)v187;
                                  v1532 = v187;
                                  Src = (void *)__rdtsc();
                                  v1549 = 8;
                                  v192 = RtlUIntAdd(8u, v1670[1], &v1549);
                                  if ( v192 >= 0 )
                                  {
                                    v193 = (v1549 + 7) & 0xFFFFFFF8;
                                    if ( v193 < v1549 )
                                    {
                                      v115 = -805306219;
LABEL_277:
                                      LODWORD(Size) = v115;
                                      v119 = v1523;
                                      goto LABEL_127;
                                    }
                                    v1549 = (v1549 + 7) & 0xFFFFFFF8;
                                    LODWORD(Size) = v188;
                                    v194 = v193;
                                    v195 = GetProcessHeap();
                                    v196 = HeapAlloc(v195, 8u, v194);
                                    v1385 = (ULONGLONG)v196;
                                    if ( !v196 )
                                    {
                                      v115 = -805306345;
                                      LODWORD(Size) = -805306345;
                                      v119 = v1523;
                                      goto LABEL_127;
                                    }
                                    v1613[0] = (ULONGLONG)v196;
                                    *v196 = v1670[0];
                                    v192 = RtlULongLongAdd((ULONGLONG)v196, 4uLL, v1613);
                                    v1477 = v197;
                                    v188 = Size;
                                    ii = Size;
                                    lpModuleNamea = v116;
                                    *(_QWORD *)v1326 = v114;
                                    if ( v192 < 0
                                      || (v198 = v1613[0],
                                          *(_DWORD *)v1613[0] = v1670[1],
                                          v192 = RtlULongLongAdd(v198, 4uLL, v1613),
                                          v1477 = v199,
                                          ii = v188,
                                          lpModuleNamea = v116,
                                          *(_QWORD *)v1326 = v114,
                                          v192 < 0) )
                                    {
                                      v200 = GetProcessHeap();
                                      HeapFree(v200, 0, v1477);
                                      v190 = (unsigned int)v189;
                                    }
                                    else
                                    {
                                      *(_QWORD *)&v199[v1549 - 8] = Src;
                                      memcpy_0((void *)v1613[0], lpMem, v1670[1]);
                                      v189 = (unsigned __int8 *)v1385;
                                      v1438 = v1385;
                                      v190 = v1549;
                                      ii = v188;
                                      lpModuleNamea = v116;
                                      *(_QWORD *)v1326 = v114;
                                    }
                                    v191 = 0LL;
                                  }
                                  v115 = v192 | 0x10000000;
                                  LODWORD(Size) = v115;
                                  if ( v115 < 0 )
                                  {
                                    goto LABEL_395;
                                  }
                                  v1478 = v191;
                                  if ( !v189 )
                                  {
                                    v115 = -805306355;
                                    goto LABEL_277;
                                  }
                                  v201 = v190;
                                  v1386 = v190;
                                  if ( !v190
                                    || (dwBytes = v190 + 8, v202 = (char *)MemoryAlloc(v190 + 8LL), (Srca = v202) == 0LL) )
                                  {
                                    v115 = -805306367;
                                    LODWORD(Size) = -805306367;
                                    goto LABEL_396;
                                  }
                                  v203 = 0;
                                  v1281 = 0;
                                  v204 = 0LL;
                                  if ( v201 )
                                  {
                                    do
                                    {
                                      v203 ^= v189[v204++];
                                    }
                                    while ( v204 < v201 );
                                    v1281 = v203;
                                  }
                                  v1738 = 0xC81ECB17B1B54A58uLL;
                                  v205 = v189;
                                  v206 = v202;
                                  v1283 = (size_t)v202;
                                  v207 = 0;
                                  v208 = -1;
                                  v1498 = 0;
                                  LODWORD(Size) = 0;
                                  v209 = v201 & 7;
                                  if ( (v201 & 7) != 0 )
                                  {
                                    v210 = 0;
                                    v211 = 0;
                                    v1466 = 0;
                                    v212 = 56;
                                    do
                                    {
                                      v213 = *v205++;
                                      if ( v211 >= 4 )
                                      {
                                        v210 |= v213 << v212;
                                      }
                                      else
                                      {
                                        v207 |= v213 << (v212 - 32);
                                      }
                                      v1498 = v210;
                                      LODWORD(Size) = v207;
                                      v211 = v1466 + 1;
                                      v1466 = v211;
                                      v212 -= 8;
                                    }
                                    while ( (int)v211 < (int)v209 );
                                    v207 ^= 0xB17A307A;
                                    v214 = v210 ^ 0x42F6B18D;
                                    v215 = v207;
                                    v216 = v214;
                                    v1467 = 0;
                                    ii = v188;
                                    lpModuleNamea = v116;
                                    *(_QWORD *)v1326 = v114;
                                    v1438 = (SIZE_T)v189;
                                    v201 = v1386;
                                    v217 = (_BYTE *)v1283;
                                    do
                                    {
                                      v1284 = (size_t)(v217 + 1);
                                      if ( v1467 >= 4 )
                                      {
                                        v216 = __ROL4__(v216, 8);
                                        v218 = v216;
                                      }
                                      else
                                      {
                                        v215 = __ROL4__(v215, 8);
                                        v218 = v215;
                                      }
                                      *v217 = v218;
                                      ++v1467;
                                      ++v217;
                                    }
                                    while ( v1467 < (int)v209 );
                                    v206 = (char *)v1284;
                                    v203 = v1281;
                                    v188 = ii;
                                    if ( v209 <= 4 )
                                    {
                                      v208 = 0;
                                      if ( v209 >= 4 )
                                      {
                                        goto LABEL_309;
                                      }
                                      v207 = v207 >> (8 * (4 - v209)) << (8 * (4 - v209));
                                    }
                                    else
                                    {
                                      v208 = v214 >> (8 * (8 - v209)) << (8 * (8 - v209));
                                    }
                                    v206 = (char *)v1284;
                                  }
LABEL_309:
                                  if ( v201 >> 3 )
                                  {
                                    v219 = v206 + 7;
                                    v220 = v205 + 2;
                                    v221 = v201 >> 3;
                                    v222 = v1498;
                                    v223 = Size;
                                    v224 = WORD2(v1738);
                                    do
                                    {
                                      v225 = v220[1] | ((*v220 | ((*(v220 - 1) | (*(v220 - 2) << 8)) << 8)) << 8);
                                      v226 = v220[5] | ((v220[4] | ((v220[3] | (v220[2] << 8)) << 8)) << 8);
                                      v227 = v226 ^ v208;
                                      v228 = HIDWORD(v1738) ^ (v227 - 19032) ^ v225 ^ v207;
                                      v229 = (__ROR4__(v228 ^ HIDWORD(v1738), 15) * WORD1(v1738) + __ROR4__(v228, 7)) ^ v227;
                                      v230 = (__ROR4__(v229 - 1313519016, 9) * v224 - __ROR4__(v229, 10)) ^ v228;
                                      v231 = (__ROL4__(v230 ^ v224, 4) * HIWORD(v1738) + __ROL4__(v230, 5)) ^ v229;
                                      v232 = (HIDWORD(v1738) - (v231 ^ 0xB1B54A58)) ^ v230;
                                      v233 = (WORD1(v1738) * (v232 - 19032) - (v232 >> 6)) ^ v231;
                                      v234 = (19032 * (v224 ^ __ROR4__(v233, 15))) ^ v232;
                                      v235 = (v224 * (HIWORD(v1738) + __ROR4__(~v234, 3))) ^ v233;
                                      v236 = (v235 - HIDWORD(v1738) - 19032) ^ v234;
                                      v237 = (WORD1(v1738) * (v236 ^ HIWORD(v1738))) ^ __ROR4__(v236, 10) ^ v235;
                                      v238 = (__ROL4__(v237 ^ 0x4A58, 6) * v224) ^ __ROR4__(v237, 3) ^ v236;
                                      v239 = (19032 * (__ROR4__(v238, 15) - HIWORD(v1738))) ^ v237;
                                      v240 = (v239 >> 15) ^ (19032 * __ROL4__(v239 - v224, 3)) ^ (v239 >> 1) ^ (19032 * (v239 ^ HIWORD(v1738))) ^ v238;
                                      v241 = (WORD1(v1738) * (v240 - v224) - (v240 >> 13)) ^ v239;
                                      v242 = (__ROR4__(-1313519016 - v241, 9) * v224) ^ __ROR4__(v241, 11) ^ v240;
                                      v243 = (v242 + 1313519016 - HIWORD(v1738)) ^ v241;
                                      v244 = (19032 * (v243 ^ WORD1(v1738)) - __ROR4__(v243, 7)) ^ v242;
                                      v245 = (__ROL4__(v244 ^ HIWORD(v1738), 4) * WORD1(v1738) - __ROR4__(v244, 16)) ^ v243;
                                      v246 = (__ROR4__(-1313519016 - v245, 10) * v224 + __ROR4__(v245, 4)) ^ v244;
                                      v247 = (__ROR4__(v246 + 1313519016, 4) * HIWORD(v1738)) ^ __ROR4__(v246, 9) ^ v245;
                                      v248 = (19032 * __ROL4__(v247 ^ HIDWORD(v1738), 8) - __ROL4__(v247, 2)) ^ v246;
                                      v249 = (__ROR4__(HIDWORD(v1738) - v248, 11) * WORD1(v1738) - __ROR4__(v248, 12)) ^ v247;
                                      v250 = (v249 >> 8) ^ (v224 * (v249 ^ WORD1(v1738))) ^ v248;
                                      v251 = v250 ^ HIDWORD(v1738) ^ 0xB1B54A58;
                                      v252 = v223 ^ v250;
                                      v253 = v222 ^ v251 ^ v249;
                                      *(v219 - 4) = v252;
                                      v254 = __ROR4__(v252, 8);
                                      *v219 = v253;
                                      v255 = __ROR4__(v253, 8);
                                      *(v219 - 5) = v254;
                                      v256 = __ROR4__(v254, 8);
                                      *(v219 - 1) = v255;
                                      v257 = __ROR4__(v255, 8);
                                      *(v219 - 6) = v256;
                                      v258 = __ROR4__(v256, 8);
                                      *(v219 - 2) = v257;
                                      v259 = __ROR4__(v257, 8);
                                      *(v219 - 7) = v258;
                                      *(v219 - 3) = v259;
                                      v207 = __ROR4__(v258, 8);
                                      v208 = __ROR4__(v259, 8);
                                      v223 = v225;
                                      v222 = v226;
                                      v219 += 8;
                                      --v221;
                                      v220 += 8;
                                    }
                                    while ( v221 );
                                    v203 = v1281;
                                    v114 = *(void **)v1326;
                                    v116 = (WCHAR *)lpModuleNamea;
                                    v189 = (unsigned __int8 *)v1438;
                                    v188 = ii;
                                    v201 = v1386;
                                  }
                                  *(_QWORD *)&Srca[v201] = v203;
                                  v1613[4] = 160LL;
                                  v260 = GetProcessHeap();
                                  v261 = HeapAlloc(v260, 8u, 0x30uLL);
                                  v1327 = v261;
                                  if ( !v261 )
                                  {
                                    v262 = -1073741801;
                                    v263 = 0LL;
LABEL_327:
                                    v1524 = (ULONGLONG)v263;
                                    v275 = GetProcessHeap();
                                    HeapFree(v275, 0, Srca);
                                    v276 = v1478;
                                    if ( v1478 )
                                    {
                                      v1288 = (void *)v1478[1];
                                      if ( v1288 )
                                      {
                                        v277 = GetProcessHeap();
                                        HeapFree(v277, 0, v1288);
                                        v276 = v1478;
                                        v1478[1] = 0LL;
                                      }
                                      v1289 = (void *)v276[3];
                                      if ( v1289 )
                                      {
                                        v278 = GetProcessHeap();
                                        HeapFree(v278, 0, v1289);
                                        v276 = v1478;
                                        v1478[3] = 0LL;
                                      }
                                      v1290 = (void *)v276[5];
                                      if ( v1290 )
                                      {
                                        v279 = GetProcessHeap();
                                        HeapFree(v279, 0, v1290);
                                        v1478[5] = 0LL;
                                      }
                                      v280 = GetProcessHeap();
                                      HeapFree(v280, 0, v1478);
                                      v1524 = (ULONGLONG)v263;
                                    }
                                    dwBytesa = v263;
                                    v115 = v262 | 0x10000000;
                                    LODWORD(Size) = v115;
                                    if ( v115 < 0 )
                                    {
                                      goto LABEL_395;
                                    }
                                    lpModuleNameb = (LPCWSTR)v263;
                                    v1328 = v263 + 8;
                                    v1439 = v263 + 4;
                                    v1550 = 4;
                                    v283 = RtlUIntAdd(4u, *v263, &v1550);
                                    if ( v283 >= 0 )
                                    {
                                      v283 = RtlUIntAdd(v1550, v281, &v1550);
                                      if ( v283 >= 0 )
                                      {
                                        v283 = RtlUIntAdd(v1550, v284, &v1550);
                                        if ( v283 >= 0 )
                                        {
                                          v283 = RtlUIntAdd(v1550, 4u, &v1550);
                                          if ( v283 >= 0 )
                                          {
                                            v283 = RtlUIntAdd(v1550, v285, &v1550);
                                            if ( v283 >= 0 )
                                            {
                                              v1499 = v1550;
                                              v286 = v1550;
                                              v287 = GetProcessHeap();
                                              v288 = HeapAlloc(v287, 8u, v286);
                                              Srcb = v288;
                                              if ( !v288 )
                                              {
LABEL_384:
                                                v115 = -805306345;
                                                goto LABEL_488;
                                              }
                                              v1614 = (ULONGLONG)v288;
                                              *v288 = *(_DWORD *)lpModuleNameb;
                                              v283 = RtlULongLongAdd((ULONGLONG)v288, 4uLL, &v1614);
                                              Size = v289;
                                              v263 = dwBytesa;
                                              v1524 = (ULONGLONG)dwBytesa;
                                              if ( v283 < 0 )
                                              {
                                                goto LABEL_352;
                                              }
                                              memcpy_0((void *)v1614, *((const void **)dwBytesa + 1), *dwBytesa);
                                              v283 = RtlULongLongAdd(v1614, *dwBytesa, &v1614);
                                              Size = (SIZE_T)Srcb;
                                              v1524 = (ULONGLONG)dwBytesa;
                                              if ( v283 < 0 )
                                              {
                                                goto LABEL_352;
                                              }
                                              v290 = v1614;
                                              *(_DWORD *)v1614 = *v1439;
                                              v283 = RtlULongLongAdd(v290, 4uLL, &v1614);
                                              Size = v291;
                                              v1524 = (ULONGLONG)dwBytesa;
                                              if ( v283 < 0 )
                                              {
                                                goto LABEL_352;
                                              }
                                              memcpy_0(
                                                (void *)v1614,
                                                *((const void **)lpModuleNameb + 3),
                                                (unsigned int)*v1439);
                                              v283 = RtlULongLongAdd(v1614, (unsigned int)*v1439, &v1614);
                                              Size = (SIZE_T)Srcb;
                                              v263 = dwBytesa;
                                              v1524 = (ULONGLONG)dwBytesa;
                                              if ( v283 < 0 )
                                              {
                                                goto LABEL_352;
                                              }
                                              v292 = v1614;
                                              *(_DWORD *)v1614 = *v1328;
                                              v283 = RtlULongLongAdd(v292, 4uLL, &v1614);
                                              Size = v293;
                                              v1524 = (ULONGLONG)dwBytesa;
                                              if ( v283 < 0
                                                || (memcpy_0(
                                                      (void *)v1614,
                                                      *((const void **)lpModuleNameb + 5),
                                                      (unsigned int)*v1328),
                                                    v283 = RtlULongLongAdd(v1614, (unsigned int)*v1328, &v1614),
                                                    Size = (SIZE_T)Srcb,
                                                    v263 = dwBytesa,
                                                    v1524 = (ULONGLONG)dwBytesa,
                                                    v282 = ii,
                                                    v283 < 0) )
                                              {
LABEL_352:
                                                v294 = GetProcessHeap();
                                                HeapFree(v294, 0, (LPVOID)Size);
                                                v282 = ii;
                                              }
                                              else
                                              {
                                                v1527 = (SIZE_T)Srcb;
                                                v1511 = v1499;
                                                v1524 = (ULONGLONG)dwBytesa;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    v115 = v283 | 0x10000000;
                                    LODWORD(Size) = v115;
                                    if ( v115 < 0 )
                                    {
                                      goto LABEL_395;
                                    }
                                    v1551 = 8;
                                    v295 = RtlUIntAdd(8u, v282, &v1551);
                                    v115 = v295 | 0x10000000;
                                    LODWORD(Size) = v295 | 0x10000000;
                                    if ( v295 < 0 )
                                    {
                                      goto LABEL_395;
                                    }
                                    v298 = (v1551 + 7) & 0xFFFFFFF8;
                                    if ( v298 < v1551 )
                                    {
                                      v115 = -1073741675;
LABEL_488:
                                      LODWORD(Size) = v115;
                                      goto LABEL_395;
                                    }
                                    v1552 = (v1551 + 7) & 0xFFFFFFF8;
                                    v1527 = v297;
                                    v1524 = (ULONGLONG)v263;
                                    v115 = RtlUIntAdd(v298, v296, &v1552);
                                    LODWORD(Size) = v115;
                                    if ( v115 < 0 )
                                    {
                                      goto LABEL_395;
                                    }
                                    v1524 = (ULONGLONG)v263;
                                    v1527 = v299;
                                    if ( !lpMem || (v1524 = (ULONGLONG)v263, v1527 = v299, v1670[0] <= 1) )
                                    {
LABEL_360:
                                      v115 = -1073741811;
                                      goto LABEL_488;
                                    }
                                    v300 = (ULONGLONG)lpMem;
                                    v1615 = (ULONGLONG)lpMem;
                                    do
                                    {
                                      v115 = RtlULongLongAdd(v300, 4uLL, &v1615);
                                      LODWORD(Size) = v115;
                                      if ( v115 < 0 )
                                      {
                                        goto LABEL_395;
                                      }
                                      v115 = RtlULongLongAdd(v1615, v301, &v1615);
                                      LODWORD(Size) = v115;
                                      if ( v115 < 0 )
                                      {
                                        goto LABEL_395;
                                      }
                                      v300 = v1615;
                                    }
                                    while ( v302 == -1 );
                                    v1468 = *(_DWORD *)v1615;
                                    v115 = RtlULongLongAdd(v1615, 4uLL, &v1615);
                                    LODWORD(Size) = v115;
                                    if ( v115 < 0 )
                                    {
                                      goto LABEL_395;
                                    }
                                    if ( !lpMem || v1670[0] <= 2 )
                                    {
                                      goto LABEL_360;
                                    }
                                    v303 = (ULONGLONG)lpMem;
                                    v1616 = (ULONGLONG)lpMem;
                                    do
                                    {
                                      v115 = RtlULongLongAdd(v303, 4uLL, &v1616);
                                      LODWORD(Size) = v115;
                                      if ( v115 < 0 )
                                      {
                                        goto LABEL_395;
                                      }
                                      v115 = RtlULongLongAdd(v1616, v304, &v1616);
                                      LODWORD(Size) = v115;
                                      if ( v115 < 0 )
                                      {
                                        goto LABEL_395;
                                      }
                                      v303 = v1616;
                                    }
                                    while ( (unsigned int)(v305 + 1) < 2 );
                                    v115 = RtlULongLongAdd(v1616, 4uLL, &v1616);
                                    LODWORD(Size) = v115;
                                    if ( v115 < 0 )
                                    {
                                      goto LABEL_395;
                                    }
                                    v1553 = 4;
                                    v115 = RtlUIntAdd(4u, v1552, &v1553);
                                    LODWORD(Size) = v115;
                                    if ( v115 < 0 )
                                    {
                                      goto LABEL_395;
                                    }
                                    v115 = RtlUIntAdd(v1553, v306, &v1553);
                                    LODWORD(Size) = v115;
                                    if ( v115 < 0 )
                                    {
                                      goto LABEL_395;
                                    }
                                    v115 = RtlUIntAdd(v1553, v1468, &v1553);
                                    LODWORD(Size) = v115;
                                    if ( v115 < 0 )
                                    {
                                      goto LABEL_395;
                                    }
                                    v115 = RtlUIntAdd(v1553, 4u, &v1553);
                                    LODWORD(Size) = v115;
                                    if ( v115 < 0 )
                                    {
                                      goto LABEL_395;
                                    }
                                    v115 = RtlUIntAdd(v1553, v307, &v1553);
                                    LODWORD(Size) = v115;
                                    if ( v115 < 0 )
                                    {
                                      goto LABEL_395;
                                    }
                                    v309 = v1553;
                                    LODWORD(v1522) = v1553;
                                    if ( v1553 > 0x400000 )
                                    {
                                      v115 = -2147418113;
                                      goto LABEL_488;
                                    }
                                    v1291 = v308;
                                    v310 = GetProcessHeap();
                                    v311 = HeapAlloc(v310, 8u, v309);
                                    if ( !v311 )
                                    {
                                      goto LABEL_384;
                                    }
                                    v1526 = v311;
                                    if ( !v1291 )
                                    {
                                      v115 = -2147024809;
                                      v1526 = v311;
                                      v1524 = (ULONGLONG)v263;
LABEL_429:
                                      LODWORD(Size) = v115;
                                      v1527 = v1291;
                                      goto LABEL_395;
                                    }
                                    v1686[0] = v1291;
                                    v1687 = v1511;
                                    v1686[1] = v311;
                                    v1688 = v309;
                                    v1689 = 0;
                                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                      && (v336 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                    {
                                      v337 = v336(134LL, v1686);
                                      v115 = v337 | 0x10000000;
                                      LODWORD(Size) = v337 | 0x10000000;
                                      v313 = v1522;
                                      if ( v337 >= 0 )
                                      {
                                        v313 = v1688;
                                        v338 = v189;
                                        v339 = v114;
                                        v340 = v116;
                                        v341 = (ULONGLONG)v263;
                                        goto LABEL_426;
                                      }
                                    }
                                    else
                                    {
                                      v312 = GetLastError();
                                      v115 = v312;
                                      if ( v312 > 0 )
                                      {
                                        v115 = (unsigned __int16)v312 | 0x80070000;
                                      }
                                      if ( v115 >= 0 )
                                      {
                                        v115 = -2147467259;
                                      }
                                      LODWORD(Size) = v115;
                                      v313 = v1522;
                                    }
                                    v1527 = v1291;
                                    if ( v115 == -805306333 )
                                    {
                                      v115 = -2147024774;
                                      LODWORD(Size) = -2147024774;
                                      v1524 = (ULONGLONG)v263;
                                      goto LABEL_395;
                                    }
                                    v341 = (ULONGLONG)v263;
                                    v1524 = (ULONGLONG)v263;
                                    v340 = v116;
                                    v339 = v114;
                                    v338 = v189;
                                    if ( v115 < 0 )
                                    {
                                      goto LABEL_395;
                                    }
LABEL_426:
                                    v1479 = 0LL;
                                    v114 = v339;
                                    v189 = v338;
                                    if ( v313 < 4 )
                                    {
                                      v115 = -805306306;
LABEL_428:
                                      v1524 = v341;
                                      goto LABEL_429;
                                    }
                                    v342 = *(unsigned int *)v1526;
                                    v1469 = *(_DWORD *)v1526;
                                    v1387 = (char *)v1526 + 4;
                                    v116 = v340;
                                    if ( (char *)v1526 + 4 < v1526 )
                                    {
                                      v115 = -805306219;
                                      goto LABEL_428;
                                    }
                                    v1527 = v1291;
                                    v1524 = (ULONGLONG)v263;
                                    if ( v313 - 4 < (unsigned int)v342 )
                                    {
                                      v115 = -805306306;
LABEL_433:
                                      v1524 = (ULONGLONG)v263;
LABEL_434:
                                      LODWORD(Size) = v115;
                                      v1527 = v1291;
                                      goto LABEL_395;
                                    }
                                    dwBytesb = v342;
                                    if ( &v1387[v342] < v1387 || (unsigned int)v342 >= 0xFFFFFFFC )
                                    {
                                      goto LABEL_563;
                                    }
                                    if ( v313 - ((_DWORD)v342 + 4) < 4 )
                                    {
LABEL_438:
                                      v115 = -805306306;
                                      goto LABEL_488;
                                    }
                                    v343 = *(unsigned int *)&v1387[v342];
                                    LODWORD(v1522) = *(_DWORD *)&v1387[v342];
                                    v1500 = &v1387[v342 + 4];
                                    v1527 = v1291;
                                    v1524 = (ULONGLONG)v263;
                                    if ( v1500 >= &v1387[v342] )
                                    {
                                      v344 = (ULONGLONG)v263;
                                      v345 = v342 + 8;
                                      if ( (int)v342 + 8 < (unsigned int)(v342 + 4) )
                                      {
                                        goto LABEL_561;
                                      }
                                      if ( v313 - v345 < (unsigned int)v343 )
                                      {
                                        goto LABEL_438;
                                      }
                                      Size = (unsigned int)v343;
                                      v1527 = v1291;
                                      v1524 = (ULONGLONG)v263;
                                      if ( &v1500[(unsigned int)v343] < v1500 )
                                      {
                                        goto LABEL_562;
                                      }
                                      v344 = (ULONGLONG)v263;
                                      v1512 = v345 + v343;
                                      if ( v345 + (unsigned int)v343 < v345 )
                                      {
LABEL_561:
                                        v115 = -805306219;
                                        v1524 = v344;
                                        goto LABEL_434;
                                      }
                                      if ( v313 - (v345 + (_DWORD)v343) < 4 )
                                      {
                                        goto LABEL_438;
                                      }
                                      v346 = *(_DWORD *)&v1500[v343];
                                      ii = v346;
                                      v1525 = &v1500[v343 + 4];
                                      v1527 = v1291;
                                      v1524 = (ULONGLONG)v263;
                                      if ( v1525 >= &v1500[v343] )
                                      {
                                        v347 = v1512 + 4;
                                        if ( v1512 + 4 >= v1512 )
                                        {
                                          ullAddenda = v1526;
                                          if ( v313 - v347 < v346 )
                                          {
                                            goto LABEL_438;
                                          }
                                          v1527 = v1291;
                                          v1524 = (ULONGLONG)v263;
                                          if ( v347 + v346 < v347 )
                                          {
                                            v115 = -805306219;
                                            LODWORD(Size) = -805306219;
                                            goto LABEL_395;
                                          }
                                          v1440 = (SIZE_T)v189;
                                          *(_QWORD *)v1329 = v114;
                                          lpModuleNamec = v116;
                                          v348 = v1526;
                                          if ( v313 != v347 + v346 )
                                          {
LABEL_450:
                                            v115 = -805306306;
                                            v1526 = v348;
                                            goto LABEL_433;
                                          }
                                          if ( (unsigned int)v342 + v346 + (_DWORD)v343 + 12LL != v313 )
                                          {
                                            v348 = v1526;
                                            goto LABEL_450;
                                          }
                                          v349 = GetProcessHeap();
                                          v350 = HeapAlloc(v349, 8u, 0x30uLL);
                                          v1513 = v350;
                                          if ( !v350 )
                                          {
                                            v115 = -805306345;
                                            LODWORD(Size) = -805306345;
                                            v1526 = ullAddenda;
                                            v1524 = (ULONGLONG)v263;
                                            v1527 = v1291;
                                            goto LABEL_395;
                                          }
                                          v351 = 0;
                                          if ( v1387 )
                                          {
                                            *(_DWORD *)v350 = v1469;
                                            v352 = GetProcessHeap();
                                            v353 = HeapAlloc(v352, 8u, dwBytesb);
                                            if ( !v353 )
                                            {
                                              goto LABEL_465;
                                            }
                                            v1513[1] = v353;
                                            memcpy_0(v353, v1387, dwBytesb);
                                            v350 = v1513;
                                            v354 = v1525;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v350 = 0;
                                            v350[1] = 0LL;
                                            v354 = v1525;
                                          }
                                          v1440 = (SIZE_T)v189;
                                          *(_QWORD *)v1329 = v114;
                                          lpModuleNamec = v116;
                                          v1524 = (ULONGLONG)v263;
                                          v1513 = v350;
                                          if ( !v1500 )
                                          {
                                            *((_DWORD *)v350 + 4) = 0;
                                            v350[3] = 0LL;
                                            v358 = v1527;
                                            v357 = v1526;
LABEL_463:
                                            if ( v354 )
                                            {
                                              *((_DWORD *)v350 + 8) = ii;
                                              v359 = GetProcessHeap();
                                              v360 = HeapAlloc(v359, 8u, ii);
                                              if ( !v360 )
                                              {
                                                goto LABEL_465;
                                              }
                                              v1513[5] = v360;
                                              v351 = 0;
                                              memcpy_0(v360, v1525, ii);
                                              v350 = v1513;
                                              v357 = v1526;
                                              v1524 = (ULONGLONG)v263;
                                              lpModuleNamec = v116;
                                              *(_QWORD *)v1329 = v114;
                                              v1440 = (SIZE_T)v189;
                                              v358 = v1527;
                                            }
                                            else
                                            {
                                              *((_DWORD *)v350 + 8) = 0;
                                              v350[5] = 0LL;
                                            }
                                            v1479 = v350;
                                            goto LABEL_475;
                                          }
                                          *((_DWORD *)v350 + 4) = v1522;
                                          v355 = GetProcessHeap();
                                          v356 = HeapAlloc(v355, 8u, Size);
                                          if ( v356 )
                                          {
                                            v1513[3] = v356;
                                            v351 = 0;
                                            memcpy_0(v356, v1500, Size);
                                            v350 = v1513;
                                            v354 = v1525;
                                            v357 = v1526;
                                            v1524 = (ULONGLONG)v263;
                                            lpModuleNamec = v116;
                                            *(_QWORD *)v1329 = v114;
                                            v1440 = (SIZE_T)v189;
                                            v358 = v1527;
                                            goto LABEL_463;
                                          }
LABEL_465:
                                          v351 = -1073741801;
                                          v361 = v1513;
                                          ullAddendb = (void *)v1513[1];
                                          if ( ullAddendb )
                                          {
                                            v362 = GetProcessHeap();
                                            HeapFree(v362, 0, ullAddendb);
                                            v361 = v1513;
                                            v1513[1] = 0LL;
                                          }
                                          ullAddendc = (void *)v361[3];
                                          if ( ullAddendc )
                                          {
                                            v363 = GetProcessHeap();
                                            HeapFree(v363, 0, ullAddendc);
                                            v361 = v1513;
                                            v1513[3] = 0LL;
                                          }
                                          ullAddendd = (void *)v361[5];
                                          if ( ullAddendd )
                                          {
                                            v364 = GetProcessHeap();
                                            HeapFree(v364, 0, ullAddendd);
                                            v1513[5] = 0LL;
                                          }
                                          v365 = GetProcessHeap();
                                          HeapFree(v365, 0, v1513);
                                          v358 = v1527;
                                          v357 = v1526;
                                          v350 = 0LL;
LABEL_475:
                                          ullAddende = v358;
                                          v1529 = (ULONGLONG)v114;
                                          v1292 = v357;
                                          v1470 = v351;
                                          v366 = 0LL;
                                          if ( v351 < 0 )
                                          {
                                            v1530 = 0LL;
                                            v1526 = v357;
                                            v1524 = (ULONGLONG)v263;
                                            lpModuleNamec = v116;
                                            *(_QWORD *)v1329 = v114;
                                            v1440 = (SIZE_T)v189;
                                            v1527 = v358;
                                            if ( v350 )
                                            {
                                              v367 = (void *)v1479[1];
                                              if ( v367 )
                                              {
                                                v368 = GetProcessHeap();
                                                HeapFree(v368, 0, v367);
                                                v1479[1] = 0LL;
                                              }
                                              v369 = (void *)v1479[3];
                                              if ( v369 )
                                              {
                                                v370 = GetProcessHeap();
                                                HeapFree(v370, 0, v369);
                                                v1479[3] = 0LL;
                                              }
                                              v371 = (void *)v1479[5];
                                              if ( v371 )
                                              {
                                                v372 = GetProcessHeap();
                                                HeapFree(v372, 0, v371);
                                                v1479[5] = 0LL;
                                              }
                                              v373 = GetProcessHeap();
                                              HeapFree(v373, 0, v1479);
                                              v366 = 0LL;
                                              v1530 = 0LL;
                                              v1526 = v1292;
                                              v1524 = (ULONGLONG)v263;
                                              lpModuleNamec = v116;
                                              v114 = (void *)v1529;
                                              *(_QWORD *)v1329 = v1529;
                                              v1440 = (SIZE_T)v189;
                                              v351 = v1470;
                                              v1527 = ullAddende;
                                            }
                                          }
                                          else
                                          {
                                            v366 = (unsigned int *)v350;
                                            v1530 = (SIZE_T)v350;
                                          }
                                          v115 = v351 | 0x10000000;
                                          LODWORD(Size) = v115;
                                          if ( v115 >= 0 )
                                          {
                                            if ( !v366 || (ullAddendf = (char *)*((_QWORD *)v366 + 1)) == 0LL || !*v366 )
                                            {
                                              v115 = -805306355;
                                              goto LABEL_488;
                                            }
                                            v374 = *v366 - 8;
                                            v1491 = *v366 - 8LL;
                                            v375 = (WCHAR *)MemoryAlloc(v1491);
                                            v1529 = (ULONGLONG)v375;
                                            if ( !v375 )
                                            {
LABEL_518:
                                              v1532 = 0LL;
                                              v115 = -805306367;
                                              goto LABEL_488;
                                            }
                                            v376 = 0;
                                            v1739 = 0x7F1137FAB69605ELL;
                                            v377 = ullAddendf;
                                            v1525 = ullAddendf;
                                            v1293 = v374 & 7;
                                            v378 = v1530;
                                            if ( (v374 & 7) != 0 )
                                            {
                                              LODWORD(v1522) = 0;
                                              v379 = 0;
                                              v1514 = 0;
                                              v380 = 56;
                                              v381 = (unsigned __int8 *)v1525;
                                              v382 = 0;
                                              while ( 1 )
                                              {
                                                v383 = *v381++;
                                                if ( v379 >= 4 )
                                                {
                                                  v382 |= v383 << v380;
                                                  v384 = v1522;
                                                }
                                                else
                                                {
                                                  v384 = (v383 << (v380 - 32)) | v1522;
                                                  LODWORD(v1522) = v384;
                                                }
                                                v385 = v1514 + 1;
                                                v1514 = v385;
                                                v380 -= 8;
                                                if ( v385 >= v1293 )
                                                {
                                                  break;
                                                }
                                                v379 = v385;
                                              }
                                              v1471 = v382;
                                              v1525 = v381;
                                              v1515 = v384 ^ 0x92F65A5;
                                              v386 = v382 ^ 0x699A899C;
                                              v387 = v384 ^ 0x92F65A5;
                                              v388 = v382 ^ 0x699A899C;
                                              v376 = 0;
                                              ii = 0;
                                              v1524 = (ULONGLONG)v263;
                                              lpModuleNamec = v116;
                                              *(_QWORD *)v1329 = v114;
                                              v1440 = (SIZE_T)v189;
                                              v375 = (WCHAR *)v1529;
                                              v389 = 0;
                                              v390 = (_BYTE *)v1529;
                                              do
                                              {
                                                v1412 = (LPCWSTR)(v390 + 1);
                                                if ( v389 >= 4 )
                                                {
                                                  v388 = __ROL4__(v388, 8);
                                                  v391 = v388;
                                                }
                                                else
                                                {
                                                  v387 = __ROL4__(v387, 8);
                                                  v391 = v387;
                                                }
                                                *v390 = v391;
                                                ++v389;
                                                ++v390;
                                              }
                                              while ( v389 < v1293 );
                                              v392 = v1412;
                                              v378 = v1530;
                                              v393 = v1515;
                                              if ( (unsigned int)v1293 > 4 )
                                              {
                                                v1516 = v386 >> (8 * (8 - v1293)) << (8 * (8 - v1293));
                                                v392 = v1412;
LABEL_506:
                                                v377 = (char *)v1525;
                                                goto LABEL_507;
                                              }
                                              v1516 = 0;
                                              if ( (unsigned int)v1293 >= 4 )
                                              {
                                                goto LABEL_506;
                                              }
                                              v377 = (char *)v1525;
                                              v393 = v393 >> (8 * (4 - v1293)) << (8 * (4 - v1293));
                                              v392 = v1412;
                                            }
                                            else
                                            {
                                              LODWORD(v1522) = 0;
                                              v1471 = -1;
                                              v1516 = 0;
                                              v393 = 0;
                                              v392 = v375;
                                            }
LABEL_507:
                                            v1525 = (void *)(v1491 >> 3);
                                            if ( v1491 >> 3 )
                                            {
                                              v394 = HIDWORD(v1739);
                                              v395 = HIDWORD(v1739) ^ 0xAB69605E;
                                              v396 = WORD2(v1739);
                                              ii = WORD2(v1739);
                                              v1501 = WORD1(v1739);
                                              LODWORD(Size) = 24670;
                                              Srcc = HIWORD(v1739);
                                              v397 = (char *)v392 + 7;
                                              v398 = (unsigned __int8 *)(v377 + 2);
                                              v399 = v1516;
                                              v400 = v1522;
                                              v401 = v1471;
                                              v402 = (char *)v1525;
                                              do
                                              {
                                                v403 = v398[1] | ((*v398 | ((*(v398 - 1) | (*(v398 - 2) << 8)) << 8)) << 8);
                                                v404 = v398[5] | ((v398[4] | ((v398[3] | (v398[2] << 8)) << 8)) << 8);
                                                v405 = v403 ^ v393;
                                                v1525 = v398 + 8;
                                                v406 = v395 ^ v405 ^ v404 ^ v399;
                                                v407 = (v396 * __ROL4__(v406 + 1419157410, 5) + __ROL4__(v406, 10)) ^ v405;
                                                v408 = (v1501 * __ROR4__(v407 + v394, 9) - __ROL4__(v407, 2)) ^ v406;
                                                v409 = (Size * (v408 - v396) - (v408 >> 13)) ^ v407;
                                                v410 = (Srcc * __ROL4__(WORD1(v1739) ^ v409, 6) - __ROL4__(v409, 2)) ^ v408;
                                                v411 = (v394 - (v410 ^ 0xAB69605E)) ^ v409;
                                                v412 = (WORD1(v1739) * (v396 ^ v411)) ^ __ROR4__(v411, 6) ^ v410;
                                                v413 = (__ROR4__(v412 + v394, 15) * Size + __ROL4__(v412, 2)) ^ v411;
                                                v414 = (HIWORD(v1739) * __ROR4__(v413 + 1419157410, 14)
                                                      - __ROL4__(v413, 8)) ^ v412;
                                                v415 = (ii * __ROR4__(v414 ^ 0xAB69605E, 12)) ^ __ROR4__(v414, 10) ^ v413;
                                                v416 = (v415 >> 10) ^ (WORD1(v1739) * (HIWORD(v1739) ^ v415)) ^ v414;
                                                v417 = (HIWORD(v1739) * (Size + __ROR4__(~v416, 5))) ^ v415;
                                                v418 = (v417 - HIWORD(v1739)) ^ 0xAB69605E ^ v416;
                                                v419 = ((v418 >> 2) + ii * __ROL4__(HIWORD(v1739) ^ v418, 2)) ^ v417;
                                                v420 = (v1501 * __ROR4__(v419 - v394, 6) + __ROL4__(v419, 7)) ^ v418;
                                                v421 = (Size * (ii ^ v420) + __ROR4__(v420, 9)) ^ v419;
                                                v422 = (Srcc * __ROL4__(WORD1(v1739) ^ v421, 5) + __ROL4__(v421, 7)) ^ v420;
                                                v423 = v394 ^ v422 ^ 0xAB69605E ^ v421;
                                                v424 = (ii * (__ROR4__(v423, 3) - WORD1(v1739))) ^ v422;
                                                v425 = (__ROR4__(v424 - v394, 1) * Size - __ROR4__(v424, 6)) ^ v423;
                                                v426 = (HIWORD(v1739) * __ROL4__(v425 - 1419157410, 3)
                                                      + __ROL4__(v425, 14)) ^ v424;
                                                v427 = (__ROL4__(v426 - 1419157410, 15) * ii - __ROR4__(v426, 14)) ^ v425;
                                                v428 = (v427 >> 3) ^ (WORD1(v1739) * (v427 ^ Size)) ^ v426;
                                                v429 = (__ROL4__(v394 ^ v428, 4) * Size) ^ __ROL4__(v428, 2) ^ v400 ^ v427;
                                                v430 = v401 ^ v428;
                                                *(v397 - 4) = v429;
                                                v431 = __ROR4__(v429, 8);
                                                *v397 = v430;
                                                v432 = __ROR4__(v430, 8);
                                                *(v397 - 5) = v431;
                                                v433 = __ROR4__(v431, 8);
                                                *(v397 - 1) = v432;
                                                v434 = __ROR4__(v432, 8);
                                                *(v397 - 6) = v433;
                                                v435 = __ROR4__(v433, 8);
                                                *(v397 - 2) = v434;
                                                v436 = __ROR4__(v434, 8);
                                                *(v397 - 7) = v435;
                                                *(v397 - 3) = v436;
                                                v393 = __ROR4__(v435, 8);
                                                v399 = __ROR4__(v436, 8);
                                                v400 = v403;
                                                v401 = v404;
                                                v397 += 8;
                                                --v402;
                                                v398 = (unsigned __int8 *)v1525;
                                                v396 = ii;
                                              }
                                              while ( v402 );
                                              v376 = 0;
                                              v114 = *(void **)v1329;
                                              v116 = (WCHAR *)lpModuleNamec;
                                              v189 = (unsigned __int8 *)v1440;
                                              v378 = v1530;
                                              v375 = (WCHAR *)v1529;
                                            }
                                            for ( jj = 0LL; jj < v1491; ++jj )
                                            {
                                              v376 ^= *((_BYTE *)v375 + jj);
                                            }
                                            v1529 = v1527;
                                            v1480 = v1524;
                                            v1388 = v1526;
                                            v438 = v378;
                                            v1530 = v378;
                                            if ( v376 != *(_QWORD *)&ullAddendf[v1491] )
                                            {
                                              MemoryFree(v375);
                                              goto LABEL_518;
                                            }
                                            v1555 = 0;
                                            v1621 = (ULONGLONG)v375;
                                            if ( (unsigned int)v1491 < 4 )
                                            {
                                              v1527 = v1529;
LABEL_557:
                                              v1532 = v375;
                                              v1530 = v438;
LABEL_558:
                                              v439 = STATUS_DATA_ERROR;
                                              goto LABEL_559;
                                            }
                                            Srcd = *(_DWORD *)v375;
                                            v439 = RtlULongLongAdd((ULONGLONG)v375, 4uLL, &v1621);
                                            v1532 = v440;
                                            v1530 = v441;
                                            v442 = v1388;
                                            v1526 = v1388;
                                            v1524 = v1480;
                                            v1527 = v1529;
                                            if ( v439 < 0 )
                                            {
                                              goto LABEL_559;
                                            }
                                            v439 = RtlUIntAdd(0, 4u, &v1555);
                                            v1532 = v375;
                                            v1530 = v438;
                                            v1526 = v1388;
                                            v1524 = v443;
                                            v1527 = v1529;
                                            if ( v439 < 0 )
                                            {
                                              goto LABEL_559;
                                            }
                                            if ( (unsigned int)v1491 - v1555 < 4 )
                                            {
                                              goto LABEL_524;
                                            }
                                            v1472 = *(_DWORD *)v1621;
                                            v439 = RtlULongLongAdd(v1621, 4uLL, &v1621);
                                            v1532 = v444;
                                            v1530 = v445;
                                            v1526 = v1388;
                                            v1524 = v446;
                                            v1527 = v1529;
                                            if ( v439 < 0 )
                                            {
                                              goto LABEL_559;
                                            }
                                            v439 = RtlUIntAdd(v1555, 4u, &v1555);
                                            v1532 = v375;
                                            v1530 = v438;
                                            v1526 = v1388;
                                            v1524 = v443;
                                            v1527 = v1529;
                                            if ( v439 < 0 )
                                            {
                                              goto LABEL_559;
                                            }
                                            if ( (unsigned int)v1491 - v1555 < v1472 )
                                            {
LABEL_524:
                                              v1524 = v443;
                                            }
                                            else
                                            {
                                              v439 = RtlUIntAdd(v1555, v1472, &v1555);
                                              v1532 = v375;
                                              v1530 = v438;
                                              v1526 = v1388;
                                              v1524 = v447;
                                              v1527 = v1529;
                                              if ( v439 < 0 )
                                              {
                                                goto LABEL_559;
                                              }
                                              if ( (unsigned __int64)v375 + (unsigned int)v1491 >= v1472 + v1621
                                                && (unsigned __int64)v375 + (unsigned int)v1491 - v1621 - v1472 < 8 )
                                              {
                                                v1492 = 0LL;
                                                v439 = 0;
                                                LODWORD(v1522) = 0;
                                                v1532 = v375;
                                                v1530 = v438;
                                                v1526 = v1388;
                                                v1524 = v447;
                                                v1527 = v1529;
                                                if ( !v1621 )
                                                {
                                                  goto LABEL_547;
                                                }
                                                v1389 = v1621;
                                                v439 = RtlULongLongAdd(v1621, v1472, &v1622);
                                                v1532 = v449;
                                                v1530 = v448;
                                                v1526 = v442;
                                                v1524 = v1480;
                                                v1527 = v1529;
                                                if ( v439 >= 0 )
                                                {
                                                  v1532 = v449;
                                                  v1530 = v448;
                                                  v1526 = v442;
                                                  v1524 = v1480;
                                                  v1527 = v1529;
                                                  if ( v1389 < v1622 )
                                                  {
                                                    v450 = v449;
                                                    v1532 = v449;
                                                    v1530 = v448;
                                                    v451 = v442;
                                                    v1526 = v442;
                                                    v1524 = v1480;
                                                    v1527 = v1529;
                                                    v452 = v1389;
                                                    while ( 1 )
                                                    {
                                                      dwBytesc = v451;
                                                      v1330 = v450;
                                                      v439 = RtlULongLongAdd(v452, 4uLL, &v1623);
                                                      if ( v439 < 0 )
                                                      {
                                                        goto LABEL_559;
                                                      }
                                                      if ( v1623 > v1622 )
                                                      {
                                                        goto LABEL_544;
                                                      }
                                                      v439 = RtlUIntAdd(4u, *v453, &v1556);
                                                      if ( v439 < 0 )
                                                      {
                                                        goto LABEL_559;
                                                      }
                                                      v439 = RtlULongLongAdd(v1389, v1556, &v1624);
                                                      v1532 = v456;
                                                      v1530 = v455;
                                                      v451 = dwBytesc;
                                                      v1526 = dwBytesc;
                                                      v1524 = v1480;
                                                      v1527 = v454;
                                                      if ( v439 < 0 )
                                                      {
                                                        goto LABEL_559;
                                                      }
                                                      v452 = v1624;
                                                      v1389 = v1624;
                                                      v1530 = v455;
                                                      v1526 = dwBytesc;
                                                      v1527 = v454;
                                                      if ( v1624 > v1622 )
                                                      {
                                                        v439 = STATUS_INVALID_PARAMETER;
                                                        v1532 = v1330;
                                                        v1524 = v1480;
                                                        goto LABEL_559;
                                                      }
                                                      LODWORD(v1522) = v1522 + 1;
                                                      v1532 = v1330;
                                                      v1524 = v1480;
                                                      if ( v1624 >= v1622 )
                                                      {
                                                        v1532 = v1330;
                                                        v1530 = v455;
                                                        v1526 = dwBytesc;
                                                        v1524 = v1480;
                                                        v1527 = v454;
                                                        goto LABEL_546;
                                                      }
                                                      v450 = v1532;
                                                    }
                                                  }
                                                  v452 = v1389;
LABEL_546:
                                                  if ( v452 == v1622 )
                                                  {
LABEL_547:
                                                    if ( v1472 )
                                                    {
                                                      v457 = GetProcessHeap();
                                                      v458 = v1472;
                                                      v459 = (WCHAR *)HeapAlloc(v457, 8u, v1472);
                                                      v1492 = v459;
                                                      v439 = 0;
                                                      if ( !v459 )
                                                      {
                                                        v439 = STATUS_NO_MEMORY;
                                                        goto LABEL_559;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v458 = 0LL;
                                                      v459 = 0LL;
                                                    }
                                                    if ( v1621 )
                                                    {
                                                      memcpy_0(v459, (const void *)v1621, v458);
                                                    }
                                                    v1672[1] = (ULONGLONG)v1492;
                                                    LODWORD(v1672[0]) = v1522;
                                                    if ( Srcd == (_DWORD)v1522 )
                                                    {
                                                      goto LABEL_559;
                                                    }
                                                    goto LABEL_558;
                                                  }
LABEL_544:
                                                  v439 = STATUS_INVALID_PARAMETER;
                                                }
LABEL_559:
                                                v115 = v439 | 0x10000000;
                                                goto LABEL_488;
                                              }
                                              v1524 = v447;
                                            }
                                            v1527 = v1529;
                                            v1526 = v1388;
                                            goto LABEL_557;
                                          }
LABEL_395:
                                          if ( !v189 )
                                          {
LABEL_397:
                                            v315 = (_QWORD *)v1524;
                                            v316 = 0LL;
                                            if ( v1524 )
                                            {
                                              v317 = *(void **)(v1524 + 8);
                                              if ( v317 )
                                              {
                                                v318 = GetProcessHeap();
                                                HeapFree(v318, 0, v317);
                                                v315[1] = 0LL;
                                              }
                                              v319 = (void *)v315[3];
                                              if ( v319 )
                                              {
                                                v320 = GetProcessHeap();
                                                HeapFree(v320, 0, v319);
                                                v315[3] = 0LL;
                                              }
                                              v316 = (void *)v315[5];
                                              if ( v316 )
                                              {
                                                v321 = GetProcessHeap();
                                                HeapFree(v321, 0, v316);
                                                v316 = 0LL;
                                                v315[5] = 0LL;
                                              }
                                              v322 = GetProcessHeap();
                                              HeapFree(v322, 0, v315);
                                            }
                                            v323 = (void *)v1527;
                                            if ( v1527 )
                                            {
                                              v324 = GetProcessHeap();
                                              HeapFree(v324, 0, v323);
                                            }
                                            v325 = v1526;
                                            if ( v1526 )
                                            {
                                              v326 = GetProcessHeap();
                                              HeapFree(v326, 0, v325);
                                            }
                                            v327 = (_QWORD *)v1530;
                                            if ( v1530 )
                                            {
                                              v328 = *(void **)(v1530 + 8);
                                              if ( v328 )
                                              {
                                                v329 = GetProcessHeap();
                                                HeapFree(v329, 0, v328);
                                                v327[1] = 0LL;
                                              }
                                              v330 = (void *)v327[3];
                                              if ( v330 )
                                              {
                                                v331 = GetProcessHeap();
                                                HeapFree(v331, 0, v330);
                                                v327[3] = 0LL;
                                              }
                                              v316 = (void *)v327[5];
                                              if ( v316 )
                                              {
                                                v332 = GetProcessHeap();
                                                HeapFree(v332, 0, v316);
                                                v316 = 0LL;
                                                v327[5] = 0LL;
                                              }
                                              v333 = GetProcessHeap();
                                              HeapFree(v333, 0, v327);
                                            }
                                            v334 = v1532;
                                            if ( v1532 )
                                            {
                                              v335 = GetProcessHeap();
                                              HeapFree(v335, 0, v334);
                                            }
                                            v119 = v1523;
                                            if ( v115 >= 0 )
                                            {
                                              if ( !LODWORD(v1672[0]) )
                                              {
                                                v115 = -1073425151;
                                                goto LABEL_155;
                                              }
                                              if ( (void *)v1672[1] == v316 )
                                              {
                                                v115 = -1073741811;
                                                goto LABEL_155;
                                              }
                                              v460 = (_DWORD *)v1672[1];
                                              v1625 = v1672[1];
                                              v115 = RtlULongLongAdd(v1672[1], 4uLL, &v1625);
                                              LODWORD(Size) = v115;
                                              if ( v115 >= 0 )
                                              {
                                                v463 = (int *)v1625;
                                                if ( !*v460 )
                                                {
                                                  v463 = 0LL;
                                                }
                                                v1625 = (ULONGLONG)v463;
                                                if ( *v460 != (_DWORD)v462 )
                                                {
                                                  v115 = -1073741789;
                                                  goto LABEL_155;
                                                }
                                                v115 = *v463;
                                                LODWORD(Size) = v115;
                                                if ( v115 == -805306333 )
                                                {
                                                  Srce = -2147024774;
                                                  goto LABEL_575;
                                                }
                                                Srce = v115;
                                                if ( v115 == -2147024774 || (Srce = v115, v115 >= 0) )
                                                {
LABEL_575:
                                                  if ( LODWORD(v1672[0]) == 6 )
                                                  {
                                                    if ( v1672[1] )
                                                    {
                                                      v464 = v1672[1];
                                                      v1626 = v1672[1];
                                                      v465 = 0;
                                                      while ( 1 )
                                                      {
                                                        v115 = RtlULongLongAdd(v464, v462, &v1626);
                                                        LODWORD(Size) = v115;
                                                        if ( v115 < 0 )
                                                        {
                                                          goto LABEL_578;
                                                        }
                                                        v115 = RtlULongLongAdd(v1626, v466, &v1626);
                                                        LODWORD(Size) = v115;
                                                        if ( v115 < 0 )
                                                        {
                                                          goto LABEL_578;
                                                        }
                                                        ++v465;
                                                        v464 = v1626;
                                                        if ( v465 )
                                                        {
                                                          v467 = *(_DWORD *)v1626;
                                                          v115 = RtlULongLongAdd(v1626, v462, &v1626);
                                                          LODWORD(Size) = v115;
                                                          if ( v115 < 0 )
                                                          {
                                                            goto LABEL_578;
                                                          }
                                                          v469 = (size_t *)v1626;
                                                          if ( !v467 )
                                                          {
                                                            v469 = 0LL;
                                                          }
                                                          v1626 = (ULONGLONG)v469;
                                                          if ( v467 != 8 )
                                                          {
LABEL_592:
                                                            v115 = -1073741789;
                                                            goto LABEL_577;
                                                          }
                                                          ullAddendg = *v469;
                                                          if ( v1672[1] )
                                                          {
                                                            v470 = v1672[1];
                                                            v1627 = v1672[1];
                                                            v471 = 0;
                                                            while ( 1 )
                                                            {
                                                              v115 = RtlULongLongAdd(v470, v468, &v1627);
                                                              LODWORD(Size) = v115;
                                                              if ( v115 < 0 )
                                                              {
                                                                goto LABEL_578;
                                                              }
                                                              v115 = RtlULongLongAdd(v1627, v472, &v1627);
                                                              LODWORD(Size) = v115;
                                                              if ( v115 < 0 )
                                                              {
                                                                goto LABEL_578;
                                                              }
                                                              ++v471;
                                                              v470 = v1627;
                                                              if ( v471 >= 2 )
                                                              {
                                                                v473 = *(_DWORD *)v1627;
                                                                v115 = RtlULongLongAdd(v1627, v468, &v1627);
                                                                LODWORD(Size) = v115;
                                                                if ( v115 < 0 )
                                                                {
                                                                  goto LABEL_578;
                                                                }
                                                                v475 = (UINT *)v1627;
                                                                if ( !v473 )
                                                                {
                                                                  v475 = 0LL;
                                                                }
                                                                v1627 = (ULONGLONG)v475;
                                                                if ( v473 != (_DWORD)v474 )
                                                                {
                                                                  goto LABEL_592;
                                                                }
                                                                v1473 = *v475;
                                                                if ( !v1672[1] )
                                                                {
                                                                  goto LABEL_583;
                                                                }
                                                                v476 = v1672[1];
                                                                v1628 = v1672[1];
                                                                v477 = 0;
                                                                while ( 1 )
                                                                {
                                                                  v115 = RtlULongLongAdd(v476, v474, &v1628);
                                                                  LODWORD(Size) = v115;
                                                                  if ( v115 < 0 )
                                                                  {
                                                                    goto LABEL_578;
                                                                  }
                                                                  v115 = RtlULongLongAdd(v1628, v478, &v1628);
                                                                  LODWORD(Size) = v115;
                                                                  if ( v115 < 0 )
                                                                  {
                                                                    goto LABEL_578;
                                                                  }
                                                                  ++v477;
                                                                  v476 = v1628;
                                                                  if ( v477 >= 3 )
                                                                  {
                                                                    v479 = *(_DWORD *)v1628;
                                                                    LODWORD(v1522) = *(_DWORD *)v1628;
                                                                    v115 = RtlULongLongAdd(v1628, v474, &v1628);
                                                                    LODWORD(Size) = v115;
                                                                    if ( v115 < 0 )
                                                                    {
                                                                      goto LABEL_578;
                                                                    }
                                                                    v480 = v1628;
                                                                    if ( !v479 )
                                                                    {
                                                                      v480 = 0LL;
                                                                    }
                                                                    v1628 = v480;
                                                                    if ( v1672[1] )
                                                                    {
                                                                      v481 = v1672[1];
                                                                      v1629 = v1672[1];
                                                                      v482 = 0;
                                                                      while ( 1 )
                                                                      {
                                                                        v115 = RtlULongLongAdd(v481, 4uLL, &v1629);
                                                                        LODWORD(Size) = v115;
                                                                        if ( v115 < 0 )
                                                                        {
                                                                          goto LABEL_578;
                                                                        }
                                                                        v115 = RtlULongLongAdd(v1629, v483, &v1629);
                                                                        LODWORD(Size) = v115;
                                                                        if ( v115 < 0 )
                                                                        {
                                                                          goto LABEL_578;
                                                                        }
                                                                        ++v482;
                                                                        v481 = v1629;
                                                                        if ( v482 >= 4 )
                                                                        {
                                                                          v484 = *(_DWORD *)v1629;
                                                                          v115 = RtlULongLongAdd(v1629, 4uLL, &v1629);
                                                                          LODWORD(Size) = v115;
                                                                          if ( v115 < 0 )
                                                                          {
                                                                            goto LABEL_578;
                                                                          }
                                                                          v485 = (unsigned int *)v1629;
                                                                          if ( !v484 )
                                                                          {
                                                                            v485 = 0LL;
                                                                          }
                                                                          v1629 = (ULONGLONG)v485;
                                                                          if ( v484 == 4 )
                                                                          {
                                                                            v1517 = *v485;
                                                                            if ( !v1672[1] )
                                                                            {
                                                                              goto LABEL_583;
                                                                            }
                                                                            v486 = (unsigned int *)v1672[1];
                                                                            v1630 = v1672[1];
                                                                            for ( kk = 0; kk < 5; ++kk )
                                                                            {
                                                                              ii = *v486;
                                                                              v115 = RtlULongLongAdd(
                                                                                       (ULONGLONG)v486,
                                                                                       4uLL,
                                                                                       &v1630);
                                                                              LODWORD(Size) = v115;
                                                                              if ( v115 < 0
                                                                                || (v115 = RtlULongLongAdd(
                                                                                             v1630,
                                                                                             ii,
                                                                                             &v1630),
                                                                                    LODWORD(Size) = v115,
                                                                                    v115 < 0) )
                                                                              {
                                                                                v119 = v488;
                                                                                goto LABEL_127;
                                                                              }
                                                                              v486 = (unsigned int *)v1630;
                                                                            }
                                                                            v489 = *(_DWORD *)v1630;
                                                                            v490 = RtlULongLongAdd(v1630, 4uLL, &v1630);
                                                                            v115 = v490;
                                                                            LODWORD(Size) = v490;
                                                                            if ( v490 < 0 )
                                                                            {
                                                                              LODWORD(Size) = v490;
                                                                              goto LABEL_578;
                                                                            }
                                                                            v492 = (int *)v1630;
                                                                            if ( !v489 )
                                                                            {
                                                                              v492 = 0LL;
                                                                            }
                                                                            v1630 = (ULONGLONG)v492;
                                                                            if ( v489 == 4 )
                                                                            {
                                                                              v119 = *v492;
                                                                              if ( v1449 != (LPVOID)ullAddendg )
                                                                              {
                                                                                goto LABEL_576;
                                                                              }
                                                                              v1562 = v1473;
                                                                              if ( v1517 > 4 || (unsigned int)v1522 > 4 )
                                                                              {
                                                                                v115 = -2147024774;
                                                                                goto LABEL_155;
                                                                              }
                                                                              memcpy_0(v1559, v491, (unsigned int)v1522);
                                                                              if ( Srce )
                                                                              {
                                                                                v115 = Srce;
                                                                                LODWORD(Size) = Srce;
                                                                              }
                                                                              goto LABEL_127;
                                                                            }
                                                                          }
                                                                          goto LABEL_592;
                                                                        }
                                                                      }
                                                                    }
                                                                    goto LABEL_583;
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                          break;
                                                        }
                                                      }
                                                    }
LABEL_583:
                                                    v115 = -1073741811;
                                                  }
                                                  else
                                                  {
LABEL_576:
                                                    v115 = -1073425151;
                                                  }
LABEL_577:
                                                  LODWORD(Size) = v115;
LABEL_578:
                                                  v119 = v461;
                                                  goto LABEL_127;
                                                }
                                              }
                                            }
                                            goto LABEL_127;
                                          }
LABEL_396:
                                          v314 = GetProcessHeap();
                                          HeapFree(v314, 0, v189);
                                          goto LABEL_397;
                                        }
LABEL_563:
                                        v115 = -805306219;
                                        goto LABEL_433;
                                      }
                                    }
LABEL_562:
                                    v115 = -805306219;
                                    goto LABEL_488;
                                  }
                                  ii = v188;
                                  *(_DWORD *)v261 = dwBytes;
                                  v264 = GetProcessHeap();
                                  v265 = HeapAlloc(v264, 8u, dwBytes);
                                  if ( v265 )
                                  {
                                    v261[1] = v265;
                                    v1327 = v261;
                                    memcpy_0(v265, Srca, dwBytes);
                                    *((_DWORD *)v261 + 4) = 160;
                                    v266 = GetProcessHeap();
                                    v267 = HeapAlloc(v266, 8u, 0xA0uLL);
                                    if ( !v267 )
                                    {
LABEL_320:
                                      v262 = -1073741801;
                                      v270 = v1327;
                                      v1285 = (void *)v1327[1];
                                      if ( v1285 )
                                      {
                                        v271 = GetProcessHeap();
                                        HeapFree(v271, 0, v1285);
                                        v270 = v1327;
                                        v1327[1] = 0LL;
                                      }
                                      v1286 = (void *)v270[3];
                                      if ( v1286 )
                                      {
                                        v272 = GetProcessHeap();
                                        HeapFree(v272, 0, v1286);
                                        v270 = v1327;
                                        v1327[3] = 0LL;
                                      }
                                      v1287 = (void *)v270[5];
                                      if ( v1287 )
                                      {
                                        v273 = GetProcessHeap();
                                        HeapFree(v273, 0, v1287);
                                        v1327[5] = 0LL;
                                      }
                                      v274 = GetProcessHeap();
                                      HeapFree(v274, 0, v1327);
                                      v263 = 0LL;
                                      goto LABEL_327;
                                    }
                                    v261[3] = v267;
                                    ii = v188;
                                    *v267 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                    v267[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                    v267[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                    v267[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                    v267[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                    v267[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                    v267[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                    v267[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                    v267[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                    v267[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                    *((_DWORD *)v261 + 8) = 8;
                                    v268 = GetProcessHeap();
                                    v269 = HeapAlloc(v268, 8u, 8uLL);
                                    if ( v269 )
                                    {
                                      v261[5] = v269;
                                      v262 = 0;
                                      *(_QWORD *)v1327[5] = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                      v263 = (UINT *)v1327;
                                      v1478 = 0LL;
                                      goto LABEL_327;
                                    }
                                    v1327 = v261;
                                  }
                                  ii = v188;
                                  goto LABEL_320;
                                }
                              }
                              else
                              {
                                v115 = RtlUIntAdd(v173, v173, &v1541);
                                LODWORD(Size) = v115;
                                if ( v115 < 0 )
                                {
                                  goto LABEL_144;
                                }
                                v115 = RtlUIntAdd(v1670[1], v1541, &v1670[1]);
                                LODWORD(Size) = v115;
                                if ( v115 >= 0 )
                                {
                                  v1670[0] += v174;
                                  goto LABEL_261;
                                }
                              }
                              v119 = v112;
                              goto LABEL_127;
                            }
                          }
                          else
                          {
                            v115 = RtlUIntAdd(4u, 4u, &v1539);
                            LODWORD(Size) = v115;
                            if ( v115 < 0 )
                            {
                              goto LABEL_127;
                            }
                            v115 = RtlUIntAdd(v1670[1], v1539, &v1670[1]);
                            LODWORD(Size) = v115;
                            if ( v115 >= 0 )
                            {
                              v174 = 1;
                              v175 = ++v1670[0];
                              goto LABEL_248;
                            }
                          }
                          v119 = v112;
                          goto LABEL_127;
                        }
                      }
                      else
                      {
                        v115 = RtlUIntAdd(4u, 8u, &v1598);
                        LODWORD(Size) = v115;
                        if ( v115 < 0 )
                        {
                          goto LABEL_144;
                        }
                        v115 = RtlUIntAdd(v1670[1], v1598, &v1670[1]);
                        LODWORD(Size) = v115;
                        v164 = v1670[0];
                        if ( v115 >= 0 )
                        {
                          goto LABEL_206;
                        }
                      }
                      v119 = v112;
                      goto LABEL_127;
                    }
                  }
                  else
                  {
                    v115 = RtlUIntAdd(v151, v1497, &v1596);
                    LODWORD(Size) = v115;
                    if ( v115 < 0 )
                    {
                      goto LABEL_144;
                    }
                    v115 = RtlUIntAdd(v1670[1], v1596, &v1670[1]);
                    LODWORD(Size) = v115;
                    if ( v115 >= 0 )
                    {
                      v157 = 1LL;
                      v158 = ++v1670[0];
                      goto LABEL_203;
                    }
                  }
                  v119 = v112;
                  goto LABEL_127;
                }
                if ( v1497 )
                {
                  goto LABEL_188;
                }
LABEL_166:
                v115 = -1073741811;
                goto LABEL_125;
              }
            }
            v119 = v112;
            goto LABEL_127;
          }
          if ( String1 && !wcscmp_0(String1, L"WinSta0") && v1602 && !wcscmp_0(v1602, L"Default") )
          {
            Buffer = 0;
            CurrentProcess = GetCurrentProcess();
            if ( !GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
            {
              goto LABEL_70;
            }
            if ( (Buffer & 0xF) == 0 )
            {
              v93 = 1;
            }
          }
        }
        v30 = v93;
        goto LABEL_120;
      }
      v32[823] = 0;
      memset_0(&WARBIRD::g_arModuleInfo, 0, 0x60uLL);
      if ( !*v32 )
      {
        goto LABEL_64;
      }
      while ( 1 )
      {
        v80 = (const WCHAR *)v32;
        v81 = -1LL;
        v76 = 0;
        do
        {
          ++v81;
        }
        while ( *(_WORD *)&v32[2 * v81] );
        v82 = &v32[2 * v81];
        v83 = (char *)&WARBIRD::g_arModuleInfo + 24 * v77;
        if ( !GetModuleHandleExW(0, v80, (HMODULE *)v83) )
        {
          break;
        }
        if ( **(_WORD **)v83 == 23117
          && (v84 = *(int *)(*(_QWORD *)v83 + 60LL), (unsigned int)v84 < 0x10000000)
          && (v85 = *(_QWORD *)v83 + v84, v85 >= *(_QWORD *)v83)
          && *(_DWORD *)v85 == 17744 )
        {
          if ( ((*(_WORD *)(v85 + 24) - 267) & 0xFEFF) != 0 )
          {
            v76 = -1073741811;
          }
          else
          {
            *(_QWORD *)(v83 + 12) = *(_QWORD *)(v85 + 136);
            *((_DWORD *)v83 + 2) = *(_DWORD *)(v85 + 80);
          }
        }
        else
        {
          v76 = -1073741701;
        }
        v86 = *(_DWORD *)(v82 + 2);
        v32 = v82 + 6;
        for ( mm = 0; mm < v86; ++mm )
        {
          v88 = v32;
          v89 = -1LL;
          do
          {
            ++v89;
          }
          while ( v32[v89] );
          v32 += v89 + 1;
          if ( v76 < 0 )
          {
            v91 = Size;
          }
          else
          {
            v90 = (void **)GetProcAddress(*(HMODULE *)v83, v88);
            if ( !v90 )
            {
              goto LABEL_63;
            }
            v91 = Size;
            (&WARBIRD::g_FuncAddress)[(unsigned int)Size] = v90;
          }
          LODWORD(Size) = v91 + 1;
        }
        ++v77;
        if ( !*v32 )
        {
          goto LABEL_63;
        }
      }
      v76 = -1073741702;
LABEL_63:
      if ( lpModuleName )
      {
LABEL_64:
        v92 = GetProcessHeap();
        HeapFree(v92, 0, lpModuleName);
      }
      v30 = uAugend;
      if ( v76 < 0 )
      {
        goto LABEL_37;
      }
      v31 = g_WarbirdSecureFunctionsRefCount;
    }
    g_WarbirdSecureFunctionsRefCount = v31 + 1;
    goto LABEL_68;
  }
  v7 = 172LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
