/*
 * XREFs of ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180086BD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x180014994 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     CreateBitmapFromIcon @ 0x180014A30 (CreateBitmapFromIcon.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ @ 0x18002F564 (-_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ.c)
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x18002F630 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x180036BC0 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x180038018 (-_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ.c)
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z @ 0x18003B52C (-_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x18003C224 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x180086470 (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x1800888A0 (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     Shell_GetCachedImageIndexW @ 0x180090F60 (Shell_GetCachedImageIndexW.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z @ 0x1800ADD0C (-_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z.c)
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z @ 0x1800D7310 (-_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800D7970 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     DSA_DeleteItem @ 0x1800DA37C (DSA_DeleteItem.c)
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1800ED548 (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CurrentFolderAsSelection@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180117628 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CurrentFolderAsSelection@@@details@wil@@Q.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18011C268 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180120F6C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@details@w.c)
 *     wcscmp_0 @ 0x1801346E7 (wcscmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180162EC2 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x18016A9E6 (-_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 *     ?SetBitmap@CRegistryVerbArray@@QEAAXHPEAUHBITMAP__@@@Z @ 0x18017560C (-SetBitmap@CRegistryVerbArray@@QEAAXHPEAUHBITMAP__@@@Z.c)
 *     DoesBoundedItemArrayMatchAQS @ 0x18025FA00 (DoesBoundedItemArrayMatchAQS.c)
 *     IsExplorerBrowser @ 0x1802614D4 (IsExplorerBrowser.c)
 *     IsExplorerModeBrowser @ 0x18026153C (IsExplorerModeBrowser.c)
 *     AssocElemCreateForKey @ 0x1802738E0 (AssocElemCreateForKey.c)
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x180277DD4 (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z @ 0x18036A770 (-_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z.c)
 *     ?_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z @ 0x18036AA94 (-_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z.c)
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18036B4FC (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z @ 0x18036B784 (-_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z.c)
 *     ?DeleteItem@CRegistryVerbArray@@QEAAHH@Z @ 0x1804E7E38 (-DeleteItem@CRegistryVerbArray@@QEAAHH@Z.c)
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x1804E7E7C (-GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@P.c)
 *     ?SetSubMenu@CRegistryVerbArray@@QEAAXHIPEAUIEnumExplorerCommand@@PEAUHMENU__@@@Z @ 0x1804E8118 (-SetSubMenu@CRegistryVerbArray@@QEAAXHIPEAUIEnumExplorerCommand@@PEAUHMENU__@@@Z.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall CRegistryVerbsContextMenu::QueryContextMenu(
        CRegistryVerbsContextMenu *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  UINT v7; // r12d
  CRegistryVerbsContextMenu *v8; // rbx
  int v9; // r13d
  __int16 v10; // di
  int v11; // r15d
  __int16 v12; // si
  bool v13; // al
  __int64 v14; // r8
  char v15; // cl
  const char *v16; // rdx
  __int64 v17; // r9
  CRegistryVerbsContextMenu *v18; // r14
  struct _DSA **v19; // r12
  struct _DSA *v20; // rax
  unsigned int v21; // ecx
  unsigned int v22; // r12d
  CRegistryVerbsContextMenu *v23; // r15
  __int64 v24; // rdx
  HKEY v25; // rbx
  LSTATUS ValueW; // eax
  bool v27; // sf
  HKEY v28; // rbx
  LSTATUS v29; // eax
  bool v30; // sf
  char v31; // si
  char v32; // al
  char v33; // cl
  int v34; // edi
  LPWSTR v35; // rbx
  HKEY *v36; // rax
  int v37; // eax
  char v38; // al
  int v39; // edi
  __int64 v40; // rbx
  HDSA *v41; // r14
  int (__fastcall ***v42)(_QWORD, GUID *, __int64 *); // rcx
  _QWORD **v43; // rax
  __int64 v44; // rdx
  CRegistryVerbsContextMenu *v45; // rbx
  CRegistryVerbArray *v46; // rsi
  _QWORD *v47; // rax
  struct _DSA *v48; // rcx
  HKEY *v49; // rax
  LSTATUS v50; // eax
  bool v51; // sf
  _QWORD *v52; // rax
  struct _DSA *v53; // rcx
  HKEY *v54; // rax
  LSTATUS v55; // eax
  __int64 v56; // rdx
  bool v57; // sf
  _QWORD *v58; // rax
  struct _DSA *v59; // rcx
  HKEY *v60; // rax
  LSTATUS v61; // eax
  __int64 v62; // rdx
  __int64 v63; // r8
  bool v64; // sf
  _QWORD *v65; // rax
  struct _DSA *v66; // rcx
  HKEY *v67; // rax
  LSTATUS v68; // eax
  bool v69; // sf
  const WCHAR *v70; // rax
  LPWSTR *v71; // r15
  __int64 v72; // rcx
  __int64 v73; // rdx
  unsigned int v74; // r14d
  __int64 v75; // rdx
  HKEY *v76; // rax
  LSTATUS v77; // eax
  bool v78; // sf
  __int64 v79; // rdx
  _QWORD *v80; // rax
  struct _DSA *v81; // rcx
  HKEY *v82; // rax
  LSTATUS v83; // eax
  __int64 v84; // rdx
  bool v85; // sf
  unsigned int v86; // edi
  unsigned int HandlerMultiSelectModel; // ebx
  _QWORD *v88; // rax
  __int64 v89; // rdx
  CRegistryVerbsContextMenu *v90; // rbx
  _QWORD **v91; // rax
  int v92; // eax
  void *v93; // r9
  __int64 v94; // rdx
  unsigned __int16 *v95; // rax
  signed __int64 v96; // r8
  unsigned __int16 v97; // cx
  __int64 *v98; // rsi
  int v99; // ebx
  const unsigned __int16 *v100; // r15
  HKEY v101; // r13
  struct _DSA *v102; // rdi
  IUnknown *v103; // r14
  HDSA v104; // rax
  __int64 v105; // rdx
  int i; // esi
  struct _DSA *v107; // rcx
  int v108; // eax
  __int64 v109; // rax
  __int64 v110; // rdx
  struct _DSA *v111; // rax
  int v112; // ecx
  HMENU v113; // r14
  char *v114; // rdi
  CRegistryVerbArray *v115; // rbx
  int *v116; // rax
  int v118; // ebx
  __int64 v119; // rcx
  __int64 fState; // rdx
  int v121; // r15d
  UINT MenuItemCount; // r14d
  char v123; // si
  HDSA *v124; // rdi
  __int64 v125; // rdx
  HKEY *v126; // rax
  LSTATUS v127; // eax
  bool v128; // sf
  CRegistryVerbsContextMenu *v129; // rbx
  _QWORD *v130; // rax
  struct _DSA *v131; // rcx
  HKEY *v132; // rax
  LSTATUS v133; // eax
  bool v134; // sf
  __int64 v135; // rdx
  bool inserted; // bl
  bool v137; // zf
  struct _DSA *v138; // rcx
  HKEY *v139; // rax
  LSTATUS v140; // eax
  HMENU v141; // rdx
  bool v142; // sf
  HMENU v143; // rsi
  HKEY v144; // rsi
  int v145; // edi
  int j; // ebx
  struct _DSA *v147; // rcx
  int v148; // eax
  const WCHAR *v149; // rax
  int v150; // ebx
  int v151; // edi
  CRegistryVerbsContextMenu *v152; // r14
  HKEY *v153; // rax
  LSTATUS v154; // eax
  bool v155; // sf
  BOOL v156; // ebx
  _QWORD *v157; // rax
  struct _DSA *v158; // rcx
  HKEY *v159; // rax
  LSTATUS v160; // eax
  unsigned int v161; // r9d
  bool v162; // sf
  int v163; // eax
  const WCHAR *v164; // rax
  __int64 v165; // rdx
  __int64 v166; // rdx
  HKEY *v167; // rax
  LSTATUS v168; // eax
  bool v169; // sf
  int v170; // ebx
  HKEY *v171; // rax
  LSTATUS v172; // eax
  bool v173; // sf
  __int64 v174; // rcx
  int v175; // eax
  __int64 v176; // rcx
  _QWORD **v177; // rax
  LPWSTR v178; // rcx
  const unsigned __int16 *Verb; // rax
  int v180; // eax
  IUnknown **ItemPtr; // rax
  IUnknown **v182; // rbx
  __int64 v183; // rax
  PVOID v184; // rax
  _QWORD *v185; // rax
  const unsigned __int16 *v186; // rax
  BOOL IsValuePresent; // eax
  HRESULT v188; // eax
  int v189; // eax
  int v190; // eax
  int v191; // eax
  const unsigned __int16 *v192; // rcx
  int v193; // ebx
  CRegistryVerbsContextMenu *v194; // r15
  _QWORD *v195; // rax
  _QWORD *v196; // rax
  _QWORD *v197; // rax
  _QWORD *v198; // rax
  _QWORD *v199; // rax
  HRESULT v200; // eax
  int v201; // eax
  char v202; // bl
  int v203; // eax
  UINT v204; // r8d
  __int64 v205; // rcx
  unsigned int CachedImageIndexW; // ebx
  __int64 v207; // r8
  HMENU v208; // rsi
  unsigned int MenuIndexForCanonicalVerb; // eax
  _QWORD **v210; // rax
  HMENU PopupMenu; // rbx
  int v212; // eax
  unsigned int v213; // edi
  unsigned int v214; // r8d
  _QWORD *v215; // rax
  UINT v216; // edx
  _QWORD *v217; // rax
  _QWORD **v218; // rax
  UINT v219; // eax
  int v220; // eax
  int v221; // eax
  const unsigned __int16 *v222; // rax
  int v223; // esi
  unsigned int *pcbData; // [rsp+28h] [rbp-D8h]
  char v225; // [rsp+40h] [rbp-C0h]
  char v226; // [rsp+41h] [rbp-BFh]
  int v227; // [rsp+44h] [rbp-BCh]
  bool v228; // [rsp+48h] [rbp-B8h]
  char v229; // [rsp+49h] [rbp-B7h]
  int v230; // [rsp+4Ch] [rbp-B4h]
  char v231; // [rsp+50h] [rbp-B0h]
  char v232; // [rsp+51h] [rbp-AFh]
  int v234; // [rsp+60h] [rbp-A0h] BYREF
  int v235; // [rsp+64h] [rbp-9Ch]
  HMENU hMenu; // [rsp+68h] [rbp-98h]
  CRegistryVerbsContextMenu *v237; // [rsp+70h] [rbp-90h]
  unsigned int v238; // [rsp+78h] [rbp-88h]
  UINT v239; // [rsp+7Ch] [rbp-84h]
  int v240; // [rsp+80h] [rbp-80h]
  unsigned int v241; // [rsp+84h] [rbp-7Ch]
  UINT uItem; // [rsp+88h] [rbp-78h]
  struct tagSIZE v243; // [rsp+90h] [rbp-70h] BYREF
  void *v244; // [rsp+98h] [rbp-68h] BYREF
  HKEY phkResult; // [rsp+A0h] [rbp-60h] BYREF
  struct IContextMenu *v246; // [rsp+A8h] [rbp-58h] BYREF
  HKEY hKey; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v248; // [rsp+B8h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v250; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v251; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v252; // [rsp+D8h] [rbp-28h] BYREF
  struct IEnumExplorerCommand *v253; // [rsp+E0h] [rbp-20h] BYREF
  MENUITEMINFOW mi; // [rsp+F0h] [rbp-10h] BYREF
  LPWSTR pszIconFile; // [rsp+140h] [rbp+40h] BYREF
  CRegistryVerbArray *v256; // [rsp+148h] [rbp+48h] BYREF
  __int64 v257; // [rsp+150h] [rbp+50h] BYREF
  int v258; // [rsp+158h] [rbp+58h] BYREF
  DWORD cchName; // [rsp+15Ch] [rbp+5Ch] BYREF
  DWORD v260; // [rsp+160h] [rbp+60h] BYREF
  int v261; // [rsp+164h] [rbp+64h] BYREF
  HKEY v262; // [rsp+168h] [rbp+68h] BYREF
  void *v263; // [rsp+170h] [rbp+70h] BYREF
  unsigned int v264; // [rsp+178h] [rbp+78h] BYREF
  unsigned int v265; // [rsp+17Ch] [rbp+7Ch] BYREF
  __int64 v266; // [rsp+180h] [rbp+80h] BYREF
  int (__fastcall ***v267)(_QWORD, GUID *, __int64 *); // [rsp+188h] [rbp+88h] BYREF
  DWORD v268; // [rsp+190h] [rbp+90h] BYREF
  LPVOID pv; // [rsp+198h] [rbp+98h] BYREF
  DWORD pdwType; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned int v271; // [rsp+1A4h] [rbp+A4h] BYREF
  DWORD v272; // [rsp+1A8h] [rbp+A8h] BYREF
  DWORD v273; // [rsp+1ACh] [rbp+ACh] BYREF
  DWORD v274; // [rsp+1B0h] [rbp+B0h] BYREF
  DWORD v275; // [rsp+1B4h] [rbp+B4h] BYREF
  unsigned int v276; // [rsp+1B8h] [rbp+B8h] BYREF
  void *ppv; // [rsp+1C0h] [rbp+C0h] BYREF
  int v278; // [rsp+1C8h] [rbp+C8h] BYREF
  struct IQuerySource *v279; // [rsp+1D0h] [rbp+D0h] BYREF
  int v280; // [rsp+1D8h] [rbp+D8h] BYREF
  char v281; // [rsp+1DCh] [rbp+DCh]
  char v282[8]; // [rsp+1E0h] [rbp+E0h] BYREF
  CLSID v283; // [rsp+1E8h] [rbp+E8h] BYREF
  CLSID v284; // [rsp+1F8h] [rbp+F8h] BYREF
  CLSID pclsid; // [rsp+208h] [rbp+108h] BYREF
  int (__fastcall ***pitem)(_QWORD, GUID *, __int64 *); // [rsp+220h] [rbp+120h] BYREF
  HKEY v287; // [rsp+228h] [rbp+128h] BYREF
  WCHAR Name[64]; // [rsp+230h] [rbp+130h] BYREF
  __int64 v289[6]; // [rsp+2B0h] [rbp+1B0h] BYREF
  wchar_t String1[16]; // [rsp+2E0h] [rbp+1E0h] BYREF
  OLECHAR v291[40]; // [rsp+300h] [rbp+200h] BYREF
  OLECHAR v292[40]; // [rsp+350h] [rbp+250h] BYREF
  OLECHAR pvData[40]; // [rsp+3A0h] [rbp+2A0h] BYREF
  unsigned __int16 v294[80]; // [rsp+3F0h] [rbp+2F0h] BYREF
  WCHAR pszStr1[64]; // [rsp+490h] [rbp+390h] BYREF
  OLECHAR sz[104]; // [rsp+510h] [rbp+410h] BYREF
  unsigned __int16 v297[264]; // [rsp+5E0h] [rbp+4E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+848h] [rbp+748h]

  v241 = a4;
  v7 = a3;
  v239 = a3;
  hMenu = a2;
  v8 = this;
  LOWORD(v9) = 0;
  v10 = a6;
  if ( SHQueryValueExW(*((HKEY *)this + 14), L"NoStaticDefaultVerb", 0LL, 0LL, 0LL, 0LL) )
  {
    v229 = 1;
LABEL_3:
    v11 = 0;
    v240 = 0;
    v230 = 0;
    v12 = 0;
    v235 = 0;
    uItem = v7;
    v232 = 0;
    *((_DWORD *)v8 + 40) = a4;
    *((_DWORD *)v8 + 41) = a6;
    *((_DWORD *)v8 + 37) = a6;
    v13 = SHQueryValueExW(*((HKEY *)v8 + 14), L"SeparatorBeforeAndAfter", 0LL, 0LL, 0LL, 0LL) == 0;
    v228 = v13;
    v15 = 0;
    v225 = 0;
    v238 = a4;
    v16 = L"Explore open";
    v17 = 1024LL;
    if ( a4 > a5 )
    {
LABEL_123:
      v113 = hMenu;
      if ( v13 && v11 )
      {
        InsertMenuW(hMenu, v7 + v230, 0xC00u, 0LL, 0LL);
        v15 = v225;
      }
      if ( v15 )
        SHEnableMenuCheckMarkOrBmp(v113);
      if ( !v11
        || GetMenuDefaultItem(v113, 0x400u, 0) != -1
        || (v10 & 0x2020) != 0
        || !v229
        || v232
        || CRegistryVerbArray::GetValue(
             (CRegistryVerbsContextMenu *)((char *)v8 + 120),
             0,
             0LL,
             L"NeverDefault",
             0LL,
             0LL,
             0LL) >= 0 )
      {
LABEL_127:
        v114 = (char *)v8 - 8;
        v115 = (CRegistryVerbsContextMenu *)((char *)v8 + 120);
        v116 = *(int **)v115;
        if ( *(_QWORD *)v115 )
          goto LABEL_128;
        if ( *((_QWORD *)v114 + 15) )
        {
          v220 = CRegistryVerbsContextMenu::_EnsureAssocObject((CRegistryVerbsContextMenu *)v114);
          if ( v220 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x19C,
              (int)"shell\\shell32\\assocmenu.cpp",
              (const char *)(unsigned int)v220);
            return (unsigned __int16)(v9 + 16 * v12);
          }
          v221 = *((_DWORD *)v114 + 43) & 4;
          if ( !v221 )
          {
            v221 = IsExplorerModeBrowser(*((_QWORD *)v114 + 9));
            if ( v221 )
              *((_DWORD *)v114 + 43) |= 4u;
          }
          v137 = v221 == 0;
          v222 = L"Explore open";
          if ( v137 )
            v222 = L"open";
          if ( (int)CRegistryVerbArray::GetRegistryVerbs(
                      v115,
                      0,
                      (struct IUnknown *)v114 + 3,
                      *((struct IAssociationElement **)v114 + 14),
                      *((HKEY *)v114 + 15),
                      v222) < 0 )
            return (unsigned __int16)(v9 + 16 * v12);
          v116 = *(int **)v115;
          if ( !*(_QWORD *)v115 )
            return (unsigned __int16)(v9 + 16 * v12);
          v223 = *v116 - 1;
          if ( v223 >= 0 )
          {
            do
            {
              if ( (unsigned int)CRegistryVerbsContextMenu::_ShouldRemoveVerb((CRegistryVerbsContextMenu *)v114, v223) )
                CRegistryVerbArray::DeleteItem(v115, v223);
              --v223;
            }
            while ( v223 >= 0 );
            v116 = *(int **)v115;
          }
          v12 = v235;
        }
        if ( v116 )
        {
LABEL_128:
          if ( *v116 )
            v9 = **(_DWORD **)v115;
        }
        return (unsigned __int16)(v9 + 16 * v12);
      }
      v175 = *((_DWORD *)v8 + 36);
      if ( !v175 )
      {
        if ( RegOpenKeyExW(*((HKEY *)v8 + 14), L"ShellFolder", 0, 0x20019u, &hKey) )
        {
          *((_DWORD *)v8 + 36) = 1;
LABEL_243:
          SetMenuDefaultItem(v113, uItem, 0x400u);
          goto LABEL_127;
        }
        *((_DWORD *)v8 + 36) = 2;
        RegCloseKey(hKey);
        v175 = *((_DWORD *)v8 + 36);
      }
      if ( v175 != 1 )
        goto LABEL_127;
      goto LABEL_243;
    }
    v18 = (CRegistryVerbsContextMenu *)((char *)v8 - 8);
    v237 = (CRegistryVerbsContextMenu *)((char *)v8 - 8);
    while ( 1 )
    {
      v19 = (struct _DSA **)((char *)v18 + 128);
      if ( *((_QWORD *)v18 + 16) || !*((_QWORD *)v18 + 15) )
        goto LABEL_7;
      v98 = (__int64 *)((char *)v18 + 112);
      pszIconFile = (LPWSTR)((char *)v18 + 112);
      if ( !*((_QWORD *)v18 + 14) )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v18 + 14);
        v180 = AssocElemCreateForKey(
                 &CLSID_AssocShellElement,
                 *((_QWORD *)v18 + 15),
                 &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                 (char *)v18 + 112);
        if ( v180 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x19C,
            (int)"shell\\shell32\\assocmenu.cpp",
            (const char *)(unsigned int)v180);
          goto LABEL_121;
        }
      }
      if ( (*((_BYTE *)v18 + 172) & 4) == 0 )
      {
        if ( IUnknown_QueryService(
               *((IUnknown **)v18 + 9),
               (const GUID *const)&SID_STopLevelBrowser,
               &GUID_000214e2_0000_0000_c000_000000000046,
               &ppvOut) < 0
          || (v99 = IsExplorerBrowser(ppvOut), (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut), !v99) )
        {
          v100 = L"open";
          goto LABEL_106;
        }
        *((_DWORD *)v18 + 43) |= 4u;
      }
      v100 = L"Explore open";
LABEL_106:
      v101 = (HKEY)*((_QWORD *)v18 + 15);
      v262 = v101;
      v102 = (struct _DSA *)*v98;
      v103 = (IUnknown *)((char *)v18 + 24);
      v104 = DSA_Create(192, 4);
      *v19 = v104;
      if ( v104 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        if ( IUnknown_GetSite(v103, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
        {
          for ( i = 0; ; ++i )
          {
            v107 = *v19;
            if ( *v19 )
            {
              v108 = *(_DWORD *)v107;
            }
            else
            {
              v108 = 0;
              v107 = 0LL;
            }
            if ( i >= v108 )
              break;
            ItemPtr = (IUnknown **)DSA_GetItemPtr(v107, i);
            v182 = ItemPtr;
            if ( ItemPtr )
            {
              IUnknown_SetSite(ItemPtr[18], v103);
              IUnknown_SetSite(v182[22], v103);
            }
          }
          v19[2] = (struct _DSA *)v103;
          v101 = v262;
        }
        v109 = (__int64)v19[1];
        if ( (struct _DSA *)v109 != v102 )
        {
          if ( v102 )
          {
            (*(void (__fastcall **)(struct _DSA *))(*(_QWORD *)v102 + 8LL))(v102);
            v109 = (__int64)v19[1];
          }
          v262 = (HKEY)v109;
          v19[1] = v102;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v262);
        }
        LOBYTE(v105) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::GetImpl'::`2'::impl,
          v105);
        CRegistryVerbArray::AddStateRepoVerbs((CRegistryVerbArray *)v19);
        if ( RegOpenKeyExW(v101, L"Shell", 0, 0x20019u, &phkResult) )
          goto LABEL_118;
        CRegistryVerbArray::_AddOrderedKeys((CRegistryVerbArray *)v19, phkResult, v101, v100);
        v144 = phkResult;
        memset_0(&pitem, 0, 0xC0uLL);
        cchName = 64;
        v145 = 0;
        if ( RegEnumKeyExW(v144, 0, Name, &cchName, 0LL, 0LL, 0LL, 0LL) )
        {
LABEL_192:
          RegCloseKey(phkResult);
LABEL_118:
          LOBYTE(v110) = 1;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsage(
            &`wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::GetImpl'::`2'::impl,
            v110);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
          v98 = (__int64 *)pszIconFile;
          goto LABEL_119;
        }
        while ( 2 )
        {
          cchName = 64;
          for ( j = 0; ; ++j )
          {
            v147 = *v19;
            v148 = *v19 ? *(_DWORD *)v147 : 0;
            if ( j >= v148 )
              break;
            v149 = (const WCHAR *)DSA_GetItemPtr(v147, j);
            if ( !StrCmpICW(Name, v149 + 8) )
              goto LABEL_191;
          }
          if ( (*(int (__fastcall **)(struct _DSA *, __int64, WCHAR *, GUID *, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v19[1] + 64LL))(
                 v19[1],
                 35651598LL,
                 Name,
                 &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                 &pitem) >= 0
            && (**pitem)(pitem, &GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v251) >= 0 )
          {
            v150 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v251 + 32LL))(
                     v251,
                     &GUID_d960050c_f4e1_4294_ac4b_598913605923,
                     &v250);
            if ( v150 >= 0 )
            {
              v150 = (*(__int64 (__fastcall **)(__int64, __int64, HKEY *))(*(_QWORD *)v250 + 32LL))(
                       v250,
                       131097LL,
                       &v287);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v250 + 16LL))(v250);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v251 + 16LL))(v251);
            if ( v150 >= 0 )
            {
              if ( (int)GetRegDataDrivenCommandWithAssociation(
                          v19[2],
                          pitem,
                          v101,
                          Name,
                          &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                          v289) >= 0 )
              {
                if ( DSA_InsertItem(*v19, 0x7FFFFFFF, &pitem) >= 0 )
                  goto LABEL_191;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v289[0] + 16LL))(v289[0]);
              }
              RegCloseKey(v287);
              v287 = 0LL;
            }
          }
LABEL_191:
          if ( RegEnumKeyExW(v144, ++v145, Name, &cchName, 0LL, 0LL, 0LL, 0LL) )
            goto LABEL_192;
          continue;
        }
      }
LABEL_119:
      v111 = *v19;
      LOWORD(v9) = 0;
      if ( !*v19 )
        goto LABEL_121;
      v112 = *(_DWORD *)v111;
      if ( !*(_DWORD *)v111 )
        goto LABEL_121;
      v151 = v112 - 1;
      if ( v112 - 1 >= 0 )
      {
        v152 = v237;
        do
        {
          if ( (*((_DWORD *)v152 + 43) & 0x200) == 0 )
          {
            v273 = 78;
            LOBYTE(v16) = 1;
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
              &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
              v16);
            if ( *((_QWORD *)DSA_GetItemPtr(*v19, v151) + 1) )
            {
              v153 = (HKEY *)DSA_GetItemPtr(*v19, v151);
              v154 = SHGetValueW(v153[1], 0LL, L"LegacyDisable", 0LL, pvData, &v273);
              v155 = v154 < 0;
              if ( !v154 )
                goto LABEL_287;
              if ( v154 > 0 )
                v155 = 1;
              if ( !v155 )
              {
LABEL_287:
                if ( !pvData[0]
                  || CLSIDFromString(pvData, &v284) < 0
                  || IUnknown_QueryService(
                       *((IUnknown **)v152 + 9),
                       &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
                       &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
                       &v244) < 0 )
                {
                  goto LABEL_290;
                }
                v137 = (*(unsigned int (__fastcall **)(void *, CLSID *))(*(_QWORD *)v244 + 32LL))(v244, &v284) == 0;
                v183 = *(_QWORD *)v244;
                if ( v137 )
                {
                  (*(void (**)(void))(v183 + 16))();
LABEL_290:
                  v184 = DSA_GetItemPtr(*v19, v151);
                  if ( v184 )
                  {
                    CRegistryVerbArray::_ReleaseItem(v184, 0LL);
                    DSA_DeleteItem(*v19, v151);
                  }
                  goto LABEL_228;
                }
                (*(void (**)(void))(v183 + 16))();
              }
            }
          }
          v156 = 1;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
            &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
            1LL);
          v157 = DSA_GetItemPtr(*v19, v151);
          v158 = *v19;
          if ( v157[1] )
          {
            v159 = (HKEY *)DSA_GetItemPtr(v158, v151);
            v160 = SHGetValueW(v159[1], 0LL, L"CheckSupportedTypes", 0LL, 0LL, 0LL);
            v162 = v160 < 0;
            if ( v160 )
            {
              if ( v160 > 0 )
                v162 = 1;
              if ( v162 )
              {
LABEL_206:
                v163 = 0;
                goto LABEL_207;
              }
            }
          }
          else
          {
            v185 = DSA_GetItemPtr(v158, v151);
            if ( (*(int (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v185 + 48LL))(
                   *v185,
                   17760256LL,
                   L"CheckSupportedTypes") < 0 )
              goto LABEL_206;
          }
          v163 = 1;
LABEL_207:
          if ( v163 && CRegistryVerbsContextMenu::_GetTypeOfItem(v152, 0, v297, v161) >= 0 )
          {
            v279 = 0LL;
            v186 = (const unsigned __int16 *)DSA_GetItemPtr(*v19, v151);
            if ( (int)CRegistryVerbsContextMenu::_GetAppSource(v152, v186 + 8, &v279) >= 0 )
              v156 = (*(int (__fastcall **)(struct IQuerySource *, const WCHAR *, unsigned __int16 *))(*(_QWORD *)v279 + 56LL))(
                       v279,
                       L"SupportedTypes",
                       v297) >= 0;
            ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)&v279);
            if ( !v156 )
              goto LABEL_290;
          }
          v164 = (const WCHAR *)DSA_GetItemPtr(*v19, v151);
          if ( StrCmpICW(L"runas", v164 + 8) )
          {
            v274 = 4;
            LOBYTE(v165) = 1;
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
              &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
              v165);
            if ( !*((_QWORD *)DSA_GetItemPtr(*v19, v151) + 1) )
              goto LABEL_214;
            v167 = (HKEY *)DSA_GetItemPtr(*v19, v151);
            v168 = SHGetValueW(v167[1], 0LL, L"SuppressionPolicy", 0LL, &v265, &v274);
            v169 = v168 < 0;
            if ( v168 )
            {
              if ( v168 > 0 )
                v169 = 1;
              if ( v169 )
                goto LABEL_214;
            }
            v176 = v265;
          }
          else
          {
            v176 = 1073741948LL;
            v265 = 1073741948;
          }
          pcbData = (unsigned int *)&g_lRestrictionsVersionNumber;
          if ( (unsigned int)SHRestrictionLookup(v176, 0LL, &unk_18061F380, &g_rgRestrictionItemValues, 156) )
          {
            v170 = 1;
            goto LABEL_215;
          }
LABEL_214:
          v170 = 0;
LABEL_215:
          if ( v170 )
            goto LABEL_290;
          v275 = 200;
          LOBYTE(v166) = 1;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
            &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
            v166);
          if ( *((_QWORD *)DSA_GetItemPtr(*v19, v151) + 1) )
          {
            v171 = (HKEY *)DSA_GetItemPtr(*v19, v151);
            v172 = SHGetValueW(v171[1], 0LL, L"SuppressionPolicyEx", 0LL, sz, &v275);
            v173 = v172 < 0;
            if ( !v172 )
              goto LABEL_245;
            if ( v172 > 0 )
              v173 = 1;
            if ( !v173 )
            {
LABEL_245:
              if ( sz[0] && CLSIDFromString(sz, &pclsid) >= 0 )
                v170 = SHWindowsPolicy(&pclsid);
            }
            if ( v170 )
              goto LABEL_290;
          }
          v267 = 0LL;
          if ( *v98
            || (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v98),
                (int)AssocElemCreateForKey(
                       &CLSID_AssocShellElement,
                       *((_QWORD *)v152 + 15),
                       &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                       v98) >= 0) )
          {
            if ( (**(int (__fastcall ***)(__int64, GUID *, _QWORD))*v98)(
                   *v98,
                   &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                   &v267) >= 0 )
            {
              v266 = 0LL;
              if ( (**v267)(v267, &GUID_f2de7931_44dd_46d7_8245_0cb9de200034, &v266) >= 0
                && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v266 + 24LL))(v266, &v280) >= 0 )
              {
                v276 = 4;
                if ( CRegistryVerbArray::GetValue(
                       (CRegistryVerbArray *)v19,
                       v151,
                       0LL,
                       L"StorageProviderFlagsRequired",
                       0LL,
                       &v278,
                       &v276) >= 0 )
                {
                  if ( (v278 & 0x7FF & (unsigned __int16)v280) != (v278 & 0x7FF) )
                  {
                    v170 = 1;
                    goto LABEL_225;
                  }
                  v170 = 0;
                }
                if ( CRegistryVerbArray::GetValue(
                       (CRegistryVerbArray *)v19,
                       v151,
                       0LL,
                       L"OnlyShowForSyncRoot",
                       0LL,
                       0LL,
                       0LL) >= 0 )
                  v170 = ((unsigned __int8)~v281 >> 1) & 1;
              }
LABEL_225:
              v174 = v266;
              if ( v266 )
              {
                v266 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v174 + 16LL))(v174);
              }
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v267);
          if ( v170 )
            goto LABEL_290;
LABEL_228:
          --v151;
        }
        while ( v151 >= 0 );
      }
LABEL_7:
      v20 = *v19;
      if ( *v19 && *(_DWORD *)v20 )
      {
        v21 = *(_DWORD *)v20;
        goto LABEL_10;
      }
LABEL_121:
      v21 = 0;
LABEL_10:
      v22 = v238 - v241;
      if ( v238 - v241 >= v21 )
        goto LABEL_122;
      v257 = 0LL;
      LOBYTE(v14) = 3;
      LOBYTE(v16) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CurrentFolderAsSelection>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CurrentFolderAsSelection>::GetImpl'::`2'::impl,
        v16,
        v14,
        v17);
      v18 = v237;
      if ( *((_QWORD *)v237 + 12)
        || *((_QWORD *)v237 + 11)
        || !(IsValuePresent = CRegistryVerbsContextMenu::_IsValuePresent(v237, v22, L"CurrentFolderAsSelection")) )
      {
        v257 = 0LL;
        v23 = this;
        if ( *((_QWORD *)this + 11)
          || (int)STORAGE_SHCreateShellItemArrayFromDataObject(
                    *((_QWORD *)this + 10),
                    &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                    (char *)this + 88) >= 0 )
        {
          v257 = *((_QWORD *)this + 11);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v257 + 8LL))(v257);
        }
      }
      else
      {
        v257 = 0LL;
        v23 = this;
        if ( !*((_QWORD *)this + 12) )
          goto LABEL_14;
        v256 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v256);
        v188 = SHCreateItemFromIDList(
                 *((LPCITEMIDLIST *)this + 12),
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)&v256);
        if ( v188 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x154,
            (int)"shell\\shell32\\assocmenu.cpp",
            (const char *)(unsigned int)v188);
LABEL_313:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v256);
          goto LABEL_14;
        }
        v189 = STORAGE_SHCreateShellItemArrayFromShellItem(v256, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v257);
        if ( v189 >= 0 )
          goto LABEL_313;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x155,
          (int)"shell\\shell32\\assocmenu.cpp",
          (const char *)(unsigned int)v189);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v256);
      }
LABEL_14:
      LOBYTE(v24) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
        v24);
      if ( *((_QWORD *)DSA_GetItemPtr(*((HDSA *)v18 + 16), v22) + 1) )
      {
        v283 = GUID_NULL;
        if ( !*((_QWORD *)DSA_GetItemPtr(*((HDSA *)v18 + 16), v22) + 1) )
          goto LABEL_268;
        v25 = (HKEY)*((_QWORD *)DSA_GetItemPtr(*((HDSA *)v18 + 16), v22) + 1);
        memset_0(v291, 0, 0x4EuLL);
        v268 = 78;
        ValueW = RegGetValueW(v25, 0LL, L"CommandStateHandler", 2u, 0LL, v291, &v268);
        v27 = ValueW < 0;
        if ( ValueW )
        {
          v291[0] = 0;
          if ( ValueW > 0 )
            v27 = 1;
        }
        if ( v27 || CLSIDFromString(v291, &v283) < 0 )
        {
LABEL_268:
          v283 = GUID_NULL;
          if ( !*((_QWORD *)DSA_GetItemPtr(*((HDSA *)v18 + 16), v22) + 1) )
            goto LABEL_25;
          v28 = (HKEY)*((_QWORD *)DSA_GetItemPtr(*((HDSA *)v18 + 16), v22) + 1);
          memset_0(v292, 0, 0x4EuLL);
          v272 = 78;
          v29 = RegGetValueW(v28, 0LL, L"ExplorerCommandHandler", 2u, 0LL, v292, &v272);
          v30 = v29 < 0;
          if ( v29 )
          {
            v292[0] = 0;
            if ( v29 > 0 )
              v30 = 1;
          }
          if ( v30 || CLSIDFromString(v292, &v283) < 0 )
            goto LABEL_25;
        }
        if ( CRegistryVerbsContextMenu::_IsValuePresent(v18, v22, L"CommandStateSync") )
        {
LABEL_25:
          v31 = 0;
          v226 = 0;
          v32 = 0;
        }
        else
        {
          v226 = 1;
          v31 = 1;
          v32 = 1;
        }
      }
      else
      {
        v226 = 1;
        v31 = 1;
        v32 = 1;
      }
      v33 = a6;
      if ( (a6 & 0x4000) != 0 && v32 )
        goto LABEL_320;
      v34 = 0;
      v234 = 0;
      if ( (*((_BYTE *)v18 + 172) & 0x20) != 0 )
        goto LABEL_31;
      pszIconFile = 0LL;
      CoTaskMemFree(0LL);
      v35 = 0LL;
      pszIconFile = 0LL;
      if ( *((_QWORD *)DSA_GetItemPtr(*((HDSA *)v18 + 16), v22) + 1) )
      {
        v36 = (HKEY *)DSA_GetItemPtr(*((HDSA *)v18 + 16), v22);
        v37 = SHRegAllocData(v36[1], 0LL, L"DefaultAppliesTo", 2, (void **)&pszIconFile, pcbData);
        v35 = pszIconFile;
        if ( v37 >= 0 )
        {
          if ( *pszIconFile )
          {
            if ( (unsigned int)CRegistryVerbsContextMenu::_GetItemCount(v18) == 1 )
            {
              DoesBoundedItemArrayMatchAQS(*((struct IShellItemArray **)v18 + 12), (__int64)&v234);
              v34 = v234;
            }
          }
          else
          {
            v34 = 1;
          }
        }
      }
      CoTaskMemFree(v35);
      v33 = a6;
      if ( v34 )
        v38 = 1;
      else
LABEL_31:
        v38 = 0;
      v231 = v38;
      v39 = v33 & 1;
      v234 = v39;
      if ( (v33 & 1) != 0 && (v31 || !v38 && GetMenuDefaultItem(hMenu, 0x400u, 0) != -1) )
      {
LABEL_320:
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v257);
        goto LABEL_173;
      }
      v40 = v257;
      v41 = (HDSA *)((char *)v23 + 120);
      v256 = (CRegistryVerbsContextMenu *)((char *)v23 + 120);
      v42 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)DSA_GetItemPtr(*((HDSA *)v23 + 15), v22) + 18);
      if ( v42 && (**v42)(v42, &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c, &v248) >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v248 + 24LL))(v248, v40);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v248 + 16LL))(v248);
      }
      v43 = (_QWORD **)DSA_GetItemPtr(*v41, v22);
      (*(void (__fastcall **)(_QWORD *, int *))(*v43[18] + 72LL))(v43[18], &v258);
      if ( (v258 & 8) != 0 )
      {
        InsertMenuW(hMenu, v230 + v239, 0xC00u, 0LL, 0LL);
        ++v230;
        goto LABEL_170;
      }
      v227 = 0;
      v45 = (CRegistryVerbsContextMenu *)((char *)v23 - 8);
      v46 = (CRegistryVerbsContextMenu *)((char *)v23 + 120);
      if ( !*(_QWORD *)v46 && *((_QWORD *)v45 + 15) )
      {
        v190 = CRegistryVerbsContextMenu::_EnsureAssocObject((CRegistryVerbsContextMenu *)((char *)v23 - 8));
        if ( v190 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x19C,
            (int)"shell\\shell32\\assocmenu.cpp",
            (const char *)(unsigned int)v190);
          goto LABEL_248;
        }
        v191 = *((_DWORD *)v45 + 43) & 4;
        if ( !v191 )
        {
          v191 = IsExplorerModeBrowser(*((_QWORD *)v45 + 9));
          if ( v191 )
            *((_DWORD *)v45 + 43) |= 4u;
        }
        v192 = L"Explore open";
        if ( !v191 )
          v192 = L"open";
        if ( (int)CRegistryVerbArray::GetRegistryVerbs(
                    (CRegistryVerbsContextMenu *)((char *)v23 + 120),
                    v22,
                    (struct IUnknown *)v45 + 3,
                    *((struct IAssociationElement **)v45 + 14),
                    *((HKEY *)v45 + 15),
                    v192) < 0 )
          goto LABEL_248;
        if ( *(_QWORD *)v46 )
        {
          v193 = **(_DWORD **)v46 - 1;
          if ( v193 < 0 )
          {
            v45 = (CRegistryVerbsContextMenu *)((char *)v23 - 8);
          }
          else
          {
            v194 = v237;
            do
            {
              if ( (unsigned int)CRegistryVerbsContextMenu::_ShouldRemoveVerb(v194, v193) )
                CRegistryVerbArray::DeleteItem(v46, v193);
              --v193;
            }
            while ( v193 >= 0 );
            v23 = this;
            v45 = v237;
          }
        }
      }
      if ( !*(_QWORD *)v46 || v22 >= **(_DWORD **)v46 )
        goto LABEL_248;
      if ( (a6 & 0x100) == 0 )
      {
        LOBYTE(v44) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
          v44);
        v47 = DSA_GetItemPtr(*(HDSA *)v46, v22);
        v48 = *(struct _DSA **)v46;
        if ( v47[1] )
        {
          v49 = (HKEY *)DSA_GetItemPtr(v48, v22);
          v50 = SHGetValueW(v49[1], 0LL, L"Extended", 0LL, 0LL, 0LL);
          v51 = v50 < 0;
          if ( !v50 )
            goto LABEL_248;
          if ( v50 > 0 )
            v51 = 1;
          if ( !v51 )
            goto LABEL_248;
        }
        else
        {
          v195 = DSA_GetItemPtr(v48, v22);
          if ( (*(int (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v195 + 48LL))(
                 *v195,
                 17760256LL,
                 L"Extended") >= 0 )
            goto LABEL_248;
        }
      }
      LOBYTE(v44) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
        v44);
      v52 = DSA_GetItemPtr(*(HDSA *)v46, v22);
      v53 = *(struct _DSA **)v46;
      if ( v52[1] )
      {
        v54 = (HKEY *)DSA_GetItemPtr(v53, v22);
        v55 = SHGetValueW(v54[1], 0LL, L"OnlyInBrowserWindow", 0LL, 0LL, 0LL);
        v57 = v55 < 0;
        if ( v55 )
        {
          if ( v55 > 0 )
            v57 = 1;
          if ( v57 )
            goto LABEL_54;
        }
      }
      else
      {
        v196 = DSA_GetItemPtr(v53, v22);
        if ( (*(int (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v196 + 48LL))(
               *v196,
               17760256LL,
               L"OnlyInBrowserWindow") < 0 )
          goto LABEL_54;
      }
      if ( (int)IUnknown_ServiceExists(*((struct IUnknown **)v45 + 9), (const struct _GUID *)&SID_SInPlaceBrowser) < 0 )
      {
LABEL_248:
        v118 = 0;
        goto LABEL_137;
      }
LABEL_54:
      LOBYTE(v56) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
        v56);
      v58 = DSA_GetItemPtr(*(HDSA *)v46, v22);
      v59 = *(struct _DSA **)v46;
      if ( !v58[1] )
      {
        v197 = DSA_GetItemPtr(v59, v22);
        if ( (*(int (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v197 + 48LL))(
               *v197,
               17760256LL,
               L"OnlyInTabWindow") < 0 )
          goto LABEL_59;
LABEL_349:
        LOBYTE(v63) = 3;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabShell>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_TabShell>::GetImpl'::`2'::impl,
          0LL,
          v63);
        goto LABEL_248;
      }
      v60 = (HKEY *)DSA_GetItemPtr(v59, v22);
      v61 = SHGetValueW(v60[1], 0LL, L"OnlyInTabWindow", 0LL, 0LL, 0LL);
      v64 = v61 < 0;
      if ( !v61 )
        goto LABEL_349;
      if ( v61 > 0 )
        v64 = 1;
      if ( !v64 )
        goto LABEL_349;
LABEL_59:
      LOBYTE(v62) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
        v62);
      v65 = DSA_GetItemPtr(*(HDSA *)v46, v22);
      v66 = *(struct _DSA **)v46;
      if ( v65[1] )
      {
        v67 = (HKEY *)DSA_GetItemPtr(v66, v22);
        v68 = SHGetValueW(v67[1], 0LL, L"ProgrammaticAccessOnly", 0LL, 0LL, 0LL);
        v69 = v68 < 0;
        if ( !v68 )
          goto LABEL_248;
        if ( v68 > 0 )
          v69 = 1;
        if ( !v69 )
          goto LABEL_248;
      }
      else
      {
        v198 = DSA_GetItemPtr(v66, v22);
        if ( (*(int (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v198 + 48LL))(
               *v198,
               17760256LL,
               L"ProgrammaticAccessOnly") >= 0 )
          goto LABEL_248;
      }
      v70 = (const WCHAR *)DSA_GetItemPtr(*(HDSA *)v46, v22);
      if ( !StrCmpICW(v70 + 8, L"printto")
        || GetSystemMetrics(67) && CRegistryVerbsContextMenu::_IsValuePresent(v45, v22, L"HideInSafeMode") )
      {
        goto LABEL_248;
      }
      v264 = 0;
      v262 = 0LL;
      v71 = (LPWSTR *)((char *)v45 + 96);
      v72 = *((_QWORD *)v45 + 12);
      if ( v72 )
        goto LABEL_67;
      if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(
                  *((_QWORD *)v45 + 11),
                  &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                  (char *)v45 + 96) >= 0 )
      {
        v72 = *((_QWORD *)v45 + 12);
LABEL_67:
        v262 = (HKEY)v72;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 8LL))(v72);
        (*(void (__fastcall **)(HKEY, unsigned int *))(*(_QWORD *)v262 + 56LL))(v262, &v264);
      }
      v74 = v264;
      if ( v262 )
        (*(void (__fastcall **)(HKEY))(*(_QWORD *)v262 + 16LL))(v262);
      v260 = 20;
      LOBYTE(v73) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
        v73);
      if ( *((_QWORD *)DSA_GetItemPtr(*(HDSA *)v46, v22) + 1) )
      {
        v76 = (HKEY *)DSA_GetItemPtr(*(HDSA *)v46, v22);
        v77 = SHGetValueW(v76[1], 0LL, L"ActivationModel", &pdwType, String1, &v260);
        v78 = v77 < 0;
        if ( !v77 )
          goto LABEL_356;
        if ( v77 > 0 )
          v78 = 1;
        if ( !v78 )
        {
LABEL_356:
          if ( pdwType == 1 )
          {
            if ( wcscmp_0(String1, L"COM") )
            {
              v86 = 0;
              goto LABEL_84;
            }
            goto LABEL_252;
          }
        }
      }
      LOBYTE(v75) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
        v75);
      LOBYTE(v79) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
        v79);
      v80 = DSA_GetItemPtr(*(HDSA *)v46, v22);
      v81 = *(struct _DSA **)v46;
      if ( v80[1] )
      {
        v82 = (HKEY *)DSA_GetItemPtr(v81, v22);
        v83 = SHGetValueW(v82[1], L"command", L"DelegateExecute", 0LL, 0LL, 0LL);
        v85 = v83 < 0;
        if ( !v83 )
          goto LABEL_252;
        if ( v83 > 0 )
          v85 = 1;
        if ( !v85 )
          goto LABEL_252;
      }
      else
      {
        v199 = DSA_GetItemPtr(v81, v22);
        if ( (*(int (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v199 + 48LL))(
               *v199,
               17760256LL,
               L"DelegateExecute") >= 0 )
        {
LABEL_252:
          v86 = 1;
          goto LABEL_84;
        }
      }
      if ( CRegistryVerbArray::GetValue(v46, v22, L"DropTarget", L"Clsid", 0LL, 0LL, 0LL) >= 0
        || CRegistryVerbArray::GetValue(v46, v22, 0LL, L"ExplorerCommandHandler", 0LL, 0LL, 0LL) >= 0
        || !*((_QWORD *)DSA_GetItemPtr(*(HDSA *)v46, v22) + 1) )
      {
        goto LABEL_252;
      }
      v86 = 0;
LABEL_84:
      LOBYTE(v84) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
        v84);
      HandlerMultiSelectModel = 2;
      if ( *((_QWORD *)DSA_GetItemPtr(*(HDSA *)v46, v22) + 1) )
      {
        v88 = DSA_GetItemPtr(*(HDSA *)v46, v22);
        HandlerMultiSelectModel = RegistryVerbs_GetHandlerMultiSelectModel(v88[1], v86);
        if ( !HandlerMultiSelectModel )
        {
          if ( v74 != 1 )
          {
LABEL_364:
            v23 = this;
            v41 = (HDSA *)v256;
            v39 = v234;
            goto LABEL_248;
          }
          goto LABEL_88;
        }
      }
      if ( !(unsigned int)_PredictReasonableImpact(v74, HandlerMultiSelectModel, v86) )
        goto LABEL_364;
      if ( v74 <= 1 || v86 )
      {
LABEL_88:
        v90 = v237;
        goto LABEL_89;
      }
      v137 = HandlerMultiSelectModel == 2;
      v90 = v237;
      if ( !v137 && !(unsigned int)CRegistryVerbsContextMenu::_AreSelectionCommandsUniform(v237, v22, v74) )
        goto LABEL_364;
LABEL_89:
      pszIconFile = 0LL;
      LOBYTE(v14) = 3;
      LOBYTE(v89) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CurrentFolderAsSelection>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CurrentFolderAsSelection>::GetImpl'::`2'::impl,
        v89,
        v14,
        v17);
      if ( *v71
        || *((_QWORD *)v90 + 11)
        || !CRegistryVerbsContextMenu::_IsValuePresent(v90, v22, L"CurrentFolderAsSelection") )
      {
        pszIconFile = 0LL;
        if ( *v71
          || (int)STORAGE_SHCreateShellItemArrayFromDataObject(
                    *((_QWORD *)v90 + 11),
                    &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                    v71) >= 0 )
        {
          pszIconFile = *v71;
          (*(void (__fastcall **)(LPWSTR))(*(_QWORD *)pszIconFile + 8LL))(pszIconFile);
        }
      }
      else
      {
        pszIconFile = 0LL;
        if ( !*((_QWORD *)v90 + 13) )
          goto LABEL_92;
        v263 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v263);
        v200 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)v90 + 13), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v263);
        if ( v200 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x154,
            (int)"shell\\shell32\\assocmenu.cpp",
            (const char *)(unsigned int)v200);
LABEL_370:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v263);
          goto LABEL_92;
        }
        v201 = STORAGE_SHCreateShellItemArrayFromShellItem(
                 v263,
                 &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                 &pszIconFile);
        if ( v201 >= 0 )
          goto LABEL_370;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x155,
          (int)"shell\\shell32\\assocmenu.cpp",
          (const char *)(unsigned int)v201);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v263);
      }
LABEL_92:
      if ( (a6 & 0x800) != 0 )
      {
        Verb = CRegistryVerbsContextMenu::_GetVerb((HDSA *)v90, v22);
        if ( (int)StringCchCopyW(v294, 0x50uLL, Verb) >= 0 )
        {
          v118 = 1;
          goto LABEL_134;
        }
      }
      else
      {
        pv = 0LL;
        v91 = (_QWORD **)DSA_GetItemPtr(*(HDSA *)v46, v22);
        v92 = (*(__int64 (__fastcall **)(_QWORD *, LPWSTR, LPVOID *))(*v91[18] + 24LL))(v91[18], pszIconFile, &pv);
        v93 = pv;
        if ( v92 >= 0 && *(_WORD *)pv )
        {
          v94 = 80LL;
          v95 = v294;
          v96 = (_BYTE *)pv - (_BYTE *)v294;
          while ( v94 != -2147483566 )
          {
            v97 = *(unsigned __int16 *)((char *)v95 + v96);
            if ( !v97 )
              break;
            *v95++ = v97;
            if ( !--v94 )
            {
              *(v95 - 1) = 0;
              goto LABEL_132;
            }
          }
          *v95 = 0;
          v227 = 1;
        }
LABEL_132:
        pv = 0LL;
        CoTaskMemFree(v93);
      }
      v118 = v227;
LABEL_134:
      if ( pszIconFile )
        (*(void (__fastcall **)(LPWSTR))(*(_QWORD *)pszIconFile + 16LL))(pszIconFile);
      v39 = v234;
      v41 = (HDSA *)v256;
      v23 = this;
LABEL_137:
      if ( !v118 )
        goto LABEL_170;
      mi.cbSize = 80;
      memset_0(&mi.fMask, 0, 0x4CuLL);
      *(_QWORD *)&mi.fMask = 323LL;
      mi.wID = v238;
      mi.dwTypeData = v294;
      mi.cch = 80;
      if ( !v39 )
      {
        pszIconFile = 0LL;
        v177 = (_QWORD **)DSA_GetItemPtr(*v41, v22);
        if ( (*(int (__fastcall **)(_QWORD *, __int64, LPWSTR *))(*v177[18] + 32LL))(v177[18], v257, &pszIconFile) >= 0 )
        {
          v202 = v258;
          v203 = PathParseIconLocationW(pszIconFile);
          v204 = 512;
          if ( (v202 & 0x10) == 0 )
            v204 = 1024;
          CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v203, v204);
          if ( CachedImageIndexW == -1 )
            goto LABEL_255;
          v243.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v205) + 56);
          v243.cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v243.cx) + 60);
          if ( (int)CreateBitmapFromIcon(0LL, CachedImageIndexW, v207, &v243, &hKey) < 0 )
            goto LABEL_255;
          mi.fMask |= 0x80u;
          mi.hbmpItem = (HBITMAP)hKey;
          CRegistryVerbArray::SetBitmap((CRegistryVerbArray *)v41, v22, (HBITMAP)hKey);
        }
        else
        {
          if ( (v258 & 0x10) == 0 || !*((_QWORD *)v23 + 23) && (int)LoadShield((HBITMAP *)v23 + 23) < 0 )
            goto LABEL_255;
          mi.fMask |= 0x80u;
          mi.hbmpItem = (HBITMAP)*((_QWORD *)v23 + 23);
        }
        v225 = 1;
LABEL_255:
        v178 = pszIconFile;
        pszIconFile = 0LL;
        CoTaskMemFree(v178);
      }
      mi.fState = 0;
      v119 = *((_QWORD *)DSA_GetItemPtr(*v41, v22) + 18);
      v121 = (*(__int64 (__fastcall **)(__int64, __int64, bool, int *))(*(_QWORD *)v119 + 56LL))(
               v119,
               v257,
               (a6 & 0x400) == 0,
               &v261);
      if ( v121 < 0 )
      {
        if ( v121 != -2147483638 )
          goto LABEL_170;
        mi.fState = 3;
        MenuItemCount = v230 + v239;
      }
      else
      {
        if ( (v261 & 1) != 0 )
        {
          fState = 3LL;
          mi.fState = 3;
        }
        else
        {
          fState = mi.fState;
        }
        if ( (v261 & 4) != 0 )
        {
          fState = v261 & 8 | (unsigned int)fState;
          mi.fState = fState;
          v225 = 1;
        }
        MenuItemCount = v230 + v239;
        if ( (v261 & 2) != 0 )
          goto LABEL_170;
      }
      v123 = 0;
      v260 = 128;
      LOBYTE(fState) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
        fState);
      v124 = (HDSA *)v256;
      if ( *((_QWORD *)DSA_GetItemPtr(*(HDSA *)v256, v22) + 1) )
      {
        v126 = (HKEY *)DSA_GetItemPtr(*v124, v22);
        v127 = SHGetValueW(v126[1], 0LL, L"Position", 0LL, pszStr1, &v260);
        v128 = v127 < 0;
        if ( !v127 )
          goto LABEL_444;
        if ( v127 > 0 )
          v128 = 1;
        if ( !v128 )
        {
LABEL_444:
          if ( !StrCmpICW(pszStr1, L"Bottom") )
          {
            v129 = this;
            if ( IUnknown_QueryService(
                   *((IUnknown **)this + 8),
                   &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
                   &GUID_000214e4_0000_0000_c000_000000000046,
                   (void **)&v246) >= 0 )
            {
              if ( ((__int64 (__fastcall *)(struct IContextMenu *, GUID *, __int64 *))v246->lpVtbl->QueryInterface)(
                     v246,
                     &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
                     &v252) >= 0 )
              {
                if ( (*(int (__fastcall **)(__int64, unsigned int *, char *))(*(_QWORD *)v252 + 24LL))(
                       v252,
                       &v271,
                       v282) >= 0 )
                {
                  v208 = hMenu;
                  MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(hMenu, v246, v271, L"properties");
                  if ( MenuIndexForCanonicalVerb == -1 )
                    MenuItemCount = GetMenuItemCount(v208);
                  else
                    MenuItemCount = MenuIndexForCanonicalVerb - 1;
                  v123 = 1;
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v252 + 16LL))(v252);
              }
              ((void (__fastcall *)(struct IContextMenu *))v246->lpVtbl->Release)(v246);
            }
            goto LABEL_151;
          }
          if ( !StrCmpICW(pszStr1, L"Top") )
            MenuItemCount = 0;
        }
      }
      v129 = this;
LABEL_151:
      if ( (v258 & 1) != 0 )
      {
        v210 = (_QWORD **)DSA_GetItemPtr(*v124, v22);
        if ( (*(int (__fastcall **)(_QWORD *, struct IEnumExplorerCommand **))(*v210[18] + 80LL))(v210[18], &v253) >= 0 )
        {
          PopupMenu = CreatePopupMenu();
          if ( PopupMenu )
          {
            v212 = CRegistryVerbsContextMenu::_VerbCount(v237);
            v213 = v212 + 16 * v235;
            if ( InsertMenuW(PopupMenu, 0, 0x400u, v213 + v241, &pszStart) )
            {
              v214 = v213;
              v124 = (HDSA *)v256;
              CRegistryVerbArray::SetSubMenu(v256, v22, v214, v253, PopupMenu);
              mi.fMask |= 4u;
              mi.hSubMenu = PopupMenu;
              ++v235;
            }
            else
            {
              DestroyMenu(PopupMenu);
              v124 = (HDSA *)v256;
            }
          }
          ((void (__fastcall *)(struct IEnumExplorerCommand *))v253->lpVtbl->Release)(v253);
          v129 = this;
        }
      }
      if ( !v230 && v228 )
        goto LABEL_402;
      LOBYTE(v125) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
        v125);
      v130 = DSA_GetItemPtr(*((HDSA *)v129 + 15), v22);
      v131 = (struct _DSA *)*((_QWORD *)v129 + 15);
      if ( !v130[1] )
      {
        v215 = DSA_GetItemPtr(v131, v22);
        if ( (*(int (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v215 + 48LL))(
               *v215,
               17760256LL,
               L"SeparatorBefore") < 0 )
          goto LABEL_158;
        goto LABEL_402;
      }
      v132 = (HKEY *)DSA_GetItemPtr(v131, v22);
      v133 = SHGetValueW(v132[1], 0LL, L"SeparatorBefore", 0LL, 0LL, 0LL);
      v134 = v133 < 0;
      if ( !v133 )
        goto LABEL_402;
      if ( v133 > 0 )
        v134 = 1;
      if ( !v134 )
      {
LABEL_402:
        v216 = MenuItemCount++;
        InsertMenuW(hMenu, v216, 0xC00u, 0LL, 0LL);
        if ( !v123 )
          ++v230;
      }
LABEL_158:
      inserted = InsertMenuItemW(hMenu, MenuItemCount, 1, &mi);
      if ( !v123 )
        ++v230;
      if ( !v240 )
      {
        uItem = MenuItemCount;
        v232 = v226;
      }
      ++v240;
      LOBYTE(v135) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
        v135);
      v137 = *((_QWORD *)DSA_GetItemPtr(*((HDSA *)this + 15), v22) + 1) == 0LL;
      v138 = (struct _DSA *)*((_QWORD *)this + 15);
      if ( !v137 )
      {
        v139 = (HKEY *)DSA_GetItemPtr(v138, v22);
        v140 = SHGetValueW(v139[1], 0LL, L"SeparatorAfter", 0LL, 0LL, 0LL);
        v142 = v140 < 0;
        if ( v140 )
        {
          if ( v140 > 0 )
            v142 = 1;
          if ( v142 )
            goto LABEL_167;
        }
        goto LABEL_405;
      }
      v217 = DSA_GetItemPtr(v138, v22);
      if ( (*(int (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v217 + 48LL))(
             *v217,
             17760256LL,
             L"SeparatorAfter") >= 0 )
      {
LABEL_405:
        InsertMenuW(hMenu, MenuItemCount + 1, 0xC00u, 0LL, 0LL);
        if ( !v123 )
          ++v230;
      }
LABEL_167:
      v143 = hMenu;
      if ( v231 && v229 )
        SetMenuDefaultItem(hMenu, MenuItemCount, 0x400u);
      if ( !inserted && mi.hSubMenu )
        DestroyMenu(mi.hSubMenu);
      if ( v121 != -2147483638 )
        goto LABEL_170;
      if ( !inserted )
        goto LABEL_170;
      if ( (int)CRegistryVerbsContextMenu::_StartGetStateTask(v237, v141, v238, v22) >= 0 )
        goto LABEL_170;
      v218 = (_QWORD **)DSA_GetItemPtr(*v124, v22);
      if ( (*(int (__fastcall **)(_QWORD *, __int64, __int64, int *))(*v218[18] + 56LL))(v218[18], v257, 1LL, &v261) < 0 )
        goto LABEL_170;
      v219 = mi.fState;
      if ( (v261 & 3) == 0 )
        v219 = 0;
      mi.fState = v219;
      if ( (v261 & 4) != 0 )
      {
        mi.fState = v261 & 8 | v219;
        v225 = 1;
LABEL_419:
        SetMenuItemInfoW(v143, MenuItemCount, 1, &mi);
        goto LABEL_170;
      }
      if ( (v261 & 3) == 0 )
        goto LABEL_419;
LABEL_170:
      if ( v257 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v257 + 16LL))(v257);
      v18 = v237;
LABEL_173:
      if ( ++v238 > a5 )
      {
LABEL_122:
        v8 = this;
        v12 = v235;
        v10 = a6;
        v11 = v240;
        v7 = v239;
        v13 = v228;
        v15 = v225;
        goto LABEL_123;
      }
      v16 = L"Explore open";
    }
  }
  v229 = 0;
  if ( (a6 & 1) == 0 )
    goto LABEL_3;
  return 0LL;
}
