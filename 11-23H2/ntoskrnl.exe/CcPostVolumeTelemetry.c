/*
 * XREFs of CcPostVolumeTelemetry
 * Callers:
 *     CcTelemetryPeriodicTimerCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CcAggregateCumulativeGlobalTelemetry
 *     CcAggregateCumulativeVolumeTelemetry
 *     CcHasVolumeCumulativeTelemetryChanged
 *     CcResetGlobalTelemetry
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     McTemplateK0jxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer
 *     McTemplateK0jxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer
 *     McTemplateK0jxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer
 *     McTemplateK0xxxxxxxxxxxxxxxxxq_EtwWriteTransfer
 *     memmove
 *     memset
 */

void CcPostVolumeTelemetry()
{
  char v0; // r13
  __int64 v1; // rbx
  __int64 v2; // rdi
  unsigned __int64 v3; // r14
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 *v7; // r12
  __int64 *v8; // r15
  bool v9; // al
  unsigned __int8 OldIrql; // r14
  __int64 v11; // r8
  __int64 v12; // r10
  unsigned int i; // eax
  __int64 v14; // rcx
  __int64 *v15; // rdi
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r9
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v21; // eax
  bool v22; // zf
  __int16 v23; // r9
  __int16 v24; // r9
  __int64 v25; // [rsp+170h] [rbp-778h]
  __int64 v26; // [rsp+170h] [rbp-778h]
  __int64 v27; // [rsp+178h] [rbp-770h]
  __int64 v28; // [rsp+178h] [rbp-770h]
  __int64 v29; // [rsp+180h] [rbp-768h]
  __int64 v30; // [rsp+180h] [rbp-768h]
  __int64 v31; // [rsp+188h] [rbp-760h]
  __int64 v32; // [rsp+188h] [rbp-760h]
  __int64 v33; // [rsp+190h] [rbp-758h]
  __int64 v34; // [rsp+190h] [rbp-758h]
  __int64 v35; // [rsp+198h] [rbp-750h]
  __int64 v36; // [rsp+198h] [rbp-750h]
  __int64 v37; // [rsp+1A0h] [rbp-748h]
  __int64 v38; // [rsp+1A0h] [rbp-748h]
  __int64 v39; // [rsp+1A8h] [rbp-740h]
  __int64 v40; // [rsp+1B0h] [rbp-738h]
  __int64 v41; // [rsp+1B8h] [rbp-730h]
  __int64 v42; // [rsp+1C0h] [rbp-728h]
  __int64 v43; // [rsp+1C8h] [rbp-720h]
  __int64 v44; // [rsp+1D0h] [rbp-718h]
  __int64 v45; // [rsp+1D8h] [rbp-710h]
  __int64 v46; // [rsp+1E0h] [rbp-708h]
  __int64 v47; // [rsp+1E8h] [rbp-700h]
  __int64 v48; // [rsp+1F0h] [rbp-6F8h]
  _WORD v49[2]; // [rsp+270h] [rbp-678h] BYREF
  unsigned int v50; // [rsp+274h] [rbp-674h]
  int v51; // [rsp+278h] [rbp-670h] BYREF
  __int16 v52; // [rsp+280h] [rbp-668h] BYREF
  __int16 v53; // [rsp+284h] [rbp-664h] BYREF
  __int16 v54; // [rsp+288h] [rbp-660h] BYREF
  __int16 v55; // [rsp+28Ch] [rbp-65Ch] BYREF
  __int16 v56; // [rsp+290h] [rbp-658h] BYREF
  __int16 v57; // [rsp+294h] [rbp-654h] BYREF
  __int16 v58; // [rsp+298h] [rbp-650h] BYREF
  __int16 v59; // [rsp+29Ch] [rbp-64Ch] BYREF
  __int16 v60; // [rsp+2A0h] [rbp-648h] BYREF
  __int16 v61; // [rsp+2A4h] [rbp-644h] BYREF
  unsigned int v62; // [rsp+2A8h] [rbp-640h]
  __int64 v63; // [rsp+2B0h] [rbp-638h]
  PVOID P; // [rsp+2B8h] [rbp-630h]
  __int64 v65; // [rsp+2C0h] [rbp-628h] BYREF
  __int64 v66; // [rsp+2C8h] [rbp-620h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+2D0h] [rbp-618h] BYREF
  __int64 v68; // [rsp+2E8h] [rbp-600h] BYREF
  __int64 v69; // [rsp+2F0h] [rbp-5F8h] BYREF
  __int64 v70; // [rsp+2F8h] [rbp-5F0h] BYREF
  __int64 v71; // [rsp+300h] [rbp-5E8h] BYREF
  __int64 v72; // [rsp+308h] [rbp-5E0h] BYREF
  __int64 v73; // [rsp+310h] [rbp-5D8h] BYREF
  __int64 v74; // [rsp+318h] [rbp-5D0h] BYREF
  __int64 v75; // [rsp+320h] [rbp-5C8h] BYREF
  __int64 v76; // [rsp+328h] [rbp-5C0h] BYREF
  __int64 v77; // [rsp+330h] [rbp-5B8h] BYREF
  __int64 v78; // [rsp+338h] [rbp-5B0h] BYREF
  __int64 v79; // [rsp+340h] [rbp-5A8h] BYREF
  __int64 v80; // [rsp+348h] [rbp-5A0h] BYREF
  __int64 v81; // [rsp+350h] [rbp-598h] BYREF
  __int64 v82; // [rsp+358h] [rbp-590h] BYREF
  __int64 v83; // [rsp+360h] [rbp-588h] BYREF
  __int64 v84; // [rsp+368h] [rbp-580h] BYREF
  __int64 v85; // [rsp+370h] [rbp-578h] BYREF
  __int64 v86; // [rsp+378h] [rbp-570h] BYREF
  __int64 v87; // [rsp+380h] [rbp-568h] BYREF
  __int64 v88; // [rsp+388h] [rbp-560h] BYREF
  __int64 v89; // [rsp+390h] [rbp-558h] BYREF
  __int64 v90; // [rsp+398h] [rbp-550h] BYREF
  __int64 v91; // [rsp+3A0h] [rbp-548h] BYREF
  __int64 v92; // [rsp+3A8h] [rbp-540h] BYREF
  __int64 v93; // [rsp+3B0h] [rbp-538h] BYREF
  __int64 v94; // [rsp+3B8h] [rbp-530h] BYREF
  __int64 v95; // [rsp+3C0h] [rbp-528h] BYREF
  __int64 v96; // [rsp+3C8h] [rbp-520h] BYREF
  __int64 v97; // [rsp+3D0h] [rbp-518h] BYREF
  __int64 v98; // [rsp+3D8h] [rbp-510h] BYREF
  __int64 v99; // [rsp+3E0h] [rbp-508h] BYREF
  __int64 v100; // [rsp+3E8h] [rbp-500h] BYREF
  __int64 v101; // [rsp+3F0h] [rbp-4F8h] BYREF
  __int64 v102; // [rsp+3F8h] [rbp-4F0h] BYREF
  __int64 v103; // [rsp+400h] [rbp-4E8h] BYREF
  __int64 v104; // [rsp+408h] [rbp-4E0h] BYREF
  __int64 v105; // [rsp+410h] [rbp-4D8h] BYREF
  __int64 v106; // [rsp+418h] [rbp-4D0h] BYREF
  __int64 v107; // [rsp+420h] [rbp-4C8h] BYREF
  __int64 v108; // [rsp+428h] [rbp-4C0h] BYREF
  __int64 v109; // [rsp+430h] [rbp-4B8h] BYREF
  __int64 v110; // [rsp+438h] [rbp-4B0h] BYREF
  __int64 v111; // [rsp+440h] [rbp-4A8h] BYREF
  __int64 v112; // [rsp+448h] [rbp-4A0h] BYREF
  __int64 v113; // [rsp+450h] [rbp-498h] BYREF
  __int64 v114; // [rsp+458h] [rbp-490h] BYREF
  __int64 v115; // [rsp+460h] [rbp-488h] BYREF
  __int64 v116; // [rsp+468h] [rbp-480h] BYREF
  __int64 v117; // [rsp+470h] [rbp-478h] BYREF
  __int64 v118; // [rsp+478h] [rbp-470h] BYREF
  __int64 v119; // [rsp+480h] [rbp-468h] BYREF
  __int64 v120; // [rsp+488h] [rbp-460h] BYREF
  __int64 v121; // [rsp+490h] [rbp-458h] BYREF
  __int64 v122; // [rsp+498h] [rbp-450h]
  __int64 *v123; // [rsp+4A0h] [rbp-448h]
  struct _EVENT_DATA_DESCRIPTOR v124[2]; // [rsp+4B0h] [rbp-438h] BYREF
  __int64 *v125; // [rsp+4D0h] [rbp-418h]
  __int64 v126; // [rsp+4D8h] [rbp-410h]
  _WORD *v127; // [rsp+4E0h] [rbp-408h]
  __int64 v128; // [rsp+4E8h] [rbp-400h]
  __int64 *v129; // [rsp+4F0h] [rbp-3F8h]
  __int64 v130; // [rsp+4F8h] [rbp-3F0h]
  __int64 *v131; // [rsp+500h] [rbp-3E8h]
  __int64 v132; // [rsp+508h] [rbp-3E0h]
  __int64 *v133; // [rsp+510h] [rbp-3D8h]
  __int64 v134; // [rsp+518h] [rbp-3D0h]
  __int64 *v135; // [rsp+520h] [rbp-3C8h]
  __int64 v136; // [rsp+528h] [rbp-3C0h]
  __int64 *v137; // [rsp+530h] [rbp-3B8h]
  __int64 v138; // [rsp+538h] [rbp-3B0h]
  __int64 *v139; // [rsp+540h] [rbp-3A8h]
  __int64 v140; // [rsp+548h] [rbp-3A0h]
  __int64 *v141; // [rsp+550h] [rbp-398h]
  __int64 v142; // [rsp+558h] [rbp-390h]
  __int64 *v143; // [rsp+560h] [rbp-388h]
  __int64 v144; // [rsp+568h] [rbp-380h]
  __int64 *v145; // [rsp+570h] [rbp-378h]
  __int64 v146; // [rsp+578h] [rbp-370h]
  __int64 *v147; // [rsp+580h] [rbp-368h]
  __int64 v148; // [rsp+588h] [rbp-360h]
  __int64 *v149; // [rsp+590h] [rbp-358h]
  __int64 v150; // [rsp+598h] [rbp-350h]
  __int64 *v151; // [rsp+5A0h] [rbp-348h]
  __int64 v152; // [rsp+5A8h] [rbp-340h]
  __int64 *v153; // [rsp+5B0h] [rbp-338h]
  __int64 v154; // [rsp+5B8h] [rbp-330h]
  __int64 *v155; // [rsp+5C0h] [rbp-328h]
  __int64 v156; // [rsp+5C8h] [rbp-320h]
  __int64 *v157; // [rsp+5D0h] [rbp-318h]
  __int64 v158; // [rsp+5D8h] [rbp-310h]
  __int64 *v159; // [rsp+5E0h] [rbp-308h]
  __int64 v160; // [rsp+5E8h] [rbp-300h]
  __int64 *v161; // [rsp+5F0h] [rbp-2F8h]
  __int64 v162; // [rsp+5F8h] [rbp-2F0h]
  __int64 *v163; // [rsp+600h] [rbp-2E8h]
  __int64 v164; // [rsp+608h] [rbp-2E0h]
  __int64 *v165; // [rsp+610h] [rbp-2D8h]
  __int64 v166; // [rsp+618h] [rbp-2D0h]
  __int64 *v167; // [rsp+620h] [rbp-2C8h]
  __int64 v168; // [rsp+628h] [rbp-2C0h]
  __int64 *v169; // [rsp+630h] [rbp-2B8h]
  __int64 v170; // [rsp+638h] [rbp-2B0h]
  __int64 *v171; // [rsp+640h] [rbp-2A8h]
  __int64 v172; // [rsp+648h] [rbp-2A0h]
  __int64 *v173; // [rsp+650h] [rbp-298h]
  __int64 v174; // [rsp+658h] [rbp-290h]
  __int64 *v175; // [rsp+660h] [rbp-288h]
  __int64 v176; // [rsp+668h] [rbp-280h]
  __int64 *v177; // [rsp+670h] [rbp-278h]
  __int64 v178; // [rsp+678h] [rbp-270h]
  __int64 *v179; // [rsp+680h] [rbp-268h]
  __int64 v180; // [rsp+688h] [rbp-260h]
  __int64 *v181; // [rsp+690h] [rbp-258h]
  __int64 v182; // [rsp+698h] [rbp-250h]
  __int64 *v183; // [rsp+6A0h] [rbp-248h]
  __int64 v184; // [rsp+6A8h] [rbp-240h]
  __int64 *v185; // [rsp+6B0h] [rbp-238h]
  __int64 v186; // [rsp+6B8h] [rbp-230h]
  __int64 *v187; // [rsp+6C0h] [rbp-228h]
  __int64 v188; // [rsp+6C8h] [rbp-220h]
  __int64 *v189; // [rsp+6D0h] [rbp-218h]
  __int64 v190; // [rsp+6D8h] [rbp-210h]
  __int64 *v191; // [rsp+6E0h] [rbp-208h]
  __int64 v192; // [rsp+6E8h] [rbp-200h]
  __int64 *v193; // [rsp+6F0h] [rbp-1F8h]
  __int64 v194; // [rsp+6F8h] [rbp-1F0h]
  __int64 *v195; // [rsp+700h] [rbp-1E8h]
  __int64 v196; // [rsp+708h] [rbp-1E0h]
  __int64 *v197; // [rsp+710h] [rbp-1D8h]
  __int64 v198; // [rsp+718h] [rbp-1D0h]
  __int64 *v199; // [rsp+720h] [rbp-1C8h]
  __int64 v200; // [rsp+728h] [rbp-1C0h]
  __int64 *v201; // [rsp+730h] [rbp-1B8h]
  __int64 v202; // [rsp+738h] [rbp-1B0h]
  __int64 *v203; // [rsp+740h] [rbp-1A8h]
  __int64 v204; // [rsp+748h] [rbp-1A0h]
  __int64 *v205; // [rsp+750h] [rbp-198h]
  __int64 v206; // [rsp+758h] [rbp-190h]
  __int64 *v207; // [rsp+760h] [rbp-188h]
  __int64 v208; // [rsp+768h] [rbp-180h]
  char v209[16]; // [rsp+770h] [rbp-178h] BYREF
  __int16 *v210; // [rsp+780h] [rbp-168h]
  __int64 v211; // [rsp+788h] [rbp-160h]
  _QWORD *v212; // [rsp+790h] [rbp-158h]
  __int64 v213; // [rsp+798h] [rbp-150h]
  __int16 *v214; // [rsp+7A0h] [rbp-148h]
  __int64 v215; // [rsp+7A8h] [rbp-140h]
  _QWORD *v216; // [rsp+7B0h] [rbp-138h]
  __int64 v217; // [rsp+7B8h] [rbp-130h]
  __int16 *v218; // [rsp+7C0h] [rbp-128h]
  __int64 v219; // [rsp+7C8h] [rbp-120h]
  _QWORD *v220; // [rsp+7D0h] [rbp-118h]
  __int64 v221; // [rsp+7D8h] [rbp-110h]
  __int16 *v222; // [rsp+7E0h] [rbp-108h]
  __int64 v223; // [rsp+7E8h] [rbp-100h]
  _QWORD *v224; // [rsp+7F0h] [rbp-F8h]
  __int64 v225; // [rsp+7F8h] [rbp-F0h]
  __int16 *v226; // [rsp+800h] [rbp-E8h]
  __int64 v227; // [rsp+808h] [rbp-E0h]
  _QWORD *v228; // [rsp+810h] [rbp-D8h]
  __int64 v229; // [rsp+818h] [rbp-D0h]
  __int16 *v230; // [rsp+820h] [rbp-C8h]
  __int64 v231; // [rsp+828h] [rbp-C0h]
  _QWORD *v232; // [rsp+830h] [rbp-B8h]
  __int64 v233; // [rsp+838h] [rbp-B0h]
  __int16 *v234; // [rsp+840h] [rbp-A8h]
  __int64 v235; // [rsp+848h] [rbp-A0h]
  _QWORD *v236; // [rsp+850h] [rbp-98h]
  __int64 v237; // [rsp+858h] [rbp-90h]
  __int16 *v238; // [rsp+860h] [rbp-88h]
  __int64 v239; // [rsp+868h] [rbp-80h]
  _QWORD *v240; // [rsp+870h] [rbp-78h]
  __int64 v241; // [rsp+878h] [rbp-70h]
  __int16 *v242; // [rsp+880h] [rbp-68h]
  __int64 v243; // [rsp+888h] [rbp-60h]
  _QWORD *v244; // [rsp+890h] [rbp-58h]
  __int64 v245; // [rsp+898h] [rbp-50h]
  __int16 *v246; // [rsp+8A0h] [rbp-48h]
  __int64 v247; // [rsp+8A8h] [rbp-40h]
  _QWORD *v248; // [rsp+8B0h] [rbp-38h]
  __int64 v249; // [rsp+8B8h] [rbp-30h]

  v0 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v50 = 0;
  v62 = 0;
  v1 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - qword_140C5F930;
  v2 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - qword_140C5F938;
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - qword_140C5F930 >= unk_140C5F948 || qword_140C5F958 <= 0 )
  {
    if ( v2 >= qword_140C5F950 || !qword_140C5F958 )
    {
      v0 = 1;
    }
    ++qword_140C5F958;
    v3 = qword_140C5F968 + 10;
    v63 = qword_140C5F968 + 10;
    P = ExAllocatePoolWithTag((POOL_TYPE)1536, 2480 * (qword_140C5F968 + 10), 'eTcC');
    if ( P )
    {
      KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
      v7 = (__int64 *)CcVolumeCacheMapList;
      v122 = CcVolumeCacheMapList;
      while ( v7 != &CcVolumeCacheMapList && v62 < v3 )
      {
        v8 = v7 - 2;
        v123 = v7 - 2;
        ++v62;
        v9 = v7[43] || v8[46] || v8[47] || v8[105] || v8[106] || v8[107];
        if ( v9 || v0 && CcHasVolumeCumulativeTelemetryChanged(v7 - 2) )
        {
          CcAggregateCumulativeVolumeTelemetry(v8 + 28);
          memmove((char *)P + 2480 * v50, v8 + 28, 0x9B0uLL);
          memset(v8 + 30, 0, 0x4D0uLL);
          if ( v0 )
          {
            memset(v8 + 184, 0, 0x4D0uLL);
          }
          v7 = (__int64 *)*v7;
          v122 = (__int64)v7;
          ++v50;
          v3 = v63;
        }
      }
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v4, v5, v6);
      OldIrql = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && LockHandle.OldIrql <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v21 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v22 = (v21 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v21;
          if ( v22 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      CcAggregateCumulativeGlobalTelemetry();
      if ( (Microsoft_Windows_Kernel_CacheEnableBits & 1) != 0 )
      {
        McTemplateK0xxxxxxxxxxxxxxxxxq_EtwWriteTransfer(
          (unsigned int)Microsoft_Windows_Kernel_CacheEnableBits,
          (__int64)((unsigned __int128)(v1 * (__int128)0x6666666666666667LL) >> 64) >> 2,
          v11,
          v1 / 10,
          qword_140C5F970,
          qword_140C5F978,
          qword_140C5F9A8,
          qword_140C5F9B0,
          qword_140C5F9B8,
          qword_140C5F9C0,
          qword_140C5F9C8,
          qword_140C5F9D0,
          qword_140C5F9D8,
          qword_140C5F9E0,
          qword_140C5F9E8,
          qword_140C5F980,
          qword_140C5F988,
          qword_140C5F990,
          qword_140C5F998,
          qword_140C5F9A0);
      }
      CcResetGlobalTelemetry();
      v12 = 0LL;
      if ( v0 )
      {
        if ( (unsigned int)dword_140C02F08 > 5 && tlgKeywordOn((__int64)&dword_140C02F08, 0x400000000000LL) )
        {
          v68 = 0x1000000LL;
          v125 = &v68;
          v126 = 8LL;
          v49[0] = v23;
          v127 = v49;
          v128 = 2LL;
          v69 = v2 / 10;
          v129 = &v69;
          v130 = 8LL;
          v51 = CcNumberNumaNodes;
          v131 = (__int64 *)&v51;
          v132 = 4LL;
          v70 = qword_140C5F9F0;
          v133 = &v70;
          v134 = 8LL;
          v71 = qword_140C5F9F8;
          v135 = &v71;
          v136 = 8LL;
          v72 = qword_140C5FA28;
          v137 = &v72;
          v138 = 8LL;
          v73 = qword_140C5FA30;
          v139 = &v73;
          v140 = 8LL;
          v74 = qword_140C5FA38;
          v141 = &v74;
          v142 = 8LL;
          v75 = qword_140C5FA40;
          v143 = &v75;
          v144 = 8LL;
          v76 = qword_140C5FA48;
          v145 = &v76;
          v146 = 8LL;
          v77 = qword_140C5FA50;
          v147 = &v77;
          v148 = 8LL;
          v78 = qword_140C5FA58;
          v149 = &v78;
          v150 = 8LL;
          v79 = qword_140C5FA60;
          v151 = &v79;
          v152 = 8LL;
          v80 = qword_140C5FA68;
          v153 = &v80;
          v154 = 8LL;
          v81 = qword_140C5FA00;
          v155 = &v81;
          v156 = 8LL;
          v82 = qword_140C5FA08;
          v157 = &v82;
          v158 = 8LL;
          v83 = qword_140C5FA10;
          v159 = &v83;
          v160 = 8LL;
          v66 = qword_140C5FA18;
          v161 = &v66;
          v162 = 8LL;
          v65 = qword_140C5FA20;
          v163 = &v65;
          v164 = 8LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140C02F08,
            (unsigned __int8 *)byte_140029CCD,
            0LL,
            0LL,
            0x16u,
            v124);
          v12 = 0LL;
        }
        qword_140C5F9F0 = v12;
        qword_140C5F9F8 = v12;
        qword_140C5FA00 = v12;
        qword_140C5FA08 = v12;
        qword_140C5FA10 = v12;
        qword_140C5FA18 = v12;
        qword_140C5FA20 = v12;
        qword_140C5FA28 = v12;
        qword_140C5FA30 = v12;
        qword_140C5FA38 = v12;
        qword_140C5FA40 = v12;
        qword_140C5FA48 = v12;
        qword_140C5FA50 = v12;
        qword_140C5FA58 = v12;
        qword_140C5FA60 = v12;
        qword_140C5FA68 = v12;
        qword_140C5F938 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      for ( i = v12; ; i = v51 + 1 )
      {
        v51 = i;
        v14 = i;
        if ( i >= (unsigned __int64)v50 )
        {
          break;
        }
        v15 = (__int64 *)((char *)P + 2480 * i);
        v16 = v15[14];
        if ( v16 )
        {
          v17 = 100 * (v16 - v15[15]) / v16;
        }
        else
        {
          v17 = v12;
        }
        v63 = v17;
        if ( (Microsoft_Windows_Kernel_CacheEnableBits & 1) != 0 )
        {
          McTemplateK0jxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
            i,
            v1 / 10,
            v16,
            (__int64)P + 2480 * i,
            v1 / 10,
            v15[2],
            v15[3],
            v15[4],
            v15[5],
            v15[6],
            v15[7],
            v15[23],
            v15[24],
            v15[25],
            v15[26],
            v15[8],
            v15[9],
            v15[10],
            v15[11],
            v15[12],
            v15[13],
            v16,
            v15[15],
            v15[16],
            v17,
            v15[20],
            v15[21],
            v15[22],
            v15[17],
            v15[18],
            v15[19],
            v15[27],
            v15[28],
            v15[77],
            v15[78],
            v15[79],
            v15[80],
            v15[81],
            v15[130],
            v15[131]);
        }
        if ( (Microsoft_Windows_Kernel_CacheEnableBits & 1) != 0 )
        {
          v48 = v15[141];
          v47 = v15[140];
          v46 = v15[139];
          v45 = v15[138];
          v44 = v15[137];
          v43 = v15[136];
          v42 = v15[135];
          v41 = v15[134];
          v40 = v15[133];
          v39 = v15[132];
          v37 = v15[76];
          v35 = v15[75];
          v33 = v15[74];
          v31 = v15[73];
          v29 = v15[72];
          v27 = v15[71];
          v25 = v15[70];
          McTemplateK0jxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
            v14,
            v1 / 10,
            v16,
            (__int64)v15,
            v1 / 10,
            v15[29],
            v15[30],
            v15[31],
            v15[32],
            v15[33],
            v15[34],
            v15[35],
            v15[36],
            v15[37],
            v15[38],
            v15[39],
            v15[40],
            v15[41],
            v15[42],
            v15[43],
            v15[44],
            v15[45],
            v15[46],
            v15[47],
            v15[48],
            v15[49],
            v15[50],
            v15[51],
            v15[52],
            v15[53],
            v15[54],
            v15[55],
            v15[56],
            v15[57],
            v15[58],
            v15[59],
            v15[60],
            v15[61],
            v15[62],
            v15[63],
            v15[64],
            v15[65],
            v15[66],
            v15[67],
            v15[68],
            v15[69],
            v25,
            v27,
            v29,
            v31,
            v33,
            v35,
            v37,
            v39,
            v40,
            v41,
            v42,
            v43,
            v44,
            v45,
            v46,
            v47,
            v48);
        }
        if ( (Microsoft_Windows_Kernel_CacheEnableBits & 1) != 0 )
        {
          v38 = v15[129];
          v36 = v15[128];
          v34 = v15[127];
          v32 = v15[126];
          v30 = v15[125];
          v28 = v15[124];
          v26 = v15[123];
          McTemplateK0jxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
            v14,
            v1 / 10,
            v16,
            (__int64)v15,
            v1 / 10,
            v15[82],
            v15[83],
            v15[84],
            v15[85],
            v15[86],
            v15[87],
            v15[88],
            v15[89],
            v15[90],
            v15[91],
            v15[92],
            v15[93],
            v15[94],
            v15[95],
            v15[96],
            v15[97],
            v15[98],
            v15[99],
            v15[100],
            v15[101],
            v15[102],
            v15[103],
            v15[104],
            v15[105],
            v15[106],
            v15[107],
            v15[108],
            v15[109],
            v15[110],
            v15[111],
            v15[112],
            v15[113],
            v15[114],
            v15[115],
            v15[116],
            v15[117],
            v15[118],
            v15[119],
            v15[120],
            v15[121],
            v15[122],
            v26,
            v28,
            v30,
            v32,
            v34,
            v36,
            v38);
        }
        v12 = 0LL;
        if ( v0 && (unsigned int)dword_140C02F08 > 5 && tlgKeywordOn((__int64)&dword_140C02F08, 0x400000000000LL) )
        {
          v65 = 0x1000000LL;
          v125 = &v65;
          v126 = 8LL;
          v49[0] = v24;
          v127 = v49;
          v128 = 2LL;
          v129 = v15;
          v130 = 16LL;
          v66 = v1 / 10;
          v131 = &v66;
          v132 = 8LL;
          v84 = v15[156];
          v133 = &v84;
          v134 = 8LL;
          v85 = v15[157];
          v135 = &v85;
          v136 = 8LL;
          v86 = v15[158];
          v137 = &v86;
          v138 = 8LL;
          v87 = v15[159];
          v139 = &v87;
          v140 = 8LL;
          v88 = v15[160];
          v141 = &v88;
          v142 = 8LL;
          v89 = v15[161];
          v143 = &v89;
          v144 = 8LL;
          v90 = v15[177];
          v145 = &v90;
          v146 = 8LL;
          v91 = v15[178];
          v147 = &v91;
          v148 = 8LL;
          v92 = v15[179];
          v149 = &v92;
          v150 = 8LL;
          v93 = v15[180];
          v151 = &v93;
          v152 = 8LL;
          v94 = v15[162];
          v153 = &v94;
          v154 = 8LL;
          v95 = v15[163];
          v155 = &v95;
          v156 = 8LL;
          v96 = v15[164];
          v157 = &v96;
          v158 = 8LL;
          v97 = v15[165];
          v159 = &v97;
          v160 = 8LL;
          v98 = v15[166];
          v161 = &v98;
          v162 = 8LL;
          v99 = v15[167];
          v163 = &v99;
          v164 = 8LL;
          v100 = v15[168];
          v165 = &v100;
          v166 = 8LL;
          v101 = v15[169];
          v167 = &v101;
          v168 = 8LL;
          v102 = v63;
          v169 = &v102;
          v170 = 8LL;
          v103 = v15[170];
          v171 = &v103;
          v172 = 8LL;
          v104 = v15[174];
          v173 = &v104;
          v174 = 8LL;
          v105 = v15[175];
          v175 = &v105;
          v176 = 8LL;
          v106 = v15[176];
          v177 = &v106;
          v178 = 8LL;
          v107 = v15[171];
          v179 = &v107;
          v180 = 8LL;
          v108 = v15[172];
          v181 = &v108;
          v182 = 8LL;
          v109 = v15[173];
          v183 = &v109;
          v184 = 8LL;
          v110 = v15[181];
          v185 = &v110;
          v186 = 8LL;
          v111 = v15[182];
          v187 = &v111;
          v188 = 8LL;
          v112 = v15[231];
          v189 = &v112;
          v190 = 8LL;
          v113 = v15[232];
          v191 = &v113;
          v192 = 8LL;
          v114 = v15[233];
          v193 = &v114;
          v194 = 8LL;
          v115 = v15[234];
          v195 = &v115;
          v196 = 8LL;
          v116 = v15[235];
          v197 = &v116;
          v198 = 8LL;
          v117 = v15[284];
          v199 = &v117;
          v200 = 8LL;
          v118 = v15[285];
          v201 = &v118;
          v202 = 8LL;
          v119 = v15[177];
          v203 = &v119;
          v204 = 8LL;
          v120 = v15[178];
          v205 = &v120;
          v206 = 8LL;
          v121 = v15[179];
          v207 = &v121;
          v208 = 8LL;
          tlgCreate1Sz_wchar_t(
            (__int64)v209,
            (const size_t *)L"256us, 1ms, 4ms, 16ms, 64ms, 128ms, 256ms, 2000ms, 6000ms, 10000ms, 20000ms, 20000+ms");
          v52 = 12;
          v210 = &v52;
          v211 = 2LL;
          v212 = v15 + 183;
          v213 = 96LL;
          v53 = 12;
          v214 = &v53;
          v215 = 2LL;
          v216 = v15 + 195;
          v217 = 96LL;
          v54 = 12;
          v218 = &v54;
          v219 = 2LL;
          v220 = v15 + 207;
          v221 = 96LL;
          v55 = 12;
          v222 = &v55;
          v223 = 2LL;
          v224 = v15 + 219;
          v225 = 96LL;
          v56 = 12;
          v226 = &v56;
          v227 = 2LL;
          v228 = v15 + 236;
          v229 = 96LL;
          v57 = 12;
          v230 = &v57;
          v231 = 2LL;
          v232 = v15 + 248;
          v233 = 96LL;
          v58 = 12;
          v234 = &v58;
          v235 = 2LL;
          v236 = v15 + 260;
          v237 = 96LL;
          v59 = 12;
          v238 = &v59;
          v239 = 2LL;
          v240 = v15 + 272;
          v241 = 96LL;
          v60 = 12;
          v242 = &v60;
          v243 = 2LL;
          v244 = v15 + 286;
          v245 = 96LL;
          v61 = 12;
          v246 = &v61;
          v247 = 2LL;
          v248 = v15 + 298;
          v249 = 96LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140C02F08,
            (unsigned __int8 *)byte_140029721,
            0LL,
            0LL,
            0x41u,
            v124);
          v12 = 0LL;
        }
      }
      qword_140C5F930 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      ExFreePoolWithTag(P, 0);
    }
  }
}
