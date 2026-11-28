/*
 * XREFs of ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180073440
 * Callers:
 *     <none>
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180013720 (Shell_GetCachedImageIndexW.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x180018B64 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     CreateBitmapFromIcon @ 0x180018CA0 (CreateBitmapFromIcon.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x1800289E4 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x18005F4C8 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ.c)
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x180065D28 (-_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x1800676BC (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z @ 0x18006A7D0 (-_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z.c)
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x18006CB5C (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180072688 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerComma.c)
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x180075F80 (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     DSA_Create @ 0x18007602C (DSA_Create.c)
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x1800760A8 (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 *     ?_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z @ 0x180076484 (-_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180087C50 (DSA_DeleteItem.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x1800914D8 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800940C0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x180094428 (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     DSA_InsertItem @ 0x180099F60 (DSA_InsertItem.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z @ 0x1800CD184 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z.c)
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z @ 0x1800CFAE0 (-_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800CFEB4 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800DE9E0 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800E2A14 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x1800FC468 (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     wil_details_MapReportingKind @ 0x1800FCB04 (wil_details_MapReportingKind.c)
 *     ?IsStateRepoCommand@CRegistryVerbArray@@QEAA_NH@Z @ 0x18011DCC4 (-IsStateRepoCommand@CRegistryVerbArray@@QEAA_NH@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18011DD1C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@.c)
 *     ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z @ 0x18011DDD4 (-ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z.c)
 *     ?_GetHandlerMultiSelectModel@CRegistryVerbsContextMenu@@AEAA?AW4MULTI_SELECT_MODEL@@IW4ACTIVATION_MODEL@@@Z @ 0x18011DE0C (-_GetHandlerMultiSelectModel@CRegistryVerbsContextMenu@@AEAA-AW4MULTI_SELECT_MODEL@@IW4ACTIVATIO.c)
 *     ?_VerbSupportsSelection@CRegistryVerbsContextMenu@@AEAAHIKW4MULTI_SELECT_MODEL@@W4ACTIVATION_MODEL@@@Z @ 0x18011DE90 (-_VerbSupportsSelection@CRegistryVerbsContextMenu@@AEAAHIKW4MULTI_SELECT_MODEL@@W4ACTIVATION_MOD.c)
 *     ?HasDefault@CRegistryVerbArray@@QEAAHPEAUHKEY__@@@Z @ 0x180137B20 (-HasDefault@CRegistryVerbArray@@QEAAHPEAUHKEY__@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     IsExplorerBrowser @ 0x1801A3B48 (IsExplorerBrowser.c)
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x1801A50A0 (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x1801B75C2 (-_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 *     ?DeleteItem@CRegistryVerbArray@@QEAAHH@Z @ 0x1801D5502 (-DeleteItem@CRegistryVerbArray@@QEAAHH@Z.c)
 *     ?SetBitmap@CRegistryVerbArray@@QEAAXHPEAUHBITMAP__@@@Z @ 0x1801D5544 (-SetBitmap@CRegistryVerbArray@@QEAAXHPEAUHBITMAP__@@@Z.c)
 *     ?Clear@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@IEAAXXZ @ 0x1802987D8 (-Clear@-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@IEAAXXZ.c)
 *     DoesBoundedItemArrayMatchAQS @ 0x1802A1F68 (DoesBoundedItemArrayMatchAQS.c)
 *     IsExplorerModeBrowser @ 0x1802A3D44 (IsExplorerModeBrowser.c)
 *     AssocElemCreateForKey @ 0x1802B6D20 (AssocElemCreateForKey.c)
 *     ?_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z @ 0x1803F1574 (-_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z.c)
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ @ 0x1803F1C30 (-_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ.c)
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1803F1F70 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z @ 0x1803F21FC (-_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z.c)
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x180581EAC (-GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@P.c)
 *     ?SetSubMenu@CRegistryVerbArray@@QEAAXHIPEAUIEnumExplorerCommand@@PEAUHMENU__@@@Z @ 0x180582030 (-SetSubMenu@CRegistryVerbArray@@QEAAXHIPEAUIEnumExplorerCommand@@PEAUHMENU__@@@Z.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall CRegistryVerbsContextMenu::QueryContextMenu(
        CRegistryVerbsContextMenu *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        UINT a5,
        unsigned int a6)
{
  HMENU v8; // rdi
  CRegistryVerbsContextMenu *v9; // rbx
  __int16 v10; // r13
  __int16 v11; // r12
  int v12; // esi
  CRegistryVerbArray *v13; // r15
  char v14; // r14
  CRegistryVerbsContextMenu *v15; // r12
  struct _DSA **v16; // r13
  struct _DSA **v17; // r14
  int v18; // eax
  int v19; // edi
  unsigned int v20; // eax
  unsigned int v21; // r13d
  struct IShellItemArray **v22; // r14
  __int64 v23; // rdx
  HRESULT v24; // eax
  int v26; // ebx
  const wchar_t *v27; // r15
  struct IShellItemArray *v28; // r12
  struct _DSA *v29; // r14
  IUnknown *v30; // rsi
  HDSA v31; // rax
  __int64 v32; // rdx
  int i; // edi
  struct _DSA *v34; // rcx
  int v35; // eax
  IUnknown **ItemPtr; // rax
  IUnknown **v37; // rbx
  LSTATUS v38; // eax
  struct IShellItemArray *v39; // rsi
  __int64 v40; // rdx
  WCHAR *v41; // rcx
  signed __int64 v42; // r15
  WCHAR v43; // ax
  WCHAR *v44; // rax
  WCHAR *v45; // rbx
  WCHAR v46; // ax
  int v47; // eax
  WCHAR *v48; // rdi
  __int64 v49; // rdx
  _WORD *v50; // rcx
  __int64 v51; // r8
  signed __int64 v52; // rbx
  __int16 v53; // ax
  _WORD *v54; // rax
  HKEY v55; // rsi
  int v56; // edi
  int j; // ebx
  struct _DSA *v58; // rcx
  int v59; // eax
  const WCHAR *v60; // rax
  int v61; // ebx
  struct _DSA *v62; // rax
  int v63; // ecx
  int v64; // edi
  HKEY *v65; // rax
  LSTATUS v66; // eax
  bool v67; // sf
  BOOL v68; // ebx
  BOOL v69; // ebx
  _QWORD *v70; // rax
  struct _DSA *v71; // rcx
  _QWORD *v72; // rax
  signed int v73; // eax
  unsigned int v74; // r9d
  HKEY *v75; // rax
  LSTATUS v76; // eax
  bool v77; // sf
  int v78; // eax
  const unsigned __int16 *v79; // rax
  __int64 v80; // rdx
  __int64 v81; // r8
  const WCHAR *v82; // rax
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rdx
  HKEY *v86; // rax
  LSTATUS v87; // eax
  bool v88; // sf
  int v89; // ebx
  HKEY *v90; // rax
  LSTATUS v91; // eax
  bool v92; // sf
  __int64 v93; // rcx
  PVOID v94; // rax
  int v95; // eax
  HDSA *v96; // r15
  char v97; // si
  char v98; // al
  HKEY *v99; // rax
  int ValueW; // eax
  bool v101; // sf
  HKEY *v102; // rax
  int v103; // eax
  bool v104; // sf
  void *v105; // rbx
  HKEY *v106; // rax
  int v107; // eax
  char v108; // al
  HMENU v109; // rdi
  __int64 v110; // rbx
  int (__fastcall ***v111)(_QWORD, GUID *, __int64 *); // rcx
  _QWORD **v112; // rax
  int v113; // r15d
  CRegistryVerbsContextMenu *v114; // rdi
  int v115; // eax
  int v116; // eax
  const unsigned __int16 *v117; // rcx
  _DWORD *v118; // rax
  int k; // ebx
  unsigned int *v120; // rax
  __int16 v121; // di
  unsigned int v122; // esi
  __int64 v123; // rax
  __int64 v124; // r8
  int v125; // ebx
  unsigned int v126; // edx
  _QWORD *v127; // rax
  struct _DSA *v128; // rcx
  _QWORD *v129; // rax
  signed int v130; // eax
  HKEY *v131; // rax
  LSTATUS v132; // eax
  bool v133; // sf
  __int16 v134; // di
  unsigned int v135; // esi
  __int64 v136; // rax
  __int64 v137; // r8
  int v138; // ebx
  unsigned int v139; // edx
  _QWORD *v140; // rax
  struct _DSA *v141; // rcx
  _QWORD *v142; // rax
  HKEY *v143; // rax
  LSTATUS v144; // eax
  bool v145; // sf
  __int16 v146; // di
  unsigned int v147; // esi
  __int64 v148; // rax
  __int64 v149; // r8
  int v150; // ebx
  unsigned int v151; // edx
  _QWORD *v152; // rax
  struct _DSA *v153; // rcx
  _QWORD *v154; // rax
  signed int v155; // eax
  HKEY *v156; // rax
  LSTATUS v157; // eax
  bool v158; // sf
  const WCHAR *v159; // rax
  unsigned int v160; // r14d
  __int16 v161; // di
  unsigned int v162; // esi
  __int64 v163; // rax
  __int64 v164; // r8
  int v165; // ebx
  unsigned int v166; // edx
  unsigned int v167; // ebx
  HDSA *v168; // rsi
  HKEY *v169; // rax
  LSTATUS v170; // eax
  bool v171; // sf
  __int64 v172; // rcx
  OLECHAR v173; // ax
  unsigned int v174; // r8d
  unsigned int HandlerMultiSelectModel; // eax
  unsigned int v176; // edi
  __int64 v177; // r9
  bool ShouldConsiderCurrentFolderAsSelection; // al
  __int16 v179; // r14
  const unsigned __int16 *Verb; // rax
  _QWORD **v181; // rax
  HDSA *v182; // rsi
  _QWORD **v183; // rax
  char v184; // bl
  int v185; // eax
  UINT v186; // r8d
  __int64 v187; // rcx
  unsigned int CachedImageIndexW; // ebx
  __int64 v189; // r8
  CRegistryVerbsContextMenu *v190; // r12
  _QWORD **v191; // rax
  int v192; // r15d
  UINT fState; // ecx
  char v194; // bl
  UINT MenuItemCount; // esi
  char v196; // r14
  HDSA *v197; // rbx
  unsigned int MenuIndexForCanonicalVerb; // eax
  _QWORD **v199; // rax
  HMENU PopupMenu; // rbx
  unsigned int v201; // edi
  HMENU v202; // rdi
  bool inserted; // bl
  HMENU v204; // rdx
  _QWORD **v205; // rax
  UINT v206; // eax
  UINT v207; // edx
  int *pvData; // [rsp+20h] [rbp-E0h]
  const char *pvDataa; // [rsp+20h] [rbp-E0h]
  unsigned int *pcbData; // [rsp+28h] [rbp-D8h]
  __int64 v211; // [rsp+40h] [rbp-C0h]
  __int64 v212; // [rsp+48h] [rbp-B8h]
  char v213; // [rsp+50h] [rbp-B0h]
  char v214; // [rsp+51h] [rbp-AFh]
  char v215; // [rsp+52h] [rbp-AEh]
  char v216; // [rsp+53h] [rbp-ADh]
  bool v217; // [rsp+54h] [rbp-ACh]
  char v218; // [rsp+55h] [rbp-ABh]
  int v219; // [rsp+58h] [rbp-A8h]
  CRegistryVerbsContextMenu *v220; // [rsp+60h] [rbp-A0h]
  UINT v221; // [rsp+68h] [rbp-98h]
  int v222; // [rsp+6Ch] [rbp-94h]
  int v223; // [rsp+70h] [rbp-90h]
  HDSA *v228; // [rsp+90h] [rbp-70h]
  UINT uItem; // [rsp+98h] [rbp-68h]
  struct tagSIZE v230; // [rsp+A0h] [rbp-60h] BYREF
  HBITMAP v231; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v232[4]; // [rsp+B0h] [rbp-50h]
  __int64 v233; // [rsp+C0h] [rbp-40h]
  unsigned int v234[4]; // [rsp+C8h] [rbp-38h]
  __int64 v235; // [rsp+D8h] [rbp-28h]
  unsigned int v236[4]; // [rsp+E0h] [rbp-20h]
  __int64 v237; // [rsp+F0h] [rbp-10h]
  unsigned int v238[4]; // [rsp+F8h] [rbp-8h]
  __int64 v239; // [rsp+108h] [rbp+8h]
  signed __int32 v240; // [rsp+110h] [rbp+10h] BYREF
  signed __int32 v241; // [rsp+118h] [rbp+18h] BYREF
  signed __int32 v242; // [rsp+120h] [rbp+20h] BYREF
  signed __int32 v243; // [rsp+128h] [rbp+28h] BYREF
  signed __int32 v244; // [rsp+130h] [rbp+30h] BYREF
  char v245; // [rsp+138h] [rbp+38h] BYREF
  char v246; // [rsp+150h] [rbp+50h] BYREF
  char v247; // [rsp+168h] [rbp+68h] BYREF
  char v248; // [rsp+180h] [rbp+80h] BYREF
  struct IContextMenu *v249; // [rsp+198h] [rbp+98h] BYREF
  MENUITEMINFOW mi; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v251; // [rsp+1F0h] [rbp+F0h] BYREF
  void *v252; // [rsp+1F8h] [rbp+F8h] BYREF
  __int64 v253; // [rsp+200h] [rbp+100h] BYREF
  void *ppvOut; // [rsp+208h] [rbp+108h] BYREF
  __int64 v255; // [rsp+210h] [rbp+110h] BYREF
  struct IEnumExplorerCommand *v256; // [rsp+218h] [rbp+118h] BYREF
  __int64 v257; // [rsp+220h] [rbp+120h] BYREF
  struct IShellItemArray *v258; // [rsp+228h] [rbp+128h] BYREF
  void *ppv; // [rsp+230h] [rbp+130h] BYREF
  __int64 v260; // [rsp+238h] [rbp+138h] BYREF
  __int64 v261; // [rsp+240h] [rbp+140h] BYREF
  int v262; // [rsp+248h] [rbp+148h] BYREF
  DWORD cchName; // [rsp+24Ch] [rbp+14Ch] BYREF
  int v264; // [rsp+250h] [rbp+150h] BYREF
  unsigned int v265; // [rsp+254h] [rbp+154h] BYREF
  int v266; // [rsp+258h] [rbp+158h] BYREF
  char v267; // [rsp+25Ch] [rbp+15Ch]
  int v268; // [rsp+260h] [rbp+160h] BYREF
  char v269; // [rsp+264h] [rbp+164h]
  int v270; // [rsp+268h] [rbp+168h] BYREF
  char v271; // [rsp+26Ch] [rbp+16Ch]
  int v272; // [rsp+270h] [rbp+170h] BYREF
  char v273; // [rsp+274h] [rbp+174h]
  int v274; // [rsp+278h] [rbp+178h] BYREF
  char v275; // [rsp+27Ch] [rbp+17Ch]
  LPWSTR pszIconFile; // [rsp+280h] [rbp+180h] BYREF
  HKEY phkResult; // [rsp+288h] [rbp+188h] BYREF
  __int64 v278; // [rsp+290h] [rbp+190h] BYREF
  DWORD pdwType[4]; // [rsp+298h] [rbp+198h] BYREF
  int (__fastcall ***v280)(_QWORD, GUID *, __int64 *); // [rsp+2A8h] [rbp+1A8h] BYREF
  int v281; // [rsp+2B0h] [rbp+1B0h] BYREF
  int v282; // [rsp+2B8h] [rbp+1B8h] BYREF
  int v283; // [rsp+2C0h] [rbp+1C0h] BYREF
  DWORD v284; // [rsp+2C8h] [rbp+1C8h] BYREF
  DWORD v285; // [rsp+2CCh] [rbp+1CCh] BYREF
  int v286; // [rsp+2D0h] [rbp+1D0h] BYREF
  unsigned int v287; // [rsp+2D4h] [rbp+1D4h] BYREF
  DWORD v288; // [rsp+2D8h] [rbp+1D8h] BYREF
  DWORD v289; // [rsp+2DCh] [rbp+1DCh] BYREF
  DWORD v290; // [rsp+2E0h] [rbp+1E0h] BYREF
  LONG cbData; // [rsp+2E4h] [rbp+1E4h] BYREF
  struct IShellItemArray *v292; // [rsp+2E8h] [rbp+1E8h]
  unsigned __int16 *v293; // [rsp+2F0h] [rbp+1F0h] BYREF
  unsigned int v294; // [rsp+2F8h] [rbp+1F8h] BYREF
  void *v295; // [rsp+300h] [rbp+200h] BYREF
  struct IQuerySource *v296; // [rsp+308h] [rbp+208h] BYREF
  int v297; // [rsp+310h] [rbp+210h] BYREF
  char v298; // [rsp+314h] [rbp+214h]
  CLSID v299; // [rsp+318h] [rbp+218h] BYREF
  char v300[8]; // [rsp+328h] [rbp+228h] BYREF
  CLSID pclsid; // [rsp+330h] [rbp+230h] BYREF
  CLSID v302; // [rsp+340h] [rbp+240h] BYREF
  int (__fastcall ***pitem)(_QWORD, GUID *, __int64 *); // [rsp+350h] [rbp+250h] BYREF
  HKEY hKey; // [rsp+358h] [rbp+258h] BYREF
  WCHAR Name[64]; // [rsp+360h] [rbp+260h] BYREF
  __int64 v306[6]; // [rsp+3E0h] [rbp+2E0h] BYREF
  _BYTE v307[16]; // [rsp+410h] [rbp+310h] BYREF
  _WORD v308[88]; // [rsp+420h] [rbp+320h] BYREF
  OLECHAR v309[8]; // [rsp+4D0h] [rbp+3D0h] BYREF
  __int128 v310; // [rsp+4E0h] [rbp+3E0h]
  __int128 v311; // [rsp+4F0h] [rbp+3F0h]
  __int128 v312; // [rsp+500h] [rbp+400h]
  __int64 v313; // [rsp+510h] [rbp+410h]
  int v314; // [rsp+518h] [rbp+418h]
  __int16 v315; // [rsp+51Ch] [rbp+41Ch]
  OLECHAR v316[8]; // [rsp+520h] [rbp+420h] BYREF
  __int128 v317; // [rsp+530h] [rbp+430h]
  __int128 v318; // [rsp+540h] [rbp+440h]
  __int128 v319; // [rsp+550h] [rbp+450h]
  __int64 v320; // [rsp+560h] [rbp+460h]
  int v321; // [rsp+568h] [rbp+468h]
  __int16 v322; // [rsp+56Ch] [rbp+46Ch]
  OLECHAR v323[16]; // [rsp+570h] [rbp+470h] BYREF
  OLECHAR sz[40]; // [rsp+590h] [rbp+490h] BYREF
  WCHAR pszStr1[64]; // [rsp+5E0h] [rbp+4E0h] BYREF
  unsigned __int16 v326[80]; // [rsp+660h] [rbp+560h] BYREF
  OLECHAR v327[104]; // [rsp+700h] [rbp+600h] BYREF
  WCHAR Data[320]; // [rsp+7D0h] [rbp+6D0h] BYREF
  unsigned __int16 v329[264]; // [rsp+A50h] [rbp+950h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+CB8h] [rbp+BB8h]

  v8 = a2;
  v9 = this;
  v10 = 0;
  v11 = a6;
  if ( SHQueryValueExW(*((HKEY *)this + 15), L"NoStaticDefaultVerb", 0LL, 0LL, 0LL, 0LL) )
  {
    v215 = 1;
  }
  else
  {
    v215 = 0;
    if ( (a6 & 1) != 0 )
      return 0LL;
  }
  v222 = 0;
  v12 = 0;
  v219 = 0;
  v223 = 0;
  uItem = a3;
  v218 = 0;
  *((_DWORD *)v9 + 42) = a4;
  *((_DWORD *)v9 + 43) = a6;
  v13 = (CRegistryVerbsContextMenu *)((char *)v9 + 128);
  v228 = (HDSA *)((char *)v9 + 128);
  *((_DWORD *)v9 + 39) = a6;
  v217 = SHQueryValueExW(*((HKEY *)v9 + 15), L"SeparatorBeforeAndAfter", 0LL, 0LL, 0LL, 0LL) == 0;
  v14 = 0;
  v213 = 0;
  v221 = a4;
  if ( a4 <= a5 )
  {
    v15 = (CRegistryVerbsContextMenu *)((char *)v9 - 8);
    v220 = (CRegistryVerbsContextMenu *)((char *)v9 - 8);
    while ( 1 )
    {
      v16 = (struct _DSA **)((char *)v15 + 136);
      if ( !*((_QWORD *)v15 + 17) && *((_QWORD *)v15 + 16) )
      {
        v17 = (struct _DSA **)((char *)v15 + 120);
        if ( !*((_QWORD *)v15 + 15) )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v15 + 15);
          v18 = AssocElemCreateForKey(
                  &CLSID_AssocShellElement,
                  *((_QWORD *)v15 + 16),
                  &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                  (char *)v15 + 120);
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1B6,
              (unsigned int)"shell\\shell32\\assocmenu.cpp",
              (const char *)(unsigned int)v18,
              (int)pvData);
LABEL_10:
            v19 = 0;
            v20 = 0;
            goto LABEL_11;
          }
        }
        v26 = *((_DWORD *)v15 + 45) & 4;
        if ( !v26 )
        {
          v26 = 0;
          if ( IUnknown_QueryService(
                 *((IUnknown **)v15 + 10),
                 (const GUID *const)&SID_STopLevelBrowser,
                 &GUID_000214e2_0000_0000_c000_000000000046,
                 &ppvOut) >= 0 )
          {
            v26 = IsExplorerBrowser(ppvOut);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
          if ( v26 )
            *((_DWORD *)v15 + 45) |= 4u;
        }
        v27 = L"Explore open";
        if ( !v26 )
          v27 = L"open";
        v28 = (struct IShellItemArray *)*((_QWORD *)v15 + 16);
        v258 = v28;
        v29 = *v17;
        v30 = (IUnknown *)((char *)v220 + 24);
        if ( !v220 )
          v30 = 0LL;
        v31 = DSA_Create(192, 4);
        *v16 = v31;
        if ( v31 )
        {
          v295 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v295);
          if ( IUnknown_GetSite(v30, &GUID_00000000_0000_0000_c000_000000000046, &v295) >= 0 )
          {
            for ( i = 0; ; ++i )
            {
              v34 = *v16;
              v35 = *v16 ? *(_DWORD *)v34 : 0;
              if ( i >= v35 )
                break;
              ItemPtr = (IUnknown **)DSA_GetItemPtr(v34, i);
              v37 = ItemPtr;
              if ( ItemPtr )
              {
                IUnknown_SetSite(ItemPtr[18], v30);
                IUnknown_SetSite(v37[22], v30);
              }
            }
            v16[2] = (struct _DSA *)v30;
            v28 = v258;
          }
          if ( v16[1] != v29 )
          {
            if ( v29 )
              (*(void (__fastcall **)(struct _DSA *))(*(_QWORD *)v29 + 8LL))(v29);
            v258 = (struct IShellItemArray *)v16[1];
            v16[1] = v29;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v258);
          }
          phkResult = 0LL;
          v38 = RegOpenKeyExW((HKEY)v28, L"Shell", 0, 0x20019u, &phkResult);
          v39 = (struct IShellItemArray *)v38;
          v258 = (struct IShellItemArray *)v38;
          if ( !v38 )
          {
            memset_0(v307, 0, 0xC0uLL);
            cbData = 640;
            Data[0] = 0;
            RegQueryValueW(phkResult, 0LL, Data, &cbData);
            if ( Data[0] )
            {
              *((_DWORD *)v16 + 6) = 2;
            }
            else
            {
              v40 = 320LL;
              v41 = Data;
              v42 = (char *)v27 - (char *)Data;
              do
              {
                if ( v40 == -2147483326 )
                  break;
                v43 = *(WCHAR *)((char *)v41 + v42);
                if ( !v43 )
                  break;
                *v41++ = v43;
                --v40;
              }
              while ( v40 );
              v44 = v41 - 1;
              if ( v40 )
                v44 = v41;
              *v44 = 0;
            }
            v45 = Data;
            do
            {
              v46 = *v45;
              if ( !*v45 )
                break;
              while ( v46 == 32 || v46 == 44 )
                v46 = *++v45;
              if ( v46 )
              {
                v47 = StrCSpnW(v45, L" ,");
                v48 = &v45[v47];
                if ( (unsigned __int64)v47 <= 0x7FFFFFFE )
                {
                  v49 = 64LL;
                  v50 = v308;
                  v51 = v47 - 64LL;
                  v52 = (char *)v45 - (char *)v308;
                  do
                  {
                    if ( !(v49 + v51) )
                      break;
                    v53 = *(_WORD *)((char *)v50 + v52);
                    if ( !v53 )
                      break;
                    *v50++ = v53;
                    --v49;
                  }
                  while ( v49 );
                  v54 = v50 - 1;
                  if ( v49 )
                    v54 = v50;
                  *v54 = 0;
                }
                else
                {
                  v308[0] = 0;
                }
                if ( CRegistryVerbArray::_AppendItem(
                       (CRegistryVerbArray *)v16,
                       (HKEY)v28,
                       (struct REGISTRY_VERB_ITEM *)v307) )
                {
                  *((_DWORD *)v16 + 6) = 1;
                }
                v45 = v48;
              }
            }
            while ( v45 );
            v39 = v258;
          }
          if ( (*((_DWORD *)v16 + 7) & 0x8000) == 0 )
            CRegistryVerbArray::AddStateRepoVerbs((CRegistryVerbArray *)v16);
          if ( !v39 )
          {
            v55 = phkResult;
            memset_0(&pitem, 0, 0xC0uLL);
            cchName = 64;
            v56 = 0;
            if ( !RegEnumKeyExW(v55, 0, Name, &cchName, 0LL, 0LL, 0LL, 0LL) )
            {
              while ( 1 )
              {
                cchName = 64;
                for ( j = 0; ; ++j )
                {
                  v58 = *v16;
                  v59 = *v16 ? *(_DWORD *)v58 : 0;
                  if ( j >= v59 )
                    break;
                  v60 = (const WCHAR *)DSA_GetItemPtr(v58, j);
                  if ( !StrCmpICW(Name, v60 + 8) )
                    goto LABEL_95;
                }
                if ( (*(int (__fastcall **)(struct _DSA *, __int64, WCHAR *, GUID *, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v16[1] + 64LL))(
                       v16[1],
                       35651598LL,
                       Name,
                       &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                       &pitem) < 0
                  || (**pitem)(pitem, &GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v255) < 0 )
                {
                  goto LABEL_95;
                }
                v61 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v255 + 32LL))(
                        v255,
                        &GUID_d960050c_f4e1_4294_ac4b_598913605923,
                        &v253);
                if ( v61 >= 0 )
                {
                  v61 = (*(__int64 (__fastcall **)(__int64, __int64, HKEY *))(*(_QWORD *)v253 + 32LL))(
                          v253,
                          131097LL,
                          &hKey);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v253 + 16LL))(v253);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v255 + 16LL))(v255);
                if ( v61 < 0 )
                  goto LABEL_95;
                if ( (int)GetRegDataDrivenCommandWithAssociation(
                            v16[2],
                            pitem,
                            v28,
                            Name,
                            &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                            v306) < 0 )
                  goto LABEL_94;
                if ( DSA_InsertItem(*v16, 0x7FFFFFFF, &pitem) < 0 )
                  break;
LABEL_95:
                if ( RegEnumKeyExW(v55, ++v56, Name, &cchName, 0LL, 0LL, 0LL, 0LL) )
                  goto LABEL_96;
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v306[0] + 16LL))(v306[0]);
LABEL_94:
              RegCloseKey(hKey);
              hKey = 0LL;
              goto LABEL_95;
            }
          }
LABEL_96:
          if ( phkResult )
            RegCloseKey(phkResult);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v295);
        }
        v62 = *v16;
        if ( !*v16 )
          goto LABEL_10;
        v63 = *(_DWORD *)v62;
        if ( !*(_DWORD *)v62 )
          goto LABEL_10;
        v64 = v63 - 1;
        if ( v63 - 1 >= 0 )
          break;
      }
LABEL_162:
      if ( !*v16 )
        goto LABEL_10;
      v20 = *(_DWORD *)*v16;
      if ( !v20 )
        goto LABEL_10;
      v19 = 0;
LABEL_11:
      v21 = v221 - a4;
      if ( v221 - a4 >= v20 )
        goto LABEL_456;
      v261 = 0LL;
      v15 = v220;
      v22 = (struct IShellItemArray **)((char *)v220 + 104);
      if ( *((_QWORD *)v220 + 13)
        || *((_QWORD *)v220 + 12)
        || !CRegistryVerbsContextMenu::_IsValuePresent(v220, v21, L"CurrentFolderAsSelection") )
      {
        v261 = 0LL;
        if ( *((_QWORD *)this + 12)
          || (int)STORAGE_SHCreateShellItemArrayFromDataObject(
                    *((_QWORD *)this + 11),
                    &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                    v22) >= 0 )
        {
          v261 = *((_QWORD *)this + 12);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v261 + 8LL))(v261);
        }
      }
      else
      {
        v261 = 0LL;
        if ( !*((_QWORD *)this + 13) )
          goto LABEL_170;
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        v24 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 13), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x16E,
            (unsigned int)"shell\\shell32\\assocmenu.cpp",
            (const char *)(unsigned int)v24,
            (int)pvData);
LABEL_18:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
          goto LABEL_170;
        }
        v95 = STORAGE_SHCreateShellItemArrayFromShellItem(ppv, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v261);
        if ( v95 >= 0 )
          goto LABEL_18;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x16F,
          (unsigned int)"shell\\shell32\\assocmenu.cpp",
          (const char *)(unsigned int)v95,
          (int)pvData);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      }
LABEL_170:
      LOBYTE(v23) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
        v23);
      v96 = (HDSA *)((char *)v220 + 136);
      if ( *((_QWORD *)DSA_GetItemPtr(*((HDSA *)v220 + 17), v21) + 1) )
      {
        v299 = GUID_NULL;
        if ( !*((_QWORD *)DSA_GetItemPtr(*v96, v21) + 1) )
          goto LABEL_185;
        v99 = (HKEY *)DSA_GetItemPtr(*v96, v21);
        *(_OWORD *)v309 = 0LL;
        v310 = 0LL;
        v311 = 0LL;
        v312 = 0LL;
        v313 = 0LL;
        v314 = 0;
        v315 = 0;
        v285 = 78;
        ValueW = RegGetValueW(v99[1], 0LL, L"CommandStateHandler", 2u, 0LL, v309, &v285);
        v101 = ValueW < 0;
        if ( ValueW )
        {
          v309[0] = 0;
          if ( ValueW > 0 )
          {
            ValueW = (unsigned __int16)ValueW | 0x80070000;
            v101 = ValueW < 0;
          }
        }
        if ( !v101 )
          ValueW = CLSIDFromString(v309, &v299);
        if ( ValueW < 0 )
        {
LABEL_185:
          v299 = GUID_NULL;
          if ( !*((_QWORD *)DSA_GetItemPtr(*v96, v21) + 1) )
            goto LABEL_188;
          v102 = (HKEY *)DSA_GetItemPtr(*v96, v21);
          *(_OWORD *)v316 = 0LL;
          v317 = 0LL;
          v318 = 0LL;
          v319 = 0LL;
          v320 = 0LL;
          v321 = 0;
          v322 = 0;
          v284 = 78;
          v103 = RegGetValueW(v102[1], 0LL, L"ExplorerCommandHandler", 2u, 0LL, v316, &v284);
          v104 = v103 < 0;
          if ( v103 )
          {
            v316[0] = 0;
            if ( v103 > 0 )
            {
              v103 = (unsigned __int16)v103 | 0x80070000;
              v104 = v103 < 0;
            }
          }
          if ( !v104 )
            v103 = CLSIDFromString(v316, &v299);
          if ( v103 < 0 )
            goto LABEL_188;
        }
        if ( !CRegistryVerbsContextMenu::_IsValuePresent(v220, v21, L"CommandStateSync") )
        {
          v214 = 1;
          v97 = 1;
          v98 = 1;
        }
        else
        {
LABEL_188:
          v97 = 0;
          v214 = 0;
          v98 = 0;
        }
      }
      else
      {
        v214 = 1;
        v97 = 1;
        v98 = 1;
      }
      if ( (a6 & 0x4000) != 0 && v98 )
        goto LABEL_454;
      LODWORD(v260) = 0;
      if ( (*((_BYTE *)v220 + 180) & 0x20) != 0 )
        goto LABEL_200;
      v105 = 0LL;
      ppv = 0LL;
      CoTaskMemFree(0LL);
      ppv = 0LL;
      if ( *((_QWORD *)DSA_GetItemPtr(*v96, v21) + 1) )
      {
        v106 = (HKEY *)DSA_GetItemPtr(*v96, v21);
        v107 = SHRegAllocData(v106[1], 0LL, L"DefaultAppliesTo", 2, &ppv, pcbData);
        v105 = ppv;
        if ( v107 >= 0 )
        {
          if ( *(_WORD *)ppv )
          {
            if ( CRegistryVerbsContextMenu::_GetItemCount(v220) == 1 )
            {
              DoesBoundedItemArrayMatchAQS(*v22, (__int64)&v260);
              v19 = v260;
            }
          }
          else
          {
            v19 = 1;
          }
        }
      }
      CoTaskMemFree(v105);
      if ( !v19 )
LABEL_200:
        v108 = 0;
      else
        v108 = 1;
      v216 = v108;
      if ( (a6 & 1) == 0 )
      {
        v109 = a2;
        goto LABEL_207;
      }
      if ( !v97 )
      {
        v109 = a2;
        if ( v108 || GetMenuDefaultItem(a2, 0x400u, 0) == -1 )
        {
LABEL_207:
          v110 = v261;
          v111 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)DSA_GetItemPtr(*v228, v21) + 18);
          if ( v111 && (**v111)(v111, &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c, &v251) >= 0 )
          {
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v251 + 24LL))(v251, v110);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v251 + 16LL))(v251);
          }
          v112 = (_QWORD **)DSA_GetItemPtr(*v228, v21);
          (*(void (__fastcall **)(_QWORD *, int *))(*v112[18] + 72LL))(v112[18], &v262);
          if ( (v262 & 8) != 0 )
          {
            InsertMenuW(v109, v219 + a3, 0xC00u, 0LL, 0LL);
            ++v219;
LABEL_453:
            v15 = v220;
            goto LABEL_454;
          }
          v113 = 0;
          v114 = v220;
          if ( !*((_QWORD *)v220 + 17) && *((_QWORD *)v220 + 16) )
          {
            v115 = CRegistryVerbsContextMenu::_EnsureAssocObject(v220);
            if ( v115 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1B6,
                (unsigned int)"shell\\shell32\\assocmenu.cpp",
                (const char *)(unsigned int)v115,
                (int)pvData);
              goto LABEL_378;
            }
            v116 = *((_DWORD *)v220 + 45) & 4;
            if ( !v116 )
            {
              v116 = IsExplorerModeBrowser(*((_QWORD *)v220 + 10));
              if ( v116 )
                *((_DWORD *)v220 + 45) |= 4u;
            }
            v117 = L"Explore open";
            if ( !v116 )
              v117 = L"open";
            if ( (int)CRegistryVerbArray::GetRegistryVerbs(
                        (CRegistryVerbsContextMenu *)((char *)v220 + 136),
                        v21,
                        (struct IUnknown *)v220 + 3,
                        *((struct IAssociationElement **)v220 + 15),
                        *((HKEY *)v220 + 16),
                        v117) < 0 )
              goto LABEL_378;
            v118 = (_DWORD *)*((_QWORD *)v220 + 17);
            if ( v118 )
            {
              for ( k = *v118 - 1; k >= 0; --k )
              {
                if ( (unsigned int)CRegistryVerbsContextMenu::_ShouldRemoveVerb(v220, k) )
                  CRegistryVerbArray::DeleteItem((CRegistryVerbsContextMenu *)((char *)v220 + 136), k);
              }
            }
          }
          v120 = (unsigned int *)*((_QWORD *)v220 + 17);
          if ( !v120 || v21 >= *v120 )
            goto LABEL_378;
          if ( (a6 & 0x100) != 0 )
          {
LABEL_258:
            v134 = `wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl;
            if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl & 4) == 0 )
            {
              v258 = *(struct IShellItemArray **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetCachedFeatureEnabledState(
                                                   &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
                                                   &v240);
              v134 = (__int16)v258;
            }
            v270 = 4;
            v271 = 3;
            v282 = 3;
            v135 = wil_details_MapReportingKind(3LL, 1LL);
            v136 = wil_details_FeatureReporting_RecordUsageInCache(
                     (unsigned int)&v247,
                     (unsigned int)&unk_18082BAE0,
                     v135,
                     0,
                     1);
            *(_OWORD *)v232 = *(_OWORD *)v136;
            v233 = *(_QWORD *)(v136 + 16);
            if ( g_wil_details_RecordSRUMFeatureUsage && (!v135 || v135 - 100 <= 0x31) )
              g_wil_details_RecordSRUMFeatureUsage(5643234LL, v135, 1LL);
            if ( v232[0] )
              wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
                &wil::details::g_enabledStateManager,
                0x561BE2u,
                (struct wil_details_FeatureReportingCache *)&unk_18082BAE0);
            v137 = v232[1];
            if ( v232[1] )
              wil::details::WilApi_RecordFeatureUsage(
                (wil::details *)0x561BE2,
                v232[2],
                v232[1],
                0,
                (const char *)pvData);
            v138 = v233;
            if ( !(_DWORD)v233 )
              wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
                (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
                (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
            if ( (v134 & 0x400) != 0 )
            {
              v139 = v135;
              if ( (v134 & 0x800) != 0 )
                v139 = v135 | 0x80000000;
              wil::details::WilApi_RecordFeatureUsage((wil::details *)0x561BE2, v139, 0, 0, (const char *)pvData);
            }
            if ( !v138 )
            {
              if ( g_wil_details_realtimeFeatureUsageHook )
              {
                LOBYTE(v137) = 3;
                g_wil_details_realtimeFeatureUsageHook(5643234LL, v135, v137);
              }
              if ( g_wil_details_pfnFeatureLoggingHook )
              {
                pcbData = 0LL;
                pvData = &v282;
                g_wil_details_pfnFeatureLoggingHook(5643234LL, &v270, 0LL, 1LL);
              }
            }
            v114 = v220;
            v140 = DSA_GetItemPtr(*((HDSA *)v220 + 17), v21);
            v141 = (struct _DSA *)*((_QWORD *)v220 + 17);
            if ( v140[1] )
            {
              v143 = (HKEY *)DSA_GetItemPtr(v141, v21);
              v144 = SHGetValueW(v143[1], 0LL, L"OnlyInBrowserWindow", 0LL, 0LL, 0LL);
              v145 = v144 < 0;
              if ( v144 )
              {
                if ( v144 > 0 )
                  v145 = 1;
                if ( v145 )
                  goto LABEL_287;
              }
            }
            else
            {
              v142 = DSA_GetItemPtr(v141, v21);
              if ( (*(int (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v142 + 48LL))(
                     *v142,
                     17760256LL,
                     L"OnlyInBrowserWindow") < 0 )
                goto LABEL_287;
            }
            if ( (int)IUnknown_ServiceExists(
                        *((struct IUnknown **)v220 + 10),
                        (const struct _GUID *)&SID_SInPlaceBrowser) < 0 )
              goto LABEL_378;
LABEL_287:
            v146 = `wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl;
            if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl & 4) == 0 )
            {
              v258 = *(struct IShellItemArray **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetCachedFeatureEnabledState(
                                                   &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
                                                   &v241);
              v146 = (__int16)v258;
            }
            v272 = 4;
            v273 = 3;
            v281 = 3;
            v147 = wil_details_MapReportingKind(3LL, 1LL);
            v148 = wil_details_FeatureReporting_RecordUsageInCache(
                     (unsigned int)&v248,
                     (unsigned int)&unk_18082BAE0,
                     v147,
                     0,
                     1);
            *(_OWORD *)v236 = *(_OWORD *)v148;
            v237 = *(_QWORD *)(v148 + 16);
            if ( g_wil_details_RecordSRUMFeatureUsage && (!v147 || v147 - 100 <= 0x31) )
              g_wil_details_RecordSRUMFeatureUsage(5643234LL, v147, 1LL);
            if ( v236[0] )
              wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
                &wil::details::g_enabledStateManager,
                0x561BE2u,
                (struct wil_details_FeatureReportingCache *)&unk_18082BAE0);
            v149 = v236[1];
            if ( v236[1] )
              wil::details::WilApi_RecordFeatureUsage(
                (wil::details *)0x561BE2,
                v236[2],
                v236[1],
                0,
                (const char *)pvData);
            v150 = v237;
            if ( !(_DWORD)v237 )
              wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
                (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
                (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
            if ( (v146 & 0x400) != 0 )
            {
              v151 = v147;
              if ( (v146 & 0x800) != 0 )
                v151 = v147 | 0x80000000;
              wil::details::WilApi_RecordFeatureUsage((wil::details *)0x561BE2, v151, 0, 0, (const char *)pvData);
            }
            if ( !v150 )
            {
              if ( g_wil_details_realtimeFeatureUsageHook )
              {
                LOBYTE(v149) = 3;
                g_wil_details_realtimeFeatureUsageHook(5643234LL, v147, v149);
              }
              if ( g_wil_details_pfnFeatureLoggingHook )
              {
                pcbData = 0LL;
                pvData = &v281;
                g_wil_details_pfnFeatureLoggingHook(5643234LL, &v272, 0LL, 1LL);
              }
            }
            v114 = v220;
            v152 = DSA_GetItemPtr(*((HDSA *)v220 + 17), v21);
            v153 = (struct _DSA *)*((_QWORD *)v220 + 17);
            if ( v152[1] )
            {
              v156 = (HKEY *)DSA_GetItemPtr(v153, v21);
              v157 = SHGetValueW(v156[1], 0LL, L"ProgrammaticAccessOnly", 0LL, 0LL, 0LL);
              v158 = v157 < 0;
              if ( !v157 )
                goto LABEL_378;
              if ( v157 <= 0 )
              {
LABEL_314:
                if ( !v158 )
                  goto LABEL_378;
                v159 = (const WCHAR *)DSA_GetItemPtr(*((HDSA *)v220 + 17), v21);
                if ( !StrCmpICW(v159 + 8, L"printto")
                  || GetSystemMetrics(67) && CRegistryVerbsContextMenu::_IsValuePresent(v220, v21, L"HideInSafeMode") )
                {
                  goto LABEL_378;
                }
                LODWORD(v260) = 0;
                v292 = 0LL;
                if ( *v22
                  || (int)STORAGE_SHCreateShellItemArrayFromDataObject(
                            *((_QWORD *)v220 + 12),
                            &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                            v22) >= 0 )
                {
                  v292 = *v22;
                  ((void (__fastcall *)(struct IShellItemArray *))v292->lpVtbl->AddRef)(v292);
                  ((void (__fastcall *)(struct IShellItemArray *, __int64 *))v292->lpVtbl->GetCount)(v292, &v260);
                }
                v160 = v260;
                if ( v292 )
                  ((void (__fastcall *)(struct IShellItemArray *))v292->lpVtbl->Release)(v292);
                LODWORD(ppv) = 20;
                v161 = `wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl;
                if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl & 4) == 0 )
                {
                  v258 = *(struct IShellItemArray **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetCachedFeatureEnabledState(
                                                       &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
                                                       &v242);
                  v161 = (__int16)v258;
                }
                v274 = 4;
                v275 = 3;
                pdwType[2] = 3;
                v162 = wil_details_MapReportingKind(3LL, 1LL);
                v163 = wil_details_FeatureReporting_RecordUsageInCache(
                         (unsigned int)&v245,
                         (unsigned int)&unk_18082BAE0,
                         v162,
                         0,
                         1);
                *(_OWORD *)v238 = *(_OWORD *)v163;
                v239 = *(_QWORD *)(v163 + 16);
                if ( g_wil_details_RecordSRUMFeatureUsage && (!v162 || v162 - 100 <= 0x31) )
                  g_wil_details_RecordSRUMFeatureUsage(5643234LL, v162, 1LL);
                if ( v238[0] )
                  wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
                    &wil::details::g_enabledStateManager,
                    0x561BE2u,
                    (struct wil_details_FeatureReportingCache *)&unk_18082BAE0);
                v164 = v238[1];
                if ( v238[1] )
                  wil::details::WilApi_RecordFeatureUsage((wil::details *)0x561BE2, v238[2], v238[1], 0, pvDataa);
                v165 = v239;
                if ( !(_DWORD)v239 )
                  wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
                    (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
                    (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
                if ( (v161 & 0x400) != 0 )
                {
                  v166 = v162;
                  if ( (v161 & 0x800) != 0 )
                    v166 = v162 | 0x80000000;
                  wil::details::WilApi_RecordFeatureUsage((wil::details *)0x561BE2, v166, 0, 0, pvDataa);
                }
                if ( v165 )
                  goto LABEL_344;
                if ( g_wil_details_realtimeFeatureUsageHook )
                {
                  LOBYTE(v164) = 3;
                  g_wil_details_realtimeFeatureUsageHook(5643234LL, v162, v164);
                }
                if ( !g_wil_details_pfnFeatureLoggingHook )
                {
LABEL_344:
                  v167 = 0;
                }
                else
                {
                  v167 = 0;
                  g_wil_details_pfnFeatureLoggingHook(5643234LL, &v274, 0LL, 1LL);
                }
                v168 = (HDSA *)((char *)v220 + 136);
                if ( !*((_QWORD *)DSA_GetItemPtr(*((HDSA *)v220 + 17), v21) + 1) )
                  goto LABEL_355;
                v169 = (HKEY *)DSA_GetItemPtr(*v168, v21);
                v170 = SHGetValueW(v169[1], 0LL, L"ActivationModel", pdwType, v323, (DWORD *)&ppv);
                v171 = v170 < 0;
                if ( v170 )
                {
                  if ( v170 > 0 )
                    v171 = 1;
                  if ( v171 )
                    goto LABEL_355;
                }
                if ( pdwType[0] != 1 )
                {
LABEL_355:
                  v174 = `wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl;
                  if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl & 4) == 0 )
                  {
                    v258 = *(struct IShellItemArray **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetCachedFeatureEnabledState(
                                                         &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
                                                         &v243);
                    v174 = (unsigned int)v258;
                  }
                  v266 = 4;
                  v267 = 3;
                  wil::details::ReportUsageToService(
                    &unk_18082BAE0,
                    5643234LL,
                    (v174 >> 10) & 1,
                    (v174 >> 11) & 1,
                    &v266,
                    1,
                    3,
                    1LL,
                    v211,
                    v212);
                  if ( CRegistryVerbArray::GetValue(
                         (CRegistryVerbArray *)v168,
                         v21,
                         L"command",
                         L"DelegateExecute",
                         0LL,
                         0LL,
                         0LL) >= 0
                    || CRegistryVerbArray::GetValue(
                         (CRegistryVerbArray *)v168,
                         v21,
                         L"DropTarget",
                         L"Clsid",
                         0LL,
                         0LL,
                         0LL) >= 0
                    || CRegistryVerbArray::GetValue(
                         (CRegistryVerbArray *)v168,
                         v21,
                         0LL,
                         L"ExplorerCommandHandler",
                         0LL,
                         0LL,
                         0LL) >= 0
                    || CRegistryVerbArray::IsStateRepoCommand((CRegistryVerbArray *)v168, v21) )
                  {
LABEL_361:
                    v167 = 1;
                  }
                }
                else
                {
                  v172 = 0LL;
                  while ( 1 )
                  {
                    v173 = v323[v172++];
                    if ( v173 != aCom_0[v172 - 1] )
                      break;
                    if ( v172 == 4 )
                      goto LABEL_361;
                  }
                }
                HandlerMultiSelectModel = CRegistryVerbsContextMenu::_GetHandlerMultiSelectModel(v220, v21, v167);
                v176 = HandlerMultiSelectModel;
                if ( HandlerMultiSelectModel )
                {
                  if ( !(unsigned int)_PredictReasonableImpact(v160, HandlerMultiSelectModel, v167) )
                  {
                    v114 = v220;
                    goto LABEL_378;
                  }
                  LODWORD(pvData) = v167;
                  v177 = v176;
                  v114 = v220;
                  if ( !(unsigned int)CRegistryVerbsContextMenu::_VerbSupportsSelection(v220, v21, v160, v177) )
                  {
LABEL_378:
                    v179 = a6;
                    goto LABEL_379;
                  }
                }
                else
                {
                  v114 = v220;
                  if ( v160 != 1 )
                    goto LABEL_378;
                }
                v258 = 0LL;
                ShouldConsiderCurrentFolderAsSelection = CRegistryVerbsContextMenu::ShouldConsiderCurrentFolderAsSelection(
                                                           v114,
                                                           v21);
                CRegistryVerbsContextMenu::_GetShellItemArray(v114, &v258, ShouldConsiderCurrentFolderAsSelection);
                v179 = a6;
                if ( (a6 & 0x800) != 0 )
                {
                  Verb = CRegistryVerbsContextMenu::_GetVerb((HDSA *)v114, v21);
                  if ( (int)StringCchCopyW(v326, 0x50uLL, Verb) >= 0 )
                    v113 = 1;
                }
                else
                {
                  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::Clear(&v293);
                  v181 = (_QWORD **)DSA_GetItemPtr(*v168, v21);
                  if ( (*(int (__fastcall **)(_QWORD *, struct IShellItemArray *, unsigned __int16 **))(*v181[18] + 24LL))(
                         v181[18],
                         v258,
                         &v293) >= 0
                    && v293
                    && *v293
                    && (int)StringCchCopyW(v326, 0x50uLL, v293) >= 0 )
                  {
                    v113 = 1;
                  }
                  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v293);
                }
                ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v258);
LABEL_379:
                if ( !v113 )
                  goto LABEL_453;
                mi.cbSize = 80;
                mi.fState = 0;
                memset(&mi.wID + 1, 0, 36);
                *(_QWORD *)(&mi.cch + 1) = 0LL;
                HIDWORD(mi.hbmpItem) = 0;
                *(_QWORD *)&mi.fMask = 323LL;
                mi.wID = v221;
                mi.dwTypeData = v326;
                mi.cch = 80;
                if ( (a6 & 1) != 0 )
                {
                  v190 = this;
                  v182 = v228;
                }
                else
                {
                  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::Clear(&pszIconFile);
                  v182 = v228;
                  v183 = (_QWORD **)DSA_GetItemPtr(*v228, v21);
                  if ( (*(int (__fastcall **)(_QWORD *, __int64, LPWSTR *))(*v183[18] + 32LL))(
                         v183[18],
                         v261,
                         &pszIconFile) < 0 )
                  {
                    v190 = this;
                    if ( (v262 & 0x10) != 0 && (*((_QWORD *)this + 24) || (int)LoadShield((HBITMAP *)this + 24) >= 0) )
                    {
                      mi.fMask |= 0x80u;
                      mi.hbmpItem = (HBITMAP)*((_QWORD *)this + 24);
                      v213 = 1;
                    }
                  }
                  else
                  {
                    v184 = v262;
                    v185 = PathParseIconLocationW(pszIconFile);
                    v186 = 512;
                    if ( (v184 & 0x10) == 0 )
                      v186 = 1024;
                    CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v185, v186);
                    if ( CachedImageIndexW != -1 )
                    {
                      v230.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v187) + 56);
                      v230.cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v230.cx) + 60);
                      if ( (int)CreateBitmapFromIcon(0LL, CachedImageIndexW, v189, &v230, &v231) >= 0 )
                      {
                        mi.fMask |= 0x80u;
                        mi.hbmpItem = v231;
                        CRegistryVerbArray::SetBitmap((CRegistryVerbArray *)v228, v21, v231);
                        v213 = 1;
                      }
                    }
                    v190 = this;
                  }
                  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&pszIconFile);
                }
                mi.fState = 0;
                v191 = (_QWORD **)DSA_GetItemPtr(*v182, v21);
                v192 = (*(__int64 (__fastcall **)(_QWORD *, __int64, bool, int *))(*v191[18] + 56LL))(
                         v191[18],
                         v261,
                         (v179 & 0x400) == 0,
                         &v264);
                if ( v192 < 0 )
                {
                  if ( v192 != -2147483638 )
                    goto LABEL_453;
                  mi.fState = 3;
                  MenuItemCount = v219 + a3;
                }
                else
                {
                  fState = mi.fState;
                  if ( (v264 & 1) != 0 )
                    fState = 3;
                  mi.fState = fState;
                  if ( (v264 & 4) != 0 )
                  {
                    mi.fState = v264 & 8 | fState;
                    v194 = 1;
                  }
                  else
                  {
                    v194 = v213;
                  }
                  v213 = v194;
                  MenuItemCount = v219 + a3;
                  if ( (v264 & 2) != 0 )
                    goto LABEL_453;
                }
                v196 = 0;
                LODWORD(ppv) = 128;
                v197 = (HDSA *)((char *)v190 + 128);
                if ( CRegistryVerbArray::GetValue(
                       (CRegistryVerbsContextMenu *)((char *)v190 + 128),
                       v21,
                       0LL,
                       L"Position",
                       0LL,
                       pszStr1,
                       (unsigned int *)&ppv) >= 0 )
                {
                  if ( StrCmpICW(pszStr1, L"Bottom") )
                  {
                    if ( !StrCmpICW(pszStr1, L"Top") )
                      MenuItemCount = 0;
                  }
                  else if ( IUnknown_QueryService(
                              *((IUnknown **)v190 + 9),
                              &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
                              &GUID_000214e4_0000_0000_c000_000000000046,
                              (void **)&v249) >= 0 )
                  {
                    if ( ((__int64 (__fastcall *)(struct IContextMenu *, GUID *, __int64 *))v249->lpVtbl->QueryInterface)(
                           v249,
                           &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
                           &v257) >= 0 )
                    {
                      if ( (*(int (__fastcall **)(__int64, unsigned int *, char *))(*(_QWORD *)v257 + 24LL))(
                             v257,
                             &v294,
                             v300) >= 0 )
                      {
                        MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(a2, v249, v294, L"properties");
                        if ( MenuIndexForCanonicalVerb == -1 )
                          MenuItemCount = GetMenuItemCount(a2);
                        else
                          MenuItemCount = MenuIndexForCanonicalVerb - 1;
                        v196 = 1;
                        v197 = v228;
                      }
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v257 + 16LL))(v257);
                    }
                    ((void (__fastcall *)(struct IContextMenu *))v249->lpVtbl->Release)(v249);
                  }
                }
                if ( (v262 & 1) != 0 )
                {
                  v199 = (_QWORD **)DSA_GetItemPtr(*v197, v21);
                  if ( (*(int (__fastcall **)(_QWORD *, struct IEnumExplorerCommand **))(*v199[18] + 80LL))(
                         v199[18],
                         &v256) >= 0 )
                  {
                    PopupMenu = CreatePopupMenu();
                    if ( PopupMenu )
                    {
                      v201 = CRegistryVerbsContextMenu::_VerbCount(v114) + 16 * v223;
                      if ( InsertMenuW(PopupMenu, 0, 0x400u, v201 + a4, &pszStart) )
                      {
                        CRegistryVerbArray::SetSubMenu(
                          (CRegistryVerbsContextMenu *)((char *)v190 + 128),
                          v21,
                          v201,
                          v256,
                          PopupMenu);
                        mi.fMask |= 4u;
                        mi.hSubMenu = PopupMenu;
                        ++v223;
                      }
                      else
                      {
                        DestroyMenu(PopupMenu);
                      }
                    }
                    ((void (__fastcall *)(struct IEnumExplorerCommand *))v256->lpVtbl->Release)(v256);
                  }
                }
                if ( !v219 && v217 )
                {
                  v15 = v220;
                }
                else
                {
                  v15 = v220;
                  if ( !CRegistryVerbsContextMenu::_IsValuePresent(v220, v21, L"SeparatorBefore") )
                  {
                    v202 = a2;
                    goto LABEL_427;
                  }
                }
                v207 = MenuItemCount++;
                v202 = a2;
                InsertMenuW(a2, v207, 0xC00u, 0LL, 0LL);
                if ( !v196 )
                  ++v219;
LABEL_427:
                inserted = InsertMenuItemW(v202, MenuItemCount, 1, &mi);
                if ( !v196 )
                  ++v219;
                if ( !v222 )
                {
                  uItem = MenuItemCount;
                  v218 = v214;
                }
                ++v222;
                if ( CRegistryVerbsContextMenu::_IsValuePresent(v15, v21, L"SeparatorAfter") )
                {
                  InsertMenuW(v202, MenuItemCount + 1, 0xC00u, 0LL, 0LL);
                  if ( !v196 )
                    ++v219;
                }
                if ( v216 && v215 )
                  SetMenuDefaultItem(v202, MenuItemCount, 0x400u);
                if ( !inserted && mi.hSubMenu )
                  DestroyMenu(mi.hSubMenu);
                if ( v192 != -2147483638 )
                  goto LABEL_454;
                if ( !inserted )
                  goto LABEL_454;
                if ( (int)CRegistryVerbsContextMenu::_StartGetStateTask(v15, v204, v221, v21) >= 0 )
                  goto LABEL_454;
                v205 = (_QWORD **)DSA_GetItemPtr(*v228, v21);
                if ( (*(int (__fastcall **)(_QWORD *, __int64, __int64, int *))(*v205[18] + 56LL))(
                       v205[18],
                       v261,
                       1LL,
                       &v264) < 0 )
                  goto LABEL_454;
                v206 = mi.fState;
                if ( (v264 & 3) == 0 )
                  v206 = 0;
                mi.fState = v206;
                if ( (v264 & 4) != 0 )
                {
                  mi.fState = v264 & 8 | v206;
                  v213 = 1;
                }
                else if ( (v264 & 3) != 0 )
                {
LABEL_454:
                  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v261);
                  goto LABEL_455;
                }
                SetMenuItemInfoW(v202, MenuItemCount, 1, &mi);
                goto LABEL_454;
              }
              v155 = (unsigned __int16)v157 | 0x80070000;
            }
            else
            {
              v154 = DSA_GetItemPtr(v153, v21);
              v155 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v154 + 48LL))(
                       *v154,
                       17760256LL,
                       L"ProgrammaticAccessOnly");
            }
            v158 = v155 < 0;
            goto LABEL_314;
          }
          v121 = `wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl;
          if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl & 4) == 0 )
          {
            v258 = *(struct IShellItemArray **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetCachedFeatureEnabledState(
                                                 &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
                                                 &v244);
            v121 = (__int16)v258;
          }
          v268 = 4;
          v269 = 3;
          v283 = 3;
          v122 = wil_details_MapReportingKind(3LL, 1LL);
          v123 = wil_details_FeatureReporting_RecordUsageInCache(
                   (unsigned int)&v246,
                   (unsigned int)&unk_18082BAE0,
                   v122,
                   0,
                   1);
          *(_OWORD *)v234 = *(_OWORD *)v123;
          v235 = *(_QWORD *)(v123 + 16);
          if ( g_wil_details_RecordSRUMFeatureUsage && (!v122 || v122 - 100 <= 0x31) )
            g_wil_details_RecordSRUMFeatureUsage(5643234LL, v122, 1LL);
          if ( v234[0] )
            wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
              &wil::details::g_enabledStateManager,
              0x561BE2u,
              (struct wil_details_FeatureReportingCache *)&unk_18082BAE0);
          v124 = v234[1];
          if ( v234[1] )
            wil::details::WilApi_RecordFeatureUsage((wil::details *)0x561BE2, v234[2], v234[1], 0, (const char *)pvData);
          v125 = v235;
          if ( !(_DWORD)v235 )
            wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
              (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
              (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
          if ( (v121 & 0x400) != 0 )
          {
            v126 = v122;
            if ( (v121 & 0x800) != 0 )
              v126 = v122 | 0x80000000;
            wil::details::WilApi_RecordFeatureUsage((wil::details *)0x561BE2, v126, 0, 0, (const char *)pvData);
          }
          if ( !v125 )
          {
            if ( g_wil_details_realtimeFeatureUsageHook )
            {
              LOBYTE(v124) = 3;
              g_wil_details_realtimeFeatureUsageHook(5643234LL, v122, v124);
            }
            if ( g_wil_details_pfnFeatureLoggingHook )
            {
              pcbData = 0LL;
              pvData = &v283;
              g_wil_details_pfnFeatureLoggingHook(5643234LL, &v268, 0LL, 1LL);
            }
          }
          v114 = v220;
          v127 = DSA_GetItemPtr(*((HDSA *)v220 + 17), v21);
          v128 = (struct _DSA *)*((_QWORD *)v220 + 17);
          if ( v127[1] )
          {
            v131 = (HKEY *)DSA_GetItemPtr(v128, v21);
            v132 = SHGetValueW(v131[1], 0LL, L"Extended", 0LL, 0LL, 0LL);
            v133 = v132 < 0;
            if ( !v132 )
              goto LABEL_378;
            if ( v132 <= 0 )
              goto LABEL_257;
            v130 = (unsigned __int16)v132 | 0x80070000;
          }
          else
          {
            v129 = DSA_GetItemPtr(v128, v21);
            v130 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v129 + 48LL))(
                     *v129,
                     17760256LL,
                     L"Extended");
          }
          v133 = v130 < 0;
LABEL_257:
          if ( !v133 )
            goto LABEL_378;
          goto LABEL_258;
        }
      }
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v261);
      v15 = v220;
LABEL_455:
      if ( ++v221 > a5 )
      {
LABEL_456:
        v9 = this;
        v8 = a2;
        v12 = v219;
        v14 = v213;
        v13 = (CRegistryVerbArray *)v228;
        v11 = a6;
        v10 = v223;
        goto LABEL_457;
      }
    }
    while ( 1 )
    {
      if ( (*((_DWORD *)v220 + 45) & 0x200) == 0 )
      {
        v290 = 78;
        LOBYTE(v32) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
          v32);
        if ( *((_QWORD *)DSA_GetItemPtr(*v16, v64) + 1) )
        {
          v65 = (HKEY *)DSA_GetItemPtr(*v16, v64);
          v66 = SHGetValueW(v65[1], 0LL, L"LegacyDisable", 0LL, sz, &v290);
          v67 = v66 < 0;
          if ( !v66 )
            goto LABEL_473;
          if ( v66 > 0 )
            v67 = 1;
          if ( !v67 )
          {
LABEL_473:
            if ( !sz[0]
              || CLSIDFromString(sz, &pclsid) < 0
              || IUnknown_QueryService(
                   *((IUnknown **)v220 + 10),
                   &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
                   &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
                   &v252) < 0
              || (v68 = (*(__int64 (__fastcall **)(void *, CLSID *))(*(_QWORD *)v252 + 32LL))(v252, &pclsid) == 0,
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v252 + 16LL))(v252),
                  v68) )
            {
LABEL_159:
              v94 = DSA_GetItemPtr(*v16, v64);
              if ( v94 )
              {
                CRegistryVerbArray::_ReleaseItem(v94, 0LL);
                DSA_DeleteItem(*v16, v64);
              }
              goto LABEL_161;
            }
          }
        }
      }
      v69 = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
        1LL);
      v70 = DSA_GetItemPtr(*v16, v64);
      v71 = *v16;
      if ( !v70[1] )
        break;
      v75 = (HKEY *)DSA_GetItemPtr(v71, v64);
      v76 = SHGetValueW(v75[1], 0LL, L"CheckSupportedTypes", 0LL, 0LL, 0LL);
      v77 = v76 < 0;
      if ( v76 )
      {
        if ( v76 > 0 )
        {
          v73 = (unsigned __int16)v76 | 0x80070000;
LABEL_117:
          v77 = v73 < 0;
        }
        v78 = 0;
        if ( v77 )
          goto LABEL_120;
      }
      v78 = 1;
LABEL_120:
      if ( v78 && CRegistryVerbsContextMenu::_GetTypeOfItem(v220, 0, v329, v74) >= 0 )
      {
        v296 = 0LL;
        v79 = (const unsigned __int16 *)DSA_GetItemPtr(*v16, v64);
        if ( (int)CRegistryVerbsContextMenu::_GetAppSource(v220, v79 + 8, &v296) >= 0 )
          v69 = (*(int (__fastcall **)(struct IQuerySource *, const WCHAR *, unsigned __int16 *))(*(_QWORD *)v296 + 56LL))(
                  v296,
                  L"SupportedTypes",
                  v329) >= 0;
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v296, v80, v81);
        if ( !v69 )
          goto LABEL_159;
      }
      v82 = (const WCHAR *)DSA_GetItemPtr(*v16, v64);
      if ( StrCmpICW(L"runas", v82 + 8) )
      {
        v289 = 4;
        LOBYTE(v83) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
          v83);
        if ( !*((_QWORD *)DSA_GetItemPtr(*v16, v64) + 1) )
          goto LABEL_134;
        v86 = (HKEY *)DSA_GetItemPtr(*v16, v64);
        v87 = SHGetValueW(v86[1], 0LL, L"SuppressionPolicy", 0LL, &v265, &v289);
        v88 = v87 < 0;
        if ( v87 )
        {
          if ( v87 > 0 )
            v88 = 1;
          if ( v88 )
          {
LABEL_134:
            v89 = 0;
            goto LABEL_135;
          }
        }
        v84 = v265;
      }
      else
      {
        v84 = 1073741948LL;
        v265 = 1073741948;
      }
      pcbData = (unsigned int *)&g_lRestrictionsVersionNumber;
      LODWORD(pvData) = 156;
      v89 = 1;
      if ( !(unsigned int)SHRestrictionLookup(v84, 0LL, &unk_1806C0B50, &g_rgRestrictionItemValues) )
        goto LABEL_134;
LABEL_135:
      if ( v89 )
        goto LABEL_159;
      v288 = 200;
      LOBYTE(v85) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
        v85);
      if ( *((_QWORD *)DSA_GetItemPtr(*v16, v64) + 1) )
      {
        v90 = (HKEY *)DSA_GetItemPtr(*v16, v64);
        v91 = SHGetValueW(v90[1], 0LL, L"SuppressionPolicyEx", 0LL, v327, &v288);
        v92 = v91 < 0;
        if ( !v91 )
          goto LABEL_142;
        if ( v91 > 0 )
          v92 = 1;
        if ( !v92 )
        {
LABEL_142:
          if ( v327[0] && CLSIDFromString(v327, &v302) >= 0 )
            v89 = SHWindowsPolicy(&v302);
        }
        if ( v89 )
          goto LABEL_159;
      }
      v280 = 0LL;
      if ( *((_QWORD *)v220 + 15)
        || (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v220 + 15),
            (int)AssocElemCreateForKey(
                   &CLSID_AssocShellElement,
                   *((_QWORD *)v220 + 16),
                   &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                   (char *)v220 + 120) >= 0) )
      {
        if ( (***((int (__fastcall ****)(_QWORD, GUID *, _QWORD))v220 + 15))(
               *((_QWORD *)v220 + 15),
               &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
               &v280) >= 0 )
        {
          v278 = 0LL;
          if ( (**v280)(v280, &GUID_f2de7931_44dd_46d7_8245_0cb9de200034, &v278) >= 0
            && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v278 + 24LL))(v278, &v297) >= 0 )
          {
            v287 = 4;
            if ( CRegistryVerbArray::GetValue(
                   (CRegistryVerbArray *)v16,
                   v64,
                   0LL,
                   L"StorageProviderFlagsRequired",
                   0LL,
                   &v286,
                   &v287) >= 0 )
            {
              if ( ((unsigned __int16)v297 & v286 & 0xFFF) != (v286 & 0xFFF) )
              {
                v89 = 1;
                goto LABEL_156;
              }
              v89 = 0;
            }
            if ( CRegistryVerbArray::GetValue(
                   (CRegistryVerbArray *)v16,
                   v64,
                   0LL,
                   L"OnlyShowForSyncRoot",
                   0LL,
                   0LL,
                   0LL) >= 0 )
              v89 = ((unsigned __int8)~v298 >> 1) & 1;
          }
LABEL_156:
          v93 = v278;
          if ( v278 )
          {
            v278 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v93 + 16LL))(v93);
          }
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v280);
      if ( v89 )
        goto LABEL_159;
LABEL_161:
      if ( --v64 < 0 )
        goto LABEL_162;
    }
    v72 = DSA_GetItemPtr(v71, v64);
    v73 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v72 + 48LL))(
            *v72,
            17760256LL,
            L"CheckSupportedTypes");
    goto LABEL_117;
  }
LABEL_457:
  if ( v217 && v222 )
    InsertMenuW(v8, v12 + a3, 0xC00u, 0LL, 0LL);
  if ( v14 )
    SHEnableMenuCheckMarkOrBmp(v8);
  if ( v222
    && GetMenuDefaultItem(v8, 0x400u, 0) == -1
    && (v11 & 0x2020) == 0
    && v215
    && !v218
    && !CRegistryVerbsContextMenu::_IsValuePresent((CRegistryVerbsContextMenu *)((char *)v9 - 8), 0, L"NeverDefault") )
  {
    if ( CRegistryVerbArray::HasDefault(v13, *((HKEY *)v9 + 15)) )
      SetMenuDefaultItem(v8, uItem, 0x400u);
  }
  return (unsigned __int16)(16 * v10
                          + CRegistryVerbsContextMenu::_VerbCount((CRegistryVerbsContextMenu *)((char *)v9 - 8)));
}
