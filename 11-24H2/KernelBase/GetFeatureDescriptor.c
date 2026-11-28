/*
 * XREFs of GetFeatureDescriptor @ 0x18018329C
 * Callers:
 *     AreExternalFeatureDependenciesEnabled @ 0x1801831F0 (AreExternalFeatureDependenciesEnabled.c)
 * Callees:
 *     <none>
 */

_UNKNOWN **__fastcall GetFeatureDescriptor(unsigned int a1)
{
  unsigned int v1; // ecx
  unsigned int v2; // ecx
  unsigned int v3; // ecx
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  _UNKNOWN **result; // rax
  __int64 v7; // rdx
  _UNKNOWN **v8; // rax
  bool v9; // zf
  bool v10; // zf
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  unsigned int v44; // ecx
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  unsigned int v47; // ecx
  unsigned int v48; // ecx
  unsigned int v49; // ecx
  unsigned int v50; // ecx
  unsigned int v51; // ecx
  unsigned int v52; // ecx
  unsigned int v53; // ecx
  unsigned int v54; // ecx
  unsigned int v55; // ecx
  unsigned int v56; // ecx
  unsigned int v57; // ecx
  unsigned int v58; // ecx
  unsigned int v59; // ecx
  unsigned int v60; // ecx
  unsigned int v61; // ecx
  unsigned int v62; // ecx
  unsigned int v63; // ecx
  unsigned int v64; // ecx
  unsigned int v65; // ecx
  unsigned int v66; // ecx
  unsigned int v67; // ecx
  unsigned int v68; // ecx
  unsigned int v69; // ecx
  unsigned int v70; // ecx
  unsigned int v71; // ecx
  unsigned int v72; // ecx
  unsigned int v73; // ecx
  unsigned int v74; // ecx
  unsigned int v75; // ecx
  unsigned int v76; // ecx
  unsigned int v77; // ecx
  unsigned int v78; // ecx
  unsigned int v79; // ecx
  unsigned int v80; // ecx
  unsigned int v81; // ecx
  unsigned int v82; // ecx
  unsigned int v83; // ecx
  unsigned int v84; // ecx
  unsigned int v85; // ecx
  unsigned int v86; // ecx
  unsigned int v87; // ecx
  unsigned int v88; // ecx
  unsigned int v89; // ecx
  unsigned int v90; // ecx
  unsigned int v91; // ecx
  unsigned int v92; // ecx
  unsigned int v93; // ecx
  unsigned int v94; // ecx
  unsigned int v95; // ecx
  unsigned int v96; // ecx
  unsigned int v97; // ecx
  unsigned int v98; // ecx
  unsigned int v99; // ecx
  unsigned int v100; // ecx
  unsigned int v101; // ecx
  unsigned int v102; // ecx
  unsigned int v103; // ecx
  unsigned int v104; // ecx
  unsigned int v105; // ecx
  unsigned int v106; // ecx
  unsigned int v107; // ecx
  unsigned int v108; // ecx
  unsigned int v109; // ecx
  unsigned int v110; // ecx
  unsigned int v111; // ecx
  unsigned int v112; // ecx
  unsigned int v113; // ecx
  unsigned int v114; // ecx
  unsigned int v115; // ecx
  unsigned int v116; // ecx
  unsigned int v117; // ecx
  unsigned int v118; // ecx
  unsigned int v119; // ecx
  unsigned int v120; // ecx
  unsigned int v121; // ecx
  unsigned int v122; // ecx
  unsigned int v123; // ecx
  unsigned int v124; // ecx
  unsigned int v125; // ecx
  unsigned int v126; // ecx
  unsigned int v127; // ecx
  unsigned int v128; // ecx
  unsigned int v129; // ecx
  unsigned int v130; // ecx
  unsigned int v131; // ecx
  unsigned int v132; // ecx
  unsigned int v133; // ecx
  unsigned int v134; // ecx
  unsigned int v135; // ecx
  unsigned int v136; // ecx
  unsigned int v137; // ecx
  unsigned int v138; // ecx
  unsigned int v139; // ecx
  unsigned int v140; // ecx
  unsigned int v141; // ecx
  unsigned int v142; // ecx
  unsigned int v143; // ecx
  unsigned int v144; // ecx
  unsigned int v145; // ecx
  unsigned int v146; // ecx
  unsigned int v147; // ecx
  unsigned int v148; // ecx
  unsigned int v149; // ecx
  unsigned int v150; // ecx
  unsigned int v151; // ecx
  unsigned int v152; // ecx
  unsigned int v153; // ecx
  unsigned int v154; // ecx
  unsigned int v155; // ecx
  unsigned int v156; // ecx
  unsigned int v157; // ecx
  unsigned int v158; // ecx
  unsigned int v159; // ecx
  unsigned int v160; // ecx
  unsigned int v161; // ecx
  unsigned int v162; // ecx
  unsigned int v163; // ecx
  unsigned int v164; // ecx
  unsigned int v165; // ecx
  unsigned int v166; // ecx
  unsigned int v167; // ecx
  unsigned int v168; // ecx
  unsigned int v169; // ecx
  unsigned int v170; // ecx
  unsigned int v171; // ecx
  unsigned int v172; // ecx
  unsigned int v173; // ecx
  unsigned int v174; // ecx
  unsigned int v175; // ecx
  unsigned int v176; // ecx
  unsigned int v177; // ecx
  unsigned int v178; // ecx
  unsigned int v179; // ecx
  unsigned int v180; // ecx
  unsigned int v181; // ecx
  unsigned int v182; // ecx
  bool v183; // zf
  unsigned int v184; // ecx
  unsigned int v185; // ecx
  unsigned int v186; // ecx
  unsigned int v187; // ecx
  unsigned int v188; // ecx
  unsigned int v189; // ecx
  unsigned int v190; // ecx
  unsigned int v191; // ecx
  unsigned int v192; // ecx
  unsigned int v193; // ecx
  unsigned int v194; // ecx
  unsigned int v195; // ecx
  unsigned int v196; // ecx
  unsigned int v197; // ecx
  unsigned int v198; // ecx
  unsigned int v199; // ecx
  unsigned int v200; // ecx
  unsigned int v201; // ecx
  unsigned int v202; // ecx
  unsigned int v203; // ecx
  unsigned int v204; // ecx
  unsigned int v205; // ecx
  unsigned int v206; // ecx
  unsigned int v207; // ecx
  unsigned int v208; // ecx
  unsigned int v209; // ecx
  unsigned int v210; // ecx
  unsigned int v211; // ecx
  unsigned int v212; // ecx
  unsigned int v213; // ecx
  unsigned int v214; // ecx
  unsigned int v215; // ecx
  unsigned int v216; // ecx
  unsigned int v217; // ecx
  unsigned int v218; // ecx
  unsigned int v219; // ecx
  unsigned int v220; // ecx
  unsigned int v221; // ecx
  unsigned int v222; // ecx
  unsigned int v223; // ecx
  unsigned int v224; // ecx
  unsigned int v225; // ecx
  unsigned int v226; // ecx
  unsigned int v227; // ecx
  unsigned int v228; // ecx
  unsigned int v229; // ecx
  unsigned int v230; // ecx
  unsigned int v231; // ecx
  unsigned int v232; // ecx
  unsigned int v233; // ecx
  unsigned int v234; // ecx
  unsigned int v235; // ecx
  unsigned int v236; // ecx
  unsigned int v237; // ecx
  unsigned int v238; // ecx
  unsigned int v239; // ecx
  unsigned int v240; // ecx
  unsigned int v241; // ecx
  unsigned int v242; // ecx
  unsigned int v243; // ecx
  unsigned int v244; // ecx
  unsigned int v245; // ecx
  unsigned int v246; // ecx
  unsigned int v247; // ecx
  unsigned int v248; // ecx
  unsigned int v249; // ecx
  unsigned int v250; // ecx
  unsigned int v251; // ecx
  unsigned int v252; // ecx
  unsigned int v253; // ecx
  unsigned int v254; // ecx
  unsigned int v255; // ecx
  unsigned int v256; // ecx
  unsigned int v257; // ecx
  unsigned int v258; // ecx
  unsigned int v259; // ecx
  unsigned int v260; // ecx
  unsigned int v261; // ecx
  unsigned int v262; // ecx
  unsigned int v263; // ecx
  unsigned int v264; // ecx
  unsigned int v265; // ecx
  unsigned int v266; // ecx
  unsigned int v267; // ecx
  unsigned int v268; // ecx
  unsigned int v269; // ecx
  unsigned int v270; // ecx
  unsigned int v271; // ecx
  unsigned int v272; // ecx
  unsigned int v273; // ecx
  unsigned int v274; // ecx
  unsigned int v275; // ecx
  unsigned int v276; // ecx
  unsigned int v277; // ecx
  unsigned int v278; // ecx
  unsigned int v279; // ecx
  unsigned int v280; // ecx
  unsigned int v281; // ecx
  unsigned int v282; // ecx
  unsigned int v283; // ecx
  unsigned int v284; // ecx
  unsigned int v285; // ecx
  unsigned int v286; // ecx
  unsigned int v287; // ecx
  unsigned int v288; // ecx
  unsigned int v289; // ecx
  unsigned int v290; // ecx
  unsigned int v291; // ecx
  unsigned int v292; // ecx
  unsigned int v293; // ecx
  unsigned int v294; // ecx
  unsigned int v295; // ecx
  unsigned int v296; // ecx
  unsigned int v297; // ecx
  unsigned int v298; // ecx
  unsigned int v299; // ecx
  unsigned int v300; // ecx
  unsigned int v301; // ecx
  unsigned int v302; // ecx
  unsigned int v303; // ecx
  unsigned int v304; // ecx
  unsigned int v305; // ecx
  unsigned int v306; // ecx
  unsigned int v307; // ecx
  unsigned int v308; // ecx
  unsigned int v309; // ecx
  unsigned int v310; // ecx
  unsigned int v311; // ecx
  unsigned int v312; // ecx
  unsigned int v313; // ecx
  unsigned int v314; // ecx
  unsigned int v315; // ecx
  unsigned int v316; // ecx
  unsigned int v317; // ecx
  unsigned int v318; // ecx
  unsigned int v319; // ecx
  unsigned int v320; // ecx
  unsigned int v321; // ecx
  unsigned int v322; // ecx
  unsigned int v323; // ecx
  unsigned int v324; // ecx
  unsigned int v325; // ecx
  bool v326; // zf
  unsigned int v327; // ecx
  unsigned int v328; // ecx
  unsigned int v329; // ecx
  unsigned int v330; // ecx
  unsigned int v331; // ecx
  unsigned int v332; // ecx
  unsigned int v333; // ecx
  unsigned int v334; // ecx
  unsigned int v335; // ecx
  unsigned int v336; // ecx
  unsigned int v337; // ecx
  unsigned int v338; // ecx
  unsigned int v339; // ecx
  unsigned int v340; // ecx
  unsigned int v341; // ecx
  unsigned int v342; // ecx
  unsigned int v343; // ecx
  unsigned int v344; // ecx
  unsigned int v345; // ecx
  unsigned int v346; // ecx
  unsigned int v347; // ecx
  unsigned int v348; // ecx
  unsigned int v349; // ecx
  unsigned int v350; // ecx
  unsigned int v351; // ecx
  unsigned int v352; // ecx
  unsigned int v353; // ecx
  unsigned int v354; // ecx
  unsigned int v355; // ecx
  unsigned int v356; // ecx
  unsigned int v357; // ecx
  unsigned int v358; // ecx
  unsigned int v359; // ecx
  unsigned int v360; // ecx
  unsigned int v361; // ecx
  unsigned int v362; // ecx
  unsigned int v363; // ecx
  unsigned int v364; // ecx
  unsigned int v365; // ecx
  unsigned int v366; // ecx
  unsigned int v367; // ecx
  unsigned int v368; // ecx
  unsigned int v369; // ecx
  unsigned int v370; // ecx
  unsigned int v371; // ecx
  unsigned int v372; // ecx
  unsigned int v373; // ecx
  unsigned int v374; // ecx
  unsigned int v375; // ecx
  unsigned int v376; // ecx
  unsigned int v377; // ecx
  unsigned int v378; // ecx

  if ( a1 <= 0x37BCF36 )
  {
    if ( a1 == 58445622 )
      return &Feature_ID58445622__private_descriptor;
    if ( a1 <= 0x339B45A )
    {
      if ( a1 == 54113370 )
        return &Feature_Servicing_WinAppSdkKahuaHang16__private_descriptor;
      if ( a1 > 0x2D04B5A )
      {
        if ( a1 > 0x30255EE )
        {
          if ( a1 > 0x3211897 )
          {
            if ( a1 > 0x32F3ED0 )
            {
              if ( a1 > 0x3359E75 )
              {
                if ( a1 > 0x33915D0 )
                {
                  switch ( a1 )
                  {
                    case 0x339772Fu:
                      return &Feature_54097711__private_descriptor;
                    case 0x3397C0Du:
                      return &Feature_WESP_2610__private_descriptor;
                    case 0x339B01Cu:
                      return &Feature_54112284__private_descriptor;
                    case 0x339B254u:
                      return &Feature_Servicing_WinAppSdkKahuaHang__private_descriptor;
                  }
                  v7 = 0LL;
                  v8 = &Feature_ID54113335__private_descriptor;
                  v9 = a1 == 54113335;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x33915D0u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x335B862u:
                      return &Feature_53852258__private_descriptor;
                    case 0x335DDB9u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x337F9EBu:
                      return &Feature_EnableIddCx111__private_descriptor;
                    case 0x3386620u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                  }
                  v7 = 0LL;
                  v8 = &Feature_54049508__private_descriptor;
                  v9 = a1 == 54049508;
                }
              }
              else
              {
                if ( a1 == 53845621 )
                  return &Feature_Servicing_WinAppSdkCommandBarDirection15__private_descriptor;
                if ( a1 <= 0x3334BB7 )
                {
                  if ( a1 == 53693367 )
                    return (_UNKNOWN **)&_te__private_descriptor;
                  v86 = a1 - 53455430;
                  if ( !v86 )
                    return &Feature_53455430__private_descriptor;
                  v87 = v86 - 26457;
                  if ( !v87 )
                    return &Feature_ID53481887__private_descriptor;
                  v88 = v87 - 208499;
                  if ( !v88 )
                    return &Feature_Servicing_WinAppSdkTouchpadCloseCrash__private_descriptor;
                  v89 = v88 - 2923;
                  if ( !v89 )
                    return (_UNKNOWN **)&_te__private_descriptor;
                  v90 = v89 - 18;
                  if ( !v90 )
                    return (_UNKNOWN **)&_te__private_descriptor;
                  v10 = v90 == 17;
                  goto LABEL_3029;
                }
                switch ( a1 )
                {
                  case 0x3334BCDu:
                    return &Feature_53693389__private_descriptor;
                  case 0x334E2F0u:
                    return &Feature_NXTLoginDisablePreReadFile__private_descriptor;
                  case 0x334E48Du:
                    return &Feature_53798029__private_descriptor;
                  case 0x3357344u:
                    return &Feature_53834564__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_Servicing_WinAppSdkCommandBarDirection16__private_descriptor;
                v9 = a1 == 53845452;
              }
            }
            else
            {
              if ( a1 == 53427920 )
                return &Feature_Veltest_External_OnReload_Variant_Dep_DD__private_descriptor;
              if ( a1 > 0x329E3BA )
              {
                if ( a1 > 0x32CD0A9 )
                {
                  v82 = a1 - 53339882;
                  if ( !v82 )
                    return &Feature_53339882__private_descriptor;
                  v83 = v82 - 36687;
                  if ( !v83 )
                    return &Feature_Servicing_WinAppSdkDMitProcessExitCrash__private_descriptor;
                  v84 = v83 - 51018;
                  if ( !v84 )
                    return &Feature_Veltest_External_DD_OnReload__private_descriptor;
                  v85 = v84 - 2;
                  if ( !v85 )
                    return &Feature_Veltest_External_OnReload_Dep_DD__private_descriptor;
                  if ( v85 == 180 )
                    return &Feature_53427769__private_descriptor;
                  return 0LL;
                }
                switch ( a1 )
                {
                  case 0x32CD0A9u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x329EC2Au:
                    return &Feature_PerfTestCen3__private_descriptor;
                  case 0x32A3682u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x32A6575u:
                    return &Feature_ID53110133__private_descriptor;
                  case 0x32AFA8Fu:
                    return &Feature_53148303__private_descriptor;
                  case 0x32B9621u:
                    return &Feature_53188129__private_descriptor;
                }
                v10 = a1 == 53267615;
                goto LABEL_3029;
              }
              if ( a1 == 53076922 )
                return &Feature_53076922__private_descriptor;
              if ( a1 > 0x325A8AA )
              {
                switch ( a1 )
                {
                  case 0x326759Au:
                    return &Feature_52852122__private_descriptor;
                  case 0x32799DBu:
                    return &Feature_52926939__private_descriptor;
                  case 0x327B3FCu:
                    return &Feature_NetworkATC_2412__private_descriptor;
                  case 0x329A208u:
                    return &Feature_ID53060104__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_53060252__private_descriptor;
                v9 = a1 == 53060252;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x325A8AAu:
                    return &Feature_UCPD_BACKTRACE__private_descriptor;
                  case 0x321A3A2u:
                    return &Feature_52536226__private_descriptor;
                  case 0x322127Du:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x3248F3Fu:
                    return &Feature_52727615__private_descriptor;
                  case 0x324D7FBu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x324DCC3u:
                    return &Feature_UCPD_52747459__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_52754209__private_descriptor;
                v9 = a1 == 52754209;
              }
            }
          }
          else
          {
            if ( a1 == 52500631 )
              return &Feature_LauncherFixForFullTrustCallers__private_descriptor;
            if ( a1 > 0x3127A7A )
            {
              if ( a1 > 0x31743BE )
              {
                if ( a1 > 0x31B26EC )
                {
                  switch ( a1 )
                  {
                    case 0x31B2704u:
                      return &Feature_NXTWindows365_LocalSystemSettingsRedirection__private_descriptor;
                    case 0x31B9D9Eu:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x31D80DCu:
                      return &Feature_ID52265180__private_descriptor;
                    case 0x31D81A4u:
                      return &Feature_52265380__private_descriptor;
                  }
                  v7 = 0LL;
                  v8 = &Feature_ID52435335__private_descriptor;
                  v9 = a1 == 52435335;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x31B26ECu:
                      return &Feature_NXTWindows365_SystemAccountSettingsRedirection__private_descriptor;
                    case 0x3174EA4u:
                      return &Feature_ID51859108__private_descriptor;
                    case 0x317A10Du:
                      return &Feature_Servicing_ForcePSRL__private_descriptor;
                    case 0x3181D95u:
                      return &Feature_ID51912085__private_descriptor;
                    case 0x31A2F35u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                  }
                  v7 = 0LL;
                  v8 = &Feature_NXTWindows365_SystemSoundSettingsRedirection__private_descriptor;
                  v9 = a1 == 52111029;
                }
              }
              else
              {
                if ( a1 == 51856318 )
                  return (_UNKNOWN **)&_te__private_descriptor;
                if ( a1 > 0x31585C5 )
                {
                  switch ( a1 )
                  {
                    case 0x3158610u:
                      return &Feature_51742224__private_descriptor;
                    case 0x31636E5u:
                      return &Feature_NXTPlatform_EnableLUA__private_descriptor;
                    case 0x31652C3u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x316F717u:
                      return &Feature_NXTBluetoothLaunchPairing__private_descriptor;
                  }
                  v7 = 0LL;
                  v8 = &Feature_FE_LPC__private_descriptor;
                  v9 = a1 == 51848093;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x31585C5u:
                      return &Feature_51742149__private_descriptor;
                    case 0x3129663u:
                      return &Feature_51549795__private_descriptor;
                    case 0x313A15Du:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x313C016u:
                      return &Feature_51626006__private_descriptor;
                    case 0x3146F10u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x3152774u:
                      return &Feature_51718004__private_descriptor;
                  }
                  v7 = 0LL;
                  v8 = &Feature_51740877__private_descriptor;
                  v9 = a1 == 51740877;
                }
              }
            }
            else
            {
              if ( a1 == 51542650 )
                return (_UNKNOWN **)&_te__private_descriptor;
              if ( a1 > 0x306858F )
              {
                if ( a1 > 0x30D7C0A )
                {
                  v78 = a1 - 51217739;
                  if ( v78 )
                  {
                    v79 = v78 - 232619;
                    if ( !v79 )
                      return &Feature_51450358__private_descriptor;
                    v80 = v79 - 1;
                    if ( !v80 )
                      return &Feature_51450359__private_descriptor;
                    v81 = v80 - 87606;
                    if ( v81 )
                    {
                      if ( v81 == 2741 )
                        return &Feature_51540706__private_descriptor;
                      return 0LL;
                    }
                  }
                  return (_UNKNOWN **)&_te__private_descriptor;
                }
                switch ( a1 )
                {
                  case 0x30D7C0Au:
                    return &Feature_51215370__private_descriptor;
                  case 0x3084FAAu:
                    return &Feature_SearchBoxOnTaskbarShyTaskbar_Wave2__private_descriptor;
                  case 0x308D4A3u:
                    return &Feature_UCPD_NEWDENYLIST__private_descriptor;
                  case 0x30A8B26u:
                    return &Feature_IntegratedServicesPolicyLicensingOverride__private_descriptor;
                  case 0x30A9456u:
                  case 0x30C926Eu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_NXTWebAppsMultiCpcCardCheckmarkNarratorFix__private_descriptor;
                v9 = a1 == 51174519;
              }
              else
              {
                if ( a1 == 50759055 )
                  return &Feature_SnapLauncherAPI__private_descriptor;
                if ( a1 > 0x3039754 )
                {
                  switch ( a1 )
                  {
                    case 0x303A1C4u:
                      return &Feature_MTestAbShRQISept__private_descriptor;
                    case 0x303D92Bu:
                      return &Feature_NXTWindows365_RdpLogonEventHandlingForLock__private_descriptor;
                    case 0x30497EBu:
                      return &Feature_NXTDynamicOSVersionInfo__private_descriptor;
                    case 0x304F2A0u:
                      return &Feature_50655904__private_descriptor;
                  }
                  v7 = 0LL;
                  v8 = &Feature_IrisContextNoTe__private_descriptor;
                  v9 = a1 == 50727752;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x3039754u:
                    case 0x30362D6u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x3036FD6u:
                      return &Feature_ValConf__private_descriptor;
                    case 0x3037091u:
                      return &Feature_UxConfTest__private_descriptor;
                    case 0x3038C64u:
                      return &Feature_SettingsDel__private_descriptor;
                    case 0x3038CECu:
                      return &Feature_TestConfVar__private_descriptor;
                  }
                  v7 = 0LL;
                  v8 = &Feature_TestValidate__private_descriptor;
                  v9 = a1 == 50565209;
                }
              }
            }
          }
        }
        else
        {
          if ( a1 == 50484718 )
            return &Feature_50484718__private_descriptor;
          if ( a1 > 0x2ECF316 )
          {
            if ( a1 > 0x2F5E28C )
            {
              if ( a1 > 0x2FCC369 )
              {
                if ( a1 > 0x2FF48E5 )
                {
                  v74 = a1 - 50308962;
                  if ( !v74 )
                    return &Feature_ID50308962__private_descriptor;
                  v75 = v74 - 6;
                  if ( !v75 )
                    return &Feature_ID50308968__private_descriptor;
                  v76 = v75 - 6;
                  if ( !v76 )
                    return &Feature_ID50308974__private_descriptor;
                  v77 = v76 - 36186;
                  if ( !v77 )
                    return &Feature_ID50345160__private_descriptor;
                  if ( v77 == 48417 )
                    return &Feature_SWT_XEFF__private_descriptor;
                }
                else
                {
                  if ( a1 == 50284773 )
                    return &Feature_50284773__private_descriptor;
                  v70 = a1 - 50179255;
                  if ( !v70 )
                    return &Feature_50179255__private_descriptor;
                  v71 = v70 - 23930;
                  if ( !v71 )
                    return &Feature_KeyTest__private_descriptor;
                  v72 = v71 - 15;
                  if ( !v72 )
                    return &Feature_DependencyTest__private_descriptor;
                  v73 = v72 - 15;
                  if ( !v73 )
                    return &Feature_IdTest__private_descriptor;
                  if ( v73 == 20032 )
                    return &Feature_50223247__private_descriptor;
                }
                return 0LL;
              }
              if ( a1 == 50119529 )
                return &Feature_Servicing_WinappSDKWindowedPopupEffectiveViewport__private_descriptor;
              if ( a1 > 0x2F8D0EB )
              {
                switch ( a1 )
                {
                  case 0x2FB0699u:
                    return &Feature_ID50005657__private_descriptor;
                  case 0x2FB3144u:
                    return &Feature_Servicing_MDE_AllowNewWstringFormat__private_descriptor;
                  case 0x2FBA95Cu:
                    return &Feature_50047324__private_descriptor;
                  case 0x2FBC5CAu:
                    return &Feature_UCPD_ANTIINJECTION__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_UCPD_ANTIUIA__private_descriptor;
                v9 = a1 == 50054740;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x2F8D0EBu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x2F617DEu:
                    return &Feature_FileExplorer_InMarket_24A_Backport__private_descriptor;
                  case 0x2F626B1u:
                    return &Feature_49686193__private_descriptor;
                  case 0x2F63045u:
                    return &Feature_CadTest__private_descriptor;
                  case 0x2F798B3u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x2F831BFu:
                    return &Feature_WindowServiceForStartScreenManagerAPI__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_CadBugs__private_descriptor;
                v9 = a1 == 49822849;
              }
            }
            else
            {
              if ( a1 == 49668748 )
                return &Feature_Servicing_WinAppSdkDragAllowedOperationsFix__private_descriptor;
              if ( a1 > 0x2F299E8 )
              {
                if ( a1 <= 0x2F40A14 )
                {
                  if ( a1 == 49547796 )
                    return &Feature_SSWHU__private_descriptor;
                  v65 = a1 - 49453553;
                  if ( !v65 )
                    return &Feature_Standalone_24_05_NonSec__private_descriptor;
                  v66 = v65 - 19;
                  if ( !v66 )
                    return &Feature_Standalone_Future__private_descriptor;
                  v67 = v66 - 25547;
                  if ( !v67 )
                    return &Feature_ID49479119__private_descriptor;
                  v68 = v67 - 58499;
                  if ( !v68 )
                    return &Feature_Servicing_WinAppSDKRefreshAlignedClock__private_descriptor;
                  v69 = v68 - 2282;
                  if ( !v69 )
                    return &Feature_Standalone_24_04_NonSec__private_descriptor;
                  if ( v69 == 7884 )
                    return &Feature_SSWU__private_descriptor;
                  return 0LL;
                }
                switch ( a1 )
                {
                  case 0x2F43023u:
                    return &Feature_LockMultiAdaptiveCardStatus_MainPageXamlFixes__private_descriptor;
                  case 0x2F4383Bu:
                    return &Feature_SearchBoxOnTaskbarShyTaskbar__private_descriptor;
                  case 0x2F481A8u:
                    return &Feature_49578408__private_descriptor;
                  case 0x2F51C9Cu:
                    return &Feature_Servicing_WinAppSDKModernCollectionBasePanelRecycling__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_Servicing_WinAppSDKTextBoxScaling__private_descriptor;
                v9 = a1 == 49651122;
              }
              else
              {
                if ( a1 == 49453544 )
                  return &Feature_Standalone_24_06_NonSec__private_descriptor;
                if ( a1 > 0x2F0272A )
                {
                  switch ( a1 )
                  {
                    case 0x2F06BD4u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x2F0D2A5u:
                      return &Feature_LockMultiAdaptiveCardStatus_2DWidgetsAppCompat__private_descriptor;
                    case 0x2F15230u:
                      return &Feature_TakeBackCalendarReclaimFix__private_descriptor;
                    case 0x2F18096u:
                      return &Feature_FullTrustStartMenu__private_descriptor;
                  }
                  v7 = 0LL;
                  v8 = &Feature_49402389__private_descriptor;
                  v9 = a1 == 49402389;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x2F0272Au:
                      return &Feature_Servicing_WinAppSdkFixPinchZoom__private_descriptor;
                    case 0x2ED1D27u:
                      return &Feature_49093927__private_descriptor;
                    case 0x2ED6336u:
                    case 0x2ED78E3u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x2EF025Fu:
                      return &Feature_Servicing_RoundedImageSupport__private_descriptor;
                    case 0x2EF0ED3u:
                      return &Feature_49221331__private_descriptor;
                  }
                  v7 = 0LL;
                  v8 = &Feature_49260925__private_descriptor;
                  v9 = a1 == 49260925;
                }
              }
            }
          }
          else
          {
            if ( a1 == 49083158 )
              return &Feature_UupDeploymentLoggingFix__private_descriptor;
            if ( a1 > 0x2E30A2A )
            {
              if ( a1 > 0x2E81EAC )
              {
                if ( a1 > 0x2EA578F )
                {
                  switch ( a1 )
                  {
                    case 0x2EB24F2u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x2EB3555u:
                      return &Feature_48969045__private_descriptor;
                    case 0x2EB60F3u:
                      return &Feature_TaskbarJumplistOnHover__private_descriptor;
                    case 0x2EB68D5u:
                      return &Feature_ID48982229__private_descriptor;
                  }
                  v7 = 0LL;
                  v8 = &Feature_ID49059846__private_descriptor;
                  v9 = a1 == 49059846;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x2EA578Fu:
                      return &Feature_NetworkATC_CustomSubnet__private_descriptor;
                    case 0x2E87756u:
                      return &Feature_UCPD_WSB__private_descriptor;
                    case 0x2E897F4u:
                      return &Feature_48797684__private_descriptor;
                    case 0x2E89AB6u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x2E9A558u:
                      return &Feature_VASCINT__private_descriptor;
                    case 0x2EA1739u:
                      return &Feature_FE_PI__private_descriptor;
                  }
                  v7 = 0LL;
                  v8 = &Feature_48909483__private_descriptor;
                  v9 = a1 == 48909483;
                }
              }
              else
              {
                if ( a1 == 48766636 )
                  return (_UNKNOWN **)&_te__private_descriptor;
                if ( a1 <= 0x2E61BA1 )
                {
                  if ( a1 != 48634785 )
                  {
                    v60 = a1 - 48433719;
                    if ( !v60 )
                      return &Feature_UxAccOptimization__private_descriptor;
                    v61 = v60 - 34808;
                    if ( !v61 )
                      return &Feature_TestUx32__private_descriptor;
                    v62 = v61 - 14;
                    if ( !v62 )
                      return &Feature_NiwTest__private_descriptor;
                    v63 = v62 - 2244;
                    if ( !v63 )
                      return &Feature_MSRC84886_48470785__private_descriptor;
                    v64 = v63 - 51476;
                    if ( !v64 )
                      return &Feature_LockStatusWeatherAdaptiveCardAnimations__private_descriptor;
                    if ( v64 == 3421 )
                      return &Feature_SystrayPBDT__private_descriptor;
                    return 0LL;
                  }
                  return (_UNKNOWN **)&_te__private_descriptor;
                }
                switch ( a1 )
                {
                  case 0x2E6247Fu:
                    return &Feature_48637055__private_descriptor;
                  case 0x2E63109u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x2E681DEu:
                    return &Feature_ExtendedModeAEPForTaskbar__private_descriptor;
                  case 0x2E69D4Cu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_48694986__private_descriptor;
                v9 = a1 == 48694986;
              }
            }
            else
            {
              if ( a1 == 48433706 )
                return &Feature_UxSettingTest__private_descriptor;
              if ( a1 > 0x2D7569C )
              {
                if ( a1 > 0x2DEB02F )
                {
                  v56 = a1 - 48177934;
                  if ( v56 )
                  {
                    v57 = v56 - 66409;
                    if ( !v57 )
                      return &Feature_SyncSettingRestrictedBackupCallerIdUpdate__private_descriptor;
                    v58 = v57 - 2923;
                    if ( !v58 )
                      return &Feature_NMRTest_On__private_descriptor;
                    v59 = v58 - 7;
                    if ( v59 )
                    {
                      if ( v59 == 186268 )
                        return &Feature_PerfTestCen2__private_descriptor;
                      return 0LL;
                    }
                  }
                }
                else if ( a1 != 48148527 )
                {
                  v51 = a1 - 47693004;
                  if ( !v51 )
                    return &Feature_WingetUpdateInApplistBackup__private_descriptor;
                  v52 = v51 - 228511;
                  if ( !v52 )
                    return &Feature_LockStatusWeatherAdaptiveCard__private_descriptor;
                  v53 = v52 - 59;
                  if ( !v53 )
                    return &Feature_LockMultiAdaptiveCardStatus__private_descriptor;
                  v54 = v53 - 21140;
                  if ( !v54 )
                    return &Feature_47942714__private_descriptor;
                  v55 = v54 - 107541;
                  if ( !v55 )
                    return &Feature_ID48050255__private_descriptor;
                  if ( v55 == 32260 )
                    return &Feature_LockStatusWeatherDeepLinkReplaceCalendar__private_descriptor;
                  return 0LL;
                }
                return (_UNKNOWN **)&_te__private_descriptor;
              }
              if ( a1 == 47666844 )
                return (_UNKNOWN **)&_te__private_descriptor;
              if ( a1 > 0x2D4CF46 )
              {
                switch ( a1 )
                {
                  case 0x2D4EB9Fu:
                    return &Feature_UCPD_PRONG2__private_descriptor;
                  case 0x2D5316Bu:
                    return &Feature_ID47526251__private_descriptor;
                  case 0x2D533D9u:
                    return &Feature_LockStatusWeatherDeepLink__private_descriptor;
                  case 0x2D5AAEEu:
                    return &Feature_AccountAndRegionalPolicyEnforcement__private_descriptor;
                }
                v10 = a1 == 47606144;
                goto LABEL_3029;
              }
              switch ( a1 )
              {
                case 0x2D4CF46u:
                  return &Feature_EnablePaygoLicensing__private_descriptor;
                case 0x2D0AB4Eu:
                  return &Feature_ID47229774__private_descriptor;
                case 0x2D0B798u:
                  return &Feature_GestureCopilot__private_descriptor;
                case 0x2D101CCu:
                  return &Feature_47251916__private_descriptor;
                case 0x2D28A48u:
                  return &Feature_ConsentGatingForAssets__private_descriptor;
                case 0x2D32B42u:
                  return &Feature_FailAfcAssetCallForNonMsaUser__private_descriptor;
              }
              v7 = 0LL;
              v8 = &Feature_47454952__private_descriptor;
              v9 = a1 == 47454952;
            }
          }
        }
      }
      else
      {
        if ( a1 == 47205210 )
          return &Feature_47205210__private_descriptor;
        if ( a1 > 0x2A78531 )
        {
          if ( a1 > 0x2B2A7A6 )
          {
            if ( a1 > 0x2BF80D9 )
            {
              if ( a1 > 0x2CAF4FC )
              {
                if ( a1 > 0x2CE627B )
                {
                  switch ( a1 )
                  {
                    case 0x2CF3AB0u:
                      return &Feature_FE_SharedBackend__private_descriptor;
                    case 0x2CF6718u:
                      return &Feature_ID47146776__private_descriptor;
                    case 0x2CFBDCDu:
                      return &Feature_ID47168973__private_descriptor;
                    case 0x2CFC930u:
                      return &Feature_FailAssetCallForNonMsaUser__private_descriptor;
                  }
                  v7 = 0LL;
                  v8 = &Feature_ID47173054__private_descriptor;
                  v9 = a1 == 47173054;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x2CE627Bu:
                      return &Feature_UCPD_PRONG1__private_descriptor;
                    case 0x2CB3EF8u:
                      return &Feature_SystrayCopilot__private_descriptor;
                    case 0x2CCC3E5u:
                      return &Feature_ID46973925__private_descriptor;
                    case 0x2CCE511u:
                      return &Feature_ID46982417__private_descriptor;
                    case 0x2CDEBECu:
                      return &Feature_Servicing_MDE_UnifiedUpdateModelIntegration__private_descriptor;
                  }
                  v7 = 0LL;
                  v8 = &Feature_AddMicrosoftDeviceToMasterToggle__private_descriptor;
                  v9 = a1 == 47053746;
                }
              }
              else
              {
                if ( a1 == 46855420 )
                  return &Feature_SyncSettingCredLangDescUpdate__private_descriptor;
                if ( a1 > 0x2C74BF7 )
                {
                  switch ( a1 )
                  {
                    case 0x2C75A35u:
                      return &Feature_MercurySettingsStateCapture__private_descriptor;
                    case 0x2C89F0Au:
                      return &Feature_46702346__private_descriptor;
                    case 0x2C8D20Fu:
                      return &Feature_ID46715407__private_descriptor;
                    case 0x2CA9D5Au:
                      return &Feature_46832986__private_descriptor;
                  }
                  v10 = a1 == 46846858;
                  goto LABEL_3029;
                }
                switch ( a1 )
                {
                  case 0x2C74BF7u:
                  case 0x2C32597u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x2C3A18Cu:
                    return &Feature_46375308__private_descriptor;
                  case 0x2C41ACAu:
                    return &Feature_OptimizationsInApplistBackup__private_descriptor;
                  case 0x2C69E1Fu:
                    return &Feature_DesktopSpotlightOEMContentDefaultImages__private_descriptor;
                  case 0x2C6ECD6u:
                    return &Feature_UCPDV2__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_46595479__private_descriptor;
                v9 = a1 == 46595479;
              }
            }
            else
            {
              if ( a1 == 46104793 )
                return &Feature_46104793__private_descriptor;
              if ( a1 > 0x2B92E85 )
              {
                if ( a1 <= 0x2BCD677 )
                {
                  switch ( a1 )
                  {
                    case 0x2BCD677u:
                      return &Feature_ID45930103__private_descriptor;
                    case 0x2BACA90u:
                      return &Feature_WindowsAccountSyncConsentSignalsCDM__private_descriptor;
                    case 0x2BACC2Cu:
                      return &Feature_23H2_Enablement__private_descriptor;
                    case 0x2BB4E76u:
                      return &Feature_ID45829750__private_descriptor;
                    case 0x2BBB51Eu:
                      return &Feature_BlockedShutdownCancelFocusStyle__private_descriptor;
                    case 0x2BC012Cu:
                      return &Feature_23H2_Rollback__private_descriptor;
                  }
                  v10 = a1 == 45888664;
                  goto LABEL_3029;
                }
                switch ( a1 )
                {
                  case 0x2BD23FEu:
                    return &Feature_MercuryAppBackup_Post2309__private_descriptor;
                  case 0x2BD9034u:
                    return &Feature_45977652__private_descriptor;
                  case 0x2BD9241u:
                    return &Feature_VirtualMicrophoneUdk__private_descriptor;
                  case 0x2BDB12Eu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_46045587__private_descriptor;
                v9 = a1 == 46045587;
              }
              else
              {
                if ( a1 == 45690501 )
                  return (_UNKNOWN **)&_te__private_descriptor;
                if ( a1 <= 0x2B5C5FE )
                {
                  if ( a1 == 45467134 )
                    return &Feature_Servicing_Dcr_Future__private_descriptor;
                  v46 = a1 - 45274394;
                  if ( !v46 )
                    return &Feature_Consent_Consumer_SPACE__private_descriptor;
                  v47 = v46 - 8;
                  if ( !v47 )
                    return &Feature_Consent_Consumer_Win11__private_descriptor;
                  v48 = v47 - 7;
                  if ( !v48 )
                    return &Feature_Consent_Consumer_Win11_SPACE__private_descriptor;
                  v49 = v48 - 21032;
                  if ( !v49 )
                    return &Feature_StopOfficeMRURecoBasedOnConsent23H2Parent__private_descriptor;
                  v50 = v49 - 22750;
                  if ( !v50 )
                    return &Feature_HidingCloudMruFilesBasedOnRegionalPolicy23H2Parent__private_descriptor;
                  if ( v50 == 69287 )
                    return &Feature_IgnoreOAMarkerVersion__private_descriptor;
                  return 0LL;
                }
                switch ( a1 )
                {
                  case 0x2B676D8u:
                    return &Feature_SyncSettingRestrictedUpdate__private_descriptor;
                  case 0x2B69C68u:
                    return &Feature_ID45522024__private_descriptor;
                  case 0x2B82CF4u:
                    return &Feature_DTF_Test__private_descriptor;
                  case 0x2B8D792u:
                    return &Feature_PdSTestSmRl__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_FI45690266__private_descriptor;
                v9 = a1 == 45690266;
              }
            }
          }
          else
          {
            if ( a1 == 45262758 )
              return &Feature_FI45262758__private_descriptor;
            if ( a1 <= 0x2AF2D11 )
            {
              if ( a1 == 45034769 )
                return &Feature_Servicing_Dcr_24_04_NonSec__private_descriptor;
              if ( a1 > 0x2AF2CB2 )
              {
                if ( a1 > 0x2AF2CE8 )
                {
                  v29 = a1 - 45034731;
                  if ( !v29 )
                    return &Feature_Servicing_Dcr_23_11_NonSec__private_descriptor;
                  v30 = v29 - 11;
                  if ( !v30 )
                    return &Feature_Servicing_Dcr_23_12_NonSec__private_descriptor;
                  v31 = v30 - 7;
                  if ( !v31 )
                    return &Feature_Servicing_Dcr_24_01_NonSec__private_descriptor;
                  v32 = v31 - 7;
                  if ( !v32 )
                    return &Feature_Servicing_Dcr_24_02_NonSec__private_descriptor;
                  if ( v32 == 8 )
                    return &Feature_Servicing_Dcr_24_03_NonSec__private_descriptor;
                }
                else
                {
                  if ( a1 == 45034728 )
                    return &Feature_Servicing_Dcr_23_10_NonSec__private_descriptor;
                  v24 = a1 - 45034679;
                  if ( !v24 )
                    return &Feature_Servicing_Dcr_23_04_NonSec__private_descriptor;
                  v25 = v24 - 11;
                  if ( !v25 )
                    return &Feature_Servicing_Dcr_23_05_NonSec__private_descriptor;
                  v26 = v25 - 6;
                  if ( !v26 )
                    return &Feature_Servicing_Dcr_23_06_NonSec__private_descriptor;
                  v27 = v26 - 8;
                  if ( !v27 )
                    return &Feature_Servicing_Dcr_23_07_NonSec__private_descriptor;
                  v28 = v27 - 9;
                  if ( !v28 )
                    return &Feature_Servicing_Dcr_23_08_NonSec__private_descriptor;
                  if ( v28 == 11 )
                    return &Feature_Servicing_Dcr_23_09_NonSec__private_descriptor;
                }
              }
              else
              {
                if ( a1 == 45034674 )
                  return &Feature_Servicing_Dcr_23_03_NonSec__private_descriptor;
                if ( a1 > 0x2AB3D22 )
                {
                  v20 = a1 - 44790548;
                  if ( !v20 )
                    return &Feature_WindowsBackupRestrictedBackupExperience23H2Parent__private_descriptor;
                  v21 = v20 - 69837;
                  if ( !v21 )
                    return &Feature_UCPD__private_descriptor;
                  v22 = v21 - 174172;
                  if ( !v22 )
                    return &Feature_Servicing_Dcr_22_12_NonSec__private_descriptor;
                  v23 = v22 - 59;
                  if ( !v23 )
                    return &Feature_Servicing_Dcr_23_01_NonSec__private_descriptor;
                  if ( v23 == 48 )
                    return &Feature_Servicing_Dcr_23_02_NonSec__private_descriptor;
                }
                else
                {
                  if ( a1 == 44776738 )
                    return &Feature_ID44776738__private_descriptor;
                  v15 = a1 - 44571814;
                  if ( !v15 )
                    return &Feature_44571814__private_descriptor;
                  v16 = v15 - 1868;
                  if ( !v16 )
                    return &Feature_SparkPlaceholders__private_descriptor;
                  v17 = v16 - 23489;
                  if ( !v17 )
                    return &Feature_IrisBackupSignals__private_descriptor;
                  v18 = v17 - 88704;
                  if ( !v18 )
                    return &Feature_ShellUIHostCoordinator__private_descriptor;
                  v19 = v18 - 69144;
                  if ( !v19 )
                    return &Feature_Consent_Core__private_descriptor;
                  if ( v19 == 3 )
                    return &Feature_Consent_Consumer__private_descriptor;
                }
              }
              return 0LL;
            }
            if ( a1 <= 0x2AF34E8 )
            {
              if ( a1 == 45036776 )
                return &Feature_Standalone_25_04_NonSec__private_descriptor;
              if ( a1 > 0x2AF2D34 )
              {
                v38 = a1 - 45034808;
                if ( !v38 )
                  return &Feature_Standalone_24_12_NonSec__private_descriptor;
                v39 = v38 - 751;
                if ( !v39 )
                  return &Feature_ID45035559__private_descriptor;
                v40 = v39 - 1210;
                if ( !v40 )
                  return &Feature_Standalone_25_01_NonSec__private_descriptor;
                v41 = v40 - 1;
                if ( !v41 )
                  return &Feature_Standalone_25_02_NonSec__private_descriptor;
                if ( v41 == 4 )
                  return &Feature_Standalone_25_03_NonSec__private_descriptor;
              }
              else
              {
                if ( a1 == 45034804 )
                  return &Feature_Standalone_24_11_NonSec__private_descriptor;
                v33 = a1 - 45034775;
                if ( !v33 )
                  return &Feature_Servicing_Dcr_24_05_NonSec__private_descriptor;
                v34 = v33 - 4;
                if ( !v34 )
                  return &Feature_Servicing_Dcr_24_06_NonSec__private_descriptor;
                v35 = v34 - 2;
                if ( !v35 )
                  return &Feature_Standalone_24_07_NonSec__private_descriptor;
                v36 = v35 - 5;
                if ( !v36 )
                  return &Feature_Standalone_24_08_NonSec__private_descriptor;
                v37 = v36 - 4;
                if ( !v37 )
                  return &Feature_Standalone_24_09_NonSec__private_descriptor;
                if ( v37 == 7 )
                  return &Feature_Standalone_24_10_NonSec__private_descriptor;
              }
              return 0LL;
            }
            if ( a1 <= 0x2AF34F8 )
            {
              if ( a1 == 45036792 )
                return &Feature_Standalone_25_10_NonSec__private_descriptor;
              v42 = a1 - 45036777;
              if ( !v42 )
                return &Feature_Standalone_25_05_NonSec__private_descriptor;
              v43 = v42 - 3;
              if ( !v43 )
                return &Feature_Standalone_25_06_NonSec__private_descriptor;
              v44 = v43 - 5;
              if ( !v44 )
                return &Feature_Standalone_25_07_NonSec__private_descriptor;
              v45 = v44 - 2;
              if ( !v45 )
                return &Feature_Standalone_25_08_NonSec__private_descriptor;
              if ( v45 == 3 )
                return &Feature_Standalone_25_09_NonSec__private_descriptor;
              return 0LL;
            }
            switch ( a1 )
            {
              case 0x2AF34FDu:
                return &Feature_Standalone_25_11_NonSec__private_descriptor;
              case 0x2AF5C75u:
                return &Feature_CCW__private_descriptor;
              case 0x2B08707u:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x2B0A2F3u:
                return &Feature_FE_SharedIXH__private_descriptor;
            }
            v7 = 0LL;
            v8 = &Feature_ID45233831__private_descriptor;
            v9 = a1 == 45233831;
          }
        }
        else
        {
          if ( a1 == 44533041 )
            return &Feature_44533041__private_descriptor;
          if ( a1 > 0x2795EBB )
          {
            if ( a1 > 0x2905066 )
            {
              if ( a1 > 0x29C2787 )
              {
                if ( a1 <= 0x29FEC05 )
                {
                  if ( a1 == 44035077 )
                    return &Feature_VANAINT__private_descriptor;
                  v11 = a1 - 43838727;
                  if ( !v11 )
                    return &Feature_Servicing_RetrieveCertPublisher_43838727__private_descriptor;
                  v12 = v11 - 18180;
                  if ( !v12 )
                    return &Feature_HCIOEMFeatures__private_descriptor;
                  v13 = v12 - 35903;
                  if ( !v13 )
                    return &Feature_MSRC78510_43892810__private_descriptor;
                  v14 = v13 - 105451;
                  if ( !v14 )
                    return &Feature_DSBSearchAPIParamRefactor__private_descriptor;
                  if ( v14 == 47 )
                    return &Feature_SearchWebView2_Master__private_descriptor;
                  return 0LL;
                }
                switch ( a1 )
                {
                  case 0x2A17A4Bu:
                    return &Feature_MsaBackupAccountEngagementFeature__private_descriptor;
                  case 0x2A18933u:
                    return &Feature_MercuryADEPTUserIntentBackup__private_descriptor;
                  case 0x2A41F94u:
                    return &Feature_IncludeWinAppSDKvNextCBSPackage__private_descriptor;
                  case 0x2A4C774u:
                    return &Feature_IntegratedServicesPolicyEnforcement__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_WOSFixes__private_descriptor;
                v9 = a1 == 44470355;
              }
              else
              {
                if ( a1 == 43788167 )
                  return &Feature_CxhWamLauncher__private_descriptor;
                if ( a1 > 0x298DDD4 )
                {
                  switch ( a1 )
                  {
                    case 0x299C3C1u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x29AC76Cu:
                      return &Feature_43698028__private_descriptor;
                    case 0x29ACEE5u:
                      return &Feature_IntegratedServicesPolicyControl__private_descriptor;
                    case 0x29BCAB7u:
                      return &Feature_Servicing_WinTIssue_43764407__private_descriptor;
                  }
                  v7 = 0LL;
                  v8 = &Feature_Servicing_ScalingPxShift_43766227__private_descriptor;
                  v9 = a1 == 43766227;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x298DDD4u:
                    case 0x2917B2Au:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x291A91Du:
                      return &Feature_TelemetryManager__private_descriptor;
                    case 0x2933D8Au:
                      return &Feature_TailoredScoobeEligibility__private_descriptor;
                    case 0x29682EEu:
                      return &Feature_AllowBypassUndockedShellHostCheck__private_descriptor;
                    case 0x29748E4u:
                      return &Feature_MercuryADEPTDeviceMetaDataBackup__private_descriptor;
                  }
                  v7 = 0LL;
                  v8 = &Feature_RestoreSparkPlaceholders__private_descriptor;
                  v9 = a1 == 43521103;
                }
              }
            }
            else
            {
              if ( a1 == 43012198 )
                return &Feature_WindowsBackupComponent__private_descriptor;
              if ( a1 > 0x286F55C )
              {
                if ( a1 > 0x28EAF75 )
                {
                  switch ( a1 )
                  {
                    case 0x28F2804u:
                      return &Feature_FileExplorerWASC__private_descriptor;
                    case 0x28F3434u:
                      return &Feature_SyncSettingForPersonalizationPolicy__private_descriptor;
                    case 0x28F370Au:
                    case 0x28F4CBAu:
                      return (_UNKNOWN **)&_te__private_descriptor;
                  }
                  v7 = 0LL;
                  v8 = &Feature_GetStartedTriggerUpdates__private_descriptor;
                  v9 = a1 == 42963857;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x28EAF75u:
                      return &Feature_42905461__private_descriptor;
                    case 0x2870810u:
                      return &Feature_ExtendedPlaceholders__private_descriptor;
                    case 0x2879994u:
                      return &Feature_Servicing_FixingDefaultAppRepResult_42441108__private_descriptor;
                    case 0x288F343u:
                      return &Feature_Mercury_App_Backup_Shared__private_descriptor;
                    case 0x289754Du:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x28A9497u:
                      return &Feature_RemoteSkipList__private_descriptor;
                  }
                  v7 = 0LL;
                  v8 = &Feature_CloudBackupRestoreSvc__private_descriptor;
                  v9 = a1 == 42865047;
                }
              }
              else
              {
                if ( a1 == 42399068 )
                  return (_UNKNOWN **)&_te__private_descriptor;
                if ( a1 > 0x280A167 )
                {
                  switch ( a1 )
                  {
                    case 0x28279A6u:
                      return &Feature_MTestUx15__private_descriptor;
                    case 0x283BAEFu:
                      return &Feature_FpvTest__private_descriptor;
                    case 0x284800Fu:
                      return &Feature_WDSEnhancedData__private_descriptor;
                    case 0x284ED1Bu:
                      return (_UNKNOWN **)&_te__private_descriptor;
                  }
                  v7 = 0LL;
                  v8 = &Feature_ExtendedTelemetry__private_descriptor;
                  v9 = a1 == 42355594;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x280A167u:
                      return &Feature_MercuryADEPTAppBackup__private_descriptor;
                    case 0x27B9BC4u:
                      return &Feature_MTestUx14__private_descriptor;
                    case 0x27DCEF7u:
                      return &Feature_MTestAbSh1__private_descriptor;
                    case 0x27F436Fu:
                      return &Feature_Servicing_SendGlobalId_41894767__private_descriptor;
                    case 0x27F4C5Fu:
                      return &Feature_Servicing_SendUserSid_41897055__private_descriptor;
                    case 0x27FD619u:
                      return &Feature_Servicing_MapUrlToZoneEnabled_41932313__private_descriptor;
                  }
                  v7 = 0LL;
                  v8 = &Feature_41981645__private_descriptor;
                  v9 = a1 == 41981645;
                }
              }
            }
          }
          else
          {
            if ( a1 == 41508539 )
              return &Feature_SyncSettingCrashBugFix__private_descriptor;
            if ( a1 <= 0x255521A )
            {
              if ( a1 == 39146010 )
                return &Feature_UxTest12__private_descriptor;
              if ( a1 > 0x239B8B8 )
              {
                if ( a1 > 0x251E947 )
                {
                  switch ( a1 )
                  {
                    case 0x25223B5u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x2523C57u:
                      return &Feature_38943831__private_descriptor;
                    case 0x2543161u:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x2553A24u:
                      return &Feature_StickersCraftsmanship__private_descriptor;
                  }
                  v7 = 0LL;
                  v8 = &Feature_NWMTest1__private_descriptor;
                  v9 = a1 == 39145991;
                }
                else
                {
                  switch ( a1 )
                  {
                    case 0x251E947u:
                      return &Feature_EAA_Bugfix_CaretOffset__private_descriptor;
                    case 0x242B632u:
                      return &Feature_SearchWebView2__private_descriptor;
                    case 0x248B99Fu:
                      return (_UNKNOWN **)&_te__private_descriptor;
                    case 0x24D300Fu:
                      return &Feature_FileExplorerInsights__private_descriptor;
                    case 0x24F793Eu:
                      return &Feature_38762814__private_descriptor;
                    case 0x250BD39u:
                      return &Feature_38845753__private_descriptor;
                  }
                  v7 = 0LL;
                  v8 = &Feature_ASRTest__private_descriptor;
                  v9 = a1 == 38888144;
                }
              }
              else
              {
                if ( a1 == 37337272 )
                  return &Feature_WindowsAugLoop__private_descriptor;
                if ( a1 <= 0x1DA222D )
                {
                  if ( a1 == 31072813 )
                    return &Feature_31072813__private_descriptor;
                  v1 = a1 - 23352535;
                  if ( v1 )
                  {
                    v2 = v1 - 1;
                    if ( !v2 )
                      return &Feature_AppExtensionsDisabledByDefaultTest__private_descriptor;
                    v3 = v2 - 1;
                    if ( !v3 )
                      return &Feature_AppExtensionsEnabledByDefaultTest__private_descriptor;
                    v4 = v3 - 9;
                    if ( !v4 )
                      return &Feature_AppExtensionsAlwaysEnabledTest__private_descriptor;
                    v5 = v4 - 4476719;
                    if ( !v5 )
                      return &Feature_DesktopDWMCursor__private_descriptor;
                    if ( v5 == 1955919 )
                      return &Feature_TaskbarDynamicIconScaling__private_descriptor;
                    return 0LL;
                  }
                  return (_UNKNOWN **)&_te__private_descriptor;
                }
                switch ( a1 )
                {
                  case 0x2127361u:
                  case 0x21475CFu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x214BA08u:
                    return &Feature_KSOD__private_descriptor;
                  case 0x22BF4CFu:
                    return &Feature_StartMenuAccountBadging__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_37333019__private_descriptor;
                v9 = a1 == 37333019;
              }
              goto LABEL_3054;
            }
            if ( a1 > 0x2742AF0 )
            {
              if ( a1 <= 0x2770C08 )
              {
                switch ( a1 )
                {
                  case 0x2770C08u:
                    return &Feature_41356296__private_descriptor;
                  case 0x2758A09u:
                    return &Feature_41257481__private_descriptor;
                  case 0x2766799u:
                    return &Feature_Siscs__private_descriptor;
                  case 0x276989Cu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x276BAD5u:
                    return &Feature_41335509__private_descriptor;
                  case 0x276E05Du:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                v10 = a1 == 41350697;
                goto LABEL_3029;
              }
              switch ( a1 )
              {
                case 0x2770C6Du:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x277B5C2u:
                  return &Feature_SystemLogEvents__private_descriptor;
                case 0x278179Au:
                case 0x2783D5Au:
                  return (_UNKNOWN **)&_te__private_descriptor;
              }
              v7 = 0LL;
              v8 = &Feature_HideSystemTrayDateTimeSetting__private_descriptor;
              v9 = a1 == 41437381;
            }
            else
            {
              if ( a1 == 41167600 )
                return &Feature_VTCUXD__private_descriptor;
              if ( a1 <= 0x266AD73 )
              {
                switch ( a1 )
                {
                  case 0x266AD73u:
                    return &Feature_CustomIdpSupport__private_descriptor;
                  case 0x25762F0u:
                    return &Feature_MTestUx13__private_descriptor;
                  case 0x25774D6u:
                  case 0x25B4CE7u:
                  case 0x25DA56Bu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x2627EAAu:
                    return &Feature_Screenshot__private_descriptor;
                }
                v10 = a1 == 40083186;
                goto LABEL_3029;
              }
              switch ( a1 )
              {
                case 0x26F567Cu:
                case 0x27094C0u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x2714A80u:
                  return &Feature_40979072__private_descriptor;
                case 0x272F566u:
                  return &Feature_AppRestorePlaceholders__private_descriptor;
              }
              v7 = 0LL;
              v8 = &Feature_RulesEngine__private_descriptor;
              v9 = a1 == 41121012;
            }
          }
        }
      }
LABEL_3054:
      if ( v9 )
        return v8;
      return (_UNKNOWN **)v7;
    }
    if ( a1 <= 0x3640B24 )
    {
      if ( a1 == 56888100 )
        return &Feature_UCPD_56888100__private_descriptor;
      if ( a1 > 0x355BEDD )
      {
        if ( a1 > 0x35E87C3 )
        {
          if ( a1 > 0x3620A8B )
          {
            if ( a1 <= 0x3620BC3 )
            {
              if ( a1 == 56757187 )
                return &Feature_uCodePatch_00A70F80_0A708007__private_descriptor;
              if ( a1 > 0x3620AF7 )
              {
                v135 = a1 - 56756990;
                if ( !v135 )
                  return &Feature_uCodePatch_00A50F00_0A500011__private_descriptor;
                v136 = v135 - 12;
                if ( !v136 )
                  return &Feature_uCodePatch_00A10F81_0A108108__private_descriptor;
                v137 = v136 - 137;
                if ( !v137 )
                  return &Feature_uCodePatch_00A60F12_0A601209__private_descriptor;
                v138 = v137 - 13;
                if ( !v138 )
                  return &Feature_uCodePatch_00A70F41_0A704107__private_descriptor;
                if ( v138 == 10 )
                  return &Feature_uCodePatch_00A70F52_0A705206__private_descriptor;
              }
              else
              {
                if ( a1 == 56756983 )
                  return &Feature_uCodePatch_00A40F41_0A404107__private_descriptor;
                v130 = a1 - 56756878;
                if ( !v130 )
                  return &Feature_uCodePatch_00860F81_08608108__private_descriptor;
                v131 = v130 - 5;
                if ( !v131 )
                  return &Feature_uCodePatch_00870F10_08701034__private_descriptor;
                v132 = v131 - 26;
                if ( !v132 )
                  return &Feature_uCodePatch_008A0F00_08A0000A__private_descriptor;
                v133 = v132 - 7;
                if ( !v133 )
                  return &Feature_uCodePatch_00A00F82_0A00820C__private_descriptor;
                v134 = v133 - 8;
                if ( !v134 )
                  return &Feature_uCodePatch_00A20F10_0A20102D__private_descriptor;
                if ( v134 == 48 )
                  return &Feature_uCodePatch_00A20F12_0A201210__private_descriptor;
              }
              return 0LL;
            }
            if ( a1 > 0x36365E9 )
            {
              switch ( a1 )
              {
                case 0x3639C72u:
                  return &Feature_56859762__private_descriptor;
                case 0x363C7F2u:
                  return &Feature_Servicing_WinAppSdkFixFocusOperationsOnWindowClose16__private_descriptor;
                case 0x363E4F8u:
                  return &Feature_Servicing_WinAppSdkInputHangWithAccelerators__private_descriptor;
                case 0x3640587u:
                  return &Feature_56886663__private_descriptor;
              }
              v7 = 0LL;
              v8 = &Feature_UCPD_56888076__private_descriptor;
              v9 = a1 == 56888076;
            }
            else
            {
              switch ( a1 )
              {
                case 0x36365E9u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x3620BD0u:
                  return &Feature_uCodePatch_00A70FC0_0A70C005__private_descriptor;
                case 0x3620EE8u:
                  return &Feature_56757992__private_descriptor;
                case 0x362360Cu:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x362BCB0u:
                  return &Feature_Servicing_WinAppSdkFixReentrancyInPopupDestruction16__private_descriptor;
              }
              v7 = 0LL;
              v8 = &Feature_56845155__private_descriptor;
              v9 = a1 == 56845155;
            }
          }
          else
          {
            if ( a1 == 56756875 )
              return &Feature_uCodePatch_00860F01_0860010D__private_descriptor;
            if ( a1 > 0x361A8B9 )
            {
              if ( a1 > 0x3620A42 )
              {
                v126 = a1 - 56756822;
                if ( !v126 )
                  return &Feature_uCodePatch_00810F10_0810101B__private_descriptor;
                v127 = v126 - 17;
                if ( !v127 )
                  return &Feature_uCodePatch_00810F11_08101104__private_descriptor;
                v128 = v127 - 3;
                if ( !v128 )
                  return &Feature_uCodePatch_00810F81_0810810D__private_descriptor;
                v129 = v128 - 10;
                if ( !v129 )
                  return &Feature_uCodePatch_00820F01_08200104__private_descriptor;
                if ( v129 == 10 )
                  return &Feature_uCodePatch_00830F10_0830107C__private_descriptor;
                return 0LL;
              }
              switch ( a1 )
              {
                case 0x3620A42u:
                  return &Feature_uCodePatch_00800F82_0800820E__private_descriptor;
                case 0x361AAEDu:
                  return &Feature_NetworkATC_2505__private_descriptor;
                case 0x361AC54u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x361B0B7u:
                  return &Feature_UseDirectLaunchForCompanionUriLaunches__private_descriptor;
                case 0x361DA81u:
                  return &Feature_Servicing_WinAppSdkInitInputObjectsGAFCaching__private_descriptor;
                case 0x361F13Eu:
                  return &Feature_uCodePatch_00800F11_08001139__private_descriptor;
              }
              v7 = 0LL;
              v8 = &Feature_Servicing_WinAppSdkFixInputCrashDuringWindowClose16__private_descriptor;
              v9 = a1 == 56751046;
            }
            else
            {
              if ( a1 == 56731833 )
                return &Feature_PeopleActivityAPI__private_descriptor;
              if ( a1 > 0x3602A02 )
              {
                switch ( a1 )
                {
                  case 0x3608D6Du:
                    return &Feature_56659309__private_descriptor;
                  case 0x360DB51u:
                    return &Feature_IntegratedServicesPolicyConsumeOOBECompleteSignal__private_descriptor;
                  case 0x360E401u:
                    return &Feature_NXTWindows365_WinRT_OutOfProcConnections__private_descriptor;
                  case 0x360F788u:
                    return &Feature_SystemSetting_SearchCloudFileProviderSettings__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_ID56699092__private_descriptor;
                v9 = a1 == 56699092;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x3602A02u:
                    return &Feature_Servicing_WinAppSdkFixFlushPendingKeepVisibleOperations16__private_descriptor;
                  case 0x35ED352u:
                    return &Feature_56546130__private_descriptor;
                  case 0x35ED74Fu:
                    return &Feature_NetworkController_GW_Footprint__private_descriptor;
                  case 0x3600671u:
                    return &Feature_SoftLandingV2__private_descriptor;
                  case 0x3600C62u:
                    return &Feature_NXTWindows365_InSessionProvider__private_descriptor;
                  case 0x360211Fu:
                    return &Feature_DTMFFABF_Test__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_TPMFSABF_Test__private_descriptor;
                v9 = a1 == 56632969;
              }
            }
          }
        }
        else
        {
          if ( a1 == 56526787 )
            return &Feature_ID56526787__private_descriptor;
          if ( a1 > 0x35AAD78 )
          {
            if ( a1 > 0x35C6594 )
            {
              if ( a1 <= 0x35D7A52 )
              {
                if ( a1 == 56457810 )
                  return &Feature_56457810__private_descriptor;
                v122 = a1 - 56391116;
                if ( !v122 )
                  return &Feature_56391116__private_descriptor;
                v123 = v122 - 35158;
                if ( !v123 )
                  return &Feature_IdUpdateReencodeCount__private_descriptor;
                v124 = v123 - 31302;
                if ( !v124 )
                  return &Feature_Servicing_MUInteropInterlockedAccess__private_descriptor;
                v125 = v124 - 33;
                if ( !v125 )
                  return &Feature_56457609__private_descriptor;
                if ( v125 == 190 )
                  return &Feature_56457799__private_descriptor;
                return 0LL;
              }
              switch ( a1 )
              {
                case 0x35D7A68u:
                  return &Feature_56457832__private_descriptor;
                case 0x35DE184u:
                  return &Feature_56484228__private_descriptor;
                case 0x35DF3ABu:
                  return &Feature_VMSwitch_TypeChange_OnUpgrade__private_descriptor;
                case 0x35E0787u:
                  return &Feature_56493959__private_descriptor;
              }
              v7 = 0LL;
              v8 = &Feature_56524881__private_descriptor;
              v9 = a1 == 56524881;
            }
            else
            {
              if ( a1 == 56386964 )
                return (_UNKNOWN **)&_te__private_descriptor;
              if ( a1 > 0x35B9AAE )
              {
                switch ( a1 )
                {
                  case 0x35BCCADu:
                    return &Feature_56347821__private_descriptor;
                  case 0x35BE387u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x35BFEB6u:
                    return &Feature_56360630__private_descriptor;
                  case 0x35C103Cu:
                    return &Feature_Servicing_MDECapManReadConfigInCtor__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_56370341__private_descriptor;
                v9 = a1 == 56370341;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x35B9AAEu:
                    return &Feature_56335022__private_descriptor;
                  case 0x35ABB28u:
                    return &Feature_RemovingMailAndCalendarAppSetting__private_descriptor;
                  case 0x35B0AF5u:
                    return &Feature_Servicing_WinAppSdkMinimizeTooltip__private_descriptor;
                  case 0x35B4B78u:
                    return &Feature_56314744__private_descriptor;
                  case 0x35B61C8u:
                    return &Feature_56320456__private_descriptor;
                  case 0x35B700Eu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_Update_BatteryIcon__private_descriptor;
                v9 = a1 == 56328729;
              }
            }
          }
          else
          {
            if ( a1 == 56274296 )
              return (_UNKNOWN **)&_te__private_descriptor;
            if ( a1 > 0x35917C2 )
            {
              if ( a1 > 0x35982CB )
              {
                switch ( a1 )
                {
                  case 0x359AAC2u:
                    return &Feature_56208066__private_descriptor;
                  case 0x359B9CFu:
                    return &Feature_NXTWindows365_RdpLogonEventHandlingForInteractiveMessages__private_descriptor;
                  case 0x35A3F21u:
                    return &Feature_NXTWindows365_SpecificConnectionTimeoutHandling__private_descriptor;
                  case 0x35A8242u:
                    return &Feature_56263234__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_56269147__private_descriptor;
                v9 = a1 == 56269147;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x35982CBu:
                    return &Feature_56197835__private_descriptor;
                  case 0x3594417u:
                    return &Feature_CommercialBackupAccountEngagement__private_descriptor;
                  case 0x3594CE1u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x35954B5u:
                    return &Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix__private_descriptor;
                  case 0x3595F97u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x3596152u:
                    return &Feature_56189266__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_56197649__private_descriptor;
                v9 = a1 == 56197649;
              }
            }
            else
            {
              if ( a1 == 56170434 )
                return &Feature_UseDirectLaunchForActivatingWin32Tiles__private_descriptor;
              if ( a1 > 0x357B04B )
              {
                switch ( a1 )
                {
                  case 0x357C432u:
                    return &Feature_UseIntermediaryColorServer__private_descriptor;
                  case 0x357C82Eu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x357FF8Du:
                    return &Feature_56098701__private_descriptor;
                  case 0x3585144u:
                    return &Feature_Servicing_MDE_EDR_LCU_Removal__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_VelTest_External_TestReady_L1__private_descriptor;
                v9 = a1 == 56138825;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x357B04Bu:
                    return &Feature_56078411__private_descriptor;
                  case 0x356647Eu:
                    return &Feature_55993470__private_descriptor;
                  case 0x3569336u:
                    return &Feature_NetworkATC_2503__private_descriptor;
                  case 0x356C736u:
                    return &Feature_Servicing_WinAppSdkFixFECloseButtonStall__private_descriptor;
                  case 0x35714F8u:
                    return &Feature_56038648__private_descriptor;
                  case 0x3573DD8u:
                    return &Feature_56049112__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_56049733__private_descriptor;
                v9 = a1 == 56049733;
              }
            }
          }
        }
      }
      else
      {
        if ( a1 == 55951069 )
          return &Feature_VelTest_External_TestReady__private_descriptor;
        if ( a1 > 0x34CB1C2 )
        {
          if ( a1 > 0x3536CF8 )
          {
            if ( a1 > 0x353E982 )
            {
              if ( a1 > 0x35548D7 )
              {
                v118 = a1 - 55920864;
                if ( !v118 )
                  return &Feature_SMB1__private_descriptor;
                v119 = v118 - 12;
                if ( !v119 )
                  return &Feature_SMB2__private_descriptor;
                v120 = v119 - 738;
                if ( !v120 )
                  return &Feature_Microcode_Client_CD__private_descriptor;
                v121 = v120 - 1230;
                if ( !v121 )
                  return &Feature_SyncDisplayScaleUserContexts__private_descriptor;
                if ( v121 == 9649 )
                  return &Feature_ACW_Toast_Content__private_descriptor;
                return 0LL;
              }
              switch ( a1 )
              {
                case 0x35548D7u:
                  return &Feature_BMB2__private_descriptor;
                case 0x353E992u:
                  return &Feature_KVS_BugFixes_55830930__private_descriptor;
                case 0x3544A83u:
                  return &Feature_55855747__private_descriptor;
                case 0x35484C0u:
                  return &Feature_55870656__private_descriptor;
                case 0x354A019u:
                  return (_UNKNOWN **)&_te__private_descriptor;
              }
              v7 = 0LL;
              v8 = &Feature_BMB1__private_descriptor;
              v9 = a1 == 55920676;
            }
            else
            {
              if ( a1 == 55830914 )
                return &Feature_KVS_BugFixes_55830914__private_descriptor;
              if ( a1 > 0x353E8D9 )
              {
                v114 = a1 - 55830752;
                if ( !v114 )
                  return &Feature_KVS_BugFixes_55830752__private_descriptor;
                v115 = v114 - 59;
                if ( !v115 )
                  return &Feature_KVS_BugFixes_55830811__private_descriptor;
                v116 = v115 - 67;
                if ( !v116 )
                  return &Feature_KVS_BugFixes_55830878__private_descriptor;
                v117 = v116 - 9;
                if ( !v117 )
                  return &Feature_KVS_BugFixes_55830887__private_descriptor;
                if ( v117 == 6 )
                  return &Feature_KVS_BugFixes_55830893__private_descriptor;
                return 0LL;
              }
              switch ( a1 )
              {
                case 0x353E8D9u:
                  return &Feature_KVS_BugFixes_55830745__private_descriptor;
                case 0x3537BBCu:
                  return &Feature_Update_BatteryIcon_BugFix_5D__private_descriptor;
                case 0x3537E19u:
                  return &Feature_55803417__private_descriptor;
                case 0x3538606u:
                  return &Feature_UCPD_55805446__private_descriptor;
                case 0x353B198u:
                case 0x353B560u:
                  return (_UNKNOWN **)&_te__private_descriptor;
              }
              v7 = 0LL;
              v8 = &Feature_KVS_BugFixes_55830739__private_descriptor;
              v9 = a1 == 55830739;
            }
          }
          else
          {
            if ( a1 == 55799032 )
              return &Feature_PerfImpConf__private_descriptor;
            if ( a1 > 0x34FDCDB )
            {
              if ( a1 <= 0x35261A8 )
              {
                if ( a1 == 55730600 )
                  return &Feature_55730600__private_descriptor;
                v109 = a1 - 55565534;
                if ( !v109 )
                  return &Feature_VelTest_External_AreDependenciesEnabled_L2__private_descriptor;
                v110 = v109 - 82837;
                if ( !v110 )
                  return &Feature_SrumEnableConfig__private_descriptor;
                v111 = v110 - 59577;
                if ( !v111 )
                  return &Feature_55707948__private_descriptor;
                v112 = v111 - 1429;
                if ( !v112 )
                  return &Feature_NXTWindows365_InternetAccessBugfix__private_descriptor;
                v113 = v112 - 26;
                if ( !v113 )
                  return &Feature_55709403__private_descriptor;
                if ( v113 == 20655 )
                  return &Feature_FixWidgetsPrelaunchDelay__private_descriptor;
                return 0LL;
              }
              switch ( a1 )
              {
                case 0x35273D2u:
                  return &Feature_55735250__private_descriptor;
                case 0x352B98Au:
                  return &Feature_55753098__private_descriptor;
                case 0x352BE39u:
                  return &Feature_HoverCards__private_descriptor;
                case 0x352C667u:
                  return (_UNKNOWN **)&_te__private_descriptor;
              }
              v7 = 0LL;
              v8 = &Feature_ValidateTest__private_descriptor;
              v9 = a1 == 55798745;
            }
            else
            {
              if ( a1 == 55565531 )
                return &Feature_VelTest_External_AreDependenciesEnabled_L12__private_descriptor;
              if ( a1 > 0x34FD4B3 )
              {
                v105 = a1 - 55563446;
                if ( !v105 )
                  return &Feature_VelTest_AreDependenciesEnabled_L11__private_descriptor;
                v106 = v105 - 4;
                if ( !v106 )
                  return &Feature_VelTest_AreDependenciesEnabled_L12__private_descriptor;
                v107 = v106 - 1;
                if ( !v107 )
                  return &Feature_VelTest_AreDependenciesEnabled_L2__private_descriptor;
                v108 = v107 - 2071;
                if ( !v108 )
                  return &Feature_VelTest_External_AreDependenciesEnabled_L0__private_descriptor;
                if ( v108 == 4 )
                  return &Feature_VelTest_External_AreDependenciesEnabled_L11__private_descriptor;
                return 0LL;
              }
              switch ( a1 )
              {
                case 0x34FD4B3u:
                  return &Feature_VelTest_AreDependenciesEnabled_L0__private_descriptor;
                case 0x34D26D4u:
                  return &Feature_Servicing_WinAppSdkCommandBarDirection15Fix__private_descriptor;
                case 0x34D27AFu:
                  return &Feature_Servicing_WinAppSdkCommandBarDirection16Fix__private_descriptor;
                case 0x34D6C2Eu:
                  return &Feature_ID55405614__private_descriptor;
                case 0x34E30ADu:
                  return &Feature_TrackDailyLaunchCount__private_descriptor;
                case 0x34E972Eu:
                  return &Feature_55482158__private_descriptor;
              }
              v7 = 0LL;
              v8 = &Feature_55495322__private_descriptor;
              v9 = a1 == 55495322;
            }
          }
        }
        else
        {
          if ( a1 == 55357890 )
            return &Feature_55357890__private_descriptor;
          if ( a1 > 0x34426DE )
          {
            if ( a1 > 0x346CDE1 )
            {
              if ( a1 > 0x3491020 )
              {
                switch ( a1 )
                {
                  case 0x349ACECu:
                    return &Feature_55160044__private_descriptor;
                  case 0x349B34Eu:
                    return &Feature_55161678__private_descriptor;
                  case 0x34B3EA9u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x34C05D9u:
                    return &Feature_UCPD_55313881__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_55345819__private_descriptor;
                v9 = a1 == 55345819;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x3491020u:
                    return &Feature_55119904__private_descriptor;
                  case 0x346CDF9u:
                    return &Feature_Veltest_External_DD_OnReboot__private_descriptor;
                  case 0x347586Bu:
                    return &Feature_55007339__private_descriptor;
                  case 0x3476221u:
                    return &Feature_55009825__private_descriptor;
                  case 0x347E45Eu:
                    return &Feature_55043166__private_descriptor;
                  case 0x348820Eu:
                    return &Feature_55083534__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_ID55090619__private_descriptor;
                v9 = a1 == 55090619;
              }
            }
            else
            {
              if ( a1 == 54971873 )
                return &Feature_Veltest_External_OnReboot_Dep_DD__private_descriptor;
              if ( a1 <= 0x344E5E8 )
              {
                if ( a1 == 54846952 )
                  return &Feature_VelTest_ControlledByProxy_DBD_External_Child_DBD_External_Parent__private_descriptor;
                v100 = a1 - 54824074;
                if ( v100 )
                {
                  v101 = v100 - 21300;
                  if ( !v101 )
                    return &Feature_UCPD_54845374__private_descriptor;
                  v102 = v101 - 1557;
                  if ( !v102 )
                    return &Feature_VelTest_ControlledByProxy_AE_External__private_descriptor;
                  v103 = v102 - 7;
                  if ( v103 )
                  {
                    v104 = v103 - 4;
                    if ( !v104 )
                      return &Feature_VelTest_ControlledByProxy_DBD_External__private_descriptor;
                    if ( v104 == 7 )
                      return &Feature_VelTest_ControlledByProxy_EBD_External__private_descriptor;
                    return 0LL;
                  }
                }
                return (_UNKNOWN **)&_te__private_descriptor;
              }
              switch ( a1 )
              {
                case 0x3451C26u:
                  return &Feature_ThreatintDeadlockFix__private_descriptor;
                case 0x345300Cu:
                  return &Feature_54865932__private_descriptor;
                case 0x34541B1u:
                  return &Feature_UCPD_54870449__private_descriptor;
                case 0x345F1C9u:
                  return &Feature_Servicing_WinAppSdkCompositionCapabilitiesCrash__private_descriptor;
              }
              v7 = 0LL;
              v8 = &Feature_RecoHoverCard__private_descriptor;
              v9 = a1 == 54915943;
            }
          }
          else
          {
            if ( a1 == 54798046 )
              return (_UNKNOWN **)&_te__private_descriptor;
            if ( a1 <= 0x33D4EAE )
            {
              if ( a1 == 54349486 )
                return &Feature_54349486__private_descriptor;
              if ( a1 <= 0x33BF1C1 )
              {
                if ( a1 == 54260161 )
                  return &Feature_ID54260161__private_descriptor;
                v91 = a1 - 54237951;
                if ( !v91 )
                  return &Feature_TestConfNum__private_descriptor;
                v92 = v91 - 18;
                if ( !v92 )
                  return &Feature_PerfImpTest__private_descriptor;
                v93 = v92 - 8;
                if ( !v93 )
                  return &Feature_TestLabVal__private_descriptor;
                v94 = v93 - 11;
                if ( !v94 )
                  return &Feature_TestGateImp__private_descriptor;
                v95 = v94 - 5;
                if ( !v95 )
                  return &Feature_ImplVal__private_descriptor;
                if ( v95 == 7 )
                  return &Feature_GatePerf__private_descriptor;
                return 0LL;
              }
              switch ( a1 )
              {
                case 0x33C0461u:
                  return &Feature_Servicing_TaskbarInitializationTest__private_descriptor;
                case 0x33C090Du:
                  return &Feature_NXTWindows365_ShowRdpProviderInConnectionDetails__private_descriptor;
                case 0x33CD5EBu:
                  return &Feature_54318571__private_descriptor;
                case 0x33CDA4Du:
                  return &Feature_UxOptimizationTest__private_descriptor;
              }
              v10 = a1 == 54336554;
              goto LABEL_3029;
            }
            if ( a1 > 0x3416077 )
            {
              v96 = a1 - 54620742;
              if ( !v96 )
                return &Feature_54620742__private_descriptor;
              v97 = v96 - 8531;
              if ( !v97 )
                return &Feature_54629273__private_descriptor;
              v98 = v97 - 63;
              if ( !v98 )
                return &Feature_NXTWindows365_PowerRequestRedirection__private_descriptor;
              v99 = v98 - 15360;
              if ( !v99 )
                return &Feature_54644696__private_descriptor;
              if ( v99 == 77946 )
                return &Feature_W32PTU__private_descriptor;
              return 0LL;
            }
            switch ( a1 )
            {
              case 0x3416077u:
                return &Feature_KVS_BugFixes_54616183__private_descriptor;
              case 0x33D7294u:
                return &Feature_54358676__private_descriptor;
              case 0x33DBE3Bu:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x33F0509u:
                return &Feature_54461705__private_descriptor;
              case 0x33F7C59u:
                return &Feature_54492249__private_descriptor;
              case 0x3402047u:
                return &Feature_Servicing_PlayReady_LockedCDM__private_descriptor;
            }
            v7 = 0LL;
            v8 = &Feature_DefaultJapanese106Keyboard_PublicPreviewFix__private_descriptor;
            v9 = a1 == 54541748;
          }
        }
      }
      goto LABEL_3054;
    }
    if ( a1 <= 0x37151D2 )
    {
      if ( a1 == 57758162 )
        return &Feature_57758162__private_descriptor;
      if ( a1 > 0x36B8E43 )
      {
        if ( a1 > 0x36DD7B5 )
        {
          if ( a1 > 0x36F7000 )
          {
            if ( a1 > 0x3708808 )
            {
              v158 = a1 - 57720409;
              if ( !v158 )
                return &Feature_TelemetryProxyTest__private_descriptor;
              v159 = v158 - 18979;
              if ( !v159 )
                return &Feature_NXTWindows365_SpeculatedDisconnectExperience__private_descriptor;
              v160 = v159 - 335;
              if ( !v160 )
                return (_UNKNOWN **)&_te__private_descriptor;
              v161 = v160 - 11943;
              if ( !v161 )
                return (_UNKNOWN **)&_te__private_descriptor;
              v10 = v161 == 21;
            }
            else
            {
              switch ( a1 )
              {
                case 0x3708808u:
                  return &Feature_57706504__private_descriptor;
                case 0x36F9903u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x36FB66Fu:
                  return &Feature_MSRC97997_57652847__private_descriptor;
                case 0x36FEDABu:
                  return &Feature_ID57666987__private_descriptor;
                case 0x3705F64u:
                  return &Feature_57696100__private_descriptor;
              }
              v10 = a1 == 57705851;
            }
            goto LABEL_3029;
          }
          if ( a1 == 57634816 )
            return &Feature_57634816__private_descriptor;
          if ( a1 > 0x36F00A5 )
          {
            switch ( a1 )
            {
              case 0x36F00B3u:
                return &Feature_57606323__private_descriptor;
              case 0x36F121Cu:
                return &Feature_NXTWindows365_DisconnectedConnectionDetails__private_descriptor;
              case 0x36F2242u:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x36F4935u:
                return &Feature_NXTPlatform_UseAutomaticCrashDump__private_descriptor;
            }
            v7 = 0LL;
            v8 = &Feature_57629517__private_descriptor;
            v9 = a1 == 57629517;
          }
          else
          {
            switch ( a1 )
            {
              case 0x36F00A5u:
                return &Feature_57606309__private_descriptor;
              case 0x36DFA6Eu:
                return &Feature_FE_PI_AadAttachedUdkApi__private_descriptor;
              case 0x36E0CE2u:
                return &Feature_NXTWindows365_CancelButtonNotSelectable__private_descriptor;
              case 0x36E4E41u:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x36E63BAu:
                return &Feature_NXTDiagnosticReportsInNXTApps__private_descriptor;
              case 0x36E8182u:
                return (_UNKNOWN **)&_te__private_descriptor;
            }
            v7 = 0LL;
            v8 = &Feature_Servicing_ModularConfigRegCleanup__private_descriptor;
            v9 = a1 == 57577799;
          }
        }
        else
        {
          if ( a1 == 57530293 )
            return &Feature_ID57530293__private_descriptor;
          if ( a1 > 0x36C739A )
          {
            if ( a1 <= 0x36D61F0 )
            {
              switch ( a1 )
              {
                case 0x36D61F0u:
                  return &Feature_UCPD_57500144__private_descriptor;
                case 0x36CA32Eu:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x36CDCECu:
                  return &Feature_ID57466092__private_descriptor;
                case 0x36CE0CCu:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x36CE37Au:
                  return &Feature_NXTWebAppsShowGraphicsDetailsInConnectionDetails__private_descriptor;
                case 0x36CF19Fu:
                  return &Feature_57471391__private_descriptor;
              }
              v10 = a1 == 57473568;
              goto LABEL_3029;
            }
            switch ( a1 )
            {
              case 0x36D840Au:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x36D8E52u:
                return &Feature_ID57511506__private_descriptor;
              case 0x36D9046u:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x36D96CFu:
                return &Feature_NetworkATC_2507__private_descriptor;
            }
            v7 = 0LL;
            v8 = &Feature_57524352__private_descriptor;
            v9 = a1 == 57524352;
          }
          else
          {
            if ( a1 == 57439130 )
              return (_UNKNOWN **)&_te__private_descriptor;
            if ( a1 <= 0x36BF981 )
            {
              if ( a1 != 57407873 )
              {
                v153 = a1 - 57382763;
                if ( !v153 )
                  return &Feature_CommercialCloudAppBackup__private_descriptor;
                v154 = v153 - 77;
                if ( !v154 )
                  return &Feature_CommercialCloudAppRestore__private_descriptor;
                v155 = v154 - 4945;
                if ( !v155 )
                  return &Feature_57387785__private_descriptor;
                v156 = v155 - 2750;
                if ( v156 )
                {
                  v157 = v156 - 4915;
                  if ( !v157 )
                    return &Feature_Windows365_HideDisplaySettingsShortcutButton__private_descriptor;
                  if ( v157 == 3503 )
                    return &Feature_UCPD_TASKBAR_REVISED__private_descriptor;
                  return 0LL;
                }
              }
              return (_UNKNOWN **)&_te__private_descriptor;
            }
            switch ( a1 )
            {
              case 0x36BF98Fu:
                return &Feature_FE_PI_Perf_2__private_descriptor;
              case 0x36C31FDu:
                return &Feature_57422333__private_descriptor;
              case 0x36C634Eu:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x36C647Cu:
                return &Feature_57435260__private_descriptor;
            }
            v7 = 0LL;
            v8 = &Feature_57437827__private_descriptor;
            v9 = a1 == 57437827;
          }
        }
      }
      else
      {
        if ( a1 == 57380419 )
          return &Feature_57380419__private_descriptor;
        if ( a1 <= 0x366A1AE )
        {
          if ( a1 == 57057710 )
            return (_UNKNOWN **)&_te__private_descriptor;
          if ( a1 > 0x3652E5C )
          {
            if ( a1 > 0x3667C43 )
            {
              v149 = a1 - 57048216;
              if ( !v149 )
                return &Feature_UxPerfImp__private_descriptor;
              v150 = v149 - 2;
              if ( !v150 )
                return &Feature_UxLabTest__private_descriptor;
              v151 = v150 - 8;
              if ( !v151 )
                return &Feature_ValLabTest__private_descriptor;
              v152 = v151 - 5;
              if ( !v152 )
                return &Feature_ValAccTest__private_descriptor;
              if ( v152 == 6 )
                return &Feature_TestAccPerf__private_descriptor;
              return 0LL;
            }
            if ( a1 == 57048131 )
              return &Feature_57048131__private_descriptor;
            v144 = a1 - 56976978;
            if ( !v144 )
              return &Feature_UCPD_56976978__private_descriptor;
            v145 = v144 - 7;
            if ( !v145 )
              return &Feature_UCPD_56976985__private_descriptor;
            v146 = v145 - 13964;
            if ( !v146 )
              return &Feature_WAMPluginWin32Activation__private_descriptor;
            v147 = v146 - 13314;
            if ( !v147 )
              return &Feature_ID57004263__private_descriptor;
            v148 = v147 - 16533;
            if ( !v148 )
              return &Feature_Servicing_WinAppSdkX86LiftedInputPenCrash__private_descriptor;
            v10 = v148 == 22996;
          }
          else
          {
            if ( a1 == 56962652 )
              return &Feature_Servicing_WinAppSdkFixDManipActivationInvalidHWND16__private_descriptor;
            if ( a1 > 0x3648206 )
            {
              switch ( a1 )
              {
                case 0x3648213u:
                  return &Feature_NXTWindows365_OwningWindow__private_descriptor;
                case 0x364874Fu:
                  return &Feature_NXTWindows365_HealthChecks__private_descriptor;
                case 0x364F50Eu:
                  return &Feature_HWDRMByDefault__private_descriptor;
                case 0x3650039u:
                  return &Feature_CommercialCloudAppListBackupRestore__private_descriptor;
              }
              v10 = a1 == 56952633;
            }
            else
            {
              if ( a1 == 56918534 )
                return &Feature_NXTCancelReturnsToConnectionLounge__private_descriptor;
              v139 = a1 - 56892499;
              if ( !v139 )
                return (_UNKNOWN **)&_te__private_descriptor;
              v140 = v139 - 5603;
              if ( !v140 )
                return &Feature_ID56898102__private_descriptor;
              v141 = v140 - 604;
              if ( !v141 )
                return &Feature_NXTAllowEscDismissInConnectionLounge__private_descriptor;
              v142 = v141 - 10;
              if ( !v142 )
                return &Feature_NXTWindows365_UseGlobalThisForKeyboardListener__private_descriptor;
              v143 = v142 - 16;
              if ( !v143 )
                return &Feature_NXTConnectionLoungeButtonBugFix__private_descriptor;
              v10 = v143 == 17394;
            }
          }
          goto LABEL_3029;
        }
        if ( a1 > 0x368DC69 )
        {
          if ( a1 > 0x36A5F60 )
          {
            switch ( a1 )
            {
              case 0x36A71E7u:
                return &Feature_NXTWindows365_RedirectPrinters__private_descriptor;
              case 0x36AA296u:
                return &Feature_57320086__private_descriptor;
              case 0x36ACAC0u:
              case 0x36AE07Eu:
                return (_UNKNOWN **)&_te__private_descriptor;
            }
            v7 = 0LL;
            v8 = &Feature_57356423__private_descriptor;
            v9 = a1 == 57356423;
          }
          else
          {
            switch ( a1 )
            {
              case 0x36A5F60u:
                return &Feature_UCPD_57302880__private_descriptor;
              case 0x368E0A8u:
                return &Feature_DuplicateTilesInAllAppsFix__private_descriptor;
              case 0x368E21Fu:
                return &Feature_57205279__private_descriptor;
              case 0x3697BEBu:
                return &Feature_57244651__private_descriptor;
              case 0x369AF35u:
              case 0x369B7D6u:
                return (_UNKNOWN **)&_te__private_descriptor;
            }
            v7 = 0LL;
            v8 = &Feature_FullTrustUndockedSearchApp_Master__private_descriptor;
            v9 = a1 == 57283410;
          }
        }
        else
        {
          if ( a1 == 57203817 )
            return &Feature_Servicing_LocalSystemAccessRights__private_descriptor;
          if ( a1 <= 0x3686252 )
          {
            switch ( a1 )
            {
              case 0x3686252u:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x366CD26u:
                return &Feature_NXTCredUISupportCerts__private_descriptor;
              case 0x366E7EDu:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x36751F0u:
                return &Feature_ID57102832__private_descriptor;
              case 0x3681AB5u:
                return &Feature_57154229__private_descriptor;
              case 0x36824C7u:
                return (_UNKNOWN **)&_te__private_descriptor;
            }
            v10 = a1 == 57166481;
            goto LABEL_3029;
          }
          switch ( a1 )
          {
            case 0x3686255u:
            case 0x368726Cu:
              return (_UNKNOWN **)&_te__private_descriptor;
            case 0x36880C9u:
              return &Feature_57180361__private_descriptor;
            case 0x3688FC9u:
              return (_UNKNOWN **)&_te__private_descriptor;
          }
          v7 = 0LL;
          v8 = &Feature_57188823__private_descriptor;
          v9 = a1 == 57188823;
        }
      }
      goto LABEL_3054;
    }
    if ( a1 <= 0x3767B57 )
    {
      if ( a1 == 58096471 )
        return (_UNKNOWN **)&_te__private_descriptor;
      if ( a1 > 0x374A540 )
      {
        if ( a1 > 0x37569EA )
        {
          if ( a1 > 0x3760119 )
          {
            v172 = a1 - 58071525;
            if ( !v172 )
              return &Feature_CDEHISTP_Test__private_descriptor;
            v173 = v172 - 1473;
            if ( !v173 )
              return &Feature_UCPD_58072998__private_descriptor;
            v174 = v173 - 3355;
            if ( !v174 )
              return &Feature_Servicing_MDE_SupportAadTenantIdInMachineInfo__private_descriptor;
            v175 = v174 - 7104;
            if ( !v175 )
              return &Feature_Scoobe_ShellHost__private_descriptor;
            if ( v175 == 107 )
              return &Feature_RegenerateEnvBeforeLaunch__private_descriptor;
            return 0LL;
          }
          switch ( a1 )
          {
            case 0x3760119u:
              return &Feature_58065177__private_descriptor;
            case 0x3756C4Fu:
              return (_UNKNOWN **)&_te__private_descriptor;
            case 0x37587CAu:
              return &Feature_58034122__private_descriptor;
            case 0x3759A57u:
              return &Feature_58038871__private_descriptor;
            case 0x375BAEDu:
              return &Feature_ShareExperiment__private_descriptor;
          }
          v10 = a1 == 58048180;
          goto LABEL_3029;
        }
        if ( a1 == 58026474 )
          return (_UNKNOWN **)&_te__private_descriptor;
        if ( a1 <= 0x374ECE1 )
        {
          if ( a1 == 57994465 )
            return &Feature_57994465__private_descriptor;
          v167 = a1 - 57976174;
          if ( !v167 )
            return &Feature_57976174__private_descriptor;
          v168 = v167 - 19;
          if ( !v168 )
            return &Feature_57976193__private_descriptor;
          v169 = v168 - 965;
          if ( !v169 )
            return &Feature_UCPD_57977158__private_descriptor;
          v170 = v169 - 262;
          if ( !v170 )
            return &Feature_UCPD_57977420__private_descriptor;
          v171 = v170 - 29;
          if ( !v171 )
            return &Feature_UCPD_57977449__private_descriptor;
          if ( v171 == 12590 )
            return &Feature_57990039__private_descriptor;
          return 0LL;
        }
        switch ( a1 )
        {
          case 0x37514D1u:
            return &Feature_58004689__private_descriptor;
          case 0x3751651u:
          case 0x3751C4Eu:
            return (_UNKNOWN **)&_te__private_descriptor;
          case 0x3752014u:
            return &Feature_NXTShellLauncherResiliencyExempt__private_descriptor;
        }
        v7 = 0LL;
        v8 = &Feature_NXTControlAltDeleteArrowKeyNavigation__private_descriptor;
        v9 = a1 == 58017301;
      }
      else
      {
        if ( a1 == 57976128 )
          return &Feature_57976128__private_descriptor;
        if ( a1 > 0x3733B80 )
        {
          if ( a1 > 0x3742E35 )
          {
            switch ( a1 )
            {
              case 0x3743929u:
              case 0x3743C6Au:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x3743E2Fu:
                return &Feature_PRE__private_descriptor;
              case 0x3744E2Au:
                return &Feature_ID57953834__private_descriptor;
            }
            v7 = 0LL;
            v8 = &Feature_57976113__private_descriptor;
            v9 = a1 == 57976113;
          }
          else
          {
            switch ( a1 )
            {
              case 0x3742E35u:
                return &Feature_57945653__private_descriptor;
              case 0x373B84Bu:
                return &Feature_57915467__private_descriptor;
              case 0x373C284u:
                return &Feature_FEDelayCommands__private_descriptor;
              case 0x373E937u:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x373EDABu:
                return &Feature_DailyLaunchCountRaisedTo28Days__private_descriptor;
              case 0x373EE95u:
                return &Feature_TrackPreviousAppLaunches__private_descriptor;
            }
            v7 = 0LL;
            v8 = &Feature_57938067__private_descriptor;
            v9 = a1 == 57938067;
          }
        }
        else
        {
          if ( a1 == 57883520 )
            return &Feature_NXTBlockUSORebootForActiveSessions__private_descriptor;
          if ( a1 <= 0x3723D2C )
          {
            if ( a1 == 57818412 )
              return &Feature_57818412__private_descriptor;
            v162 = a1 - 57782484;
            if ( v162 )
            {
              v163 = v162 - 12911;
              if ( !v163 )
                return &Feature_Servicing_MDE_PassAadTenantIdConfig__private_descriptor;
              v164 = v163 - 13481;
              if ( !v164 )
                return &Feature_57808876__private_descriptor;
              v165 = v164 - 20;
              if ( !v165 )
                return &Feature_57808896__private_descriptor;
              v166 = v165 - 18;
              if ( !v166 )
                return &Feature_57808914__private_descriptor;
              if ( v166 == 8319 )
                return &Feature_Servicing_MDE_SenseShutdownEtwEvent__private_descriptor;
              return 0LL;
            }
            return (_UNKNOWN **)&_te__private_descriptor;
          }
          switch ( a1 )
          {
            case 0x3726800u:
              return &Feature_SuggestedChatAgentPromptProvider__private_descriptor;
            case 0x3727E47u:
              return &Feature_57835079__private_descriptor;
            case 0x37294B6u:
              return &Feature_57840822__private_descriptor;
            case 0x3732FD3u:
              return &Feature_LPCMTUL__private_descriptor;
          }
          v7 = 0LL;
          v8 = &Feature_57882334__private_descriptor;
          v9 = a1 == 57882334;
        }
      }
      goto LABEL_3054;
    }
    if ( a1 <= 0x379736E )
    {
      if ( a1 == 58291054 )
        return &Feature_ID58291054__private_descriptor;
      if ( a1 > 0x3785318 )
      {
        if ( a1 > 0x37955BA )
        {
          v176 = a1 - 58287986;
          if ( !v176 )
            return &Feature_NXTWindows365_ReconnectImprovements__private_descriptor;
          v177 = v176 - 252;
          if ( !v177 )
            return &Feature_58288238__private_descriptor;
          v178 = v177 - 42;
          if ( !v178 )
            return &Feature_NXTWebApps_BetterConnectGenericError__private_descriptor;
          v179 = v178 - 1251;
          if ( v179 )
          {
            if ( v179 == 1499 )
              return &Feature_58291030__private_descriptor;
            return 0LL;
          }
          return (_UNKNOWN **)&_te__private_descriptor;
        }
        switch ( a1 )
        {
          case 0x37955BAu:
            return &Feature_Servicing_MDEFixHashCalc__private_descriptor;
          case 0x37860C1u:
            return &Feature_58220737__private_descriptor;
          case 0x3786C82u:
            return &Feature_58223746__private_descriptor;
          case 0x3790891u:
            return &Feature_58263697__private_descriptor;
          case 0x3790949u:
            return &Feature_58263881__private_descriptor;
          case 0x37918EEu:
            return &Feature_58267886__private_descriptor;
        }
        v7 = 0LL;
        v8 = &Feature_58278473__private_descriptor;
        v9 = a1 == 58278473;
      }
      else
      {
        if ( a1 == 58217240 )
          return (_UNKNOWN **)&_te__private_descriptor;
        if ( a1 > 0x377B5C1 )
        {
          switch ( a1 )
          {
            case 0x377C0BBu:
              return &Feature_NXTWebAppsConnectScreenTransitionNarratorFix__private_descriptor;
            case 0x377C940u:
              return &Feature_NXTWebApps_NarratorAnnounceSecurityKey__private_descriptor;
            case 0x377F612u:
              return &Feature_WHA__private_descriptor;
            case 0x3781F77u:
              return (_UNKNOWN **)&_te__private_descriptor;
          }
          v7 = 0LL;
          v8 = &Feature_58205615__private_descriptor;
          v9 = a1 == 58205615;
        }
        else
        {
          switch ( a1 )
          {
            case 0x377B5C1u:
              return (_UNKNOWN **)&_te__private_descriptor;
            case 0x376B6B7u:
              return &Feature_ID58111671__private_descriptor;
            case 0x3771DFAu:
              return &Feature_FE_LivePersonaCard_OutOfFocusHover__private_descriptor;
            case 0x37734DDu:
              return &Feature_NXTWebAppsListAccessibilityRemoveTabNavigation__private_descriptor;
            case 0x3773699u:
              return &Feature_NXTWebApps_NarratorEULA__private_descriptor;
            case 0x3773FD0u:
              return &Feature_58146768__private_descriptor;
          }
          v7 = 0LL;
          v8 = &Feature_NXTWebApps_NarratorAnnounceLanguageNames__private_descriptor;
          v9 = a1 == 58175343;
        }
      }
      goto LABEL_3054;
    }
    if ( a1 <= 0x37AD41D )
    {
      if ( a1 == 58381341 )
        return (_UNKNOWN **)&_te__private_descriptor;
      if ( a1 > 0x37A260C )
      {
        switch ( a1 )
        {
          case 0x37A3602u:
            return &Feature_NXTWindows365_EnableFLDStatusBugfix__private_descriptor;
          case 0x37A5843u:
            return &Feature_58349635__private_descriptor;
          case 0x37A71AAu:
            return &Feature_58356138__private_descriptor;
          case 0x37AA1FDu:
            return &Feature_58368509__private_descriptor;
        }
        v7 = 0LL;
        v8 = &Feature_WindowsAppRuntime_NextIsDefault__private_descriptor;
        v9 = a1 == 58375086;
      }
      else
      {
        switch ( a1 )
        {
          case 0x37A260Cu:
            return &Feature_ID58336780__private_descriptor;
          case 0x379759Du:
          case 0x379A875u:
            return (_UNKNOWN **)&_te__private_descriptor;
          case 0x379C2B0u:
            return &Feature_58311344__private_descriptor;
          case 0x379DDD8u:
            return (_UNKNOWN **)&_te__private_descriptor;
          case 0x379E0FBu:
            return &Feature_58319099__private_descriptor;
        }
        v7 = 0LL;
        v8 = &Feature_58324036__private_descriptor;
        v9 = a1 == 58324036;
      }
      goto LABEL_3054;
    }
    if ( a1 > 0x37AF9DA )
    {
      switch ( a1 )
      {
        case 0x37AFA21u:
          return (_UNKNOWN **)&_te__private_descriptor;
        case 0x37B239Du:
          return &Feature_ImpressionsTest__private_descriptor;
        case 0x37B3C95u:
          return &Feature_DefaultJapanese106Keyboard_ArmFix__private_descriptor;
        case 0x37B72F2u:
          return &Feature_ID58422002__private_descriptor;
      }
      v10 = a1 == 58437911;
      goto LABEL_3029;
    }
    if ( a1 == 58391002 )
      return (_UNKNOWN **)&_te__private_descriptor;
    v180 = a1 - 58386239;
    if ( !v180 )
      return (_UNKNOWN **)&_te__private_descriptor;
    v181 = v180 - 1354;
    if ( !v181 )
      return &Feature_Servicing_SenseLogicV2Reg__private_descriptor;
    v182 = v181 - 948;
    if ( !v182 )
      return &Feature_Servicing_ExtendRegistryTransformer__private_descriptor;
    v184 = v182 - 2361;
    v183 = v184 == 0;
LABEL_2781:
    if ( v183 )
      return (_UNKNOWN **)&_te__private_descriptor;
    v10 = v184 == 45;
    goto LABEL_3029;
  }
  if ( a1 <= 0x3A8F16A )
  {
    if ( a1 == 61403498 )
      return (_UNKNOWN **)&_te__private_descriptor;
    if ( a1 > 0x395930F )
    {
      if ( a1 > 0x3A16E45 )
      {
        if ( a1 > 0x3A522FF )
        {
          if ( a1 > 0x3A64E58 )
          {
            if ( a1 > 0x3A7D52F )
            {
              if ( a1 > 0x3A820F7 )
              {
                switch ( a1 )
                {
                  case 0x3A8332Eu:
                    return &Feature_61354798__private_descriptor;
                  case 0x3A86770u:
                    return &Feature_61368176__private_descriptor;
                  case 0x3A86E54u:
                    return &Feature_61369940__private_descriptor;
                  case 0x3A88FCAu:
                    return &Feature_NXTWebAppsTelemetryOptimizations__private_descriptor;
                }
                v10 = a1 == 61390524;
                goto LABEL_3029;
              }
              switch ( a1 )
              {
                case 0x3A820F7u:
                  return &Feature_NXTWiFiFluentNetworkList__private_descriptor;
                case 0x3A7D9A8u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x3A808A4u:
                  return &Feature_61343908__private_descriptor;
                case 0x3A80951u:
                  return &Feature_61344081__private_descriptor;
                case 0x3A81A4Eu:
                  return &Feature_ConsentDCR_CapabilityProvisioning__private_descriptor;
              }
              v7 = 0LL;
              v8 = &Feature_NXTWebAppsWiFiOverflowForgetMenu__private_descriptor;
              v9 = a1 == 61350133;
            }
            else
            {
              if ( a1 == 61330735 )
                return (_UNKNOWN **)&_te__private_descriptor;
              if ( a1 > 0x3A77BBF )
              {
                switch ( a1 )
                {
                  case 0x3A78A20u:
                    return &Feature_DriverSetup_WuQueryDriverEstimatedTime__private_descriptor;
                  case 0x3A78BC9u:
                    return &Feature_61311945__private_descriptor;
                  case 0x3A7902Bu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x3A7A042u:
                    return &Feature_61317186__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_SWT_5__private_descriptor;
                v9 = a1 == 61329905;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x3A77BBFu:
                    return &Feature_61307839__private_descriptor;
                  case 0x3A65DE5u:
                    return &Feature_61234661__private_descriptor;
                  case 0x3A69220u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x3A6C394u:
                    return &Feature_DeviceInstall_DeferSystemManagedDriverUpdates__private_descriptor;
                  case 0x3A6DD66u:
                    return &Feature_61267302__private_descriptor;
                  case 0x3A72F1Eu:
                    return &Feature_61288222__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_BitLocker_SwapProvisionSteps_NXT__private_descriptor;
                v9 = a1 == 61294289;
              }
            }
          }
          else
          {
            if ( a1 == 61230680 )
              return &Feature_61230680__private_descriptor;
            if ( a1 <= 0x3A53F43 )
            {
              if ( a1 == 61161283 )
                return &Feature_ValUxPerf2__private_descriptor;
              if ( a1 > 0x3A52F38 )
              {
                v257 = a1 - 61158273;
                if ( !v257 )
                  return &Feature_61158273__private_descriptor;
                v258 = v257 - 1319;
                if ( !v258 )
                  return &Feature_61159592__private_descriptor;
                v259 = v258 - 1197;
                if ( !v259 )
                  return &Feature_LocPerfVal__private_descriptor;
                v260 = v259 - 455;
                if ( !v260 )
                  return &Feature_TestUxGate__private_descriptor;
                if ( v260 == 24 )
                  return &Feature_ConfAccImp__private_descriptor;
                return 0LL;
              }
              if ( a1 != 61157176 )
              {
                v252 = a1 - 61154048;
                if ( !v252 )
                  return &Feature_Standalone_27_03_NonSec__private_descriptor;
                v253 = v252 - 2;
                if ( !v253 )
                  return &Feature_Standalone_27_04_NonSec__private_descriptor;
                v254 = v253 - 1;
                if ( !v254 )
                  return &Feature_Standalone_27_05_NonSec__private_descriptor;
                v255 = v254 - 1;
                if ( !v255 )
                  return &Feature_Standalone_27_06_NonSec__private_descriptor;
                v256 = v255 - 1094;
                if ( !v256 )
                  return &Feature_UseDirectLaunchFromTaskbar__private_descriptor;
                if ( v256 == 1062 )
                  return &Feature_NXTLPOutOfCommonHostObjects__private_descriptor;
                return 0LL;
              }
              return (_UNKNOWN **)&_te__private_descriptor;
            }
            if ( a1 > 0x3A59A44 )
            {
              switch ( a1 )
              {
                case 0x3A60FE9u:
                  return &Feature_61214697__private_descriptor;
                case 0x3A63A84u:
                  return &Feature_61225604__private_descriptor;
                case 0x3A63BC1u:
                  return &Feature_NXTBluetoothListJumpBug__private_descriptor;
                case 0x3A63CEBu:
                  return &Feature_61226219__private_descriptor;
              }
              v7 = 0LL;
              v8 = &Feature_NXTWindows365_ConnectedCPC_ConnectionInfo__private_descriptor;
              v9 = a1 == 61228245;
            }
            else
            {
              switch ( a1 )
              {
                case 0x3A59A44u:
                  return &Feature_NXTBSDRStubWindow__private_descriptor;
                case 0x3A53F58u:
                  return &Feature_ExpToc__private_descriptor;
                case 0x3A55F26u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x3A566FFu:
                  return &Feature_61171455__private_descriptor;
                case 0x3A575C7u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x3A594B8u:
                  return &Feature_NXTWindows365_AfterArcDisplayFix__private_descriptor;
              }
              v7 = 0LL;
              v8 = &Feature_NXTPowerTransitionWatcherModernStandbyExitInitiatedFix__private_descriptor;
              v9 = a1 == 61183994;
            }
          }
        }
        else
        {
          if ( a1 == 61154047 )
            return &Feature_Standalone_27_02_NonSec__private_descriptor;
          if ( a1 > 0x3A32A8A )
          {
            if ( a1 > 0x3A46502 )
            {
              if ( a1 > 0x3A522F9 )
              {
                v248 = a1 - 61154042;
                if ( !v248 )
                  return &Feature_Standalone_26_08_NonSec__private_descriptor;
                v249 = v248 - 1;
                if ( !v249 )
                  return &Feature_Standalone_26_09_NonSec__private_descriptor;
                v250 = v249 - 1;
                if ( !v250 )
                  return &Feature_Standalone_26_10_NonSec__private_descriptor;
                v251 = v250 - 1;
                if ( !v251 )
                  return &Feature_Standalone_26_11_NonSec__private_descriptor;
                if ( v251 == 1 )
                  return &Feature_Standalone_27_01_NonSec__private_descriptor;
                return 0LL;
              }
              switch ( a1 )
              {
                case 0x3A522F9u:
                  return &Feature_Standalone_26_07_NonSec__private_descriptor;
                case 0x3A47383u:
                  return &Feature_61109123__private_descriptor;
                case 0x3A4B66Bu:
                  return &Feature_NetworkUXDesktopAppSupport__private_descriptor;
                case 0x3A4BCD4u:
                  return &Feature_XDRDAL__private_descriptor;
                case 0x3A5103Du:
                  return &Feature_ID61149245__private_descriptor;
              }
              v7 = 0LL;
              v8 = &Feature_61153195__private_descriptor;
              v9 = a1 == 61153195;
            }
            else
            {
              if ( a1 == 61105410 )
                return &Feature_SmartScreen_CertSubjectWstring__private_descriptor;
              if ( a1 > 0x3A3CCF3 )
              {
                switch ( a1 )
                {
                  case 0x3A42BCAu:
                    return &Feature_61090762__private_descriptor;
                  case 0x3A4395Cu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x3A43D45u:
                    return &Feature_AgentUserConsentExperience_Wave2__private_descriptor;
                  case 0x3A44693u:
                    return &Feature_NXTWindows365_UseDeclarativeDI__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_NXTWindows365_AccessibilityBugFixesFor2607__private_descriptor;
                v9 = a1 == 61104934;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x3A3CCF3u:
                    return &Feature_61066483__private_descriptor;
                  case 0x3A342CEu:
                    return &Feature_FixWinUI2GetWeakUsage__private_descriptor;
                  case 0x3A3440Fu:
                    return &Feature_UCPD_61031439__private_descriptor;
                  case 0x3A34ADCu:
                    return &Feature_61033180__private_descriptor;
                  case 0x3A367DBu:
                    return &Feature_VelTest_ED_External_Variant__private_descriptor;
                  case 0x3A3A740u:
                    return &Feature_Backported_MSRC84886_Fixes__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_61060759__private_descriptor;
                v9 = a1 == 61060759;
              }
            }
          }
          else
          {
            if ( a1 == 61024906 )
              return &Feature_61024906__private_descriptor;
            if ( a1 > 0x3A29DF6 )
            {
              if ( a1 <= 0x3A300CF )
              {
                switch ( a1 )
                {
                  case 0x3A300CFu:
                    return &Feature_DriverSetup_WuQueryDriverRequirements__private_descriptor;
                  case 0x3A2AA22u:
                    return &Feature_SoftLandingMissingAnchorHandling__private_descriptor;
                  case 0x3A2B8DEu:
                    return &Feature_60995806__private_descriptor;
                  case 0x3A2F63Au:
                    return &Feature_61011514__private_descriptor;
                  case 0x3A2F7FBu:
                    return &Feature_61011963__private_descriptor;
                  case 0x3A2F901u:
                    return &Feature_SoftLandingZOrderRepair__private_descriptor;
                }
                v10 = a1 == 61012497;
                goto LABEL_3029;
              }
              switch ( a1 )
              {
                case 0x3A303DBu:
                  return &Feature_61015003__private_descriptor;
                case 0x3A30973u:
                  return &Feature_SettingsL3Search__private_descriptor;
                case 0x3A32125u:
                  return &Feature_61022501__private_descriptor;
                case 0x3A32352u:
                  return (_UNKNOWN **)&_te__private_descriptor;
              }
              v7 = 0LL;
              v8 = &Feature_61023677__private_descriptor;
              v9 = a1 == 61023677;
            }
            else
            {
              if ( a1 == 60988918 )
                return &Feature_UCPD_60988918__private_descriptor;
              if ( a1 <= 0x3A23633 )
              {
                if ( a1 == 60962355 )
                  return &Feature_ActionCenterInSoftLanding__private_descriptor;
                v243 = a1 - 60911211;
                if ( !v243 )
                  return &Feature_DefaultUserOobe_ShellHost__private_descriptor;
                v244 = v243 - 1767;
                if ( !v244 )
                  return &Feature_UCPD_60912978__private_descriptor;
                v245 = v244 - 5150;
                if ( !v245 )
                  return &Feature_60918128__private_descriptor;
                v246 = v245 - 27695;
                if ( !v246 )
                  return &Feature_OobeMsaAndLocalFlow_ShellHost__private_descriptor;
                v247 = v246 - 41;
                if ( !v247 )
                  return &Feature_60945864__private_descriptor;
                v10 = v247 == 12601;
                goto LABEL_3029;
              }
              switch ( a1 )
              {
                case 0x3A23AB7u:
                  return &Feature_SampleSimShip__private_descriptor;
                case 0x3A25BF7u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x3A267D1u:
                  return &Feature_ID60975057__private_descriptor;
                case 0x3A26976u:
                  return &Feature_UCPD_60975478__private_descriptor;
              }
              v7 = 0LL;
              v8 = &Feature_InlineCredUI__private_descriptor;
              v9 = a1 == 60982045;
            }
          }
        }
      }
      else
      {
        if ( a1 == 60911173 )
          return &Feature_FeaturePreviewOptIn__private_descriptor;
        if ( a1 > 0x39C53FA )
        {
          if ( a1 > 0x39F20FF )
          {
            if ( a1 <= 0x3A07100 )
            {
              if ( a1 != 60846336 )
              {
                if ( a1 > 0x3A0197A )
                {
                  v239 = a1 - 60831593;
                  if ( !v239 )
                    return &Feature_UCPD_60831593__private_descriptor;
                  v240 = v239 - 80;
                  if ( !v240 )
                    return &Feature_UCPD_60831673__private_descriptor;
                  v241 = v240 - 8376;
                  if ( v241 )
                  {
                    v242 = v241 - 3802;
                    if ( !v242 )
                      return &Feature_NXTWebAppsA11ySpecificationsHeading__private_descriptor;
                    if ( v242 == 15 )
                      return &Feature_NXTWebAppsA11yThirdPartyLinkUnderline__private_descriptor;
                    return 0LL;
                  }
                }
                else
                {
                  if ( a1 == 60823930 )
                    return &Feature_Servicing_WinAppSDKShutdownManipulationCrash18__private_descriptor;
                  v234 = a1 - 60761441;
                  if ( !v234 )
                    return &Feature_60761441__private_descriptor;
                  v235 = v234 - 93;
                  if ( v235 )
                  {
                    v236 = v235 - 10711;
                    if ( v236 )
                    {
                      v237 = v236 - 16117;
                      if ( !v237 )
                        return &Feature_Servicing_MDE_PassAadAuthority__private_descriptor;
                      v238 = v237 - 24686;
                      if ( !v238 )
                        return &Feature_60813048__private_descriptor;
                      if ( v238 == 2502 )
                        return &Feature_60815550__private_descriptor;
                      return 0LL;
                    }
                  }
                }
              }
              return (_UNKNOWN **)&_te__private_descriptor;
            }
            if ( a1 > 0x3A0D9CD )
            {
              switch ( a1 )
              {
                case 0x3A0F08Bu:
                  return &Feature_Servicing_WinAppSdkSplitMenuFlyoutItem__private_descriptor;
                case 0x3A0F732u:
                  return &Feature_InkingWinMLReplat2__private_descriptor;
                case 0x3A125FAu:
                  return &Feature_NXTWindows365_AccountBasedEnvSwitch__private_descriptor;
                case 0x3A1268Fu:
                  return &Feature_NXTWindows365_EnableHealthChecksOnConnection__private_descriptor;
              }
              v10 = a1 == 60900700;
              goto LABEL_3029;
            }
            switch ( a1 )
            {
              case 0x3A0D9CDu:
                return &Feature_NXTBluetoothPairingReidentFix__private_descriptor;
              case 0x3A0760Fu:
                return &Feature_ID60847631__private_descriptor;
              case 0x3A084C0u:
                return &Feature_60851392__private_descriptor;
              case 0x3A09C7Au:
                return &Feature_Servicing_DisruptionOrchestrator_Race__private_descriptor;
              case 0x3A0C665u:
                return &Feature_ReleaseManaged_PreReleaseEnabled__private_descriptor;
            }
            v7 = 0LL;
            v8 = &Feature_60871038__private_descriptor;
            v9 = a1 == 60871038;
          }
          else
          {
            if ( a1 == 60760319 )
              return (_UNKNOWN **)&_te__private_descriptor;
            if ( a1 > 0x39E30E7 )
            {
              if ( a1 <= 0x39EDF81 )
              {
                if ( a1 == 60743553 )
                  return &Feature_60743553__private_descriptor;
                v229 = a1 - 60709678;
                if ( v229 )
                {
                  v230 = v229 - 4431;
                  if ( !v230 )
                    return &Feature_60714109__private_descriptor;
                  v231 = v230 - 493;
                  if ( !v231 )
                    return &Feature_AppExtensionsEnabledByDefaultDependencyTest__private_descriptor;
                  v232 = v231 - 1;
                  if ( !v232 )
                    return &Feature_AppExtensionsAlwaysEnabledDependencyTest__private_descriptor;
                  v233 = v232 - 14102;
                  if ( !v233 )
                    return &Feature_NXTWindows365_ConnectionDetailsBugfix__private_descriptor;
                  if ( v233 == 7886 )
                    return &Feature_DTV3_Test__private_descriptor;
                  return 0LL;
                }
                return (_UNKNOWN **)&_te__private_descriptor;
              }
              switch ( a1 )
              {
                case 0x39EEF23u:
                  return &Feature_60747555__private_descriptor;
                case 0x39EF006u:
                  return &Feature_ScoobeWV2_AppExt__private_descriptor;
                case 0x39EF1E4u:
                  return &Feature_NXTLockdownRemoveLegacyAdminNameCheck__private_descriptor;
                case 0x39EF57Du:
                  return &Feature_ID60749181__private_descriptor;
              }
              v7 = 0LL;
              v8 = &Feature_60757800__private_descriptor;
              v9 = a1 == 60757800;
            }
            else
            {
              if ( a1 == 60698855 )
                return &Feature_NXTInstallWinREAfterServiceStartup__private_descriptor;
              if ( a1 <= 0x39DF4B4 )
              {
                switch ( a1 )
                {
                  case 0x39DF4B4u:
                    return &Feature_60683444__private_descriptor;
                  case 0x39C73CAu:
                    return &Feature_NXTTenantBrandingWallpaper__private_descriptor;
                  case 0x39CBF4Bu:
                    return &Feature_60604235__private_descriptor;
                  case 0x39D2F91u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x39D3287u:
                    return &Feature_SubsScoobe_ShellHost__private_descriptor;
                  case 0x39D7B48u:
                    return &Feature_60652360__private_descriptor;
                }
                v10 = a1 == 60682682;
                goto LABEL_3029;
              }
              switch ( a1 )
              {
                case 0x39DFE8Fu:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x39E05D6u:
                  return &Feature_Servicing_SenseIsolationStartupManager__private_descriptor;
                case 0x39E1647u:
                  return &Feature_AgenticAppContainerBfsSupport__private_descriptor;
                case 0x39E1803u:
                  return &Feature_60692483__private_descriptor;
              }
              v7 = 0LL;
              v8 = &Feature_NXTWebAppsA11yResetDialog__private_descriptor;
              v9 = a1 == 60693253;
            }
          }
        }
        else
        {
          if ( a1 == 60576762 )
            return (_UNKNOWN **)&_te__private_descriptor;
          if ( a1 > 0x39A1734 )
          {
            if ( a1 > 0x39B2822 )
            {
              if ( a1 <= 0x39C0245 )
              {
                switch ( a1 )
                {
                  case 0x39C0245u:
                    return &Feature_NthWasc_ShellHost__private_descriptor;
                  case 0x39B42E5u:
                    return &Feature_Servicing_MDEMssecuserSetAsimov__private_descriptor;
                  case 0x39B4F01u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x39B5882u:
                    return &Feature_NXTCredProvHostObjectRefactor__private_descriptor;
                  case 0x39BBE2Cu:
                    return &Feature_Servicing_MDE_FixUtilIsProcessAMPPL__private_descriptor;
                  case 0x39BCA2Cu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                v10 = a1 == 60554021;
                goto LABEL_3029;
              }
              switch ( a1 )
              {
                case 0x39C0249u:
                  return &Feature_NthM365Pinning_ShellHost__private_descriptor;
                case 0x39C1E1Cu:
                  return &Feature_NXTWindows365_RepurposeLaunchPartner__private_descriptor;
                case 0x39C2D66u:
                case 0x39C4DC0u:
                  return (_UNKNOWN **)&_te__private_descriptor;
              }
              v7 = 0LL;
              v8 = &Feature_NXTWindows365_HeuristicsConnectionMetricsTracking__private_descriptor;
              v9 = a1 == 60576585;
            }
            else
            {
              if ( a1 == 60500002 )
                return &Feature_IrisServiceWamTokenCache__private_descriptor;
              if ( a1 > 0x39AE93E )
              {
                switch ( a1 )
                {
                  case 0x39AEFE0u:
                    return &Feature_NXTWebAppsRTLSupport__private_descriptor;
                  case 0x39AF756u:
                    return &Feature_SWT_LIL__private_descriptor;
                  case 0x39B01E0u:
                    return &Feature_FileExplorer_DeletedFilePropertySheets__private_descriptor;
                  case 0x39B07E1u:
                    return &Feature_Servicing_ModularConfigRegCleanup_AsyncStopService_Fix__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_ID60494186__private_descriptor;
                v9 = a1 == 60494186;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x39AE93Eu:
                    return &Feature_60483902__private_descriptor;
                  case 0x39A3AA2u:
                    return &Feature_60439202__private_descriptor;
                  case 0x39A6A51u:
                    return &Feature_NXTWebAppsBugFixQuickSettingsBackgroundPosition__private_descriptor;
                  case 0x39A74DEu:
                    return &Feature_60454110__private_descriptor;
                  case 0x39A7684u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x39A9D6Fu:
                    return &Feature_60464495__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_NXTEnableRefreshedDeviceCards__private_descriptor;
                v9 = a1 == 60469820;
              }
            }
          }
          else
          {
            if ( a1 == 60430132 )
              return &Feature_ESTSHostViewRefactor__private_descriptor;
            if ( a1 > 0x397C56A )
            {
              if ( a1 > 0x3990D55 )
              {
                switch ( a1 )
                {
                  case 0x3996B9Au:
                    return &Feature_60386202__private_descriptor;
                  case 0x399D7F2u:
                    return &Feature_NXTDeviceReset__private_descriptor;
                  case 0x399D8EDu:
                    return &Feature_60414189__private_descriptor;
                  case 0x399E7E3u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_DTV2_TT__private_descriptor;
                v9 = a1 == 60422628;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x3990D55u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x397F605u:
                    return &Feature_RDP_SystemSettingsProxy_Generic_PDU_Handling__private_descriptor;
                  case 0x3985B33u:
                    return &Feature_Servicing_MDE_ConfigurableCyberReporter_Lock__private_descriptor;
                  case 0x3986279u:
                    return &Feature_SmartScreen_SendSignedFileFFH__private_descriptor;
                  case 0x398D40Au:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x398ED85u:
                    return &Feature_Servicing_WilDLLMainFix__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_SWT_PL__private_descriptor;
                v9 = a1 == 60362048;
              }
            }
            else
            {
              if ( a1 == 60278122 )
                return &Feature_Servicing_KdsSvc_DynamicCacheRefresh__private_descriptor;
              if ( a1 > 0x396799E )
              {
                switch ( a1 )
                {
                  case 0x3967BB9u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x3967D93u:
                    return &Feature_LaunchPerfWidget__private_descriptor;
                  case 0x396B2B4u:
                    return &Feature_60207796__private_descriptor;
                  case 0x39758E6u:
                    return &Feature_60250342__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_60263122__private_descriptor;
                v9 = a1 == 60263122;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x396799Eu:
                    return &Feature_ThreadPileupReduction__private_descriptor;
                  case 0x395BD23u:
                    return &Feature_SoftLandingLightDismissFix__private_descriptor;
                  case 0x39601DAu:
                    return &Feature_60162522__private_descriptor;
                  case 0x396458Bu:
                    return &Feature_RDP_BlendedSignInSettings__private_descriptor;
                  case 0x396715Bu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x3967273u:
                    return &Feature_60191347__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_Servicing_CPDUsabilityCheck__private_descriptor;
                v9 = a1 == 60192063;
              }
            }
          }
        }
      }
    }
    else
    {
      if ( a1 == 60134159 )
        return (_UNKNOWN **)&_te__private_descriptor;
      if ( a1 > 0x3886081 )
      {
        if ( a1 > 0x3905B9B )
        {
          if ( a1 > 0x3937D5E )
          {
            if ( a1 <= 0x3949277 )
            {
              if ( a1 == 60068471 )
                return &Feature_KVS_BugFixes_60068471__private_descriptor;
              if ( a1 <= 0x3945975 )
              {
                if ( a1 != 60053877 )
                {
                  v216 = a1 - 59998409;
                  if ( !v216 )
                    return &Feature_AddRegkeyForceUseWebview1__private_descriptor;
                  v217 = v216 - 9188;
                  if ( v217 )
                  {
                    v218 = v217 - 36;
                    if ( !v218 )
                      return &Feature_ID60007633__private_descriptor;
                    v219 = v218 - 3387;
                    if ( v219 )
                    {
                      v220 = v219 - 843;
                      if ( !v220 )
                        return &Feature_NXTWebAppsBugFixAADJDecodeErrorMessageEnabled__private_descriptor;
                      if ( v220 == 32528 )
                        return &Feature_60044391__private_descriptor;
                      return 0LL;
                    }
                  }
                }
                return (_UNKNOWN **)&_te__private_descriptor;
              }
              v221 = a1 - 60053906;
              if ( !v221 )
                return (_UNKNOWN **)&_te__private_descriptor;
              v222 = v221 - 10;
              if ( !v222 )
                return (_UNKNOWN **)&_te__private_descriptor;
              v223 = v222 - 3334;
              if ( !v223 )
                return &Feature_60057250__private_descriptor;
              v224 = v223 - 5273;
              if ( !v224 )
                return &Feature_60062523__private_descriptor;
              v10 = v224 == 1115;
              goto LABEL_3029;
            }
            if ( a1 <= 0x394AFB7 )
            {
              if ( a1 != 60075959 )
              {
                v225 = a1 - 60068481;
                if ( !v225 )
                  return &Feature_KVS_BugFixes_60068481__private_descriptor;
                v226 = v225 - 4;
                if ( !v226 )
                  return &Feature_KVS_BugFixes_60068485__private_descriptor;
                v227 = v226 - 6;
                if ( !v227 )
                  return &Feature_KVS_BugFixes_60068491__private_descriptor;
                v228 = v227 - 4;
                if ( !v228 )
                  return &Feature_KVS_BugFixes_60068495__private_descriptor;
                if ( v228 == 2 )
                  return &Feature_KVS_BugFixes_60068497__private_descriptor;
                return 0LL;
              }
              return (_UNKNOWN **)&_te__private_descriptor;
            }
            switch ( a1 )
            {
              case 0x394BC9Du:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x3956930u:
                return &Feature_60123440__private_descriptor;
              case 0x3957B01u:
                return &Feature_TailoredScoobe_ShellHost__private_descriptor;
              case 0x39587EFu:
                return &Feature_51721485__private_descriptor;
            }
            v7 = 0LL;
            v8 = &Feature_ID60134060__private_descriptor;
            v9 = a1 == 60134060;
          }
          else
          {
            if ( a1 == 59997534 )
              return &Feature_FixPlatformWebview2NotAccessibleIssue__private_descriptor;
            if ( a1 > 0x3929618 )
            {
              if ( a1 > 0x392F2FD )
              {
                switch ( a1 )
                {
                  case 0x392FD0Cu:
                    return &Feature_59964684__private_descriptor;
                  case 0x3930B73u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x3932C27u:
                    return &Feature_59976743__private_descriptor;
                  case 0x3932D58u:
                    return &Feature_59977048__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_SoftLandingBatching__private_descriptor;
                v9 = a1 == 59979530;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x392F2FDu:
                    return &Feature_59962109__private_descriptor;
                  case 0x3929F98u:
                    return &Feature_UCPD_59940760__private_descriptor;
                  case 0x392B166u:
                    return &Feature_NXTWindows365_LowLevelUSBRedirection__private_descriptor;
                  case 0x392B87Bu:
                    return &Feature_59947131__private_descriptor;
                  case 0x392BB60u:
                    return &Feature_59947872__private_descriptor;
                  case 0x392BC07u:
                    return &Feature_59948039__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_NXTAdvancedUpdateNotifications__private_descriptor;
                v9 = a1 == 59950400;
              }
            }
            else
            {
              if ( a1 == 59938328 )
                return (_UNKNOWN **)&_te__private_descriptor;
              if ( a1 <= 0x3918E47 )
              {
                switch ( a1 )
                {
                  case 0x3918E47u:
                    return &Feature_59870791__private_descriptor;
                  case 0x39076E6u:
                    return &Feature_59799270__private_descriptor;
                  case 0x390796Fu:
                    return &Feature_EndUserOobe_ShellHost__private_descriptor;
                  case 0x390F64Cu:
                    return &Feature_NXTWindows365_EnableOpenNetworkSettings__private_descriptor;
                  case 0x3915730u:
                    return &Feature_59856688__private_descriptor;
                  case 0x39180B3u:
                    return &Feature_59867315__private_descriptor;
                }
                v10 = a1 == 59870179;
                goto LABEL_3029;
              }
              switch ( a1 )
              {
                case 0x39193BAu:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x391BA5Fu:
                  return &Feature_NXTPlatform_PerformanceCounters__private_descriptor;
                case 0x391C1E9u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x39271BEu:
                  return &Feature_Servicing_MDE_DLP_Isolation__private_descriptor;
              }
              v7 = 0LL;
              v8 = &Feature_ID59930952__private_descriptor;
              v9 = a1 == 59930952;
            }
          }
        }
        else
        {
          if ( a1 == 59792283 )
            return &Feature_Servicing_SenseImpersonatorTokenCheck__private_descriptor;
          if ( a1 > 0x38A5C1D )
          {
            if ( a1 > 0x38F16D5 )
            {
              if ( a1 > 0x38FDDAB )
              {
                switch ( a1 )
                {
                  case 0x38FF040u:
                    return &Feature_NXTWebApps_DarkMode__private_descriptor;
                  case 0x39008F6u:
                    return &Feature_59771126__private_descriptor;
                  case 0x3900A67u:
                    return &Feature_NXTLicenseCheckReEvaluation__private_descriptor;
                  case 0x3904771u:
                    return &Feature_ID59787121__private_descriptor;
                }
                v10 = a1 == 59789368;
                goto LABEL_3029;
              }
              switch ( a1 )
              {
                case 0x38FDDABu:
                  return &Feature_NXTWebAppsHighContrastMultiCPCBackgroundImage__private_descriptor;
                case 0x38F16DBu:
                  return &Feature_VelTest_TestReady_TestEnabled_DD_External__private_descriptor;
                case 0x38F2365u:
                  return &Feature_Servicing_Sense_On_Server2012__private_descriptor;
                case 0x38F545Au:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x38F5616u:
                  return &Feature_NXTWindows365_ConnectionHotkeys__private_descriptor;
              }
              v7 = 0LL;
              v8 = &Feature_ID59735701__private_descriptor;
              v9 = a1 == 59735701;
            }
            else
            {
              if ( a1 == 59709141 )
                return &Feature_VelTest_TestReady_TestEnabled_ED_External__private_descriptor;
              if ( a1 > 0x38B6EE4 )
              {
                switch ( a1 )
                {
                  case 0x38B7910u:
                    return &Feature_59472144__private_descriptor;
                  case 0x38E9B65u:
                    return &Feature_NXTNightlight__private_descriptor;
                  case 0x38EB786u:
                    return &Feature_STP_CAPS__private_descriptor;
                  case 0x38EE99Cu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_FI59707833__private_descriptor;
                v9 = a1 == 59707833;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x38B6EE4u:
                  case 0x38AA3F1u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x38AC07Bu:
                    return &Feature_59424891__private_descriptor;
                  case 0x38AC333u:
                    return &Feature_ID59425587__private_descriptor;
                  case 0x38AE89Fu:
                    return &Feature_XDRSAC__private_descriptor;
                  case 0x38AFD64u:
                    return &Feature_59440484__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_59443500__private_descriptor;
                v9 = a1 == 59443500;
              }
            }
          }
          else
          {
            if ( a1 == 59399197 )
              return &Feature_59399197__private_descriptor;
            if ( a1 > 0x3897325 )
            {
              if ( a1 > 0x389D5C0 )
              {
                switch ( a1 )
                {
                  case 0x389F5F8u:
                    return &Feature_59373048__private_descriptor;
                  case 0x38A0E7Fu:
                    return &Feature_Servicing_MDEFixGetwPolicyParserStatic__private_descriptor;
                  case 0x38A1C21u:
                    return &Feature_ID59382817__private_descriptor;
                  case 0x38A32B5u:
                    return &Feature_AutoGenerateSparsePackagesForMCPB__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_DesktopSpotlightLogonFlagsWithSpotlightParametersLogging__private_descriptor;
                v9 = a1 == 59395710;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x389D5C0u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x3897335u:
                    return &Feature_XDRM365C__private_descriptor;
                  case 0x3898072u:
                    return &Feature_59342962__private_descriptor;
                  case 0x38986F2u:
                    return &Feature_ID59344626__private_descriptor;
                  case 0x389890Au:
                    return &Feature_59345162__private_descriptor;
                  case 0x389B80Eu:
                    return &Feature_59357198__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_59362808__private_descriptor;
                v9 = a1 == 59362808;
              }
            }
            else
            {
              if ( a1 == 59339557 )
                return &Feature_XDRVBC__private_descriptor;
              if ( a1 > 0x388E38B )
              {
                v212 = a1 - 59330102;
                if ( !v212 )
                  return &Feature_Servicing_MDE_LegacyEnvInfoHandler__private_descriptor;
                v213 = v212 - 5272;
                if ( !v213 )
                  return &Feature_NXTWindows365_UpdateRenameValidation__private_descriptor;
                v214 = v213 - 212;
                if ( !v214 )
                  return &Feature_Servicing_GenericEtwEventAggregator_Cleanup__private_descriptor;
                v215 = v214 - 40;
                if ( !v215 )
                  return &Feature_LockSpotlightCDMLiteMigration__private_descriptor;
                if ( v215 == 3906 )
                  return &Feature_XDRSC__private_descriptor;
                return 0LL;
              }
              switch ( a1 )
              {
                case 0x388E38Bu:
                  return &Feature_OneCopilotRemediation__private_descriptor;
                case 0x38863AFu:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x3886F8Cu:
                  return &Feature_59273100__private_descriptor;
                case 0x38889FFu:
                  return &Feature_NXTWebAppsBugFixAddWiFiFocusLost__private_descriptor;
                case 0x3889D17u:
                  return &Feature_NXTVoiceAccessHotkey__private_descriptor;
                case 0x388CCB5u:
                  return &Feature_Servicing_ResetProcessCacheFix__private_descriptor;
              }
              v7 = 0LL;
              v8 = &Feature_PenWorkSpaceAutoHideInteropFixes__private_descriptor;
              v9 = a1 == 59301057;
            }
          }
        }
      }
      else
      {
        if ( a1 == 59269249 )
          return &Feature_NXTWebAppsBugFixAddToolTip__private_descriptor;
        if ( a1 > 0x380D9FB )
        {
          if ( a1 > 0x385C561 )
          {
            if ( a1 > 0x387169B )
            {
              if ( a1 <= 0x3878B0D )
              {
                if ( a1 == 59214605 )
                  return &Feature_ID59214605__private_descriptor;
                v208 = a1 - 59184888;
                if ( !v208 )
                  return &Feature_UCPD_59184888__private_descriptor;
                v209 = v208 - 18439;
                if ( !v209 )
                  return &Feature_LPC__private_descriptor;
                v210 = v209 - 7440;
                if ( v210 )
                {
                  v211 = v210 - 4;
                  if ( v211 )
                  {
                    if ( v211 == 2997 )
                      return &Feature_59213768__private_descriptor;
                    return 0LL;
                  }
                }
                return (_UNKNOWN **)&_te__private_descriptor;
              }
              switch ( a1 )
              {
                case 0x387C9A3u:
                  return &Feature_59230627__private_descriptor;
                case 0x387F4B7u:
                  return &Feature_Servicing_IRunnablePtrCleanup__private_descriptor;
                case 0x3882A94u:
                  return &Feature_59255444__private_descriptor;
                case 0x3883689u:
                  return (_UNKNOWN **)&_te__private_descriptor;
              }
              v7 = 0LL;
              v8 = &Feature_NXTWebAppsQuickSettingsEscKeyDismiss__private_descriptor;
              v9 = a1 == 59268651;
            }
            else
            {
              if ( a1 == 59184795 )
                return &Feature_UCPD_59184795__private_descriptor;
              if ( a1 <= 0x38690ED )
              {
                switch ( a1 )
                {
                  case 0x38690EDu:
                    return &Feature_59150573__private_descriptor;
                  case 0x385C843u:
                    return &Feature_NXTLoginWatchdog__private_descriptor;
                  case 0x385D265u:
                    return &Feature_59101797__private_descriptor;
                  case 0x385F6BEu:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x385F7CBu:
                    return &Feature_59111371__private_descriptor;
                  case 0x38608A1u:
                    return &Feature_59115681__private_descriptor;
                }
                v10 = a1 == 59149674;
                goto LABEL_3029;
              }
              if ( a1 == 59155451 || a1 == 59158808 || a1 == 59162552 )
                return (_UNKNOWN **)&_te__private_descriptor;
              if ( a1 == 59178418 )
                return &Feature_PluginAuthenticatorsPostGAFixes__private_descriptor;
              v7 = 0LL;
              v8 = &Feature_UCPD_59184780__private_descriptor;
              v9 = a1 == 59184780;
            }
          }
          else
          {
            if ( a1 == 59098465 )
              return &Feature_UDKLC2D__private_descriptor;
            if ( a1 <= 0x38419DD )
            {
              if ( a1 == 58989021 )
                return &Feature_UexTest7__private_descriptor;
              if ( a1 > 0x3837081 )
              {
                v199 = a1 - 58950839;
                if ( v199 )
                {
                  v200 = v199 - 18556;
                  if ( !v200 )
                    return &Feature_Servicing_SensePushWnsTimeout__private_descriptor;
                  v201 = v200 - 17534;
                  if ( !v201 )
                    return &Feature_UDKLFE__private_descriptor;
                  v202 = v201 - 2043;
                  if ( !v202 )
                    return &Feature_TestLoc1Perf__private_descriptor;
                  if ( v202 == 30 )
                    return &Feature_Ten2Loc__private_descriptor;
                  return 0LL;
                }
                return (_UNKNOWN **)&_te__private_descriptor;
              }
              switch ( a1 )
              {
                case 0x3837081u:
                  return &Feature_EnableIddCx112__private_descriptor;
                case 0x381CD32u:
                  return &Feature_Servicing_MDE_AllowStaticAnalyzeChanges__private_descriptor;
                case 0x381E7E1u:
                  return &Feature_NXTHandleBrowserProcessFailures__private_descriptor;
                case 0x3834306u:
                  return &Feature_58934022__private_descriptor;
                case 0x3834BE7u:
                  return &Feature_58936295__private_descriptor;
                case 0x3834EFDu:
                  return &Feature_58937085__private_descriptor;
              }
              v10 = a1 == 58937591;
              goto LABEL_3029;
            }
            if ( a1 <= 0x3846A45 )
            {
              if ( a1 == 59009605 )
                return &Feature_ID59009605__private_descriptor;
              v203 = a1 - 58989070;
              if ( !v203 )
                return &Feature_TestUex12__private_descriptor;
              v204 = v203 - 22;
              if ( !v204 )
                return &Feature_TestLoc02__private_descriptor;
              v205 = v204 - 85;
              if ( !v205 )
                return &Feature_TestLoc03__private_descriptor;
              v206 = v205 - 4770;
              if ( !v206 )
                return (_UNKNOWN **)&_te__private_descriptor;
              v207 = v206 - 6591;
              if ( !v207 )
                return &Feature_Servicing_AutoRestartableRegistryWatcherFix__private_descriptor;
              v10 = v207 == 5082;
              goto LABEL_3029;
            }
            switch ( a1 )
            {
              case 0x384749Bu:
                return &Feature_59012251__private_descriptor;
              case 0x384B05Du:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x384D1BFu:
                return &Feature_59036095__private_descriptor;
              case 0x3853ABEu:
                return &Feature_59062974__private_descriptor;
            }
            v7 = 0LL;
            v8 = &Feature_C2DEPK__private_descriptor;
            v9 = a1 == 59091346;
          }
        }
        else
        {
          if ( a1 == 58776059 )
            return &Feature_58776059__private_descriptor;
          if ( a1 > 0x37E287E )
          {
            if ( a1 > 0x37EEAFF )
            {
              if ( a1 <= 0x38029FF )
              {
                if ( a1 == 58731007 )
                  return &Feature_NXTWebAppsMCPCAscFixes__private_descriptor;
                v194 = a1 - 58672218;
                if ( !v194 )
                  return &Feature_58672218__private_descriptor;
                v195 = v194 - 4974;
                if ( v195 )
                {
                  v196 = v195 - 5841;
                  if ( !v196 )
                    return &Feature_DTV2_Test__private_descriptor;
                  v197 = v196 - 8955;
                  if ( !v197 )
                    return &Feature_NXTWindows365_EnhancedConnectionsSupport__private_descriptor;
                  v198 = v197 - 17;
                  if ( !v198 )
                    return &Feature_NXTWindows365_MtaOffloading__private_descriptor;
                  if ( v198 == 28287 )
                    return &Feature_58720292__private_descriptor;
                  return 0LL;
                }
                return (_UNKNOWN **)&_te__private_descriptor;
              }
              if ( a1 == 58735068 || a1 == 58737849 || a1 == 58742877 || a1 == 58744437 )
                return (_UNKNOWN **)&_te__private_descriptor;
              v10 = a1 == 58757534;
              goto LABEL_3029;
            }
            if ( a1 == 58649343 )
              return (_UNKNOWN **)&_te__private_descriptor;
            if ( a1 <= 0x37EA85E )
            {
              if ( a1 != 58632286 )
              {
                v189 = a1 - 58599553;
                if ( !v189 )
                  return &Feature_Standalone_26_03_NonSec__private_descriptor;
                v190 = v189 - 6;
                if ( !v190 )
                  return &Feature_Standalone_26_04_NonSec__private_descriptor;
                v191 = v190 - 4;
                if ( !v191 )
                  return &Feature_Standalone_26_05_NonSec__private_descriptor;
                v192 = v191 - 7;
                if ( !v192 )
                  return &Feature_Standalone_26_06_NonSec__private_descriptor;
                v193 = v192 - 9203;
                if ( !v193 )
                  return &Feature_Servicing_MDE_DLP_Containment__private_descriptor;
                if ( v193 == 22076 )
                  return &Feature_DesktopSpotlightFirstLogonValidationLogging__private_descriptor;
                return 0LL;
              }
              return (_UNKNOWN **)&_te__private_descriptor;
            }
            switch ( a1 )
            {
              case 0x37EA9A2u:
                return &Feature_SmartScreen_ETL_Support__private_descriptor;
              case 0x37EB092u:
                return &Feature_58634386__private_descriptor;
              case 0x37EB5A8u:
                return &Feature_Servicing_WinAppSdkReentrantDisposeCrash16__private_descriptor;
              case 0x37EB83Au:
                return &Feature_ID58636346__private_descriptor;
            }
            v7 = 0LL;
            v8 = &Feature_NXTWebAppsActiveSearchField__private_descriptor;
            v9 = a1 == 58636697;
          }
          else
          {
            if ( a1 == 58599550 )
              return &Feature_Standalone_26_02_NonSec__private_descriptor;
            if ( a1 > 0x37C7E7F )
            {
              if ( a1 > 0x37D7E5E )
              {
                switch ( a1 )
                {
                  case 0x37DA754u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x37DB3D0u:
                    return &Feature_58569680__private_descriptor;
                  case 0x37DBFFDu:
                    return &Feature_58572797__private_descriptor;
                  case 0x37E2702u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_Standalone_26_01_NonSec__private_descriptor;
                v9 = a1 == 58599532;
              }
              else
              {
                switch ( a1 )
                {
                  case 0x37D7E5Eu:
                    return &Feature_58555998__private_descriptor;
                  case 0x37D0D78u:
                    return &Feature_SWT_4__private_descriptor;
                  case 0x37D0F78u:
                    return &Feature_58527608__private_descriptor;
                  case 0x37D4B56u:
                    return (_UNKNOWN **)&_te__private_descriptor;
                  case 0x37D5032u:
                    return &Feature_Servicing_MDE_UseGlobalEvent__private_descriptor;
                  case 0x37D518Du:
                    return &Feature_Servicing_MDE_UseOldOpenOplockedHandleCode__private_descriptor;
                }
                v7 = 0LL;
                v8 = &Feature_SystemTrayComponent__private_descriptor;
                v9 = a1 == 58550794;
              }
            }
            else
            {
              if ( a1 == 58490495 )
                return &Feature_58490495__private_descriptor;
              if ( a1 > 0x37C12C5 )
              {
                v185 = a1 - 58471668;
                if ( !v185 )
                  return (_UNKNOWN **)&_te__private_descriptor;
                v186 = v185 - 9491;
                if ( !v186 )
                  return &Feature_58481159__private_descriptor;
                v187 = v186 - 1839;
                if ( !v187 )
                  return (_UNKNOWN **)&_te__private_descriptor;
                v188 = v187 - 9;
                if ( !v188 )
                  return &Feature_58483007__private_descriptor;
                v10 = v188 == 2089;
                goto LABEL_3029;
              }
              switch ( a1 )
              {
                case 0x37C12C5u:
                  return &Feature_58462917__private_descriptor;
                case 0x37BD064u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x37BDB8Bu:
                  return &Feature_58448779__private_descriptor;
                case 0x37BDE85u:
                  return &Feature_SoftLandingInternal__private_descriptor;
                case 0x37BF6C9u:
                  return &Feature_58455753__private_descriptor;
                case 0x37C02A0u:
                  return (_UNKNOWN **)&_te__private_descriptor;
              }
              v7 = 0LL;
              v8 = &Feature_58460776__private_descriptor;
              v9 = a1 == 58460776;
            }
          }
        }
      }
    }
    goto LABEL_3054;
  }
  if ( a1 <= 0x3BBA3C5 )
  {
    if ( a1 == 62628805 )
      return &Feature_62628805__private_descriptor;
    if ( a1 <= 0x3B2C9AF )
    {
      if ( a1 == 62048687 )
        return &Feature_62048687__private_descriptor;
      if ( a1 > 0x3AE4E59 )
      {
        if ( a1 > 0x3AFB527 )
        {
          if ( a1 > 0x3B04B98 )
          {
            if ( a1 > 0x3B191EC )
            {
              switch ( a1 )
              {
                case 0x3B19287u:
                  return &Feature_61969031__private_descriptor;
                case 0x3B1DAA7u:
                  return &Feature_NXTSeparateA11yScript__private_descriptor;
                case 0x3B21483u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x3B2A9C3u:
                  return &Feature_Servicing_WinAppSdkFixFECrashFromGetModuleHandle20__private_descriptor;
              }
              v10 = a1 == 62041628;
              goto LABEL_3029;
            }
            switch ( a1 )
            {
              case 0x3B191ECu:
                return &Feature_61968876__private_descriptor;
              case 0x3B07E18u:
                return &Feature_61898264__private_descriptor;
              case 0x3B080CAu:
                return &Feature_SimpleCborCose__private_descriptor;
              case 0x3B10D37u:
                return &Feature_61934903__private_descriptor;
              case 0x3B127FDu:
                return &Feature_61941757__private_descriptor;
            }
            v7 = 0LL;
            v8 = &Feature_61954847__private_descriptor;
            v9 = a1 == 61954847;
          }
          else
          {
            if ( a1 == 61885336 )
              return &Feature_61885336__private_descriptor;
            if ( a1 <= 0x3B00E9A )
            {
              if ( a1 == 61869722 )
                return &Feature_SpeechRuntime_1_49_1_Narrator__private_descriptor;
              v283 = a1 - 61850090;
              if ( !v283 )
                return &Feature_NXTWebAppsA11yDialogFocus__private_descriptor;
              v284 = v283 - 3315;
              if ( !v284 )
                return &Feature_CDVI__private_descriptor;
              v285 = v284 - 685;
              if ( !v285 )
                return &Feature_Servicing_WinAppSdkPopulateContactCrashFix20__private_descriptor;
              v286 = v285 - 8757;
              if ( !v286 )
                return &Feature_61862847__private_descriptor;
              v287 = v286 - 6873;
              if ( !v287 )
                return &Feature_SpeechRuntime_1_49_1_VoiceAccess__private_descriptor;
              if ( v287 == 1 )
                return &Feature_SpeechRuntime_1_49_1_LiveCaptions__private_descriptor;
              return 0LL;
            }
            switch ( a1 )
            {
              case 0x3B00F0Cu:
                return &Feature_SpeechRuntime_1_49_1_VoiceTyping__private_descriptor;
              case 0x3B01FEDu:
                return &Feature_NXTWebApps_DarkModeMultimon__private_descriptor;
              case 0x3B02924u:
                return &Feature_FconWinFlags_MultiFeature__private_descriptor;
              case 0x3B0469Bu:
                return (_UNKNOWN **)&_te__private_descriptor;
            }
            v7 = 0LL;
            v8 = &Feature_61885326__private_descriptor;
            v9 = a1 == 61885326;
          }
        }
        else
        {
          if ( a1 == 61846823 )
            return (_UNKNOWN **)&_te__private_descriptor;
          if ( a1 > 0x3AF97B9 )
          {
            if ( a1 <= 0x3AFAF97 )
            {
              if ( a1 == 61845399 )
                return &Feature_61845399__private_descriptor;
              if ( a1 > 0x3AF97C1 )
              {
                v279 = a1 - 61839298;
                if ( !v279 )
                  return &Feature_ReleaseManaged_Standalone_Enabled_2606__private_descriptor;
                v280 = v279 - 1;
                if ( !v280 )
                  return &Feature_ReleaseManaged_Standalone_Enabled_2607__private_descriptor;
                v281 = v280 - 1;
                if ( !v281 )
                  return &Feature_ReleaseManaged_Standalone_Enabled_2608__private_descriptor;
                v282 = v281 - 1;
                if ( !v282 )
                  return &Feature_ReleaseManaged_Standalone_Enabled_2609__private_descriptor;
                if ( v282 == 1 )
                  return &Feature_ReleaseManaged_Standalone_Enabled_2610__private_descriptor;
              }
              else
              {
                if ( a1 == 61839297 )
                  return &Feature_ReleaseManaged_Standalone_Enabled_2605__private_descriptor;
                v275 = a1 - 61839291;
                if ( !v275 )
                  return &Feature_ReleaseManaged_Standalone_2607__private_descriptor;
                v276 = v275 - 2;
                if ( !v276 )
                  return &Feature_ReleaseManaged_Standalone_2608__private_descriptor;
                v277 = v276 - 1;
                if ( !v277 )
                  return &Feature_ReleaseManaged_Standalone_2609__private_descriptor;
                v278 = v277 - 1;
                if ( !v278 )
                  return &Feature_ReleaseManaged_Standalone_2610__private_descriptor;
                if ( v278 == 1 )
                  return &Feature_ReleaseManaged_Standalone_Enabled_2604__private_descriptor;
              }
            }
            return 0LL;
          }
          if ( a1 == 61839289 )
            return &Feature_ReleaseManaged_Standalone_2606__private_descriptor;
          if ( a1 > 0x3AEC2C8 )
          {
            v271 = a1 - 61795877;
            if ( !v271 )
              return &Feature_DriverSetup_CopyInfPendingUpdate__private_descriptor;
            v272 = v271 - 29397;
            if ( !v272 )
              return &Feature_CAM_Mcp_PolicyEnforcement__private_descriptor;
            v273 = v272 - 5553;
            if ( !v273 )
              return &Feature_61830827__private_descriptor;
            v274 = v273 - 8460;
            if ( !v274 )
              return &Feature_ReleaseManaged_Standalone_2604__private_descriptor;
            if ( v274 == 1 )
              return &Feature_ReleaseManaged_Standalone_2605__private_descriptor;
            return 0LL;
          }
          switch ( a1 )
          {
            case 0x3AEC2C8u:
              return &Feature_SoftLandingBootstrapRegKey__private_descriptor;
            case 0x3AE4E69u:
              return &Feature_61754985__private_descriptor;
            case 0x3AE64A7u:
              return &Feature_61760679__private_descriptor;
            case 0x3AE655Fu:
              return &Feature_Servicing_WinAppSdkFixImplicitHideAnimationCrash__private_descriptor;
            case 0x3AE6A8Cu:
              return &Feature_NXTWindows365_GuestTenantAwareAuthentication__private_descriptor;
            case 0x3AE7392u:
              return &Feature_NXTWindows365_HttpNetworkGaurd__private_descriptor;
          }
          v7 = 0LL;
          v8 = &Feature_61780816__private_descriptor;
          v9 = a1 == 61780816;
        }
      }
      else
      {
        if ( a1 == 61754969 )
          return &Feature_ID61754969__private_descriptor;
        if ( a1 > 0x3ABA109 )
        {
          if ( a1 > 0x3ACED6A )
          {
            if ( a1 > 0x3AE080A )
            {
              switch ( a1 )
              {
                case 0x3AE147Au:
                  return &Feature_61740154__private_descriptor;
                case 0x3AE23CFu:
                  return &Feature_61744079__private_descriptor;
                case 0x3AE24CAu:
                  return &Feature_61744330__private_descriptor;
                case 0x3AE2BC1u:
                  return (_UNKNOWN **)&_te__private_descriptor;
              }
              v10 = a1 == 61751309;
              goto LABEL_3029;
            }
            switch ( a1 )
            {
              case 0x3AE080Au:
                return &Feature_CascadeDisabledCapabilityConsentOnly__private_descriptor;
              case 0x3AD6035u:
                return &Feature_61694005__private_descriptor;
              case 0x3AD6A18u:
                return &Feature_61696536__private_descriptor;
              case 0x3AD6F6Bu:
                return &Feature_61697899__private_descriptor;
              case 0x3AD9DE7u:
                return &Feature_61709799__private_descriptor;
              case 0x3ADC11Bu:
                return &Feature_61718811__private_descriptor;
            }
            v7 = 0LL;
            v8 = &Feature_61720136__private_descriptor;
            v9 = a1 == 61720136;
          }
          else
          {
            if ( a1 == 61664618 )
              return &Feature_61664618__private_descriptor;
            if ( a1 <= 0x3AC242B )
            {
              if ( a1 == 61613099 )
                return &Feature_61613099__private_descriptor;
              v266 = a1 - 61584119;
              if ( !v266 )
                return &Feature_61584119__private_descriptor;
              v267 = v266 - 11506;
              if ( v267 )
              {
                v268 = v267 - 88;
                if ( !v268 )
                  return &Feature_NXTWindows365_EnableCallRemoting__private_descriptor;
                v269 = v268 - 14110;
                if ( !v269 )
                  return &Feature_Mcp_InboxOnlyLaunchPath__private_descriptor;
                v270 = v269 - 951;
                if ( !v270 )
                  return &Feature_61610774__private_descriptor;
                if ( v270 == 6 )
                  return &Feature_61610780__private_descriptor;
                return 0LL;
              }
              return (_UNKNOWN **)&_te__private_descriptor;
            }
            switch ( a1 )
            {
              case 0x3AC25BFu:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x3AC9FADu:
                return &Feature_AgentUserConsentExperience_TimeBased__private_descriptor;
              case 0x3ACA29Fu:
                return &Feature_NXTWebAppsBtOutlineClip__private_descriptor;
              case 0x3ACD9F6u:
                return &Feature_CoreKeyboardMultiClient__private_descriptor;
            }
            v7 = 0LL;
            v8 = &Feature_61660453__private_descriptor;
            v9 = a1 == 61660453;
          }
        }
        else
        {
          if ( a1 == 61579529 )
            return &Feature_61579529__private_descriptor;
          if ( a1 > 0x3AA2632 )
          {
            if ( a1 <= 0x3AB0AE1 )
            {
              if ( a1 == 61541089 )
                return &Feature_FixBug61541089__private_descriptor;
              v261 = a1 - 61483244;
              if ( !v261 )
                return &Feature_61483244__private_descriptor;
              v262 = v261 - 15445;
              if ( !v262 )
                return &Feature_61498689__private_descriptor;
              v263 = v262 - 3166;
              if ( !v263 )
                return &Feature_61501855__private_descriptor;
              v264 = v263 - 30903;
              if ( !v264 )
                return &Feature_61532758__private_descriptor;
              v265 = v264 - 1246;
              if ( !v265 )
                return &Feature_UCPD_61534004__private_descriptor;
              if ( v265 == 11 )
                return &Feature_UCPD_61534015__private_descriptor;
              return 0LL;
            }
            switch ( a1 )
            {
              case 0x3AB111Eu:
                return &Feature_NXTLanguageCapabilityAsync__private_descriptor;
              case 0x3AB43C2u:
                return &Feature_61555650__private_descriptor;
              case 0x3AB7581u:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x3AB8223u:
                return &Feature_AADJNavigationErrorCallback__private_descriptor;
            }
            v7 = 0LL;
            v8 = &Feature_AsyncSystrayIconDataModelLoading__private_descriptor;
            v9 = a1 == 61575678;
          }
          else
          {
            if ( a1 == 61482546 )
              return &Feature_NXTWebAppsLanguageFixes__private_descriptor;
            if ( a1 <= 0x3A9E45F )
            {
              switch ( a1 )
              {
                case 0x3A9E45Fu:
                  return &Feature_61465695__private_descriptor;
                case 0x3A97470u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x3A97ED5u:
                  return &Feature_UsePlatformIfEvergreenInaccessible__private_descriptor;
                case 0x3A991A1u:
                  return (_UNKNOWN **)&_te__private_descriptor;
                case 0x3A9BCD8u:
                  return &Feature_NXTWebAppsLottieOptimizations__private_descriptor;
                case 0x3A9C010u:
                  return &Feature_61456400__private_descriptor;
              }
              v10 = a1 == 61456870;
              goto LABEL_3029;
            }
            switch ( a1 )
            {
              case 0x3A9E8CBu:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x3AA0175u:
                return &Feature_61473141__private_descriptor;
              case 0x3AA0E2Du:
                return &Feature_ID61476397__private_descriptor;
              case 0x3AA113Fu:
                return &Feature_FileExplorer_ReportRenderCommitTelemetry__private_descriptor;
            }
            v7 = 0LL;
            v8 = &Feature_61482515__private_descriptor;
            v9 = a1 == 61482515;
          }
        }
      }
      goto LABEL_3054;
    }
    if ( a1 <= 0x3B80C8B )
    {
      if ( a1 == 62393483 )
        return &Feature_NXTWindows365_AccessibilityBugFromConformanceTesting__private_descriptor;
      if ( a1 > 0x3B5FBC1 )
      {
        if ( a1 <= 0x3B762F9 )
        {
          if ( a1 == 62350073 )
            return &Feature_NXTWindows365_WinRT_BugfixForClientRegistrationOnSystemSleep__private_descriptor;
          if ( a1 <= 0x3B66E2B )
          {
            if ( a1 != 62287403 )
            {
              v292 = a1 - 62260939;
              if ( v292 )
              {
                v293 = v292 - 212;
                if ( !v293 )
                  return &Feature_62261151__private_descriptor;
                v294 = v293 - 3403;
                if ( v294 )
                {
                  v295 = v294 - 80;
                  if ( !v295 )
                    return &Feature_62264634__private_descriptor;
                  v296 = v295 - 1781;
                  if ( !v296 )
                    return &Feature_NXTWindows365_COMPortRedirection__private_descriptor;
                  if ( v296 == 9730 )
                    return &Feature_Servicing_WinAppSdkThemeSettingsOffThreadCrashFix21__private_descriptor;
                  return 0LL;
                }
              }
            }
            return (_UNKNOWN **)&_te__private_descriptor;
          }
          switch ( a1 )
          {
            case 0x3B696F9u:
              return &Feature_DriverSetup_WuQueryDriverRequirementsOpenHandles__private_descriptor;
            case 0x3B6987Au:
            case 0x3B6A14Bu:
              return (_UNKNOWN **)&_te__private_descriptor;
            case 0x3B6F415u:
              return &Feature_62321685__private_descriptor;
          }
          v10 = a1 == 62333783;
          goto LABEL_3029;
        }
        if ( a1 <= 0x3B7AF68 )
        {
          if ( a1 != 62369640 )
          {
            v297 = a1 - 62351937;
            if ( v297 )
            {
              v298 = v297 - 1394;
              if ( !v298 )
                return &Feature_62353331__private_descriptor;
              v299 = v298 - 12782;
              if ( !v299 )
                return &Feature_LockReliabilityMeasuresWave3__private_descriptor;
              v300 = v299 - 874;
              if ( !v300 )
                return &Feature_62366987__private_descriptor;
              if ( v300 == 52 )
                return &Feature_62367039__private_descriptor;
              return 0LL;
            }
          }
          return (_UNKNOWN **)&_te__private_descriptor;
        }
        switch ( a1 )
        {
          case 0x3B7B8E0u:
            return &Feature_62372064__private_descriptor;
          case 0x3B7C0CDu:
            return (_UNKNOWN **)&_te__private_descriptor;
          case 0x3B7C268u:
            return &Feature_62374504__private_descriptor;
          case 0x3B7E1B7u:
            return &Feature_62382519__private_descriptor;
        }
        v7 = 0LL;
        v8 = &Feature_62385070__private_descriptor;
        v9 = a1 == 62385070;
      }
      else
      {
        if ( a1 == 62258113 )
          return (_UNKNOWN **)&_te__private_descriptor;
        if ( a1 > 0x3B42E02 )
        {
          if ( a1 > 0x3B4A45B )
          {
            switch ( a1 )
            {
              case 0x3B4A665u:
                return &Feature_NXTWindows365_EnableSilentAuthForGraph__private_descriptor;
              case 0x3B4AEFCu:
                return &Feature_CommercialBackupDefaultEnablement__private_descriptor;
              case 0x3B4E0BDu:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x3B5507Eu:
                return &Feature_62214270__private_descriptor;
            }
            v7 = 0LL;
            v8 = &Feature_62228556__private_descriptor;
            v9 = a1 == 62228556;
          }
          else
          {
            switch ( a1 )
            {
              case 0x3B4A45Bu:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x3B432F9u:
                return &Feature_62141177__private_descriptor;
              case 0x3B489DAu:
                return &Feature_CoreUIClientMultiProcess__private_descriptor;
              case 0x3B49426u:
                return &Feature_NXTLaunchPairingInitRaceFix__private_descriptor;
              case 0x3B4975Bu:
                return &Feature_62166875__private_descriptor;
              case 0x3B498D5u:
                return &Feature_K2_Shell_Watson_6D__private_descriptor;
            }
            v7 = 0LL;
            v8 = &Feature_NXTUseAspenWindowUtils__private_descriptor;
            v9 = a1 == 62169456;
          }
        }
        else
        {
          if ( a1 == 62139906 )
            return &Feature_NXTCredUIInlineMode__private_descriptor;
          if ( a1 > 0x3B39F54 )
          {
            v288 = a1 - 62103454;
            if ( !v288 )
              return &Feature_62103454__private_descriptor;
            v289 = v288 - 31543;
            if ( !v289 )
              return &Feature_Servicing_WinAppSdkSynchronizedLayout20__private_descriptor;
            v290 = v289 - 99;
            if ( !v290 )
              return &Feature_62135096__private_descriptor;
            v291 = v290 - 479;
            if ( !v291 )
              return &Feature_SettingsKeywordsCleanup__private_descriptor;
            if ( v291 == 684 )
              return &Feature_NXTWindows365_DeviceCardBugFixesFor2606__private_descriptor;
            return 0LL;
          }
          switch ( a1 )
          {
            case 0x3B39F54u:
              return (_UNKNOWN **)&_te__private_descriptor;
            case 0x3B2E716u:
              return &Feature_SoftLandingUiaAnchorFix__private_descriptor;
            case 0x3B2F134u:
              return &Feature_NXTPreRegisterInboxAppsInMachineOOBE__private_descriptor;
            case 0x3B2F473u:
              return &Feature_62059635__private_descriptor;
            case 0x3B33204u:
              return &Feature_NXTLoginAsCandidateUser__private_descriptor;
            case 0x3B34476u:
              return &Feature_ID62080118__private_descriptor;
          }
          v7 = 0LL;
          v8 = &Feature_MshwstagingReplat__private_descriptor;
          v9 = a1 == 62089811;
        }
      }
      goto LABEL_3054;
    }
    if ( a1 <= 0x3BA5F9E )
    {
      if ( a1 == 62545822 )
        return &Feature_NXTWindows365_DisplayDisconnectErrorCodes__private_descriptor;
      if ( a1 <= 0x3B8C652 )
      {
        if ( a1 == 62441042 )
          return &Feature_K2_Shell_Watson_7D__private_descriptor;
        if ( a1 > 0x3B86B9B )
        {
          v306 = a1 - 62417822;
          if ( !v306 )
            return &Feature_BaseOS_BugFixes_62417822__private_descriptor;
          v307 = v306 - 2;
          if ( !v307 )
            return &Feature_BaseOS_BugFixes_62417824__private_descriptor;
          v308 = v307 - 4371;
          if ( !v308 )
            return &Feature_Servicing_WinAppSdkPegPeerRemoveTemplateChild20__private_descriptor;
          v309 = v308 - 11116;
          if ( !v309 )
            return &Feature_DesktopSpotlightUndockedFeatureFlyoutUsageTracking__private_descriptor;
          if ( v309 == 4423 )
            return &Feature_62437734__private_descriptor;
        }
        else
        {
          if ( a1 == 62417819 )
            return &Feature_BaseOS_BugFixes_62417819__private_descriptor;
          v301 = a1 - 62393567;
          if ( !v301 )
            return &Feature_Servicing_WinAppSdkPopupReplayUseAfterFree20__private_descriptor;
          v302 = v301 - 2337;
          if ( !v302 )
            return &Feature_SoftLandingTaskCrashHangFix__private_descriptor;
          v303 = v302 - 10147;
          if ( !v303 )
            return &Feature_Servicing_WinAppSdkXamlIslandUiaTeardownCrash20__private_descriptor;
          v304 = v303 - 6964;
          if ( !v304 )
            return &Feature_62413015__private_descriptor;
          v305 = v304 - 4764;
          if ( !v305 )
            return &Feature_BaseOS_BugFixes_62417779__private_descriptor;
          if ( v305 == 39 )
            return &Feature_BaseOS_BugFixes_62417818__private_descriptor;
        }
        return 0LL;
      }
      if ( a1 <= 0x3B9AC25 )
      {
        if ( a1 == 62499877 )
          return &Feature_NXTSequenceBoundCallStrongRef__private_descriptor;
        v310 = a1 - 62441328;
        if ( !v310 )
          return &Feature_NXTWindows365_SupportServerCertificateErrorDialogs__private_descriptor;
        v311 = v310 - 934;
        if ( !v311 )
          return &Feature_62442262__private_descriptor;
        v312 = v311 - 25889;
        if ( !v312 )
          return &Feature_MsQuic_2_5_8__private_descriptor;
        v313 = v312 - 3733;
        if ( !v313 )
          return &Feature_Servicing_WinAppSdkAcrylicBrushInitializePropertyInMarkup__private_descriptor;
        v314 = v313 - 12053;
        if ( !v314 )
          return (_UNKNOWN **)&_te__private_descriptor;
        v10 = v314 == 59;
        goto LABEL_3029;
      }
      switch ( a1 )
      {
        case 0x3B9DE8Bu:
          return &Feature_NXTWindows365_DeviceCardsBugfixesFor2608__private_descriptor;
        case 0x3BA49FBu:
          return &Feature_IrisServiceTokenImprovement__private_descriptor;
        case 0x3BA4B5Au:
        case 0x3BA5363u:
          return (_UNKNOWN **)&_te__private_descriptor;
      }
      v7 = 0LL;
      v8 = &Feature_Servicing_WinAppSdkXamlReserveVectorSpace__private_descriptor;
      v9 = a1 == 62542953;
      goto LABEL_3054;
    }
    if ( a1 <= 0x3BB0F36 )
    {
      if ( a1 == 62590774 )
        return &Feature_NXTCADLetWebAppHandleEscKey__private_descriptor;
      if ( a1 > 0x3BAE842 )
      {
        v315 = a1 - 62580803;
        if ( !v315 )
          return &Feature_Bundle_NXT_GeBrSimShip_2611__private_descriptor;
        v316 = v315 - 1;
        if ( !v316 )
          return &Feature_Bundle_NXT_GeBrSimShip_2608__private_descriptor;
        v317 = v316 - 2;
        if ( !v317 )
          return &Feature_Bundle_NXT_GeBrSimShip_2607__private_descriptor;
        v318 = v317 - 271;
        if ( !v318 )
          return &Feature_NXTWebAppsActiveSearchFieldClearFocus__private_descriptor;
        if ( v318 == 8776 )
          return &Feature_NXTWebAppsA11yCredUI__private_descriptor;
        return 0LL;
      }
      switch ( a1 )
      {
        case 0x3BAE842u:
          return &Feature_Bundle_NXT_GeBrSimShip_2610__private_descriptor;
        case 0x3BA62A1u:
          return &Feature_NXTWebAppsWiFiRetryLogic__private_descriptor;
        case 0x3BA9E5Fu:
        case 0x3BAE0F7u:
          return (_UNKNOWN **)&_te__private_descriptor;
        case 0x3BAE392u:
          return &Feature_NXTWebAppsWiFiUnsupportedAuthenticationUX__private_descriptor;
        case 0x3BAE55Cu:
          return &Feature_NXTDropDownFocusBugfix__private_descriptor;
      }
      v7 = 0LL;
      v8 = &Feature_FconWinFlags_Variants__private_descriptor;
      v9 = a1 == 62580647;
      goto LABEL_3054;
    }
    if ( a1 <= 0x3BB4B56 )
    {
      if ( a1 != 62606166 )
      {
        v319 = a1 - 62591535;
        if ( !v319 )
          return &Feature_NXTWindows365_VisualConfirmationForCopyToClipboardButton__private_descriptor;
        v320 = v319 - 159;
        if ( !v320 )
          return &Feature_NXTWindows365_WebAppsAllyBugfixesFor2609__private_descriptor;
        v321 = v320 - 279;
        if ( !v321 )
          return &Feature_NXTWebAppsA11yNoInternetDialog__private_descriptor;
        v322 = v321 - 67;
        if ( !v322 )
          return &Feature_NXTWindows365_WebAppsAllyBugfixesFor2608__private_descriptor;
        if ( v322 == 10520 )
          return &Feature_62602560__private_descriptor;
        return 0LL;
      }
      return (_UNKNOWN **)&_te__private_descriptor;
    }
    v323 = a1 - 62628770;
    if ( !v323 )
      return (_UNKNOWN **)&_te__private_descriptor;
    v324 = v323 - 28;
    if ( !v324 )
      return &Feature_62628798__private_descriptor;
    v325 = v324 - 2;
    if ( !v325 )
      return &Feature_62628800__private_descriptor;
    v327 = v325 - 3;
    v326 = v327 == 0;
LABEL_3015:
    if ( v326 )
      return (_UNKNOWN **)&_te__private_descriptor;
    v10 = v327 == 1;
    goto LABEL_3029;
  }
  if ( a1 <= 0x3C3A4F5 )
  {
    if ( a1 == 63153397 )
      return &Feature_NXTDeviceResetOOBEBugfix__private_descriptor;
    if ( a1 > 0x3BE05C5 )
    {
      if ( a1 > 0x3C0E811 )
      {
        if ( a1 > 0x3C2C821 )
        {
          if ( a1 > 0x3C35FE6 )
          {
            switch ( a1 )
            {
              case 0x3C366BAu:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x3C37AFEu:
                return &Feature_63142654__private_descriptor;
              case 0x3C3846Du:
              case 0x3C38543u:
                return (_UNKNOWN **)&_te__private_descriptor;
            }
            v10 = a1 == 63152392;
          }
          else
          {
            if ( a1 == 63135718 )
              return &Feature_NXTDeviceReset_CloudPCDevicePolicy__private_descriptor;
            v344 = a1 - 63099351;
            if ( !v344 )
              return &Feature_63099351__private_descriptor;
            v345 = v344 - 6080;
            if ( !v345 )
              return (_UNKNOWN **)&_te__private_descriptor;
            v346 = v345 - 28998;
            if ( !v346 )
              return &Feature_NXTWindows365_FixForDeviceCardScrollbar__private_descriptor;
            v347 = v346 - 934;
            if ( !v347 )
              return &Feature_NXTWindows365_HangDetection__private_descriptor;
            v10 = v347 == 15;
          }
          goto LABEL_3029;
        }
        if ( a1 == 63096865 )
          return &Feature_Servicing_WinAppSdkLiftedInputHaptics20__private_descriptor;
        if ( a1 > 0x3C1CEE7 )
        {
          switch ( a1 )
          {
            case 0x3C1E20Fu:
              return &Feature_NXTUpdateNotificationCoroutineLifetime__private_descriptor;
            case 0x3C221EAu:
              return (_UNKNOWN **)&_te__private_descriptor;
            case 0x3C288A6u:
              return &Feature_NXTWebAppsFluent3Upgrade__private_descriptor;
            case 0x3C29081u:
              return &Feature_RdpIddWindowedMonitorUpdates__private_descriptor;
          }
          v10 = a1 == 63092773;
          goto LABEL_3029;
        }
        switch ( a1 )
        {
          case 0x3C1CEE7u:
            return &Feature_63033063__private_descriptor;
          case 0x3C149B5u:
            return &Feature_Servicing_WinAppSdkHoverPointerSourceUpdateWhilePressed20__private_descriptor;
          case 0x3C178ADu:
            return &Feature_NXTWindows365_DisableAxBitmapPersistence__private_descriptor;
          case 0x3C18431u:
            return &Feature_NXTWatermarkOOBEPlacementFix__private_descriptor;
          case 0x3C18C3Fu:
            return &Feature_NXTTenantBrandingMimeValidation__private_descriptor;
          case 0x3C1BAAFu:
            return (_UNKNOWN **)&_te__private_descriptor;
        }
        v7 = 0LL;
        v8 = &Feature_NXTCaptivePortalReliability__private_descriptor;
        v9 = a1 == 63032244;
      }
      else
      {
        if ( a1 == 62973969 )
          return &Feature_ID62973969__private_descriptor;
        if ( a1 > 0x3BF361F )
        {
          if ( a1 > 0x3C02E11 )
          {
            v340 = a1 - 62932453;
            if ( !v340 )
              return &Feature_TaskbarEUIListView__private_descriptor;
            v341 = v340 - 20120;
            if ( !v341 )
              return &Feature_62952573__private_descriptor;
            v342 = v341 - 6;
            if ( !v342 )
              return &Feature_62952579__private_descriptor;
            v343 = v342 - 7864;
            if ( v343 )
            {
              if ( v343 == 1039 )
                return &Feature_ID62961482__private_descriptor;
              return 0LL;
            }
            return (_UNKNOWN **)&_te__private_descriptor;
          }
          switch ( a1 )
          {
            case 0x3C02E11u:
              return &Feature_62926353__private_descriptor;
            case 0x3BFDD31u:
              return &Feature_NXTWindows365_UseShutdownPolicyForSessionTermination__private_descriptor;
            case 0x3BFE79Cu:
              return &Feature_62908316__private_descriptor;
            case 0x3C00BF2u:
              return &Feature_Servicing_WinAppSdkCompositionEngine20__private_descriptor;
            case 0x3C0183Au:
            case 0x3C02041u:
              return (_UNKNOWN **)&_te__private_descriptor;
          }
          v7 = 0LL;
          v8 = &Feature_62923111__private_descriptor;
          v9 = a1 == 62923111;
        }
        else
        {
          if ( a1 == 62862879 )
            return &Feature_NXTWindows365_EnableFrontlineRebrand__private_descriptor;
          if ( a1 > 0x3BEC03D )
          {
            switch ( a1 )
            {
              case 0x3BEC4AEu:
                return &Feature_Servicing_WinAppSdkXamlDeferContextFlyoutInit__private_descriptor;
              case 0x3BEF8E9u:
                return &Feature_Servicing_WinAppSdkXamlDelayApplyStylesAfterCreationComplete__private_descriptor;
              case 0x3BF0186u:
                return &Feature_Servicing_WinAppSdkXamlReserveTrackerCollectionSpace__private_descriptor;
              case 0x3BF16EFu:
                return &Feature_NXTWindows365_SwitchAllyBugfixesFor2609__private_descriptor;
            }
            v7 = 0LL;
            v8 = &Feature_62862558__private_descriptor;
            v9 = a1 == 62862558;
          }
          else
          {
            switch ( a1 )
            {
              case 0x3BEC03Du:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x3BE079Fu:
                return &Feature_Servicing_WinAppSdkDeliverDepartingInputOnDManipDrop20__private_descriptor;
              case 0x3BE15D4u:
                return &Feature_Servicing_WinAppSdkXamlDeferStylePropertySetters__private_descriptor;
              case 0x3BE6B81u:
                return (_UNKNOWN **)&_te__private_descriptor;
              case 0x3BE86F1u:
                return &Feature_Servicing_WinAppSdkXamlLoadDeferredResourceOptimization__private_descriptor;
              case 0x3BE8BDDu:
                return &Feature_62819293__private_descriptor;
            }
            v7 = 0LL;
            v8 = &Feature_62832182__private_descriptor;
            v9 = a1 == 62832182;
          }
        }
      }
      goto LABEL_3054;
    }
    if ( a1 == 62784965 )
      return &Feature_Servicing_WinAppSdkXamlIconNoGridOptimization__private_descriptor;
    if ( a1 <= 0x3BCAD93 )
    {
      if ( a1 == 62696851 )
        return &Feature_NXTWindows365_MakeServerSessionCreationFailedErrorRetryable__private_descriptor;
      if ( a1 > 0x3BC24CB )
      {
        if ( a1 > 0x3BC6A41 )
        {
          v333 = a1 - 62680493;
          if ( !v333 )
            return &Feature_NXTNonSsoCpc__private_descriptor;
          v334 = v333 - 145;
          if ( !v334 )
            return &Feature_62680638__private_descriptor;
          v335 = v334 - 53;
          if ( !v335 )
            return &Feature_62680691__private_descriptor;
          v336 = v335 - 7350;
          if ( !v336 )
            return &Feature_Servicing_WinAppSdkRefreshRateInfoRemovePowerNotification__private_descriptor;
          if ( v336 == 7294 )
            return &Feature_Bundle_NXT_GeBrSimShip_2609__private_descriptor;
        }
        else
        {
          if ( a1 == 62679617 )
            return &Feature_OobeProgressTransition__private_descriptor;
          v328 = a1 - 62669985;
          if ( !v328 )
            return &Feature_62669985__private_descriptor;
          v329 = v328 - 2848;
          if ( !v329 )
            return &Feature_TEUX__private_descriptor;
          v330 = v329 - 881;
          if ( !v330 )
            return &Feature_Servicing_WinAppSdkXamlFasterXbfIntLoading__private_descriptor;
          v331 = v330 - 3042;
          if ( !v331 )
            return &Feature_Servicing_WinAppSdkXamlActivationFactoryFastPaths__private_descriptor;
          v332 = v331 - 10;
          if ( !v332 )
            return &Feature_Servicing_WinAppSdkXamlUICommandSkipEmptyKeyboardAcceleratorBinding__private_descriptor;
          if ( v332 == 7 )
            return &Feature_Servicing_WinAppSdkXamlReduceThemeResourceLookupHashing__private_descriptor;
        }
        return 0LL;
      }
      if ( a1 == 62661835 )
        return &Feature_WCPCDeviceReportLaptop__private_descriptor;
      if ( a1 > 0x3BBE587 )
      {
        switch ( a1 )
        {
          case 0x3BBE675u:
            return &Feature_Servicing_WinAppSdkXamlThemeResourceUseResourceKeys__private_descriptor;
          case 0x3BBEABEu:
            return &Feature_Servicing_WinAppSdkXamlFasterResourceDictionary__private_descriptor;
          case 0x3BBFB0Au:
            return &Feature_FixOobeLogoff_ShellHost__private_descriptor;
          case 0x3BC1994u:
            return (_UNKNOWN **)&_te__private_descriptor;
        }
        v7 = 0LL;
        v8 = &Feature_Servicing_WinAppSdkXamlCachedTypeChecks__private_descriptor;
        v9 = a1 == 62659855;
      }
      else
      {
        switch ( a1 )
        {
          case 0x3BBE587u:
            return &Feature_NXTWindows365_EnableRdCoreConnectionHealthChecks__private_descriptor;
          case 0x3BBA3C6u:
            return (_UNKNOWN **)&_te__private_descriptor;
          case 0x3BBCD2Fu:
            return &Feature_Servicing_WinAppSdkXamlUICommandLightweightBindings__private_descriptor;
          case 0x3BBCFD5u:
            return &Feature_NXTDispatcherQueueThreadUse__private_descriptor;
          case 0x3BBE178u:
            return &Feature_Servicing_WinAppSdkXamlDefaultStyleOptimizations__private_descriptor;
          case 0x3BBE259u:
            return &Feature_62644825__private_descriptor;
        }
        v7 = 0LL;
        v8 = &Feature_62645371__private_descriptor;
        v9 = a1 == 62645371;
      }
      goto LABEL_3054;
    }
    if ( a1 <= 0x3BD9A24 )
    {
      if ( a1 == 62757412 )
        return (_UNKNOWN **)&_te__private_descriptor;
      if ( a1 > 0x3BD222F )
      {
        switch ( a1 )
        {
          case 0x3BD2A57u:
            return (_UNKNOWN **)&_te__private_descriptor;
          case 0x3BD4FD5u:
            return &Feature_Servicing_WinAppSdkXamlSettingsOptionalChangesApi__private_descriptor;
          case 0x3BD6BFFu:
            return (_UNKNOWN **)&_te__private_descriptor;
          case 0x3BD6EA5u:
            return &Feature_NXTWebAppsTenantBrandingStylingBug__private_descriptor;
        }
        v7 = 0LL;
        v8 = &Feature_PEP__private_descriptor;
        v9 = a1 == 62753472;
      }
      else
      {
        switch ( a1 )
        {
          case 0x3BD222Fu:
            return &Feature_Servicing_WinAppSdkXamlEagerDeviceRemovedEventRegistration__private_descriptor;
          case 0x3BCB7A2u:
            return &Feature_BitLocker_DeTaskLib_EBH_Fixes__private_descriptor;
          case 0x3BD19AFu:
            return &Feature_Servicing_WinAppSdkCustomMetadataTypesInvalidateUseAfterFree20__private_descriptor;
          case 0x3BD1A7Du:
            return &Feature_Servicing_WinAppSdkCPopupOpenSetFocusReentrancy20__private_descriptor;
          case 0x3BD1B2Au:
            return &Feature_Servicing_WinAppSdkMediaPlayerPresenterDeviceLostCrash20__private_descriptor;
          case 0x3BD1C4Cu:
            return &Feature_Servicing_WinAppSdkFixGlyphRunDeviceGuardCrash20__private_descriptor;
        }
        v7 = 0LL;
        v8 = &Feature_Servicing_WinAppSdkFixFocusRectHostCrash20__private_descriptor;
        v9 = a1 == 62725364;
      }
      goto LABEL_3054;
    }
    if ( a1 > 0x3BDA1D1 )
    {
      switch ( a1 )
      {
        case 0x3BDA956u:
          return (_UNKNOWN **)&_te__private_descriptor;
        case 0x3BDAD08u:
          return &Feature_62762248__private_descriptor;
        case 0x3BDD038u:
          return &Feature_Servicing_WinAppSdkFixSideplacementFlyoutFlipPosition20__private_descriptor;
        case 0x3BDE3D1u:
          return &Feature_Servicing_WinAppSdkXamlOptimizedCommandBarFlyoutUpdateCommands__private_descriptor;
      }
      v7 = 0LL;
      v8 = &Feature_Servicing_WinAppSdkXamlInitGetMuxVersionCompileTime__private_descriptor;
      v9 = a1 == 62779870;
      goto LABEL_3054;
    }
    if ( a1 == 62759377 )
      return &Feature_Servicing_WinAppSdkXamlOptimizedCommandBarInitialization__private_descriptor;
    v337 = a1 - 62757413;
    if ( !v337 )
      return (_UNKNOWN **)&_te__private_descriptor;
    v338 = v337 - 4;
    if ( !v338 )
      return (_UNKNOWN **)&_te__private_descriptor;
    v339 = v338 - 5;
    if ( !v339 )
      return (_UNKNOWN **)&_te__private_descriptor;
    v184 = v339 - 1;
    v183 = v184 == 0;
    goto LABEL_2781;
  }
  if ( a1 <= 0x3CA0418 )
  {
    if ( a1 == 63570968 )
      return &Feature_NXTWindows365_OptimizedVideoPositionBugfix__private_descriptor;
    if ( a1 > 0x3C6F658 )
    {
      if ( a1 <= 0x3C87C47 )
      {
        if ( a1 == 63470663 )
          return &Feature_LockReliabilityMeasuresWave1__private_descriptor;
        if ( a1 > 0x3C7EE00 )
        {
          v358 = a1 - 63435928;
          if ( !v358 )
            return &Feature_Servicing_WinAppSdkXamlCoreShutdownFactoryCacheRace20__private_descriptor;
          v359 = v358 - 1;
          if ( !v359 )
            return &Feature_Servicing_WinAppSdkCommandBarOverflowFractionalDpi20__private_descriptor;
          v360 = v359 - 10074;
          if ( !v360 )
            return &Feature_63446003__private_descriptor;
          v361 = v360 - 14364;
          if ( v361 )
          {
            if ( v361 == 8820 )
              return &Feature_NXTWindows365_EnableRDPFileParsingWithPath__private_descriptor;
            return 0LL;
          }
        }
        else if ( a1 != 63434240 )
        {
          v353 = a1 - 63380104;
          if ( !v353 )
            return &Feature_63380104__private_descriptor;
          v354 = v353 - 2;
          if ( !v354 )
            return &Feature_63380106__private_descriptor;
          v355 = v354 - 2;
          if ( v355 )
          {
            v356 = v355 - 10674;
            if ( !v356 )
              return &Feature_LiveCaptionsIncludeScreenReaderAudio__private_descriptor;
            v357 = v356 - 29551;
            if ( !v357 )
              return &Feature_63420333__private_descriptor;
            if ( v357 == 2335 )
              return &Feature_NXTRegisterHotkeysBeforeCommandLaunch__private_descriptor;
            return 0LL;
          }
        }
        return (_UNKNOWN **)&_te__private_descriptor;
      }
      if ( a1 > 0x3C9540A )
      {
        switch ( a1 )
        {
          case 0x3C965C3u:
            return &Feature_Veltest_OnReboot_EBD_Variants_Payload__private_descriptor;
          case 0x3C98316u:
            return &Feature_63537942__private_descriptor;
          case 0x3C9A7B6u:
            return &Feature_NXTHelloParallelAuth__private_descriptor;
          case 0x3C9AE59u:
            return &Feature_TenantBrandingNxtLoginFix__private_descriptor;
        }
        v10 = a1 == 63567502;
        goto LABEL_3029;
      }
      switch ( a1 )
      {
        case 0x3C9540Au:
          return &Feature_BatteryChargeLimitV2Support__private_descriptor;
        case 0x3C87D4Du:
          return &Feature_WindowsUpdateSystemTrayIcon__private_descriptor;
        case 0x3C89E11u:
          return &Feature_NXTUpdateScanNetworkError__private_descriptor;
        case 0x3C8D984u:
          return &Feature_Servicing_WinAppSdkCompositionEngine2609__private_descriptor;
        case 0x3C909AFu:
          return &Feature_63506863__private_descriptor;
      }
      v7 = 0LL;
      v8 = &Feature_FixOnUrlChangedCrash__private_descriptor;
      v9 = a1 == 63510274;
    }
    else
    {
      if ( a1 == 63370840 )
        return &Feature_NXTWindows365_SignInNoInternetBugfix__private_descriptor;
      if ( a1 > 0x3C55D63 )
      {
        if ( a1 <= 0x3C6462C )
        {
          if ( a1 == 63325740 )
            return &Feature_63325740__private_descriptor;
          v348 = a1 - 63304145;
          if ( !v348 )
            return (_UNKNOWN **)&_te__private_descriptor;
          v349 = v348 - 5520;
          if ( !v349 )
            return &Feature_OobeTransitionInfrastructure__private_descriptor;
          v350 = v349 - 5251;
          if ( !v350 )
            return (_UNKNOWN **)&_te__private_descriptor;
          v351 = v350 - 207;
          if ( !v351 )
            return (_UNKNOWN **)&_te__private_descriptor;
          v352 = v351 - 7003;
          if ( !v352 )
            return (_UNKNOWN **)&_te__private_descriptor;
          v10 = v352 == 39;
          goto LABEL_3029;
        }
        switch ( a1 )
        {
          case 0x3C653DCu:
            return (_UNKNOWN **)&_te__private_descriptor;
          case 0x3C655AEu:
            return &Feature_NXTWindows365_AriaOfflineResilience__private_descriptor;
          case 0x3C6579Eu:
            return &Feature_NXTWindows365_UseDeclarativeEventHandlers__private_descriptor;
          case 0x3C6988Fu:
            return &Feature_NXTCaptivePortalErrorPages__private_descriptor;
        }
        v7 = 0LL;
        v8 = &Feature_EssFprPeripherals__private_descriptor;
        v9 = a1 == 63353125;
      }
      else
      {
        if ( a1 == 63266147 )
          return &Feature_Servicing_WinAppSdkAcsUnpackedApi__private_descriptor;
        if ( a1 <= 0x3C4C245 )
        {
          switch ( a1 )
          {
            case 0x3C4C245u:
            case 0x3C40A5Bu:
              return (_UNKNOWN **)&_te__private_descriptor;
            case 0x3C43F9Du:
              return &Feature_UCPD_63192989__private_descriptor;
            case 0x3C46D93u:
              return (_UNKNOWN **)&_te__private_descriptor;
            case 0x3C4820Au:
              return &Feature_NXTWebAppsLandingPageAuthFailed__private_descriptor;
            case 0x3C4B196u:
              return (_UNKNOWN **)&_te__private_descriptor;
          }
          v10 = a1 == 63224295;
          goto LABEL_3029;
        }
        if ( a1 == 63239377 || a1 == 63259353 || a1 == 63262731 || a1 == 63263134 )
          return (_UNKNOWN **)&_te__private_descriptor;
        v7 = 0LL;
        v8 = &Feature_Servicing_WinAppSdkAcsLafCheck__private_descriptor;
        v9 = a1 == 63264582;
      }
    }
    goto LABEL_3054;
  }
  if ( a1 <= 0x3CC70B2 )
  {
    if ( a1 == 63729842 )
      return &Feature_LockReliabilityMeasuresWave2__private_descriptor;
    if ( a1 <= 0x3CB6C8D )
    {
      if ( a1 == 63663245 )
        return &Feature_63663245__private_descriptor;
      if ( a1 <= 0x3CA4957 )
      {
        if ( a1 == 63588695 )
          return (_UNKNOWN **)&_te__private_descriptor;
        v362 = a1 - 63580771;
        if ( !v362 )
          return &Feature_UCPD_63580771__private_descriptor;
        v363 = v362 - 108;
        if ( !v363 )
          return &Feature_UCPD_63580879__private_descriptor;
        v364 = v363 - 11;
        if ( !v364 )
          return &Feature_UCPD_63580890__private_descriptor;
        v365 = v364 - 9;
        if ( !v365 )
          return &Feature_UCPD_63580899__private_descriptor;
        v366 = v365 - 23;
        if ( !v366 )
          return &Feature_UCPD_63580922__private_descriptor;
        v10 = v366 == 5566;
        goto LABEL_3029;
      }
      switch ( a1 )
      {
        case 0x3CA52A1u:
          return &Feature_NXTWindows365_FixForClippedCpcMenu__private_descriptor;
        case 0x3CB1E83u:
          return &Feature_NXTWebAppsQuickSettingsListNullViewModelFix__private_descriptor;
        case 0x3CB30D8u:
          return &Feature_NXTWindows365_AllyBugfixesFor2610__private_descriptor;
        case 0x3CB3325u:
          return &Feature_SWT_PM__private_descriptor;
      }
      v7 = 0LL;
      v8 = &Feature_63657919__private_descriptor;
      v9 = a1 == 63657919;
      goto LABEL_3054;
    }
    if ( a1 <= 0x3CBBD8F )
    {
      if ( a1 == 63683983 )
        return (_UNKNOWN **)&_te__private_descriptor;
      v367 = a1 - 63663714;
      if ( !v367 )
        return &Feature_Standalone_27_07_NonSec__private_descriptor;
      v368 = v367 - 2;
      if ( !v368 )
        return &Feature_Standalone_27_08_NonSec__private_descriptor;
      v369 = v368 - 1;
      if ( !v369 )
        return &Feature_Standalone_27_09_NonSec__private_descriptor;
      v370 = v369 - 1;
      if ( !v370 )
        return &Feature_Standalone_27_10_NonSec__private_descriptor;
      v371 = v370 - 1;
      if ( !v371 )
        return &Feature_Standalone_27_11_NonSec__private_descriptor;
      v10 = v371 == 16019;
      goto LABEL_3029;
    }
    v372 = a1 - 63692998;
    if ( !v372 )
      return &Feature_ConsumerOobeMSAAndLocalAppExtensionReadiness_ShellHost__private_descriptor;
    v373 = v372 - 8877;
    if ( !v373 )
      return (_UNKNOWN **)&_te__private_descriptor;
    v374 = v373 - 1;
    if ( !v374 )
      return (_UNKNOWN **)&_te__private_descriptor;
    v327 = v374 - 1;
    v326 = v327 == 0;
    goto LABEL_3015;
  }
  if ( a1 <= 0x3CFC2EC )
  {
    if ( a1 == 63947500 )
      return &Feature_FeaturePreviewOptinV1__private_descriptor;
    if ( a1 > 0x3CE5D63 )
    {
      v375 = a1 - 63859450;
      if ( !v375 )
        return &Feature_UdkUsesAIFabricCBSVersion2X__private_descriptor;
      v376 = v375 - 19526;
      if ( !v376 )
        return &Feature_NXTWindows365_ConnectionTelemetryImprovements__private_descriptor;
      v377 = v376 - 17980;
      if ( !v377 )
        return &Feature_XDR_BAH__private_descriptor;
      v378 = v377 - 5;
      if ( !v378 )
        return &Feature_XDREPTCPS__private_descriptor;
      if ( v378 == 12251 )
        return &Feature_63909212__private_descriptor;
      return 0LL;
    }
    switch ( a1 )
    {
      case 0x3CE5D63u:
        return &Feature_NXTLaunchPairingImprovements__private_descriptor;
      case 0x3CC91F2u:
        return (_UNKNOWN **)&_te__private_descriptor;
      case 0x3CCB993u:
        return &Feature_63748499__private_descriptor;
      case 0x3CCD61Eu:
        return &Feature_Servicing_PlayReady_PlumbMoreCorrelationID__private_descriptor;
      case 0x3CCEF9Eu:
        return &Feature_InputSwitcherResourceReloadOnThreadReuse__private_descriptor;
      case 0x3CD527Bu:
        return (_UNKNOWN **)&_te__private_descriptor;
    }
    v10 = a1 == 63814701;
LABEL_3029:
    if ( v10 )
      return (_UNKNOWN **)&_te__private_descriptor;
    return 0LL;
  }
  if ( a1 <= 0x3D2E26D )
  {
    switch ( a1 )
    {
      case 0x3D2E26Du:
        return (_UNKNOWN **)&_te__private_descriptor;
      case 0x3D0767Du:
        return &Feature_Servicing_WinAppSdkDispatcherQueueCaptureErrorContext20__private_descriptor;
      case 0x3D09535u:
        return (_UNKNOWN **)&_te__private_descriptor;
      case 0x3D0E3E1u:
        return &Feature_NXTWindows365_MiniDumpCaptureService__private_descriptor;
      case 0x3D10D1Fu:
        return &Feature_64032031__private_descriptor;
    }
    v7 = 0LL;
    v8 = &Feature_NXTVolumeCapabilityStrongRef__private_descriptor;
    v9 = a1 == 64115301;
    goto LABEL_3054;
  }
  if ( a1 == 64153747 || a1 == 64161963 || a1 == 64277394 || a1 == 64351470 )
    return (_UNKNOWN **)&_te__private_descriptor;
  result = &Feature_Servicing_SkipSystemAccountProfileSeparation__private_descriptor;
  if ( a1 != 64435385 )
    return 0LL;
  return result;
}
