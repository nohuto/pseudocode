/*
 * XREFs of ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ
 *     ?_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z
 *     ?_GetHandlerMultiSelectModel@CRegistryVerbsContextMenu@@AEAA?AW4MULTI_SELECT_MODEL@@IW4ACTIVATION_MODEL@@@Z
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z
 *     ?_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ
 *     ?_VerbSupportsSelection@CRegistryVerbsContextMenu@@AEAAHIKW4MULTI_SELECT_MODEL@@W4ACTIVATION_MODEL@@@Z
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ
 *     ?Clear@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@IEAAXXZ
 *     ?DeleteItem@CRegistryVerbArray@@QEAAHH@Z
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z
 *     ?HasDefault@CRegistryVerbArray@@QEAAHPEAUHKEY__@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsStateRepoCommand@CRegistryVerbArray@@QEAA_NH@Z
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBitmap@CRegistryVerbArray@@QEAAXHPEAUHBITMAP__@@@Z
 *     ?SetSubMenu@CRegistryVerbArray@@QEAAXHIPEAUIEnumExplorerCommand@@PEAUHMENU__@@@Z
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z
 *     ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     AssocElemCreateForKey
 *     CreateBitmapFromIcon
 *     DoesBoundedItemArrayMatchAQS
 *     DSA_Create
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
 *     DSA_InsertItem
 *     IsExplorerBrowser
 *     IsExplorerModeBrowser
 *     memset_0
 *     SHCreateItemFromIDList
 *     Shell_GetCachedImageIndexW
 *     wil_details_FeatureReporting_RecordUsageInCache
 *     wil_details_MapReportingKind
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
  UINT v20; // eax
  unsigned int v21; // r13d
  struct IShellItemArray **v22; // r14
  HRESULT v23; // eax
  int v25; // ebx
  const wchar_t *v26; // r15
  struct IShellItemArray *v27; // r12
  struct _DSA *v28; // r14
  IUnknown *v29; // rsi
  HDSA v30; // rax
  int i; // edi
  struct _DSA *v32; // rcx
  int v33; // eax
  IUnknown **ItemPtr; // rax
  IUnknown **v35; // rbx
  LSTATUS v36; // eax
  struct IShellItemArray *v37; // rsi
  __int64 v38; // rdx
  WCHAR *v39; // rcx
  signed __int64 v40; // r15
  WCHAR v41; // ax
  WCHAR *v42; // rax
  WCHAR *v43; // rbx
  WCHAR v44; // ax
  int v45; // eax
  WCHAR *v46; // rdi
  __int64 v47; // rdx
  _WORD *v48; // rcx
  __int64 v49; // r8
  signed __int64 v50; // rbx
  __int16 v51; // ax
  _WORD *v52; // rax
  HKEY v53; // rsi
  int v54; // edi
  int j; // ebx
  struct _DSA *v56; // rcx
  int v57; // eax
  const WCHAR *v58; // rax
  int v59; // ebx
  struct _DSA *v60; // rax
  int v61; // ecx
  int v62; // edi
  HKEY *v63; // rax
  LSTATUS v64; // eax
  bool v65; // sf
  _BOOL8 v66; // rbx
  _BOOL8 v67; // rbx
  _QWORD *v68; // rax
  struct _DSA *v69; // rcx
  _QWORD *v70; // rax
  signed int v71; // eax
  HKEY *v72; // rax
  LSTATUS v73; // eax
  bool v74; // sf
  int v75; // eax
  const unsigned __int16 *v76; // rax
  const WCHAR *v77; // rax
  __int64 v78; // rcx
  HKEY *v79; // rax
  LSTATUS v80; // eax
  bool v81; // sf
  int v82; // ebx
  HKEY *v83; // rax
  LSTATUS v84; // eax
  bool v85; // sf
  __int64 v86; // rcx
  __int64 *v87; // rax
  int v88; // eax
  HDSA *v89; // r15
  char v90; // si
  char v91; // al
  HKEY *v92; // rax
  int ValueW; // eax
  bool v94; // sf
  HKEY *v95; // rax
  int v96; // eax
  bool v97; // sf
  struct _GUID *v98; // rbx
  HKEY *v99; // rax
  int v100; // eax
  __int64 v101; // rdx
  __int64 v102; // r9
  char v103; // al
  HMENU v104; // rdi
  __int64 v105; // rbx
  int (__fastcall ***v106)(_QWORD, GUID *, __int64 *); // rcx
  _QWORD **v107; // rax
  int v108; // r15d
  HDSA *v109; // rdi
  int v110; // eax
  int v111; // eax
  unsigned __int16 *v112; // rcx
  _DWORD *v113; // rax
  int k; // ebx
  unsigned int *v115; // rax
  __int16 v116; // di
  unsigned int v117; // esi
  __int64 v118; // rax
  __int64 v119; // r8
  int v120; // ebx
  _QWORD *v121; // rax
  struct _DSA *v122; // rcx
  _QWORD *v123; // rax
  signed int v124; // eax
  HKEY *v125; // rax
  LSTATUS v126; // eax
  bool v127; // sf
  __int16 v128; // di
  unsigned int v129; // esi
  __int64 v130; // rax
  __int64 v131; // r8
  int v132; // ebx
  _QWORD *v133; // rax
  struct _DSA *v134; // rcx
  _QWORD *v135; // rax
  HKEY *v136; // rax
  LSTATUS v137; // eax
  bool v138; // sf
  __int16 v139; // di
  unsigned int v140; // esi
  __int64 v141; // rax
  __int64 v142; // r8
  int v143; // ebx
  _QWORD *v144; // rax
  struct _DSA *v145; // rcx
  _QWORD *v146; // rax
  signed int v147; // eax
  HKEY *v148; // rax
  LSTATUS v149; // eax
  bool v150; // sf
  const WCHAR *v151; // rax
  unsigned int v152; // r14d
  __int16 v153; // di
  unsigned int v154; // esi
  __int64 v155; // rax
  __int64 v156; // r8
  int v157; // ebx
  unsigned int v158; // ebx
  HDSA *v159; // rsi
  HKEY *v160; // rax
  LSTATUS v161; // eax
  bool v162; // sf
  __int64 v163; // rcx
  OLECHAR v164; // ax
  unsigned int v165; // r8d
  unsigned int HandlerMultiSelectModel; // eax
  int v167; // edi
  int v168; // r9d
  char ShouldConsiderCurrentFolderAsSelection; // al
  __int16 v170; // r14
  char *Verb; // rax
  _QWORD **v172; // rax
  HDSA *v173; // rsi
  _QWORD **v174; // rax
  char v175; // bl
  int v176; // eax
  UINT v177; // r8d
  __int64 v178; // rdx
  __int64 v179; // rcx
  unsigned int CachedImageIndexW; // ebx
  __int64 v181; // rdx
  __int64 v182; // r8
  CRegistryVerbsContextMenu *v183; // r12
  _QWORD **v184; // rax
  int v185; // r15d
  UINT fState; // ecx
  char v187; // bl
  UINT MenuItemCount; // esi
  char v189; // r14
  HDSA *v190; // rbx
  int MenuIndexForCanonicalVerb; // eax
  _QWORD **v192; // rax
  HMENU PopupMenu; // rbx
  int v194; // edi
  HMENU v195; // rdi
  bool inserted; // bl
  HMENU v197; // rdx
  _QWORD **v198; // rax
  UINT v199; // eax
  UINT v200; // edx
  void *pvData; // [rsp+20h] [rbp-E0h]
  int lpcchClass; // [rsp+30h] [rbp-D0h]
  char v203; // [rsp+50h] [rbp-B0h]
  char v204; // [rsp+51h] [rbp-AFh]
  char v205; // [rsp+52h] [rbp-AEh]
  char v206; // [rsp+53h] [rbp-ADh]
  bool v207; // [rsp+54h] [rbp-ACh]
  char v208; // [rsp+55h] [rbp-ABh]
  int v209; // [rsp+58h] [rbp-A8h]
  CRegistryVerbsContextMenu *v210; // [rsp+60h] [rbp-A0h]
  UINT v211; // [rsp+68h] [rbp-98h]
  int v212; // [rsp+6Ch] [rbp-94h]
  int v213; // [rsp+70h] [rbp-90h]
  HDSA *v218; // [rsp+90h] [rbp-70h]
  UINT uItem; // [rsp+98h] [rbp-68h]
  struct tagSIZE v220; // [rsp+A0h] [rbp-60h] BYREF
  HBITMAP v221; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v222[4]; // [rsp+B0h] [rbp-50h]
  __int64 v223; // [rsp+C0h] [rbp-40h]
  unsigned int v224[4]; // [rsp+C8h] [rbp-38h]
  __int64 v225; // [rsp+D8h] [rbp-28h]
  unsigned int v226[4]; // [rsp+E0h] [rbp-20h]
  __int64 v227; // [rsp+F0h] [rbp-10h]
  unsigned int v228[4]; // [rsp+F8h] [rbp-8h]
  __int64 v229; // [rsp+108h] [rbp+8h]
  signed __int32 v230; // [rsp+110h] [rbp+10h] BYREF
  signed __int32 v231; // [rsp+118h] [rbp+18h] BYREF
  signed __int32 v232; // [rsp+120h] [rbp+20h] BYREF
  signed __int32 v233; // [rsp+128h] [rbp+28h] BYREF
  signed __int32 v234; // [rsp+130h] [rbp+30h] BYREF
  char v235[24]; // [rsp+138h] [rbp+38h] BYREF
  char v236[24]; // [rsp+150h] [rbp+50h] BYREF
  char v237[24]; // [rsp+168h] [rbp+68h] BYREF
  char v238[24]; // [rsp+180h] [rbp+80h] BYREF
  struct IContextMenu *v239; // [rsp+198h] [rbp+98h] BYREF
  MENUITEMINFOW mi; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v241; // [rsp+1F0h] [rbp+F0h] BYREF
  void *v242; // [rsp+1F8h] [rbp+F8h] BYREF
  __int64 v243; // [rsp+200h] [rbp+100h] BYREF
  void *ppvOut; // [rsp+208h] [rbp+108h] BYREF
  __int64 v245; // [rsp+210h] [rbp+110h] BYREF
  struct IEnumExplorerCommand *v246; // [rsp+218h] [rbp+118h] BYREF
  __int64 v247; // [rsp+220h] [rbp+120h] BYREF
  struct IShellItemArray *v248; // [rsp+228h] [rbp+128h] BYREF
  void *ppv; // [rsp+230h] [rbp+130h] BYREF
  __int64 v250; // [rsp+238h] [rbp+138h] BYREF
  __int64 v251; // [rsp+240h] [rbp+140h] BYREF
  int v252; // [rsp+248h] [rbp+148h] BYREF
  DWORD cchName; // [rsp+24Ch] [rbp+14Ch] BYREF
  int v254; // [rsp+250h] [rbp+150h] BYREF
  unsigned int v255; // [rsp+254h] [rbp+154h] BYREF
  int v256; // [rsp+258h] [rbp+158h] BYREF
  char v257; // [rsp+25Ch] [rbp+15Ch]
  int v258; // [rsp+260h] [rbp+160h] BYREF
  char v259; // [rsp+264h] [rbp+164h]
  int v260; // [rsp+268h] [rbp+168h] BYREF
  char v261; // [rsp+26Ch] [rbp+16Ch]
  int v262; // [rsp+270h] [rbp+170h] BYREF
  char v263; // [rsp+274h] [rbp+174h]
  int v264; // [rsp+278h] [rbp+178h] BYREF
  char v265; // [rsp+27Ch] [rbp+17Ch]
  LPWSTR pszIconFile; // [rsp+280h] [rbp+180h] BYREF
  HKEY phkResult; // [rsp+288h] [rbp+188h] BYREF
  __int64 v268; // [rsp+290h] [rbp+190h] BYREF
  DWORD pdwType; // [rsp+298h] [rbp+198h] BYREF
  int v270; // [rsp+2A0h] [rbp+1A0h] BYREF
  int (__fastcall ***v271)(_QWORD, GUID *, __int64 *); // [rsp+2A8h] [rbp+1A8h] BYREF
  int v272; // [rsp+2B0h] [rbp+1B0h] BYREF
  int v273; // [rsp+2B8h] [rbp+1B8h] BYREF
  int v274; // [rsp+2C0h] [rbp+1C0h] BYREF
  DWORD v275; // [rsp+2C8h] [rbp+1C8h] BYREF
  DWORD v276; // [rsp+2CCh] [rbp+1CCh] BYREF
  int v277; // [rsp+2D0h] [rbp+1D0h] BYREF
  unsigned int v278; // [rsp+2D4h] [rbp+1D4h] BYREF
  DWORD v279; // [rsp+2D8h] [rbp+1D8h] BYREF
  DWORD v280; // [rsp+2DCh] [rbp+1DCh] BYREF
  DWORD pcbData; // [rsp+2E0h] [rbp+1E0h] BYREF
  LONG cbData; // [rsp+2E4h] [rbp+1E4h] BYREF
  struct IShellItemArray *v283; // [rsp+2E8h] [rbp+1E8h]
  unsigned __int16 *v284; // [rsp+2F0h] [rbp+1F0h] BYREF
  unsigned int v285; // [rsp+2F8h] [rbp+1F8h] BYREF
  void *v286; // [rsp+300h] [rbp+200h] BYREF
  struct IQuerySource *v287; // [rsp+308h] [rbp+208h] BYREF
  int v288; // [rsp+310h] [rbp+210h] BYREF
  char v289; // [rsp+314h] [rbp+214h]
  CLSID v290; // [rsp+318h] [rbp+218h] BYREF
  char v291[8]; // [rsp+328h] [rbp+228h] BYREF
  CLSID pclsid; // [rsp+330h] [rbp+230h] BYREF
  CLSID v293; // [rsp+340h] [rbp+240h] BYREF
  int (__fastcall ***pitem)(_QWORD, GUID *, __int64 *); // [rsp+350h] [rbp+250h] BYREF
  HKEY hKey; // [rsp+358h] [rbp+258h] BYREF
  WCHAR Name[64]; // [rsp+360h] [rbp+260h] BYREF
  __int64 v297[6]; // [rsp+3E0h] [rbp+2E0h] BYREF
  HKEY v298[2]; // [rsp+410h] [rbp+310h] BYREF
  _WORD v299[88]; // [rsp+420h] [rbp+320h] BYREF
  OLECHAR v300[8]; // [rsp+4D0h] [rbp+3D0h] BYREF
  __int128 v301; // [rsp+4E0h] [rbp+3E0h]
  __int128 v302; // [rsp+4F0h] [rbp+3F0h]
  __int128 v303; // [rsp+500h] [rbp+400h]
  __int64 v304; // [rsp+510h] [rbp+410h]
  int v305; // [rsp+518h] [rbp+418h]
  __int16 v306; // [rsp+51Ch] [rbp+41Ch]
  OLECHAR v307[8]; // [rsp+520h] [rbp+420h] BYREF
  __int128 v308; // [rsp+530h] [rbp+430h]
  __int128 v309; // [rsp+540h] [rbp+440h]
  __int128 v310; // [rsp+550h] [rbp+450h]
  __int64 v311; // [rsp+560h] [rbp+460h]
  int v312; // [rsp+568h] [rbp+468h]
  __int16 v313; // [rsp+56Ch] [rbp+46Ch]
  OLECHAR v314[16]; // [rsp+570h] [rbp+470h] BYREF
  OLECHAR sz[40]; // [rsp+590h] [rbp+490h] BYREF
  WCHAR pszStr1[64]; // [rsp+5E0h] [rbp+4E0h] BYREF
  char v317[160]; // [rsp+660h] [rbp+560h] BYREF
  OLECHAR v318[104]; // [rsp+700h] [rbp+600h] BYREF
  WCHAR Data[320]; // [rsp+7D0h] [rbp+6D0h] BYREF
  unsigned __int16 v320[264]; // [rsp+A50h] [rbp+950h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+CB8h] [rbp+BB8h]

  v8 = a2;
  v9 = this;
  v10 = 0;
  v11 = a6;
  if ( SHQueryValueExW(*((HKEY *)this + 15), L"NoStaticDefaultVerb", 0LL, 0LL, 0LL, 0LL) )
  {
    v205 = 1;
  }
  else
  {
    v205 = 0;
    if ( (a6 & 1) != 0 )
    {
      return 0LL;
    }
  }
  v212 = 0;
  v12 = 0;
  v209 = 0;
  v213 = 0;
  uItem = a3;
  v208 = 0;
  *((_DWORD *)v9 + 42) = a4;
  *((_DWORD *)v9 + 43) = a6;
  v13 = (CRegistryVerbsContextMenu *)((char *)v9 + 128);
  v218 = (HDSA *)((char *)v9 + 128);
  *((_DWORD *)v9 + 39) = a6;
  v207 = SHQueryValueExW(*((HKEY *)v9 + 15), L"SeparatorBeforeAndAfter", 0LL, 0LL, 0LL, 0LL) == 0;
  v14 = 0;
  v203 = 0;
  v211 = a4;
  if ( a4 <= a5 )
  {
    v15 = (CRegistryVerbsContextMenu *)((char *)v9 - 8);
    v210 = (CRegistryVerbsContextMenu *)((char *)v9 - 8);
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
                  (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                  (_QWORD *)v15 + 15);
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              438LL,
              (__int64)"shell\\shell32\\assocmenu.cpp",
              (const char *)(unsigned int)v18);
LABEL_10:
            v19 = 0;
            v20 = 0;
            goto LABEL_11;
          }
        }
        v25 = *((_DWORD *)v15 + 45) & 4;
        if ( !v25 )
        {
          v25 = 0;
          if ( IUnknown_QueryService(
                 *((IUnknown **)v15 + 10),
                 (const GUID *const)&SID_STopLevelBrowser,
                 &GUID_000214e2_0000_0000_c000_000000000046,
                 &ppvOut) >= 0 )
          {
            v25 = IsExplorerBrowser((__int64)ppvOut);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
          if ( v25 )
          {
            *((_DWORD *)v15 + 45) |= 4u;
          }
        }
        v26 = L"Explore open";
        if ( !v25 )
        {
          v26 = L"open";
        }
        v27 = (struct IShellItemArray *)*((_QWORD *)v15 + 16);
        v248 = v27;
        v28 = *v17;
        v29 = (IUnknown *)((char *)v210 + 24);
        if ( !v210 )
        {
          v29 = 0LL;
        }
        v30 = DSA_Create(192, 4);
        *v16 = v30;
        if ( v30 )
        {
          v286 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v286);
          if ( IUnknown_GetSite(v29, &GUID_00000000_0000_0000_c000_000000000046, &v286) >= 0 )
          {
            for ( i = 0; ; ++i )
            {
              v32 = *v16;
              v33 = *v16 ? *(_DWORD *)v32 : 0;
              if ( i >= v33 )
              {
                break;
              }
              ItemPtr = (IUnknown **)DSA_GetItemPtr(v32, i);
              v35 = ItemPtr;
              if ( ItemPtr )
              {
                IUnknown_SetSite(ItemPtr[18], v29);
                IUnknown_SetSite(v35[22], v29);
              }
            }
            v16[2] = (struct _DSA *)v29;
            v27 = v248;
          }
          if ( v16[1] != v28 )
          {
            if ( v28 )
            {
              (*(void (__fastcall **)(struct _DSA *))(*(_QWORD *)v28 + 8LL))(v28);
            }
            v248 = (struct IShellItemArray *)v16[1];
            v16[1] = v28;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v248);
          }
          phkResult = 0LL;
          v36 = RegOpenKeyExW((HKEY)v27, L"Shell", 0, 0x20019u, &phkResult);
          v37 = (struct IShellItemArray *)v36;
          v248 = (struct IShellItemArray *)v36;
          if ( !v36 )
          {
            memset_0(v298, 0, 0xC0uLL);
            cbData = 640;
            Data[0] = 0;
            RegQueryValueW(phkResult, 0LL, Data, &cbData);
            if ( Data[0] )
            {
              *((_DWORD *)v16 + 6) = 2;
            }
            else
            {
              v38 = 320LL;
              v39 = Data;
              v40 = (char *)v26 - (char *)Data;
              do
              {
                if ( v38 == -2147483326 )
                {
                  break;
                }
                v41 = *(WCHAR *)((char *)v39 + v40);
                if ( !v41 )
                {
                  break;
                }
                *v39++ = v41;
                --v38;
              }
              while ( v38 );
              v42 = v39 - 1;
              if ( v38 )
              {
                v42 = v39;
              }
              *v42 = 0;
            }
            v43 = Data;
            do
            {
              v44 = *v43;
              if ( !*v43 )
              {
                break;
              }
              while ( v44 == 32 || v44 == 44 )
              {
                v44 = *++v43;
              }
              if ( v44 )
              {
                v45 = StrCSpnW(v43, L" ,");
                v46 = &v43[v45];
                if ( (unsigned __int64)v45 <= 0x7FFFFFFE )
                {
                  v47 = 64LL;
                  v48 = v299;
                  v49 = v45 - 64LL;
                  v50 = (char *)v43 - (char *)v299;
                  do
                  {
                    if ( !(v47 + v49) )
                    {
                      break;
                    }
                    v51 = *(_WORD *)((char *)v48 + v50);
                    if ( !v51 )
                    {
                      break;
                    }
                    *v48++ = v51;
                    --v47;
                  }
                  while ( v47 );
                  v52 = v48 - 1;
                  if ( v47 )
                  {
                    v52 = v48;
                  }
                  *v52 = 0;
                }
                else
                {
                  v299[0] = 0;
                }
                if ( (unsigned int)CRegistryVerbArray::_AppendItem((CRegistryVerbArray *)v16, (__int64)v27, v298) )
                {
                  *((_DWORD *)v16 + 6) = 1;
                }
                v43 = v46;
              }
            }
            while ( v43 );
            v37 = v248;
          }
          if ( (*((_DWORD *)v16 + 7) & 0x8000) == 0 )
          {
            CRegistryVerbArray::AddStateRepoVerbs((CRegistryVerbArray *)v16);
          }
          if ( !v37 )
          {
            v53 = phkResult;
            memset_0(&pitem, 0, 0xC0uLL);
            cchName = 64;
            v54 = 0;
            if ( !RegEnumKeyExW(v53, 0, Name, &cchName, 0LL, 0LL, 0LL, 0LL) )
            {
              while ( 1 )
              {
                cchName = 64;
                for ( j = 0; ; ++j )
                {
                  v56 = *v16;
                  v57 = *v16 ? *(_DWORD *)v56 : 0;
                  if ( j >= v57 )
                  {
                    break;
                  }
                  v58 = (const WCHAR *)DSA_GetItemPtr(v56, j);
                  if ( !StrCmpICW(Name, v58 + 8) )
                  {
                    goto LABEL_95;
                  }
                }
                if ( (*(int (__fastcall **)(struct _DSA *, __int64, WCHAR *, GUID *, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v16[1] + 64LL))(
                       v16[1],
                       35651598LL,
                       Name,
                       &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                       &pitem) < 0
                  || (**pitem)(pitem, &GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v245) < 0 )
                {
                  goto LABEL_95;
                }
                v59 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v245 + 32LL))(
                        v245,
                        &GUID_d960050c_f4e1_4294_ac4b_598913605923,
                        &v243);
                if ( v59 >= 0 )
                {
                  v59 = (*(__int64 (__fastcall **)(__int64, __int64, HKEY *))(*(_QWORD *)v243 + 32LL))(
                          v243,
                          131097LL,
                          &hKey);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v243 + 16LL))(v243);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v245 + 16LL))(v245);
                if ( v59 < 0 )
                {
                  goto LABEL_95;
                }
                if ( (int)GetRegDataDrivenCommandWithAssociation(
                            (__int64)v16[2],
                            (__int64)pitem,
                            (__int64)v27,
                            (__int64)Name,
                            (__int64)&GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                            (__int64)v297) < 0 )
                {
                  goto LABEL_94;
                }
                if ( DSA_InsertItem(*v16, 0x7FFFFFFF, &pitem) < 0 )
                {
                  break;
                }
LABEL_95:
                if ( RegEnumKeyExW(v53, ++v54, Name, &cchName, 0LL, 0LL, 0LL, 0LL) )
                {
                  goto LABEL_96;
                }
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v297[0] + 16LL))(v297[0]);
LABEL_94:
              RegCloseKey(hKey);
              hKey = 0LL;
              goto LABEL_95;
            }
          }
LABEL_96:
          if ( phkResult )
          {
            RegCloseKey(phkResult);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v286);
        }
        v60 = *v16;
        if ( !*v16 )
        {
          goto LABEL_10;
        }
        v61 = *(_DWORD *)v60;
        if ( !*(_DWORD *)v60 )
        {
          goto LABEL_10;
        }
        v62 = v61 - 1;
        if ( v61 - 1 >= 0 )
        {
          break;
        }
      }
LABEL_162:
      if ( !*v16 )
      {
        goto LABEL_10;
      }
      v20 = *(_DWORD *)*v16;
      if ( !v20 )
      {
        goto LABEL_10;
      }
      v19 = 0;
LABEL_11:
      v21 = v211 - a4;
      if ( v211 - a4 >= v20 )
      {
        goto LABEL_448;
      }
      v251 = 0LL;
      v15 = v210;
      v22 = (struct IShellItemArray **)((char *)v210 + 104);
      if ( *((_QWORD *)v210 + 13)
        || *((_QWORD *)v210 + 12)
        || !CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)v210, v21, L"CurrentFolderAsSelection") )
      {
        v251 = 0LL;
        if ( *((_QWORD *)this + 12)
          || (int)STORAGE_SHCreateShellItemArrayFromDataObject(
                    *((_QWORD *)this + 11),
                    (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                    (__int64)v22) >= 0 )
        {
          v251 = *((_QWORD *)this + 12);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v251 + 8LL))(v251);
        }
      }
      else
      {
        v251 = 0LL;
        if ( !*((_QWORD *)this + 13) )
        {
          goto LABEL_170;
        }
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        v23 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 13), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            366LL,
            (__int64)"shell\\shell32\\assocmenu.cpp",
            (const char *)(unsigned int)v23);
LABEL_18:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
          goto LABEL_170;
        }
        v88 = STORAGE_SHCreateShellItemArrayFromShellItem(
                (__int64)ppv,
                (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                (__int64)&v251);
        if ( v88 >= 0 )
        {
          goto LABEL_18;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          367LL,
          (__int64)"shell\\shell32\\assocmenu.cpp",
          (const char *)(unsigned int)v88);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      }
LABEL_170:
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
        1u);
      v89 = (HDSA *)((char *)v210 + 136);
      if ( *((_QWORD *)DSA_GetItemPtr(*((HDSA *)v210 + 17), v21) + 1) )
      {
        v290 = GUID_NULL;
        if ( !*((_QWORD *)DSA_GetItemPtr(*v89, v21) + 1) )
        {
          goto LABEL_185;
        }
        v92 = (HKEY *)DSA_GetItemPtr(*v89, v21);
        *(_OWORD *)v300 = 0LL;
        v301 = 0LL;
        v302 = 0LL;
        v303 = 0LL;
        v304 = 0LL;
        v305 = 0;
        v306 = 0;
        v276 = 78;
        ValueW = RegGetValueW(v92[1], 0LL, L"CommandStateHandler", 2u, 0LL, v300, &v276);
        v94 = ValueW < 0;
        if ( ValueW )
        {
          v300[0] = 0;
          if ( ValueW > 0 )
          {
            ValueW = (unsigned __int16)ValueW | 0x80070000;
            v94 = ValueW < 0;
          }
        }
        if ( !v94 )
        {
          ValueW = CLSIDFromString(v300, &v290);
        }
        if ( ValueW < 0 )
        {
LABEL_185:
          v290 = GUID_NULL;
          if ( !*((_QWORD *)DSA_GetItemPtr(*v89, v21) + 1) )
          {
            goto LABEL_188;
          }
          v95 = (HKEY *)DSA_GetItemPtr(*v89, v21);
          *(_OWORD *)v307 = 0LL;
          v308 = 0LL;
          v309 = 0LL;
          v310 = 0LL;
          v311 = 0LL;
          v312 = 0;
          v313 = 0;
          v275 = 78;
          v96 = RegGetValueW(v95[1], 0LL, L"ExplorerCommandHandler", 2u, 0LL, v307, &v275);
          v97 = v96 < 0;
          if ( v96 )
          {
            v307[0] = 0;
            if ( v96 > 0 )
            {
              v96 = (unsigned __int16)v96 | 0x80070000;
              v97 = v96 < 0;
            }
          }
          if ( !v97 )
          {
            v96 = CLSIDFromString(v307, &v290);
          }
          if ( v96 < 0 )
          {
            goto LABEL_188;
          }
        }
        if ( !CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)v210, v21, L"CommandStateSync") )
        {
          v204 = 1;
          v90 = 1;
          v91 = 1;
        }
        else
        {
LABEL_188:
          v90 = 0;
          v204 = 0;
          v91 = 0;
        }
      }
      else
      {
        v204 = 1;
        v90 = 1;
        v91 = 1;
      }
      if ( (a6 & 0x4000) != 0 && v91 )
      {
        goto LABEL_446;
      }
      LODWORD(v250) = 0;
      if ( (*((_BYTE *)v210 + 180) & 0x20) != 0 )
      {
        goto LABEL_200;
      }
      v98 = 0LL;
      ppv = 0LL;
      CoTaskMemFree(0LL);
      ppv = 0LL;
      if ( *((_QWORD *)DSA_GetItemPtr(*v89, v21) + 1) )
      {
        v99 = (HKEY *)DSA_GetItemPtr(*v89, v21);
        v100 = SHRegAllocData(v99[1], 0LL, L"DefaultAppliesTo", 2u, &ppv);
        v98 = (struct _GUID *)ppv;
        if ( v100 >= 0 )
        {
          if ( *(_WORD *)ppv )
          {
            if ( (unsigned int)CRegistryVerbsContextMenu::_GetItemCount(v210) == 1 )
            {
              DoesBoundedItemArrayMatchAQS(*v22, v101, v98, v102, (int *)&v250);
              v19 = v250;
            }
          }
          else
          {
            v19 = 1;
          }
        }
      }
      CoTaskMemFree(v98);
      if ( !v19 )
      {
LABEL_200:
        v103 = 0;
      }
      else
      {
        v103 = 1;
      }
      v206 = v103;
      if ( (a6 & 1) == 0 )
      {
        v104 = a2;
        goto LABEL_207;
      }
      if ( !v90 )
      {
        v104 = a2;
        if ( v103 || GetMenuDefaultItem(a2, 0x400u, 0) == -1 )
        {
LABEL_207:
          v105 = v251;
          v106 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)DSA_GetItemPtr(*v218, v21) + 18);
          if ( v106 && (**v106)(v106, &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c, &v241) >= 0 )
          {
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v241 + 24LL))(v241, v105);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v241 + 16LL))(v241);
          }
          v107 = (_QWORD **)DSA_GetItemPtr(*v218, v21);
          (*(void (__fastcall **)(_QWORD *, int *))(*v107[18] + 72LL))(v107[18], &v252);
          if ( (v252 & 8) != 0 )
          {
            InsertMenuW(v104, v209 + a3, 0xC00u, 0LL, 0LL);
            ++v209;
LABEL_445:
            v15 = v210;
            goto LABEL_446;
          }
          v108 = 0;
          v109 = (HDSA *)v210;
          if ( !*((_QWORD *)v210 + 17) && *((_QWORD *)v210 + 16) )
          {
            v110 = CRegistryVerbsContextMenu::_EnsureAssocObject(v210);
            if ( v110 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                438LL,
                (__int64)"shell\\shell32\\assocmenu.cpp",
                (const char *)(unsigned int)v110);
              goto LABEL_370;
            }
            v111 = *((_DWORD *)v210 + 45) & 4;
            if ( !v111 )
            {
              v111 = IsExplorerModeBrowser(*((IUnknown **)v210 + 10));
              if ( v111 )
              {
                *((_DWORD *)v210 + 45) |= 4u;
              }
            }
            v112 = L"Explore open";
            if ( !v111 )
            {
              v112 = L"open";
            }
            if ( (int)CRegistryVerbArray::GetRegistryVerbs(
                        (CRegistryVerbsContextMenu *)((char *)v210 + 136),
                        v21,
                        (struct IUnknown *)v210 + 3,
                        *((struct IAssociationElement **)v210 + 15),
                        *((HKEY *)v210 + 16),
                        v112) < 0 )
            {
              goto LABEL_370;
            }
            v113 = (_DWORD *)*((_QWORD *)v210 + 17);
            if ( v113 )
            {
              for ( k = *v113 - 1; k >= 0; --k )
              {
                if ( (unsigned int)CRegistryVerbsContextMenu::_ShouldRemoveVerb(v210, k) )
                {
                  CRegistryVerbArray::DeleteItem((HDSA *)v210 + 17, k);
                }
              }
            }
          }
          v115 = (unsigned int *)*((_QWORD *)v210 + 17);
          if ( !v115 || v21 >= *v115 )
          {
            goto LABEL_370;
          }
          if ( (a6 & 0x100) != 0 )
          {
LABEL_256:
            v128 = `wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl;
            if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl & 4) == 0 )
            {
              v248 = *(struct IShellItemArray **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetCachedFeatureEnabledState(
                                                   &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
                                                   &v230);
              v128 = (__int16)v248;
            }
            v260 = 4;
            v261 = 3;
            v273 = 3;
            v129 = wil_details_MapReportingKind(3, 1);
            v130 = wil_details_FeatureReporting_RecordUsageInCache(
                     (__int64)v237,
                     (volatile signed __int32 *)&unk_18082BAE0,
                     v129,
                     0,
                     1);
            *(_OWORD *)v222 = *(_OWORD *)v130;
            v223 = *(_QWORD *)(v130 + 16);
            if ( g_wil_details_RecordSRUMFeatureUsage && (!v129 || v129 - 100 <= 0x31) )
            {
              g_wil_details_RecordSRUMFeatureUsage(5643234LL, v129, 1LL);
            }
            if ( v222[0] )
            {
              wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
                &wil::details::g_enabledStateManager,
                5643234,
                (struct wil_details_FeatureReportingCache *)&unk_18082BAE0);
            }
            v131 = v222[1];
            if ( v222[1] )
            {
              wil::details::WilApi_RecordFeatureUsage((wil::details *)0x561BE2);
            }
            v132 = v223;
            if ( !(_DWORD)v223 )
            {
              wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
                (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
                (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
            }
            if ( (v128 & 0x400) != 0 )
            {
              wil::details::WilApi_RecordFeatureUsage((wil::details *)0x561BE2);
            }
            if ( !v132 )
            {
              if ( g_wil_details_realtimeFeatureUsageHook )
              {
                LOBYTE(v131) = 3;
                g_wil_details_realtimeFeatureUsageHook(5643234LL, v129, v131);
              }
              if ( g_wil_details_pfnFeatureLoggingHook )
              {
                LOBYTE(lpcchClass) = 0;
                g_wil_details_pfnFeatureLoggingHook(5643234LL, &v260, 0LL, 1LL, &v273, 0LL, lpcchClass, 1LL);
              }
            }
            v109 = (HDSA *)v210;
            v133 = DSA_GetItemPtr(*((HDSA *)v210 + 17), v21);
            v134 = (struct _DSA *)*((_QWORD *)v210 + 17);
            if ( v133[1] )
            {
              v136 = (HKEY *)DSA_GetItemPtr(v134, v21);
              v137 = SHGetValueW(v136[1], 0LL, L"OnlyInBrowserWindow", 0LL, 0LL, 0LL);
              v138 = v137 < 0;
              if ( v137 )
              {
                if ( v137 > 0 )
                {
                  v138 = 1;
                }
                if ( v138 )
                {
                  goto LABEL_283;
                }
              }
            }
            else
            {
              v135 = DSA_GetItemPtr(v134, v21);
              if ( (*(int (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v135 + 48LL))(
                     *v135,
                     17760256LL,
                     L"OnlyInBrowserWindow") < 0 )
              {
                goto LABEL_283;
              }
            }
            if ( (int)IUnknown_ServiceExists(
                        *((struct IUnknown **)v210 + 10),
                        (const struct _GUID *)&SID_SInPlaceBrowser) < 0 )
            {
              goto LABEL_370;
            }
LABEL_283:
            v139 = `wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl;
            if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl & 4) == 0 )
            {
              v248 = *(struct IShellItemArray **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetCachedFeatureEnabledState(
                                                   &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
                                                   &v231);
              v139 = (__int16)v248;
            }
            v262 = 4;
            v263 = 3;
            v272 = 3;
            v140 = wil_details_MapReportingKind(3, 1);
            v141 = wil_details_FeatureReporting_RecordUsageInCache(
                     (__int64)v238,
                     (volatile signed __int32 *)&unk_18082BAE0,
                     v140,
                     0,
                     1);
            *(_OWORD *)v226 = *(_OWORD *)v141;
            v227 = *(_QWORD *)(v141 + 16);
            if ( g_wil_details_RecordSRUMFeatureUsage && (!v140 || v140 - 100 <= 0x31) )
            {
              g_wil_details_RecordSRUMFeatureUsage(5643234LL, v140, 1LL);
            }
            if ( v226[0] )
            {
              wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
                &wil::details::g_enabledStateManager,
                5643234,
                (struct wil_details_FeatureReportingCache *)&unk_18082BAE0);
            }
            v142 = v226[1];
            if ( v226[1] )
            {
              wil::details::WilApi_RecordFeatureUsage((wil::details *)0x561BE2);
            }
            v143 = v227;
            if ( !(_DWORD)v227 )
            {
              wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
                (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
                (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
            }
            if ( (v139 & 0x400) != 0 )
            {
              wil::details::WilApi_RecordFeatureUsage((wil::details *)0x561BE2);
            }
            if ( !v143 )
            {
              if ( g_wil_details_realtimeFeatureUsageHook )
              {
                LOBYTE(v142) = 3;
                g_wil_details_realtimeFeatureUsageHook(5643234LL, v140, v142);
              }
              if ( g_wil_details_pfnFeatureLoggingHook )
              {
                LOBYTE(lpcchClass) = 0;
                g_wil_details_pfnFeatureLoggingHook(5643234LL, &v262, 0LL, 1LL, &v272, 0LL, lpcchClass, 1LL);
              }
            }
            v109 = (HDSA *)v210;
            v144 = DSA_GetItemPtr(*((HDSA *)v210 + 17), v21);
            v145 = (struct _DSA *)*((_QWORD *)v210 + 17);
            if ( v144[1] )
            {
              v148 = (HKEY *)DSA_GetItemPtr(v145, v21);
              v149 = SHGetValueW(v148[1], 0LL, L"ProgrammaticAccessOnly", 0LL, 0LL, 0LL);
              v150 = v149 < 0;
              if ( !v149 )
              {
                goto LABEL_370;
              }
              if ( v149 <= 0 )
              {
LABEL_308:
                if ( !v150 )
                {
                  goto LABEL_370;
                }
                v151 = (const WCHAR *)DSA_GetItemPtr(*((HDSA *)v210 + 17), v21);
                if ( !StrCmpICW(v151 + 8, L"printto")
                  || GetSystemMetrics(67)
                  && CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)v210, v21, L"HideInSafeMode") )
                {
                  goto LABEL_370;
                }
                LODWORD(v250) = 0;
                v283 = 0LL;
                if ( *v22
                  || (int)STORAGE_SHCreateShellItemArrayFromDataObject(
                            *((_QWORD *)v210 + 12),
                            (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                            (__int64)v22) >= 0 )
                {
                  v283 = *v22;
                  ((void (__fastcall *)(struct IShellItemArray *))v283->lpVtbl->AddRef)(v283);
                  ((void (__fastcall *)(struct IShellItemArray *, __int64 *))v283->lpVtbl->GetCount)(v283, &v250);
                }
                v152 = v250;
                if ( v283 )
                {
                  ((void (__fastcall *)(struct IShellItemArray *))v283->lpVtbl->Release)(v283);
                }
                LODWORD(ppv) = 20;
                v153 = `wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl;
                if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl & 4) == 0 )
                {
                  v248 = *(struct IShellItemArray **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetCachedFeatureEnabledState(
                                                       &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
                                                       &v232);
                  v153 = (__int16)v248;
                }
                v264 = 4;
                v265 = 3;
                v270 = 3;
                v154 = wil_details_MapReportingKind(3, 1);
                v155 = wil_details_FeatureReporting_RecordUsageInCache(
                         (__int64)v235,
                         (volatile signed __int32 *)&unk_18082BAE0,
                         v154,
                         0,
                         1);
                *(_OWORD *)v228 = *(_OWORD *)v155;
                v229 = *(_QWORD *)(v155 + 16);
                if ( g_wil_details_RecordSRUMFeatureUsage && (!v154 || v154 - 100 <= 0x31) )
                {
                  g_wil_details_RecordSRUMFeatureUsage(5643234LL, v154, 1LL);
                }
                if ( v228[0] )
                {
                  wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
                    &wil::details::g_enabledStateManager,
                    5643234,
                    (struct wil_details_FeatureReportingCache *)&unk_18082BAE0);
                }
                v156 = v228[1];
                if ( v228[1] )
                {
                  wil::details::WilApi_RecordFeatureUsage((wil::details *)0x561BE2);
                }
                v157 = v229;
                if ( !(_DWORD)v229 )
                {
                  wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
                    (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
                    (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
                }
                if ( (v153 & 0x400) != 0 )
                {
                  wil::details::WilApi_RecordFeatureUsage((wil::details *)0x561BE2);
                }
                if ( v157 )
                {
                  goto LABEL_336;
                }
                if ( g_wil_details_realtimeFeatureUsageHook )
                {
                  LOBYTE(v156) = 3;
                  g_wil_details_realtimeFeatureUsageHook(5643234LL, v154, v156);
                }
                if ( !g_wil_details_pfnFeatureLoggingHook )
                {
LABEL_336:
                  v158 = 0;
                }
                else
                {
                  LOBYTE(lpcchClass) = 0;
                  v158 = 0;
                  g_wil_details_pfnFeatureLoggingHook(5643234LL, &v264, 0LL, 1LL, &v270, 0LL, lpcchClass, 1LL);
                }
                v159 = (HDSA *)((char *)v210 + 136);
                if ( !*((_QWORD *)DSA_GetItemPtr(*((HDSA *)v210 + 17), v21) + 1) )
                {
                  goto LABEL_347;
                }
                v160 = (HKEY *)DSA_GetItemPtr(*v159, v21);
                v161 = SHGetValueW(v160[1], 0LL, L"ActivationModel", &pdwType, v314, (DWORD *)&ppv);
                v162 = v161 < 0;
                if ( v161 )
                {
                  if ( v161 > 0 )
                  {
                    v162 = 1;
                  }
                  if ( v162 )
                  {
                    goto LABEL_347;
                  }
                }
                if ( pdwType != 1 )
                {
LABEL_347:
                  v165 = `wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl;
                  if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl & 4) == 0 )
                  {
                    v248 = *(struct IShellItemArray **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetCachedFeatureEnabledState(
                                                         &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
                                                         &v233);
                    v165 = (unsigned int)v248;
                  }
                  v256 = 4;
                  v257 = 3;
                  wil::details::ReportUsageToService(
                    (volatile signed __int32 *)&unk_18082BAE0,
                    0x561BE2u,
                    (v165 >> 10) & 1,
                    (v165 >> 11) & 1,
                    (__int64)&v256,
                    1u,
                    3,
                    (char *)1);
                  if ( CRegistryVerbArray::GetValue(v159, v21, L"command", L"DelegateExecute", 0LL, 0LL, 0LL) >= 0
                    || CRegistryVerbArray::GetValue(v159, v21, L"DropTarget", L"Clsid", 0LL, 0LL, 0LL) >= 0
                    || CRegistryVerbArray::GetValue(v159, v21, 0LL, L"ExplorerCommandHandler", 0LL, 0LL, 0LL) >= 0
                    || CRegistryVerbArray::IsStateRepoCommand(v159, v21) )
                  {
LABEL_353:
                    v158 = 1;
                  }
                }
                else
                {
                  v163 = 0LL;
                  while ( 1 )
                  {
                    v164 = v314[v163++];
                    if ( v164 != aCom_0[v163 - 1] )
                    {
                      break;
                    }
                    if ( v163 == 4 )
                    {
                      goto LABEL_353;
                    }
                  }
                }
                HandlerMultiSelectModel = CRegistryVerbsContextMenu::_GetHandlerMultiSelectModel(
                                            (__int64)v210,
                                            v21,
                                            v158);
                v167 = HandlerMultiSelectModel;
                if ( HandlerMultiSelectModel )
                {
                  if ( !(unsigned int)_PredictReasonableImpact(v152, HandlerMultiSelectModel, v158) )
                  {
                    v109 = (HDSA *)v210;
                    goto LABEL_370;
                  }
                  v168 = v167;
                  v109 = (HDSA *)v210;
                  if ( !(unsigned int)CRegistryVerbsContextMenu::_VerbSupportsSelection(
                                        (HDSA *)v210,
                                        v21,
                                        v152,
                                        v168,
                                        v158) )
                  {
LABEL_370:
                    v170 = a6;
                    goto LABEL_371;
                  }
                }
                else
                {
                  v109 = (HDSA *)v210;
                  if ( v152 != 1 )
                  {
                    goto LABEL_370;
                  }
                }
                v248 = 0LL;
                ShouldConsiderCurrentFolderAsSelection = CRegistryVerbsContextMenu::ShouldConsiderCurrentFolderAsSelection(
                                                           v109,
                                                           v21);
                CRegistryVerbsContextMenu::_GetShellItemArray(
                  (CRegistryVerbsContextMenu *)v109,
                  &v248,
                  ShouldConsiderCurrentFolderAsSelection);
                v170 = a6;
                if ( (a6 & 0x800) != 0 )
                {
                  Verb = (char *)CRegistryVerbsContextMenu::_GetVerb(v109, v21);
                  if ( (int)StringCchCopyW(v317, 80LL, Verb) >= 0 )
                  {
                    v108 = 1;
                  }
                }
                else
                {
                  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::Clear(&v284);
                  v172 = (_QWORD **)DSA_GetItemPtr(*v159, v21);
                  if ( (*(int (__fastcall **)(_QWORD *, struct IShellItemArray *, unsigned __int16 **))(*v172[18] + 24LL))(
                         v172[18],
                         v248,
                         &v284) >= 0
                    && v284
                    && *v284
                    && (int)StringCchCopyW(v317, 80LL, (char *)v284) >= 0 )
                  {
                    v108 = 1;
                  }
                  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v284);
                }
                ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v248);
LABEL_371:
                if ( !v108 )
                {
                  goto LABEL_445;
                }
                mi.cbSize = 80;
                mi.fState = 0;
                memset(&mi.wID + 1, 0, 36);
                *(_QWORD *)(&mi.cch + 1) = 0LL;
                HIDWORD(mi.hbmpItem) = 0;
                *(_QWORD *)&mi.fMask = 323LL;
                mi.wID = v211;
                mi.dwTypeData = (LPWSTR)v317;
                mi.cch = 80;
                if ( (a6 & 1) != 0 )
                {
                  v183 = this;
                  v173 = v218;
                }
                else
                {
                  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::Clear(&pszIconFile);
                  v173 = v218;
                  v174 = (_QWORD **)DSA_GetItemPtr(*v218, v21);
                  if ( (*(int (__fastcall **)(_QWORD *, __int64, LPWSTR *))(*v174[18] + 32LL))(
                         v174[18],
                         v251,
                         &pszIconFile) < 0 )
                  {
                    v183 = this;
                    if ( (v252 & 0x10) != 0 && (*((_QWORD *)this + 24) || (int)LoadShield((HBITMAP *)this + 24) >= 0) )
                    {
                      mi.fMask |= 0x80u;
                      mi.hbmpItem = (HBITMAP)*((_QWORD *)this + 24);
                      v203 = 1;
                    }
                  }
                  else
                  {
                    v175 = v252;
                    v176 = PathParseIconLocationW(pszIconFile);
                    v177 = 512;
                    if ( (v175 & 0x10) == 0 )
                    {
                      v177 = 1024;
                    }
                    CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v176, v177);
                    if ( CachedImageIndexW != -1 )
                    {
                      v220.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v179, v178) + 56);
                      v220.cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v220.cx, v181) + 60);
                      if ( (int)CreateBitmapFromIcon(0LL, CachedImageIndexW, v182, &v220, &v221) >= 0 )
                      {
                        mi.fMask |= 0x80u;
                        mi.hbmpItem = v221;
                        CRegistryVerbArray::SetBitmap(v218, v21, v221);
                        v203 = 1;
                      }
                    }
                    v183 = this;
                  }
                  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pszIconFile);
                }
                mi.fState = 0;
                v184 = (_QWORD **)DSA_GetItemPtr(*v173, v21);
                v185 = (*(__int64 (__fastcall **)(_QWORD *, __int64, bool, int *))(*v184[18] + 56LL))(
                         v184[18],
                         v251,
                         (v170 & 0x400) == 0,
                         &v254);
                if ( v185 < 0 )
                {
                  if ( v185 != -2147483638 )
                  {
                    goto LABEL_445;
                  }
                  mi.fState = 3;
                  MenuItemCount = v209 + a3;
                }
                else
                {
                  fState = mi.fState;
                  if ( (v254 & 1) != 0 )
                  {
                    fState = 3;
                  }
                  mi.fState = fState;
                  if ( (v254 & 4) != 0 )
                  {
                    mi.fState = v254 & 8 | fState;
                    v187 = 1;
                  }
                  else
                  {
                    v187 = v203;
                  }
                  v203 = v187;
                  MenuItemCount = v209 + a3;
                  if ( (v254 & 2) != 0 )
                  {
                    goto LABEL_445;
                  }
                }
                v189 = 0;
                LODWORD(ppv) = 128;
                v190 = (HDSA *)((char *)v183 + 128);
                if ( CRegistryVerbArray::GetValue(
                       (HDSA *)v183 + 16,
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
                    {
                      MenuItemCount = 0;
                    }
                  }
                  else if ( IUnknown_QueryService(
                              *((IUnknown **)v183 + 9),
                              &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
                              &GUID_000214e4_0000_0000_c000_000000000046,
                              (void **)&v239) >= 0 )
                  {
                    if ( ((__int64 (__fastcall *)(struct IContextMenu *, GUID *, __int64 *))v239->lpVtbl->QueryInterface)(
                           v239,
                           &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
                           &v247) >= 0 )
                    {
                      if ( (*(int (__fastcall **)(__int64, unsigned int *, char *))(*(_QWORD *)v247 + 24LL))(
                             v247,
                             &v285,
                             v291) >= 0 )
                      {
                        MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(a2, v239, v285, L"properties");
                        if ( MenuIndexForCanonicalVerb == -1 )
                        {
                          MenuItemCount = GetMenuItemCount(a2);
                        }
                        else
                        {
                          MenuItemCount = MenuIndexForCanonicalVerb - 1;
                        }
                        v189 = 1;
                        v190 = v218;
                      }
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v247 + 16LL))(v247);
                    }
                    ((void (__fastcall *)(struct IContextMenu *))v239->lpVtbl->Release)(v239);
                  }
                }
                if ( (v252 & 1) != 0 )
                {
                  v192 = (_QWORD **)DSA_GetItemPtr(*v190, v21);
                  if ( (*(int (__fastcall **)(_QWORD *, struct IEnumExplorerCommand **))(*v192[18] + 80LL))(
                         v192[18],
                         &v246) >= 0 )
                  {
                    PopupMenu = CreatePopupMenu();
                    if ( PopupMenu )
                    {
                      v194 = CRegistryVerbsContextMenu::_VerbCount((CRegistryVerbsContextMenu *)v109) + 16 * v213;
                      if ( InsertMenuW(PopupMenu, 0, 0x400u, v194 + a4, &pszStart) )
                      {
                        CRegistryVerbArray::SetSubMenu(
                          (HDSA *)v183 + 16,
                          v21,
                          v194,
                          (IUnknown *)v246,
                          (IUnknown *)PopupMenu);
                        mi.fMask |= 4u;
                        mi.hSubMenu = PopupMenu;
                        ++v213;
                      }
                      else
                      {
                        DestroyMenu(PopupMenu);
                      }
                    }
                    ((void (__fastcall *)(struct IEnumExplorerCommand *))v246->lpVtbl->Release)(v246);
                  }
                }
                if ( !v209 && v207 )
                {
                  v15 = v210;
                }
                else
                {
                  v15 = v210;
                  if ( !CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)v210, v21, L"SeparatorBefore") )
                  {
                    v195 = a2;
                    goto LABEL_419;
                  }
                }
                v200 = MenuItemCount++;
                v195 = a2;
                InsertMenuW(a2, v200, 0xC00u, 0LL, 0LL);
                if ( !v189 )
                {
                  ++v209;
                }
LABEL_419:
                inserted = InsertMenuItemW(v195, MenuItemCount, 1, &mi);
                if ( !v189 )
                {
                  ++v209;
                }
                if ( !v212 )
                {
                  uItem = MenuItemCount;
                  v208 = v204;
                }
                ++v212;
                if ( CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)v15, v21, L"SeparatorAfter") )
                {
                  InsertMenuW(v195, MenuItemCount + 1, 0xC00u, 0LL, 0LL);
                  if ( !v189 )
                  {
                    ++v209;
                  }
                }
                if ( v206 && v205 )
                {
                  SetMenuDefaultItem(v195, MenuItemCount, 0x400u);
                }
                if ( !inserted && mi.hSubMenu )
                {
                  DestroyMenu(mi.hSubMenu);
                }
                if ( v185 != -2147483638 )
                {
                  goto LABEL_446;
                }
                if ( !inserted )
                {
                  goto LABEL_446;
                }
                if ( (int)CRegistryVerbsContextMenu::_StartGetStateTask(v15, v197, v211, v21) >= 0 )
                {
                  goto LABEL_446;
                }
                v198 = (_QWORD **)DSA_GetItemPtr(*v218, v21);
                if ( (*(int (__fastcall **)(_QWORD *, __int64, __int64, int *))(*v198[18] + 56LL))(
                       v198[18],
                       v251,
                       1LL,
                       &v254) < 0 )
                {
                  goto LABEL_446;
                }
                v199 = mi.fState;
                if ( (v254 & 3) == 0 )
                {
                  v199 = 0;
                }
                mi.fState = v199;
                if ( (v254 & 4) != 0 )
                {
                  mi.fState = v254 & 8 | v199;
                  v203 = 1;
                }
                else if ( (v254 & 3) != 0 )
                {
LABEL_446:
                  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v251);
                  goto LABEL_447;
                }
                SetMenuItemInfoW(v195, MenuItemCount, 1, &mi);
                goto LABEL_446;
              }
              v147 = (unsigned __int16)v149 | 0x80070000;
            }
            else
            {
              v146 = DSA_GetItemPtr(v145, v21);
              v147 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v146 + 48LL))(
                       *v146,
                       17760256LL,
                       L"ProgrammaticAccessOnly");
            }
            v150 = v147 < 0;
            goto LABEL_308;
          }
          v116 = `wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl;
          if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl & 4) == 0 )
          {
            v248 = *(struct IShellItemArray **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetCachedFeatureEnabledState(
                                                 &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
                                                 &v234);
            v116 = (__int16)v248;
          }
          v258 = 4;
          v259 = 3;
          v274 = 3;
          v117 = wil_details_MapReportingKind(3, 1);
          v118 = wil_details_FeatureReporting_RecordUsageInCache(
                   (__int64)v236,
                   (volatile signed __int32 *)&unk_18082BAE0,
                   v117,
                   0,
                   1);
          *(_OWORD *)v224 = *(_OWORD *)v118;
          v225 = *(_QWORD *)(v118 + 16);
          if ( g_wil_details_RecordSRUMFeatureUsage && (!v117 || v117 - 100 <= 0x31) )
          {
            g_wil_details_RecordSRUMFeatureUsage(5643234LL, v117, 1LL);
          }
          if ( v224[0] )
          {
            wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
              &wil::details::g_enabledStateManager,
              5643234,
              (struct wil_details_FeatureReportingCache *)&unk_18082BAE0);
          }
          v119 = v224[1];
          if ( v224[1] )
          {
            wil::details::WilApi_RecordFeatureUsage((wil::details *)0x561BE2);
          }
          v120 = v225;
          if ( !(_DWORD)v225 )
          {
            wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
              (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
              (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
          }
          if ( (v116 & 0x400) != 0 )
          {
            wil::details::WilApi_RecordFeatureUsage((wil::details *)0x561BE2);
          }
          if ( !v120 )
          {
            if ( g_wil_details_realtimeFeatureUsageHook )
            {
              LOBYTE(v119) = 3;
              g_wil_details_realtimeFeatureUsageHook(5643234LL, v117, v119);
            }
            if ( g_wil_details_pfnFeatureLoggingHook )
            {
              LOBYTE(lpcchClass) = 0;
              g_wil_details_pfnFeatureLoggingHook(5643234LL, &v258, 0LL, 1LL, &v274, 0LL, lpcchClass, 1LL);
            }
          }
          v109 = (HDSA *)v210;
          v121 = DSA_GetItemPtr(*((HDSA *)v210 + 17), v21);
          v122 = (struct _DSA *)*((_QWORD *)v210 + 17);
          if ( v121[1] )
          {
            v125 = (HKEY *)DSA_GetItemPtr(v122, v21);
            v126 = SHGetValueW(v125[1], 0LL, L"Extended", 0LL, 0LL, 0LL);
            v127 = v126 < 0;
            if ( !v126 )
            {
              goto LABEL_370;
            }
            if ( v126 <= 0 )
            {
              goto LABEL_255;
            }
            v124 = (unsigned __int16)v126 | 0x80070000;
          }
          else
          {
            v123 = DSA_GetItemPtr(v122, v21);
            v124 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v123 + 48LL))(
                     *v123,
                     17760256LL,
                     L"Extended");
          }
          v127 = v124 < 0;
LABEL_255:
          if ( !v127 )
          {
            goto LABEL_370;
          }
          goto LABEL_256;
        }
      }
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v251);
      v15 = v210;
LABEL_447:
      if ( ++v211 > a5 )
      {
LABEL_448:
        v9 = this;
        v8 = a2;
        v12 = v209;
        v14 = v203;
        v13 = (CRegistryVerbArray *)v218;
        v11 = a6;
        v10 = v213;
        goto LABEL_449;
      }
    }
    while ( 1 )
    {
      if ( (*((_DWORD *)v210 + 45) & 0x200) == 0 )
      {
        pcbData = 78;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
          1u);
        if ( *((_QWORD *)DSA_GetItemPtr(*v16, v62) + 1) )
        {
          v63 = (HKEY *)DSA_GetItemPtr(*v16, v62);
          v64 = SHGetValueW(v63[1], 0LL, L"LegacyDisable", 0LL, sz, &pcbData);
          v65 = v64 < 0;
          if ( !v64 )
          {
            goto LABEL_465;
          }
          if ( v64 > 0 )
          {
            v65 = 1;
          }
          if ( !v65 )
          {
LABEL_465:
            if ( !sz[0]
              || CLSIDFromString(sz, &pclsid) < 0
              || IUnknown_QueryService(
                   *((IUnknown **)v210 + 10),
                   &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
                   &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
                   &v242) < 0
              || (v66 = (*(unsigned int (__fastcall **)(void *, CLSID *))(*(_QWORD *)v242 + 32LL))(v242, &pclsid) == 0,
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v242 + 16LL))(v242),
                  v66) )
            {
LABEL_159:
              v87 = (__int64 *)DSA_GetItemPtr(*v16, v62);
              if ( v87 )
              {
                CRegistryVerbArray::_ReleaseItem(v87, 0LL);
                DSA_DeleteItem(*v16, v62);
              }
              goto LABEL_161;
            }
          }
        }
      }
      LODWORD(v67) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
        1u);
      v68 = DSA_GetItemPtr(*v16, v62);
      v69 = *v16;
      if ( !v68[1] )
      {
        break;
      }
      v72 = (HKEY *)DSA_GetItemPtr(v69, v62);
      v73 = SHGetValueW(v72[1], 0LL, L"CheckSupportedTypes", 0LL, 0LL, 0LL);
      v74 = v73 < 0;
      if ( v73 )
      {
        if ( v73 > 0 )
        {
          v71 = (unsigned __int16)v73 | 0x80070000;
LABEL_117:
          v74 = v71 < 0;
        }
        v75 = 0;
        if ( v74 )
        {
          goto LABEL_120;
        }
      }
      v75 = 1;
LABEL_120:
      if ( v75 && (int)CRegistryVerbsContextMenu::_GetTypeOfItem(v210, 0, v320) >= 0 )
      {
        v287 = 0LL;
        v76 = (const unsigned __int16 *)DSA_GetItemPtr(*v16, v62);
        if ( (int)CRegistryVerbsContextMenu::_GetAppSource(v210, v76 + 8, &v287) >= 0 )
        {
          v67 = (*(int (__fastcall **)(struct IQuerySource *, const WCHAR *, unsigned __int16 *))(*(_QWORD *)v287 + 56LL))(
                  v287,
                  L"SupportedTypes",
                  v320) >= 0;
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v287);
        if ( !v67 )
        {
          goto LABEL_159;
        }
      }
      v77 = (const WCHAR *)DSA_GetItemPtr(*v16, v62);
      if ( StrCmpICW(L"runas", v77 + 8) )
      {
        v280 = 4;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
          1u);
        if ( !*((_QWORD *)DSA_GetItemPtr(*v16, v62) + 1) )
        {
          goto LABEL_134;
        }
        v79 = (HKEY *)DSA_GetItemPtr(*v16, v62);
        v80 = SHGetValueW(v79[1], 0LL, L"SuppressionPolicy", 0LL, &v255, &v280);
        v81 = v80 < 0;
        if ( v80 )
        {
          if ( v80 > 0 )
          {
            v81 = 1;
          }
          if ( v81 )
          {
LABEL_134:
            v82 = 0;
            goto LABEL_135;
          }
        }
        v78 = v255;
      }
      else
      {
        v78 = 1073741948LL;
        v255 = 1073741948;
      }
      LODWORD(pvData) = 156;
      v82 = 1;
      if ( !(unsigned int)SHRestrictionLookup(
                            v78,
                            0LL,
                            (__int64)&unk_1806C0B50,
                            (__int64)&g_rgRestrictionItemValues,
                            (__int64)pvData,
                            (__int64)&g_lRestrictionsVersionNumber) )
      {
        goto LABEL_134;
      }
LABEL_135:
      if ( v82 )
      {
        goto LABEL_159;
      }
      v279 = 200;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
        1u);
      if ( *((_QWORD *)DSA_GetItemPtr(*v16, v62) + 1) )
      {
        v83 = (HKEY *)DSA_GetItemPtr(*v16, v62);
        v84 = SHGetValueW(v83[1], 0LL, L"SuppressionPolicyEx", 0LL, v318, &v279);
        v85 = v84 < 0;
        if ( !v84 )
        {
          goto LABEL_142;
        }
        if ( v84 > 0 )
        {
          v85 = 1;
        }
        if ( !v85 )
        {
LABEL_142:
          if ( v318[0] && CLSIDFromString(v318, &v293) >= 0 )
          {
            v82 = SHWindowsPolicy((__int64)&v293);
          }
        }
        if ( v82 )
        {
          goto LABEL_159;
        }
      }
      v271 = 0LL;
      if ( *((_QWORD *)v210 + 15)
        || (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v210 + 15),
            (int)AssocElemCreateForKey(
                   &CLSID_AssocShellElement,
                   *((_QWORD *)v210 + 16),
                   (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                   (_QWORD *)v210 + 15) >= 0) )
      {
        if ( (***((int (__fastcall ****)(_QWORD, GUID *, _QWORD))v210 + 15))(
               *((_QWORD *)v210 + 15),
               &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
               &v271) >= 0 )
        {
          v268 = 0LL;
          if ( (**v271)(v271, &GUID_f2de7931_44dd_46d7_8245_0cb9de200034, &v268) >= 0
            && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v268 + 24LL))(v268, &v288) >= 0 )
          {
            v278 = 4;
            if ( CRegistryVerbArray::GetValue(v16, v62, 0LL, L"StorageProviderFlagsRequired", 0LL, &v277, &v278) >= 0 )
            {
              if ( ((unsigned __int16)v288 & v277 & 0xFFF) != (v277 & 0xFFF) )
              {
                v82 = 1;
                goto LABEL_156;
              }
              v82 = 0;
            }
            if ( CRegistryVerbArray::GetValue(v16, v62, 0LL, L"OnlyShowForSyncRoot", 0LL, 0LL, 0LL) >= 0 )
            {
              v82 = ((unsigned __int8)~v289 >> 1) & 1;
            }
          }
LABEL_156:
          v86 = v268;
          if ( v268 )
          {
            v268 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 16LL))(v86);
          }
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v271);
      if ( v82 )
      {
        goto LABEL_159;
      }
LABEL_161:
      if ( --v62 < 0 )
      {
        goto LABEL_162;
      }
    }
    v70 = DSA_GetItemPtr(v69, v62);
    v71 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v70 + 48LL))(
            *v70,
            17760256LL,
            L"CheckSupportedTypes");
    goto LABEL_117;
  }
LABEL_449:
  if ( v207 && v212 )
  {
    InsertMenuW(v8, v12 + a3, 0xC00u, 0LL, 0LL);
  }
  if ( v14 )
  {
    SHEnableMenuCheckMarkOrBmp(v8);
  }
  if ( v212
    && GetMenuDefaultItem(v8, 0x400u, 0) == -1
    && (v11 & 0x2020) == 0
    && v205
    && !v208
    && !CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)v9 - 1, 0, L"NeverDefault") )
  {
    if ( (unsigned int)CRegistryVerbArray::HasDefault(v13, *((HKEY *)v9 + 15)) )
    {
      SetMenuDefaultItem(v8, uItem, 0x400u);
    }
  }
  return (unsigned __int16)(16 * v10
                          + CRegistryVerbsContextMenu::_VerbCount((CRegistryVerbsContextMenu *)((char *)v9 - 8)));
}
