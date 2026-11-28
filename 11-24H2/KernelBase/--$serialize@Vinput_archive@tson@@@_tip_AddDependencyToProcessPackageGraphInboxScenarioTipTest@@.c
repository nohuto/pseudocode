/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1801468F4
 * Callers:
 *     ??$process@AEAU_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@@input_archive@tson@@AEAAXAEAU_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@@Z @ 0x1801453CC (--$process@AEAU_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@@input_archive@tson@.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V?$nvp@AEA_K@2@V32@V42@V32@V?$nvp@AEAI@2@V42@V32@V32@V52@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00000$$QEAV?$nvp@AEAJ@1@00000$$QEAV?$nvp@AEA_K@1@121$$QEAV?$nvp@AEAI@1@21130@Z @ 0x1801459BC (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V-$nvp@AEAJ@2@V12@V12@V12@V12@V12@V-$nvp@AEA_K.c)
 */

__int64 __fastcall _tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest::serialize<tson::input_archive>(
        __int64 a1,
        __int64 *a2)
{
  const char *v3; // [rsp+C8h] [rbp-80h] BYREF
  char v4; // [rsp+D0h] [rbp-78h]
  __int64 v5; // [rsp+D8h] [rbp-70h]
  const char *v6; // [rsp+E0h] [rbp-68h] BYREF
  char v7; // [rsp+E8h] [rbp-60h]
  __int64 v8; // [rsp+F0h] [rbp-58h]
  const char *v9; // [rsp+F8h] [rbp-50h] BYREF
  char v10; // [rsp+100h] [rbp-48h]
  __int64 v11; // [rsp+108h] [rbp-40h]
  const char *v12; // [rsp+110h] [rbp-38h] BYREF
  char v13; // [rsp+118h] [rbp-30h]
  __int64 v14; // [rsp+120h] [rbp-28h]
  const char *v15; // [rsp+128h] [rbp-20h] BYREF
  char v16; // [rsp+130h] [rbp-18h]
  __int64 v17; // [rsp+138h] [rbp-10h]
  const char *v18; // [rsp+140h] [rbp-8h] BYREF
  char v19; // [rsp+148h] [rbp+0h]
  __int64 v20; // [rsp+150h] [rbp+8h]
  const char *v21; // [rsp+158h] [rbp+10h] BYREF
  char v22; // [rsp+160h] [rbp+18h]
  __int64 v23; // [rsp+168h] [rbp+20h]
  const char *v24; // [rsp+170h] [rbp+28h] BYREF
  char v25; // [rsp+178h] [rbp+30h]
  __int64 v26; // [rsp+180h] [rbp+38h]
  const char *v27; // [rsp+188h] [rbp+40h] BYREF
  char v28; // [rsp+190h] [rbp+48h]
  __int64 v29; // [rsp+198h] [rbp+50h]
  const char *v30; // [rsp+1A0h] [rbp+58h] BYREF
  char v31; // [rsp+1A8h] [rbp+60h]
  __int64 v32; // [rsp+1B0h] [rbp+68h]
  const char *v33; // [rsp+1B8h] [rbp+70h] BYREF
  char v34; // [rsp+1C0h] [rbp+78h]
  __int64 v35; // [rsp+1C8h] [rbp+80h]
  const char *v36; // [rsp+1D0h] [rbp+88h] BYREF
  char v37; // [rsp+1D8h] [rbp+90h]
  __int64 v38; // [rsp+1E0h] [rbp+98h]
  const char *v39; // [rsp+1E8h] [rbp+A0h] BYREF
  char v40; // [rsp+1F0h] [rbp+A8h]
  __int64 v41; // [rsp+1F8h] [rbp+B0h]
  const char *v42; // [rsp+200h] [rbp+B8h] BYREF
  char v43; // [rsp+208h] [rbp+C0h]
  __int64 v44; // [rsp+210h] [rbp+C8h]
  const char *v45; // [rsp+218h] [rbp+D0h] BYREF
  char v46; // [rsp+220h] [rbp+D8h]
  __int64 v47; // [rsp+228h] [rbp+E0h]
  const char *v48; // [rsp+230h] [rbp+E8h] BYREF
  char v49; // [rsp+238h] [rbp+F0h]
  __int64 v50; // [rsp+240h] [rbp+F8h]
  const char *v51; // [rsp+248h] [rbp+100h] BYREF
  char v52; // [rsp+250h] [rbp+108h]
  __int64 v53; // [rsp+258h] [rbp+110h]
  const char *v54; // [rsp+260h] [rbp+118h] BYREF
  char v55; // [rsp+268h] [rbp+120h]
  __int64 v56; // [rsp+270h] [rbp+128h]
  const char *v57; // [rsp+278h] [rbp+130h] BYREF
  char v58; // [rsp+280h] [rbp+138h]
  __int64 v59; // [rsp+288h] [rbp+140h]
  const char *v60; // [rsp+290h] [rbp+148h] BYREF
  char v61; // [rsp+298h] [rbp+150h]
  __int64 v62; // [rsp+2A0h] [rbp+158h]
  const char *v63; // [rsp+2A8h] [rbp+160h] BYREF
  char v64; // [rsp+2B0h] [rbp+168h]
  __int64 v65; // [rsp+2B8h] [rbp+170h]
  const char *v66; // [rsp+2C0h] [rbp+178h] BYREF
  char v67; // [rsp+2C8h] [rbp+180h]
  __int64 v68; // [rsp+2D0h] [rbp+188h]

  v4 = 39;
  v3 = "usedLocalInboxApplicationsRegistryCheck";
  v7 = 27;
  v5 = a1 + 20;
  v6 = "bestMatchPackageStatusValue";
  v8 = a1 + 88;
  v9 = "otrExtendedError";
  v11 = a1 + 84;
  v12 = "preRegisterExtendedError";
  v14 = a1 + 80;
  v15 = "systemUptimeTicks";
  v17 = a1 + 72;
  v18 = "lastOtrCaller";
  v20 = a1 + 68;
  v21 = "otrHResult";
  v23 = a1 + 64;
  v24 = "otrTicksSinceLastAttempt";
  v26 = a1 + 56;
  v27 = "preRegisterHResult";
  v29 = a1 + 48;
  v30 = "preRegisterTicksSinceLastAttempt";
  v32 = a1 + 40;
  v33 = "fallbackLogicSucceeded";
  v35 = a1 + 32;
  v36 = "fallbackLogicTriggered";
  v38 = a1 + 31;
  v39 = "packageHardeningNotAllowedAndForcedToReturnIncorrectInboxPackage";
  v41 = a1 + 30;
  v42 = "isPackageHardeningAllowed";
  v44 = a1 + 29;
  v45 = "successfullyAddedPackageToProcessPackageGraph";
  v47 = a1 + 28;
  v48 = "openDependencyHr";
  v50 = a1 + 24;
  v10 = 16;
  v13 = 24;
  v16 = 17;
  v19 = 13;
  v22 = 10;
  v25 = 24;
  v28 = 18;
  v31 = 32;
  v34 = 22;
  v37 = 22;
  v40 = 64;
  v43 = 25;
  v46 = 45;
  v49 = 16;
  v52 = 14;
  v51 = "needsServicing";
  v55 = 18;
  v53 = a1 + 22;
  v58 = 35;
  v54 = "packageKnownToUser";
  v61 = 22;
  v56 = a1 + 21;
  v57 = "foundMatchingInboxApplicationsEntry";
  v59 = a1 + 19;
  v60 = "isInboxPackageScenario";
  v62 = a1 + 18;
  v63 = "isSystem";
  v65 = a1 + 17;
  v66 = "isTempProfileDueToError";
  v68 = a1 + 16;
  v64 = 8;
  v67 = 23;
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<unsigned __int64 &>,tson::nvp<long &>,tson::nvp<unsigned __int64 &>,tson::nvp<long &>,tson::nvp<unsigned int &>,tson::nvp<unsigned __int64 &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<unsigned int &>,tson::nvp<bool &>>(
           a2,
           (__int64)&v66,
           (int)&v63,
           (int)&v60,
           (__int64)&v57,
           (__int64)&v54,
           (__int64)&v51,
           (__int64)&v48,
           (__int64)&v45,
           (__int64)&v42,
           (__int64)&v39,
           (__int64)&v36,
           (__int64)&v33,
           (__int64)&v30,
           (__int64)&v27,
           (__int64)&v24,
           (__int64)&v21,
           (__int64)&v18,
           (__int64)&v15,
           (__int64)&v12,
           (__int64)&v9,
           (__int64)&v6,
           (__int64)&v3);
}
