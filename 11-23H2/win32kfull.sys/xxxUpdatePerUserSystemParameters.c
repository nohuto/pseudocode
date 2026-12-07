/*
 * XREFs of xxxUpdatePerUserSystemParameters
 * Callers:
 *     NtUserUpdatePerUserSystemParameters
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?CalcScreenSaverTimeout@@YAXPEAU_UNICODE_STRING@@K@Z
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     ?LoadCPUserPreferences@@YAHPEAU_UNICODE_STRING@@K@Z
 *     ?LW_LoadResources@@YAXPEAU_UNICODE_STRING@@@Z
 *     ?PerformLegacyDpiUpgrade@@YAHPEAU_UNICODE_STRING@@K@Z
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?TraceLoggingAutoRotationStateEvent@@YAXXZ
 *     ?UserReinitializeStockFonts@@YAXKH@Z
 *     ?xxxLoadSomeStrings@@YAXXZ
 *     ?xxxUpdateSystemCursorsFromRegistry@@YAXPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 *     ?zzzRefreshSizes@CCursorSizes@@QEAAXXZ
 *     __security_check_cookie
 *     _DestroyMenu
 *     _SetCaretBlinkTime
 *     CheckEasPolicyChange
 *     GetKbdLangSwitch
 *     GreSetFontEnumeration
 *     GreSetLCDOrientation
 *     GreTextInitialized
 *     memset_0
 *     SetIconMetrics
 *     SetMinMetrics
 *     SetMouseTrails
 *     UnlockDesktopSysMenu
 *     UpdatePerUserKeyboardIndicators
 *     UserSetLastError
 *     WakeRIT
 *     xxxSetWindowNCMetrics
 *     xxxUpdateSystemIconsFromRegistry
 *     xxxUserResetDisplayDevice
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall xxxUpdatePerUserSystemParameters(Gre::Base *a1, __int64 a2)
{
  char v3; // bl
  struct Gre::Base::SESSION_GLOBALS *v4; // rax
  int v5; // r14d
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  int v11; // r13d
  int v12; // r15d
  int v13; // esi
  struct _UNICODE_STRING *ProfileUserName; // rdi
  __int64 v16; // rbx
  void *v17; // rcx
  __int64 v18; // rax
  USHORT Length; // ax
  int v20; // esi
  unsigned int v21; // esi
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // ebx
  Gre::Base *v26; // rcx
  int v27; // r14d
  struct Gre::Base::SESSION_GLOBALS *v28; // rax
  __int64 v29; // rcx
  _QWORD *i; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  unsigned int v35; // r14d
  __int64 *v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rax
  unsigned int v42; // r14d
  __int64 *v43; // rbx
  int v44; // edx
  unsigned int v45; // eax
  unsigned int v46; // eax
  unsigned int j; // ebx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rax
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // rax
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  int v76; // ebx
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // r8
  void *v80; // rax
  __int64 v81; // rcx
  int v82; // ebx
  unsigned int *v83; // rax
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // r8
  __int64 v87; // r9
  __int64 v88; // [rsp+20h] [rbp-E0h]
  __int64 v89; // [rsp+20h] [rbp-E0h]
  __int64 v90; // [rsp+28h] [rbp-D8h]
  __int64 v91; // [rsp+28h] [rbp-D8h]
  __int64 v92; // [rsp+28h] [rbp-D8h]
  __int64 v93; // [rsp+28h] [rbp-D8h]
  __int64 v94; // [rsp+28h] [rbp-D8h]
  __int64 v95; // [rsp+28h] [rbp-D8h]
  __int64 v96; // [rsp+28h] [rbp-D8h]
  __int64 v97; // [rsp+28h] [rbp-D8h]
  __int64 v98; // [rsp+30h] [rbp-D0h]
  unsigned int v99; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v100[4]; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v101; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v102; // [rsp+6Ch] [rbp-94h] BYREF
  int v103; // [rsp+70h] [rbp-90h] BYREF
  int v104; // [rsp+74h] [rbp-8Ch] BYREF
  int v105; // [rsp+78h] [rbp-88h] BYREF
  int v106; // [rsp+7Ch] [rbp-84h] BYREF
  int v107; // [rsp+80h] [rbp-80h]
  int v108; // [rsp+84h] [rbp-7Ch] BYREF
  int v109; // [rsp+88h] [rbp-78h] BYREF
  int v110; // [rsp+8Ch] [rbp-74h] BYREF
  int v111; // [rsp+90h] [rbp-70h] BYREF
  __int64 v112[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v113; // [rsp+A8h] [rbp-58h]
  __int128 v114; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v115; // [rsp+C0h] [rbp-40h]
  _BYTE v116[28]; // [rsp+D0h] [rbp-30h] BYREF
  int v117; // [rsp+ECh] [rbp-14h]
  int v118; // [rsp+110h] [rbp+10h]
  int v119; // [rsp+114h] [rbp+14h]
  __int64 v120; // [rsp+118h] [rbp+18h] BYREF
  int v121; // [rsp+120h] [rbp+20h]
  int v122; // [rsp+124h] [rbp+24h]
  __int64 v123; // [rsp+128h] [rbp+28h]
  int v124; // [rsp+130h] [rbp+30h]
  int v125; // [rsp+134h] [rbp+34h]
  int v126; // [rsp+138h] [rbp+38h]
  int v127; // [rsp+13Ch] [rbp+3Ch]
  int v128; // [rsp+140h] [rbp+40h]
  int v129; // [rsp+144h] [rbp+44h]
  int v130; // [rsp+148h] [rbp+48h]
  int v131; // [rsp+14Ch] [rbp+4Ch]
  int v132; // [rsp+150h] [rbp+50h]
  int v133; // [rsp+154h] [rbp+54h]
  int v134; // [rsp+158h] [rbp+58h]
  int v135; // [rsp+15Ch] [rbp+5Ch]
  int v136; // [rsp+160h] [rbp+60h]
  int v137; // [rsp+164h] [rbp+64h]
  int v138; // [rsp+168h] [rbp+68h]
  int v139; // [rsp+16Ch] [rbp+6Ch]
  int v140; // [rsp+170h] [rbp+70h]
  int v141; // [rsp+174h] [rbp+74h]
  int v142; // [rsp+178h] [rbp+78h]
  int v143; // [rsp+17Ch] [rbp+7Ch]
  int v144; // [rsp+180h] [rbp+80h]
  int v145; // [rsp+184h] [rbp+84h]
  int v146; // [rsp+188h] [rbp+88h]
  int v147; // [rsp+18Ch] [rbp+8Ch]
  int v148; // [rsp+190h] [rbp+90h]
  int v149; // [rsp+194h] [rbp+94h]
  int v150; // [rsp+198h] [rbp+98h]
  int v151; // [rsp+19Ch] [rbp+9Ch]
  int v152; // [rsp+1A0h] [rbp+A0h]
  int v153; // [rsp+1A4h] [rbp+A4h]
  int v154; // [rsp+1A8h] [rbp+A8h]
  int v155; // [rsp+1ACh] [rbp+ACh]
  int v156; // [rsp+1B0h] [rbp+B0h]
  int v157; // [rsp+1B4h] [rbp+B4h]
  __int64 v158; // [rsp+1B8h] [rbp+B8h]
  int v159; // [rsp+1C0h] [rbp+C0h]
  int v160; // [rsp+1C4h] [rbp+C4h]
  __int64 v161; // [rsp+1C8h] [rbp+C8h] BYREF
  int v162; // [rsp+1D0h] [rbp+D0h]
  int v163; // [rsp+1D4h] [rbp+D4h]
  int v164; // [rsp+1D8h] [rbp+D8h]
  int v165; // [rsp+1DCh] [rbp+DCh]
  int v166; // [rsp+1E0h] [rbp+E0h]
  int v167; // [rsp+1E4h] [rbp+E4h]
  int v168; // [rsp+1E8h] [rbp+E8h]
  int v169; // [rsp+1ECh] [rbp+ECh]
  int v170; // [rsp+1F0h] [rbp+F0h]
  int v171; // [rsp+1F4h] [rbp+F4h]
  int v172; // [rsp+1F8h] [rbp+F8h]
  int v173; // [rsp+1FCh] [rbp+FCh]
  int v174; // [rsp+200h] [rbp+100h]
  int v175; // [rsp+204h] [rbp+104h]
  int v176; // [rsp+208h] [rbp+108h]
  int v177; // [rsp+20Ch] [rbp+10Ch]
  int v178; // [rsp+210h] [rbp+110h]
  int v179; // [rsp+214h] [rbp+114h]
  __int64 v180; // [rsp+218h] [rbp+118h]
  int v181; // [rsp+220h] [rbp+120h]
  int v182; // [rsp+224h] [rbp+124h]
  __int64 v183; // [rsp+228h] [rbp+128h]
  int v184; // [rsp+230h] [rbp+130h]
  int v185; // [rsp+234h] [rbp+134h]
  int v186; // [rsp+238h] [rbp+138h]
  int v187; // [rsp+23Ch] [rbp+13Ch]
  int v188; // [rsp+240h] [rbp+140h]
  int v189; // [rsp+244h] [rbp+144h]
  int v190; // [rsp+248h] [rbp+148h]
  int v191; // [rsp+24Ch] [rbp+14Ch]
  int v192; // [rsp+250h] [rbp+150h]
  int v193; // [rsp+254h] [rbp+154h]
  int v194; // [rsp+258h] [rbp+158h]
  int v195; // [rsp+25Ch] [rbp+15Ch]
  int v196; // [rsp+260h] [rbp+160h]
  int v197; // [rsp+264h] [rbp+164h]
  int v198; // [rsp+268h] [rbp+168h]
  int v199; // [rsp+26Ch] [rbp+16Ch]
  int v200; // [rsp+270h] [rbp+170h]
  int v201; // [rsp+274h] [rbp+174h]
  int v202; // [rsp+278h] [rbp+178h]
  int v203; // [rsp+27Ch] [rbp+17Ch]
  int v204; // [rsp+280h] [rbp+180h]
  int v205; // [rsp+284h] [rbp+184h]
  int v206; // [rsp+288h] [rbp+188h]
  int v207; // [rsp+28Ch] [rbp+18Ch]
  int v208; // [rsp+290h] [rbp+190h]
  int v209; // [rsp+294h] [rbp+194h]
  int v210; // [rsp+298h] [rbp+198h]
  int v211; // [rsp+29Ch] [rbp+19Ch]
  int v212; // [rsp+2A0h] [rbp+1A0h]
  int v213; // [rsp+2A4h] [rbp+1A4h]
  __int64 v214; // [rsp+2A8h] [rbp+1A8h]
  int v215; // [rsp+2B0h] [rbp+1B0h] BYREF
  __int64 v216; // [rsp+2B8h] [rbp+1B8h]
  int v217; // [rsp+2C0h] [rbp+1C0h]
  __int64 v218; // [rsp+2C8h] [rbp+1C8h]
  int v219; // [rsp+2D0h] [rbp+1D0h]
  __int64 v220; // [rsp+2D8h] [rbp+1D8h]
  int v221; // [rsp+2E0h] [rbp+1E0h]
  __int64 v222; // [rsp+2E8h] [rbp+1E8h]
  int v223; // [rsp+2F0h] [rbp+1F0h]
  __int64 v224; // [rsp+2F8h] [rbp+1F8h]
  int v225; // [rsp+300h] [rbp+200h]
  int *v226; // [rsp+308h] [rbp+208h]
  int v227; // [rsp+310h] [rbp+210h]
  __int64 v228; // [rsp+318h] [rbp+218h]
  int v229; // [rsp+320h] [rbp+220h]
  __int64 v230; // [rsp+328h] [rbp+228h]
  int v231; // [rsp+330h] [rbp+230h] BYREF
  __int64 v232; // [rsp+338h] [rbp+238h]
  int v233; // [rsp+340h] [rbp+240h]
  int *v234; // [rsp+348h] [rbp+248h]
  int v235; // [rsp+350h] [rbp+250h]
  __int64 v236; // [rsp+358h] [rbp+258h]
  int v237; // [rsp+360h] [rbp+260h]
  int *v238; // [rsp+368h] [rbp+268h]
  int v239; // [rsp+370h] [rbp+270h]
  __int64 v240; // [rsp+378h] [rbp+278h]
  int v241; // [rsp+380h] [rbp+280h]
  int *v242; // [rsp+388h] [rbp+288h]
  int v243; // [rsp+390h] [rbp+290h]
  __int64 v244; // [rsp+398h] [rbp+298h]
  int v245; // [rsp+3A0h] [rbp+2A0h]
  int *v246; // [rsp+3A8h] [rbp+2A8h]
  int v247; // [rsp+3B0h] [rbp+2B0h]
  __int64 v248; // [rsp+3B8h] [rbp+2B8h]
  int v249; // [rsp+3C0h] [rbp+2C0h]
  __int64 v250; // [rsp+3C8h] [rbp+2C8h]
  int v251; // [rsp+3D0h] [rbp+2D0h]
  __int64 v252; // [rsp+3D8h] [rbp+2D8h]
  int v253; // [rsp+3E0h] [rbp+2E0h]
  __int64 v254; // [rsp+3E8h] [rbp+2E8h]
  int v255; // [rsp+3F0h] [rbp+2F0h]
  __int64 v256; // [rsp+3F8h] [rbp+2F8h]
  int v257; // [rsp+400h] [rbp+300h]
  int *v258; // [rsp+408h] [rbp+308h]
  int v259; // [rsp+410h] [rbp+310h]
  __int64 v260; // [rsp+418h] [rbp+318h]
  int v261; // [rsp+420h] [rbp+320h]
  int *v262; // [rsp+428h] [rbp+328h]
  int v263; // [rsp+430h] [rbp+330h]
  __int64 v264; // [rsp+438h] [rbp+338h]
  int v265; // [rsp+440h] [rbp+340h]
  __int64 v266; // [rsp+448h] [rbp+348h]
  int v267; // [rsp+450h] [rbp+350h]
  __int64 v268; // [rsp+458h] [rbp+358h]
  int v269; // [rsp+460h] [rbp+360h]
  int *v270; // [rsp+468h] [rbp+368h]
  int v271; // [rsp+470h] [rbp+370h]
  __int64 v272; // [rsp+478h] [rbp+378h]
  int v273; // [rsp+480h] [rbp+380h]
  int *v274; // [rsp+488h] [rbp+388h]
  unsigned __int16 v275[40]; // [rsp+490h] [rbp+390h] BYREF
  _BYTE v276[80]; // [rsp+4E0h] [rbp+3E0h] BYREF

  v104 = (int)a1;
  v3 = (char)a1;
  v4 = Gre::Base::Globals(a1);
  v119 = 4135;
  v107 = 0;
  v120 = 112LL;
  v5 = 0;
  v103 = *((_DWORD *)v4 + 41);
  v102 = 96;
  v118 = 4;
  v121 = 4;
  v108 = 0;
  v110 = gdwPUDFlags & 0x100000;
  v115 = 0LL;
  v114 = 0LL;
  v111 = 0;
  v109 = gdwPUDFlags & 0x10000;
  v135 = 3;
  v139 = 3;
  v159 = 13;
  v162 = 13;
  v164 = 13;
  v106 = 1;
  v122 = 17;
  v123 = 100LL;
  v124 = 4;
  v125 = 77;
  v126 = 199;
  v127 = 4;
  v128 = 4;
  v129 = 76;
  v130 = 198;
  v131 = 4;
  v132 = 4;
  v133 = 105;
  v134 = 14;
  v136 = 4;
  v137 = 109;
  v138 = 15;
  v140 = 4;
  v141 = 131;
  v142 = 18;
  v143 = 1;
  v144 = 4;
  v145 = 141;
  v146 = 624;
  v147 = 1;
  v148 = 4;
  v149 = 145;
  v150 = 625;
  v151 = 1;
  v152 = 4;
  v153 = 143;
  v154 = 626;
  v155 = 1;
  v156 = 4;
  v157 = 159;
  v158 = 628LL;
  v160 = 23;
  v161 = 106LL;
  v163 = 11;
  v165 = 15;
  v194 = 17;
  v166 = 12;
  v170 = 12;
  v199 = 20;
  v202 = 20;
  v174 = 12;
  v207 = 50;
  v211 = 50;
  v234 = &gdtMNDropDown;
  v238 = &v110;
  v242 = &gnFastAltTabRows;
  v178 = 12;
  v188 = 12;
  v192 = 12;
  v196 = 12;
  v197 = 133;
  v200 = 12;
  v204 = 12;
  v208 = 12;
  v240 = 133LL;
  v175 = 30;
  v195 = 30;
  v203 = 30;
  v246 = &gnFastAltTabColumns;
  v167 = 32;
  v168 = 6;
  v169 = 500;
  v171 = 29;
  v172 = 97;
  v173 = 4;
  v176 = 98;
  v177 = 4;
  v179 = 96;
  v180 = 7LL;
  v181 = 3;
  v182 = 28;
  v183 = 96LL;
  v184 = 35;
  v185 = 111;
  v186 = 236;
  v187 = 1;
  v189 = 127;
  v190 = 16;
  v191 = 1;
  v193 = 129;
  v198 = 19;
  v201 = 135;
  v205 = 137;
  v206 = 21;
  v209 = 139;
  v210 = 22;
  v212 = 4;
  v213 = 169;
  v214 = 205LL;
  v231 = 4;
  v232 = 94LL;
  v233 = 400;
  v235 = 4;
  v236 = 107LL;
  v237 = 2;
  v239 = 4;
  v241 = 3;
  v243 = 4;
  v244 = 134LL;
  v245 = 7;
  v247 = 4;
  v248 = 159LL;
  v249 = 3;
  v251 = 4;
  v250 = gpsi + 4996LL;
  v252 = 160LL;
  v253 = 3;
  v255 = 4;
  v254 = gpsi + 5000LL;
  v258 = &v103;
  v262 = &v108;
  v266 = gdwHungAppTimeout;
  v270 = &gdwWaitToKillTimeout;
  v259 = 4;
  v263 = 4;
  v267 = 4;
  v274 = &v109;
  v256 = 200LL;
  v257 = 0;
  v260 = 618LL;
  v261 = 0;
  v264 = 621LL;
  v265 = 5000;
  v268 = 622LL;
  v269 = 5000;
  v271 = 23;
  v272 = 149LL;
  v273 = 1;
  v215 = 12;
  v216 = 10LL;
  v217 = 6;
  v6 = SGDGetUserSessionState(5000LL, 3LL, 159LL);
  v219 = 12;
  v218 = v6 + 15936;
  v220 = 11LL;
  v221 = 10;
  v10 = SGDGetUserSessionState(v8, v7, v9);
  v223 = 12;
  v224 = 12LL;
  v11 = v3 & 2;
  v222 = v10 + 15940;
  v225 = 1;
  v226 = &v106;
  v12 = v3 & 1;
  v227 = 35;
  v13 = v3 & 4;
  v228 = 237LL;
  v229 = 0;
  v230 = gfEnableHexNumpad;
  v101 = v13;
  if ( (v3 & 2) == 0 && PsGetCurrentProcessId() != (HANDLE)gpidLogon )
  {
    UserSetLastError(5);
    return 0LL;
  }
  ProfileUserName = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&v114);
  if ( !ProfileUserName )
  {
    return 0LL;
  }
  v16 = grpWinStaList;
  if ( grpWinStaList )
  {
    v17 = *(void **)(grpWinStaList + 208LL);
    if ( v17 )
    {
      Win32FreePool(v17);
    }
    v18 = Win32AllocPoolZInit(ProfileUserName->Length, 1852863317LL);
    *(_QWORD *)(grpWinStaList + 208LL) = v18;
    if ( v18 )
    {
      Length = ProfileUserName->Length;
      *(_WORD *)(grpWinStaList + 200LL) = 0;
      *(_WORD *)(grpWinStaList + 202LL) = Length;
      RtlCopyUnicodeString((PUNICODE_STRING)(grpWinStaList + 200LL), ProfileUserName);
    }
    v16 = 0LL;
    if ( v12 )
    {
      WakeRIT(0x40u);
    }
  }
  if ( v11 && !v13 )
  {
    v107 = CheckEasPolicyChange();
    v20 = v107;
    if ( !(unsigned int)CheckDesktopPolicyChange(ProfileUserName) && !v20 )
    {
      UserSetLastError(0);
      FreeProfileUserName((__int64)ProfileUserName, (__int64)&v114);
      return 0LL;
    }
    v5 = 16;
  }
  if ( v12 )
  {
    gdwPolicyFlags |= 2u;
  }
  v99 = 300;
  v21 = v5 | 8;
  if ( v101 == (_DWORD)v16 )
  {
    v21 = v5;
  }
  LODWORD(v98) = v21;
  LODWORD(v90) = 4;
  FastGetProfileValue((__int64)ProfileUserName, 4LL, 607LL, (__int64)&v99, (__int64)&gnllHooksTimeout, v90, v98);
  if ( (unsigned int)(gnllHooksTimeout - 1) > 0x3E6 )
  {
    gnllHooksTimeout = 1000;
  }
  if ( v12 )
  {
    if ( gDpiAdjustedForLoggedOnUser == (_DWORD)v16 && !(unsigned int)UserRemoteConnectedSessionUsingWddm(v23, v22, v24) )
    {
      LODWORD(v88) = v21;
      FastGetProfileDwordEx((__int64)ProfileUserName, 4LL, (__int64)L"LogPixels", 0LL, v88, (__int64)&v102, v16);
      v105 = v16;
      v25 = DrvInitializeDxgkrnlDpiCache((__int64)&v105);
      v27 = PerformLegacyDpiUpgrade(ProfileUserName, v102);
      if ( v25 < 0
        || v105
        || (v28 = Gre::Base::Globals(v26), *((_WORD *)v28 + 625) != *((_WORD *)v28 + 624))
        || v27
        || v102 )
      {
        GreReinitializeDpiSetting();
        LOBYTE(v91) = 0;
        v100[0] = 0;
        if ( (int)xxxUserSetDisplayConfig(0LL, 0LL, 2191LL, 516LL, 0LL, v91, 0LL, 0LL, (__int64)v100, a2, 0LL) >= 0 )
        {
          if ( v100[0] )
          {
            xxxUserResetDisplayDevice();
          }
          UserReinitializeStockFonts();
          gDpiAdjustedForLoggedOnUser = 1;
        }
      }
    }
  }
  CInputGlobals::UpdateWakeOnInputDeviceTypesFromRegistry(gpInputGlobals);
  LoadCPUserPreferences(ProfileUserName, v21);
  if ( !v11 )
  {
    xxxODI_ColorInit((__int64)ProfileUserName);
    LW_LoadResources(ProfileUserName);
    if ( (unsigned int)GreTextInitialized(v29) )
    {
      xxxSetWindowNCMetrics(ProfileUserName, 0LL, -1);
    }
    SetMinMetrics(ProfileUserName, 0LL);
    SetIconMetrics(ProfileUserName, 0LL);
    GetKbdLangSwitch((__int64)ProfileUserName);
    ZwSetDefaultLocale(1u, 0);
    ZwSetDefaultUILanguage(0);
    ZwQueryDefaultUILanguage((LANGID *)(gpsi + 7012LL));
    xxxLoadSomeStrings();
    if ( grpWinStaList )
    {
      SmartObjStackRefBase<tagMENU>::Init(v112, 0LL);
      v113 = 0LL;
      for ( i = *(_QWORD **)(grpWinStaList + 16LL); i; i = (_QWORD *)i[4] )
      {
        v31 = i[7];
        if ( v31 )
        {
          v113 = 0LL;
          SmartObjStackRefBase<tagMENU>::operator=(v112, v31);
          if ( UnlockDesktopSysMenu((__int64)(i + 7)) )
          {
            v32 = v113;
            if ( !v113 )
            {
              v32 = *(_QWORD *)v112[0];
            }
            DestroyMenu(v32);
          }
        }
        v33 = i[8];
        if ( v33 )
        {
          v113 = 0LL;
          SmartObjStackRefBase<tagMENU>::operator=(v112, v33);
          if ( UnlockDesktopSysMenu((__int64)(i + 8)) )
          {
            v34 = v113;
            if ( !v113 )
            {
              v34 = *(_QWORD *)v112[0];
            }
            DestroyMenu(v34);
          }
        }
      }
      SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v112);
    }
    CCursorSizes::zzzRefreshSizes(gpCursorSizes);
    xxxUpdateSystemCursorsFromRegistry((__int64)ProfileUserName, 1);
    xxxUpdateSystemIconsFromRegistry((__int64)ProfileUserName);
    v35 = 0;
    v36 = &v161;
    do
    {
      LODWORD(v91) = 0;
      if ( (unsigned int)FastGetProfileIntFromID(
                           (__int64)ProfileUserName,
                           *((unsigned int *)v36 - 2),
                           *(unsigned int *)v36,
                           *((unsigned int *)v36 + 1),
                           (__int64)&v99,
                           v91) )
      {
        xxxSystemParametersInfo(*((unsigned int *)v36 - 1), v99, 0LL, 0x8000LL);
      }
      ++v35;
      v36 += 2;
    }
    while ( v35 < 0xF );
    FastGetProfileIntsW((__int64)ProfileUserName, (__int64)&v215, 4LL, 0LL);
    LOBYTE(v37) = v106 != 0;
    EnableMouseAcceleration(v37);
  }
  xxxSystemParametersInfo(21LL, 0xFFFFFFFFLL, 0LL, 0LL);
  if ( v12 )
  {
    v41 = SGDGetUserSessionState(v39, v38, v40);
    LODWORD(v91) = 0;
    FastGetProfileIntFromID((__int64)ProfileUserName, 35LL, 236LL, 1LL, v41 + 13968, v91);
  }
  v42 = 0;
  v43 = &v120;
  do
  {
    LODWORD(v91) = v21;
    if ( (unsigned int)FastGetProfileIntFromID(
                         (__int64)ProfileUserName,
                         *((unsigned int *)v43 - 2),
                         *(unsigned int *)v43,
                         *((unsigned int *)v43 + 1),
                         (__int64)&v99,
                         v91) )
    {
      xxxSystemParametersInfo(*((unsigned int *)v43 - 1), v99, 0LL, 0x8000LL);
    }
    ++v42;
    v43 += 2;
  }
  while ( v42 < 0xB );
  v44 = v21;
  if ( v107 )
  {
    v44 = 2;
  }
  CalcScreenSaverTimeout(ProfileUserName, v44);
  FastGetProfileIntsW((__int64)ProfileUserName, (__int64)&v231, 11LL, v21);
  if ( gnFastAltTabColumns < 2 )
  {
    gnFastAltTabColumns = 7;
  }
  if ( gnFastAltTabRows < 1 )
  {
    gnFastAltTabRows = 3;
  }
  if ( v108 )
  {
    _InterlockedOr(gpsi, 0x200u);
  }
  else
  {
    _InterlockedAnd(gpsi, 0xFFFFFDFF);
  }
  if ( v109 )
  {
    gdwPUDFlags |= 0x10000u;
  }
  else
  {
    gdwPUDFlags &= ~0x10000u;
  }
  if ( v110 == 2 )
  {
    if ( (unsigned int)GreGetDeviceCaps(*(_QWORD *)(gpDispInfo + 56LL), 119LL) )
    {
      gdwPUDFlags &= ~0x100000u;
    }
    else
    {
      gdwPUDFlags |= 0x100000u;
    }
    if ( v12 )
    {
      RtlStringCchPrintfW(v275, 0x28uLL, (size_t *)L"%d", (gdwPUDFlags >> 20) & 1);
      RtlLoadStringOrError(107LL, (__int64)v276, 40LL, 0LL);
      FastWriteProfileStringW((__int64)ProfileUserName, 4LL, (__int64)v276, (__int64)v275);
    }
  }
  else
  {
    if ( v110 )
    {
      v45 = gdwPUDFlags | 0x100000;
    }
    else
    {
      v45 = gdwPUDFlags & 0xFFEFFFFF;
    }
    gdwPUDFlags = v45;
  }
  v99 = *(_DWORD *)(gpsi + 4984LL);
  v46 = v11;
  if ( v101 )
  {
    v46 = v21;
  }
  LODWORD(v91) = v46;
  if ( (unsigned int)FastGetProfileIntFromID((__int64)ProfileUserName, 4LL, 4LL, 500LL, (__int64)&v99, v91) )
  {
    SetCaretBlinkTime(v99);
  }
  if ( !v11 )
  {
    LODWORD(v92) = 0;
    v101 = 0;
    FastGetProfileIntFromID((__int64)ProfileUserName, 12LL, 608LL, 10LL, (__int64)&v101, v92);
    UpdateMouseSensitivity(v101);
    for ( j = 0; j < 2; ++j )
    {
      ReadDefaultAccelerationCurves(j, (__int64)ProfileUserName);
      ResetAccelerationCurves(j);
    }
    LODWORD(v93) = 0;
    FastGetProfileIntFromID((__int64)ProfileUserName, 12LL, 613LL, 0LL, (__int64)&v99, v93);
    SetMouseTrails(v99);
    LODWORD(v94) = 0;
    FastGetProfileIntW((__int64)ProfileUserName, 7LL, (__int64)L"TTOnly", 0LL, (__int64)&v99, v94);
    GreSetFontEnumeration((Gre::Base *)v99);
    v51 = SGDGetUserSessionState(v49, v48, v50);
    LODWORD(v95) = 0;
    FastGetProfileIntFromID((__int64)ProfileUserName, 12LL, 91LL, *(unsigned int *)(gpsi + 2040LL), v51 + 15924, v95);
    v55 = SGDGetUserSessionState(v53, v52, v54);
    LODWORD(v96) = 0;
    FastGetProfileIntFromID((__int64)ProfileUserName, 12LL, 92LL, *(unsigned int *)(gpsi + 2044LL), v55 + 15928, v96);
    v59 = SGDGetUserSessionState(v57, v56, v58);
    LODWORD(v97) = 0;
    FastGetProfileIntFromID((__int64)ProfileUserName, 12LL, 93LL, (unsigned int)gdtMNDropDown, v59 + 15932, v97);
    if ( *(_DWORD *)(SGDGetUserSessionState(v61, v60, v62) + 15932) < 0xAu )
    {
      *(_DWORD *)(SGDGetUserSessionState(v64, v63, v65) + 15932) = 10;
    }
    if ( *(_DWORD *)(SGDGetUserSessionState(v64, v63, v65) + 15932) > 0x7FFFFFFFu )
    {
      *(_DWORD *)(SGDGetUserSessionState(v67, v66, v68) + 15932) = 0x7FFFFFFF;
    }
    ReadRawMouseThrottlingThresholds((__int64)ProfileUserName);
    UpdatePerUserKeyboardIndicators((__int64)ProfileUserName);
    InitScancodeMap();
    v72 = SGDGetUserSessionState(v70, v69, v71);
    FastGetProfileDword((__int64)ProfileUserName, 24LL, (__int64)L"Attributes", 0LL, v72 + 13864);
    v76 = (*(_DWORD *)(SGDGetUserSessionState(v74, v73, v75) + 13864) >> 15) & 2;
    *(_DWORD *)(SGDGetUserSessionState(v78, v77, v79) + 13864) = v76;
    xxxUpdatePerUserAccessPackSettings((__int64)ProfileUserName);
  }
  v80 = (void *)OpenCacheKeyEx(0LL, 22LL, 131097LL, 0LL);
  if ( v80 )
  {
    *(_DWORD *)(gpsi + 2148LL) = 1;
    ZwClose(v80);
  }
  *(_DWORD *)(gpsi + 2148LL) |= 2u;
  GreSetFontEnumeration((Gre::Base *)4);
  GreSetFontEnumeration((Gre::Base *)0x20);
  if ( (v103 & 2) != 0 )
  {
    GreSetFontEnumeration((Gre::Base *)(v103 | 4u));
  }
  if ( (*(_DWORD *)UPDWORDPointer(8202LL) & 2) != 0 )
  {
    GreSetFontEnumeration((Gre::Base *)(v103 | 0x30u));
  }
  v82 = *(_DWORD *)UPDWORDPointer(8204LL);
  if ( !v82 )
  {
    v82 = 1200;
  }
  *(_DWORD *)(*(_QWORD *)(SGDGetSessionState(v81) + 32) + 8584LL) = v82;
  v83 = (unsigned int *)UPDWORDPointer(8210LL);
  GreSetLCDOrientation(*v83);
  FreeProfileUserName((__int64)ProfileUserName, (__int64)&v114);
  if ( v104 == 2 )
  {
    xxxUserResetDisplayDevice();
  }
  FastGetProfileDword(0LL, 49LL, (__int64)L"RestrictDebuggerForeground", 0LL, (__int64)&v111);
  if ( v111 )
  {
    gfDebugForegroundIgnoreDebugPort = 1;
  }
  if ( v12 )
  {
    memset_0(v116, 0, 0x40uLL);
    if ( (unsigned int)ReadPointerDeviceSettings(146LL, (__int64)v116) )
    {
      if ( !v117 )
      {
        SetTouchInputStatus(0LL);
      }
    }
  }
  if ( gbUsingDefaultSectionSize == 1 )
  {
    v104 = 0;
    gbUsingDefaultSectionSize = 0;
    UserLogError(3221226518LL);
    UserSessionSwitchLeaveCrit(v85, v84, v86, v87);
    LODWORD(v89) = 7;
    ExRaiseHardError(3221226518LL, 0LL, 0LL, 0LL, v89, (__int64)&v104);
    EnterCrit(1LL, 0LL);
  }
  xxxDwmControl(1037LL, 0LL);
  if ( v12 )
  {
    TraceLoggingAutoRotationStateEvent();
    _InterlockedOr(gpsi, 0x400u);
  }
  return 1LL;
}
