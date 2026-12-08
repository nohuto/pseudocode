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
  __int64 *v4; // r12
  __int64 *v5; // r15
  bool v6; // al
  unsigned __int8 OldIrql; // r14
  __int64 v8; // r8
  __int64 v9; // r10
  unsigned int i; // eax
  __int64 v11; // rcx
  __int64 *v12; // rdi
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r9
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v18; // eax
  bool v19; // zf
  __int16 v20; // r9
  __int16 v21; // r9
  __int64 v22; // [rsp+170h] [rbp-778h]
  __int64 v23; // [rsp+170h] [rbp-778h]
  __int64 v24; // [rsp+178h] [rbp-770h]
  __int64 v25; // [rsp+178h] [rbp-770h]
  __int64 v26; // [rsp+180h] [rbp-768h]
  __int64 v27; // [rsp+180h] [rbp-768h]
  __int64 v28; // [rsp+188h] [rbp-760h]
  __int64 v29; // [rsp+188h] [rbp-760h]
  __int64 v30; // [rsp+190h] [rbp-758h]
  __int64 v31; // [rsp+190h] [rbp-758h]
  __int64 v32; // [rsp+198h] [rbp-750h]
  __int64 v33; // [rsp+198h] [rbp-750h]
  __int64 v34; // [rsp+1A0h] [rbp-748h]
  __int64 v35; // [rsp+1A0h] [rbp-748h]
  __int64 v36; // [rsp+1A8h] [rbp-740h]
  __int64 v37; // [rsp+1B0h] [rbp-738h]
  __int64 v38; // [rsp+1B8h] [rbp-730h]
  __int64 v39; // [rsp+1C0h] [rbp-728h]
  __int64 v40; // [rsp+1C8h] [rbp-720h]
  __int64 v41; // [rsp+1D0h] [rbp-718h]
  __int64 v42; // [rsp+1D8h] [rbp-710h]
  __int64 v43; // [rsp+1E0h] [rbp-708h]
  __int64 v44; // [rsp+1E8h] [rbp-700h]
  __int64 v45; // [rsp+1F0h] [rbp-6F8h]
  _WORD v46[2]; // [rsp+270h] [rbp-678h] BYREF
  unsigned int v47; // [rsp+274h] [rbp-674h]
  int v48; // [rsp+278h] [rbp-670h] BYREF
  __int16 v49; // [rsp+280h] [rbp-668h] BYREF
  __int16 v50; // [rsp+284h] [rbp-664h] BYREF
  __int16 v51; // [rsp+288h] [rbp-660h] BYREF
  __int16 v52; // [rsp+28Ch] [rbp-65Ch] BYREF
  __int16 v53; // [rsp+290h] [rbp-658h] BYREF
  __int16 v54; // [rsp+294h] [rbp-654h] BYREF
  __int16 v55; // [rsp+298h] [rbp-650h] BYREF
  __int16 v56; // [rsp+29Ch] [rbp-64Ch] BYREF
  __int16 v57; // [rsp+2A0h] [rbp-648h] BYREF
  __int16 v58; // [rsp+2A4h] [rbp-644h] BYREF
  unsigned int v59; // [rsp+2A8h] [rbp-640h]
  __int64 v60; // [rsp+2B0h] [rbp-638h]
  PVOID P; // [rsp+2B8h] [rbp-630h]
  __int64 v62; // [rsp+2C0h] [rbp-628h] BYREF
  __int64 v63; // [rsp+2C8h] [rbp-620h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+2D0h] [rbp-618h] BYREF
  __int64 v65; // [rsp+2E8h] [rbp-600h] BYREF
  __int64 v66; // [rsp+2F0h] [rbp-5F8h] BYREF
  __int64 v67; // [rsp+2F8h] [rbp-5F0h] BYREF
  __int64 v68; // [rsp+300h] [rbp-5E8h] BYREF
  __int64 v69; // [rsp+308h] [rbp-5E0h] BYREF
  __int64 v70; // [rsp+310h] [rbp-5D8h] BYREF
  __int64 v71; // [rsp+318h] [rbp-5D0h] BYREF
  __int64 v72; // [rsp+320h] [rbp-5C8h] BYREF
  __int64 v73; // [rsp+328h] [rbp-5C0h] BYREF
  __int64 v74; // [rsp+330h] [rbp-5B8h] BYREF
  __int64 v75; // [rsp+338h] [rbp-5B0h] BYREF
  __int64 v76; // [rsp+340h] [rbp-5A8h] BYREF
  __int64 v77; // [rsp+348h] [rbp-5A0h] BYREF
  __int64 v78; // [rsp+350h] [rbp-598h] BYREF
  __int64 v79; // [rsp+358h] [rbp-590h] BYREF
  __int64 v80; // [rsp+360h] [rbp-588h] BYREF
  __int64 v81; // [rsp+368h] [rbp-580h] BYREF
  __int64 v82; // [rsp+370h] [rbp-578h] BYREF
  __int64 v83; // [rsp+378h] [rbp-570h] BYREF
  __int64 v84; // [rsp+380h] [rbp-568h] BYREF
  __int64 v85; // [rsp+388h] [rbp-560h] BYREF
  __int64 v86; // [rsp+390h] [rbp-558h] BYREF
  __int64 v87; // [rsp+398h] [rbp-550h] BYREF
  __int64 v88; // [rsp+3A0h] [rbp-548h] BYREF
  __int64 v89; // [rsp+3A8h] [rbp-540h] BYREF
  __int64 v90; // [rsp+3B0h] [rbp-538h] BYREF
  __int64 v91; // [rsp+3B8h] [rbp-530h] BYREF
  __int64 v92; // [rsp+3C0h] [rbp-528h] BYREF
  __int64 v93; // [rsp+3C8h] [rbp-520h] BYREF
  __int64 v94; // [rsp+3D0h] [rbp-518h] BYREF
  __int64 v95; // [rsp+3D8h] [rbp-510h] BYREF
  __int64 v96; // [rsp+3E0h] [rbp-508h] BYREF
  __int64 v97; // [rsp+3E8h] [rbp-500h] BYREF
  __int64 v98; // [rsp+3F0h] [rbp-4F8h] BYREF
  __int64 v99; // [rsp+3F8h] [rbp-4F0h] BYREF
  __int64 v100; // [rsp+400h] [rbp-4E8h] BYREF
  __int64 v101; // [rsp+408h] [rbp-4E0h] BYREF
  __int64 v102; // [rsp+410h] [rbp-4D8h] BYREF
  __int64 v103; // [rsp+418h] [rbp-4D0h] BYREF
  __int64 v104; // [rsp+420h] [rbp-4C8h] BYREF
  __int64 v105; // [rsp+428h] [rbp-4C0h] BYREF
  __int64 v106; // [rsp+430h] [rbp-4B8h] BYREF
  __int64 v107; // [rsp+438h] [rbp-4B0h] BYREF
  __int64 v108; // [rsp+440h] [rbp-4A8h] BYREF
  __int64 v109; // [rsp+448h] [rbp-4A0h] BYREF
  __int64 v110; // [rsp+450h] [rbp-498h] BYREF
  __int64 v111; // [rsp+458h] [rbp-490h] BYREF
  __int64 v112; // [rsp+460h] [rbp-488h] BYREF
  __int64 v113; // [rsp+468h] [rbp-480h] BYREF
  __int64 v114; // [rsp+470h] [rbp-478h] BYREF
  __int64 v115; // [rsp+478h] [rbp-470h] BYREF
  __int64 v116; // [rsp+480h] [rbp-468h] BYREF
  __int64 v117; // [rsp+488h] [rbp-460h] BYREF
  __int64 v118; // [rsp+490h] [rbp-458h] BYREF
  __int64 v119; // [rsp+498h] [rbp-450h]
  __int64 *v120; // [rsp+4A0h] [rbp-448h]
  struct _EVENT_DATA_DESCRIPTOR v121[2]; // [rsp+4B0h] [rbp-438h] BYREF
  __int64 *v122; // [rsp+4D0h] [rbp-418h]
  __int64 v123; // [rsp+4D8h] [rbp-410h]
  _WORD *v124; // [rsp+4E0h] [rbp-408h]
  __int64 v125; // [rsp+4E8h] [rbp-400h]
  __int64 *v126; // [rsp+4F0h] [rbp-3F8h]
  __int64 v127; // [rsp+4F8h] [rbp-3F0h]
  __int64 *v128; // [rsp+500h] [rbp-3E8h]
  __int64 v129; // [rsp+508h] [rbp-3E0h]
  __int64 *v130; // [rsp+510h] [rbp-3D8h]
  __int64 v131; // [rsp+518h] [rbp-3D0h]
  __int64 *v132; // [rsp+520h] [rbp-3C8h]
  __int64 v133; // [rsp+528h] [rbp-3C0h]
  __int64 *v134; // [rsp+530h] [rbp-3B8h]
  __int64 v135; // [rsp+538h] [rbp-3B0h]
  __int64 *v136; // [rsp+540h] [rbp-3A8h]
  __int64 v137; // [rsp+548h] [rbp-3A0h]
  __int64 *v138; // [rsp+550h] [rbp-398h]
  __int64 v139; // [rsp+558h] [rbp-390h]
  __int64 *v140; // [rsp+560h] [rbp-388h]
  __int64 v141; // [rsp+568h] [rbp-380h]
  __int64 *v142; // [rsp+570h] [rbp-378h]
  __int64 v143; // [rsp+578h] [rbp-370h]
  __int64 *v144; // [rsp+580h] [rbp-368h]
  __int64 v145; // [rsp+588h] [rbp-360h]
  __int64 *v146; // [rsp+590h] [rbp-358h]
  __int64 v147; // [rsp+598h] [rbp-350h]
  __int64 *v148; // [rsp+5A0h] [rbp-348h]
  __int64 v149; // [rsp+5A8h] [rbp-340h]
  __int64 *v150; // [rsp+5B0h] [rbp-338h]
  __int64 v151; // [rsp+5B8h] [rbp-330h]
  __int64 *v152; // [rsp+5C0h] [rbp-328h]
  __int64 v153; // [rsp+5C8h] [rbp-320h]
  __int64 *v154; // [rsp+5D0h] [rbp-318h]
  __int64 v155; // [rsp+5D8h] [rbp-310h]
  __int64 *v156; // [rsp+5E0h] [rbp-308h]
  __int64 v157; // [rsp+5E8h] [rbp-300h]
  __int64 *v158; // [rsp+5F0h] [rbp-2F8h]
  __int64 v159; // [rsp+5F8h] [rbp-2F0h]
  __int64 *v160; // [rsp+600h] [rbp-2E8h]
  __int64 v161; // [rsp+608h] [rbp-2E0h]
  __int64 *v162; // [rsp+610h] [rbp-2D8h]
  __int64 v163; // [rsp+618h] [rbp-2D0h]
  __int64 *v164; // [rsp+620h] [rbp-2C8h]
  __int64 v165; // [rsp+628h] [rbp-2C0h]
  __int64 *v166; // [rsp+630h] [rbp-2B8h]
  __int64 v167; // [rsp+638h] [rbp-2B0h]
  __int64 *v168; // [rsp+640h] [rbp-2A8h]
  __int64 v169; // [rsp+648h] [rbp-2A0h]
  __int64 *v170; // [rsp+650h] [rbp-298h]
  __int64 v171; // [rsp+658h] [rbp-290h]
  __int64 *v172; // [rsp+660h] [rbp-288h]
  __int64 v173; // [rsp+668h] [rbp-280h]
  __int64 *v174; // [rsp+670h] [rbp-278h]
  __int64 v175; // [rsp+678h] [rbp-270h]
  __int64 *v176; // [rsp+680h] [rbp-268h]
  __int64 v177; // [rsp+688h] [rbp-260h]
  __int64 *v178; // [rsp+690h] [rbp-258h]
  __int64 v179; // [rsp+698h] [rbp-250h]
  __int64 *v180; // [rsp+6A0h] [rbp-248h]
  __int64 v181; // [rsp+6A8h] [rbp-240h]
  __int64 *v182; // [rsp+6B0h] [rbp-238h]
  __int64 v183; // [rsp+6B8h] [rbp-230h]
  __int64 *v184; // [rsp+6C0h] [rbp-228h]
  __int64 v185; // [rsp+6C8h] [rbp-220h]
  __int64 *v186; // [rsp+6D0h] [rbp-218h]
  __int64 v187; // [rsp+6D8h] [rbp-210h]
  __int64 *v188; // [rsp+6E0h] [rbp-208h]
  __int64 v189; // [rsp+6E8h] [rbp-200h]
  __int64 *v190; // [rsp+6F0h] [rbp-1F8h]
  __int64 v191; // [rsp+6F8h] [rbp-1F0h]
  __int64 *v192; // [rsp+700h] [rbp-1E8h]
  __int64 v193; // [rsp+708h] [rbp-1E0h]
  __int64 *v194; // [rsp+710h] [rbp-1D8h]
  __int64 v195; // [rsp+718h] [rbp-1D0h]
  __int64 *v196; // [rsp+720h] [rbp-1C8h]
  __int64 v197; // [rsp+728h] [rbp-1C0h]
  __int64 *v198; // [rsp+730h] [rbp-1B8h]
  __int64 v199; // [rsp+738h] [rbp-1B0h]
  __int64 *v200; // [rsp+740h] [rbp-1A8h]
  __int64 v201; // [rsp+748h] [rbp-1A0h]
  __int64 *v202; // [rsp+750h] [rbp-198h]
  __int64 v203; // [rsp+758h] [rbp-190h]
  __int64 *v204; // [rsp+760h] [rbp-188h]
  __int64 v205; // [rsp+768h] [rbp-180h]
  char v206[16]; // [rsp+770h] [rbp-178h] BYREF
  __int16 *v207; // [rsp+780h] [rbp-168h]
  __int64 v208; // [rsp+788h] [rbp-160h]
  _QWORD *v209; // [rsp+790h] [rbp-158h]
  __int64 v210; // [rsp+798h] [rbp-150h]
  __int16 *v211; // [rsp+7A0h] [rbp-148h]
  __int64 v212; // [rsp+7A8h] [rbp-140h]
  _QWORD *v213; // [rsp+7B0h] [rbp-138h]
  __int64 v214; // [rsp+7B8h] [rbp-130h]
  __int16 *v215; // [rsp+7C0h] [rbp-128h]
  __int64 v216; // [rsp+7C8h] [rbp-120h]
  _QWORD *v217; // [rsp+7D0h] [rbp-118h]
  __int64 v218; // [rsp+7D8h] [rbp-110h]
  __int16 *v219; // [rsp+7E0h] [rbp-108h]
  __int64 v220; // [rsp+7E8h] [rbp-100h]
  _QWORD *v221; // [rsp+7F0h] [rbp-F8h]
  __int64 v222; // [rsp+7F8h] [rbp-F0h]
  __int16 *v223; // [rsp+800h] [rbp-E8h]
  __int64 v224; // [rsp+808h] [rbp-E0h]
  _QWORD *v225; // [rsp+810h] [rbp-D8h]
  __int64 v226; // [rsp+818h] [rbp-D0h]
  __int16 *v227; // [rsp+820h] [rbp-C8h]
  __int64 v228; // [rsp+828h] [rbp-C0h]
  _QWORD *v229; // [rsp+830h] [rbp-B8h]
  __int64 v230; // [rsp+838h] [rbp-B0h]
  __int16 *v231; // [rsp+840h] [rbp-A8h]
  __int64 v232; // [rsp+848h] [rbp-A0h]
  _QWORD *v233; // [rsp+850h] [rbp-98h]
  __int64 v234; // [rsp+858h] [rbp-90h]
  __int16 *v235; // [rsp+860h] [rbp-88h]
  __int64 v236; // [rsp+868h] [rbp-80h]
  _QWORD *v237; // [rsp+870h] [rbp-78h]
  __int64 v238; // [rsp+878h] [rbp-70h]
  __int16 *v239; // [rsp+880h] [rbp-68h]
  __int64 v240; // [rsp+888h] [rbp-60h]
  _QWORD *v241; // [rsp+890h] [rbp-58h]
  __int64 v242; // [rsp+898h] [rbp-50h]
  __int16 *v243; // [rsp+8A0h] [rbp-48h]
  __int64 v244; // [rsp+8A8h] [rbp-40h]
  _QWORD *v245; // [rsp+8B0h] [rbp-38h]
  __int64 v246; // [rsp+8B8h] [rbp-30h]

  v0 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v47 = 0;
  v59 = 0;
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
    v60 = qword_140C5F968 + 10;
    P = ExAllocatePoolWithTag((POOL_TYPE)1536, 2480 * (qword_140C5F968 + 10), 'eTcC');
    if ( P )
    {
      KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
      v4 = (__int64 *)CcVolumeCacheMapList;
      v119 = CcVolumeCacheMapList;
      while ( v4 != &CcVolumeCacheMapList && v59 < v3 )
      {
        v5 = v4 - 2;
        v120 = v4 - 2;
        ++v59;
        v6 = v4[43] || v5[46] || v5[47] || v5[105] || v5[106] || v5[107];
        if ( v6 || v0 && CcHasVolumeCumulativeTelemetryChanged(v4 - 2) )
        {
          CcAggregateCumulativeVolumeTelemetry(v5 + 28);
          memmove((char *)P + 2480 * v47, v5 + 28, 0x9B0uLL);
          memset(v5 + 30, 0, 0x4D0uLL);
          if ( v0 )
          {
            memset(v5 + 184, 0, 0x4D0uLL);
          }
          v4 = (__int64 *)*v4;
          v119 = (__int64)v4;
          ++v47;
          v3 = v60;
        }
      }
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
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
          v18 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v19 = (v18 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v18;
          if ( v19 )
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
          v8,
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
      v9 = 0LL;
      if ( v0 )
      {
        if ( (unsigned int)dword_140C02F08 > 5 && tlgKeywordOn((__int64)&dword_140C02F08, 0x400000000000LL) )
        {
          v65 = 0x1000000LL;
          v122 = &v65;
          v123 = 8LL;
          v46[0] = v20;
          v124 = v46;
          v125 = 2LL;
          v66 = v2 / 10;
          v126 = &v66;
          v127 = 8LL;
          v48 = CcNumberNumaNodes;
          v128 = (__int64 *)&v48;
          v129 = 4LL;
          v67 = qword_140C5F9F0;
          v130 = &v67;
          v131 = 8LL;
          v68 = qword_140C5F9F8;
          v132 = &v68;
          v133 = 8LL;
          v69 = qword_140C5FA28;
          v134 = &v69;
          v135 = 8LL;
          v70 = qword_140C5FA30;
          v136 = &v70;
          v137 = 8LL;
          v71 = qword_140C5FA38;
          v138 = &v71;
          v139 = 8LL;
          v72 = qword_140C5FA40;
          v140 = &v72;
          v141 = 8LL;
          v73 = qword_140C5FA48;
          v142 = &v73;
          v143 = 8LL;
          v74 = qword_140C5FA50;
          v144 = &v74;
          v145 = 8LL;
          v75 = qword_140C5FA58;
          v146 = &v75;
          v147 = 8LL;
          v76 = qword_140C5FA60;
          v148 = &v76;
          v149 = 8LL;
          v77 = qword_140C5FA68;
          v150 = &v77;
          v151 = 8LL;
          v78 = qword_140C5FA00;
          v152 = &v78;
          v153 = 8LL;
          v79 = qword_140C5FA08;
          v154 = &v79;
          v155 = 8LL;
          v80 = qword_140C5FA10;
          v156 = &v80;
          v157 = 8LL;
          v63 = qword_140C5FA18;
          v158 = &v63;
          v159 = 8LL;
          v62 = qword_140C5FA20;
          v160 = &v62;
          v161 = 8LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140C02F08,
            (unsigned __int8 *)byte_140029CCD,
            0LL,
            0LL,
            0x16u,
            v121);
          v9 = 0LL;
        }
        qword_140C5F9F0 = v9;
        qword_140C5F9F8 = v9;
        qword_140C5FA00 = v9;
        qword_140C5FA08 = v9;
        qword_140C5FA10 = v9;
        qword_140C5FA18 = v9;
        qword_140C5FA20 = v9;
        qword_140C5FA28 = v9;
        qword_140C5FA30 = v9;
        qword_140C5FA38 = v9;
        qword_140C5FA40 = v9;
        qword_140C5FA48 = v9;
        qword_140C5FA50 = v9;
        qword_140C5FA58 = v9;
        qword_140C5FA60 = v9;
        qword_140C5FA68 = v9;
        qword_140C5F938 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      for ( i = v9; ; i = v48 + 1 )
      {
        v48 = i;
        v11 = i;
        if ( i >= (unsigned __int64)v47 )
        {
          break;
        }
        v12 = (__int64 *)((char *)P + 2480 * i);
        v13 = v12[14];
        if ( v13 )
        {
          v14 = 100 * (v13 - v12[15]) / v13;
        }
        else
        {
          v14 = v9;
        }
        v60 = v14;
        if ( (Microsoft_Windows_Kernel_CacheEnableBits & 1) != 0 )
        {
          McTemplateK0jxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
            i,
            v1 / 10,
            v13,
            (__int64)P + 2480 * i,
            v1 / 10,
            v12[2],
            v12[3],
            v12[4],
            v12[5],
            v12[6],
            v12[7],
            v12[23],
            v12[24],
            v12[25],
            v12[26],
            v12[8],
            v12[9],
            v12[10],
            v12[11],
            v12[12],
            v12[13],
            v13,
            v12[15],
            v12[16],
            v14,
            v12[20],
            v12[21],
            v12[22],
            v12[17],
            v12[18],
            v12[19],
            v12[27],
            v12[28],
            v12[77],
            v12[78],
            v12[79],
            v12[80],
            v12[81],
            v12[130],
            v12[131]);
        }
        if ( (Microsoft_Windows_Kernel_CacheEnableBits & 1) != 0 )
        {
          v45 = v12[141];
          v44 = v12[140];
          v43 = v12[139];
          v42 = v12[138];
          v41 = v12[137];
          v40 = v12[136];
          v39 = v12[135];
          v38 = v12[134];
          v37 = v12[133];
          v36 = v12[132];
          v34 = v12[76];
          v32 = v12[75];
          v30 = v12[74];
          v28 = v12[73];
          v26 = v12[72];
          v24 = v12[71];
          v22 = v12[70];
          McTemplateK0jxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
            v11,
            v1 / 10,
            v13,
            (__int64)v12,
            v1 / 10,
            v12[29],
            v12[30],
            v12[31],
            v12[32],
            v12[33],
            v12[34],
            v12[35],
            v12[36],
            v12[37],
            v12[38],
            v12[39],
            v12[40],
            v12[41],
            v12[42],
            v12[43],
            v12[44],
            v12[45],
            v12[46],
            v12[47],
            v12[48],
            v12[49],
            v12[50],
            v12[51],
            v12[52],
            v12[53],
            v12[54],
            v12[55],
            v12[56],
            v12[57],
            v12[58],
            v12[59],
            v12[60],
            v12[61],
            v12[62],
            v12[63],
            v12[64],
            v12[65],
            v12[66],
            v12[67],
            v12[68],
            v12[69],
            v22,
            v24,
            v26,
            v28,
            v30,
            v32,
            v34,
            v36,
            v37,
            v38,
            v39,
            v40,
            v41,
            v42,
            v43,
            v44,
            v45);
        }
        if ( (Microsoft_Windows_Kernel_CacheEnableBits & 1) != 0 )
        {
          v35 = v12[129];
          v33 = v12[128];
          v31 = v12[127];
          v29 = v12[126];
          v27 = v12[125];
          v25 = v12[124];
          v23 = v12[123];
          McTemplateK0jxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
            v11,
            v1 / 10,
            v13,
            (__int64)v12,
            v1 / 10,
            v12[82],
            v12[83],
            v12[84],
            v12[85],
            v12[86],
            v12[87],
            v12[88],
            v12[89],
            v12[90],
            v12[91],
            v12[92],
            v12[93],
            v12[94],
            v12[95],
            v12[96],
            v12[97],
            v12[98],
            v12[99],
            v12[100],
            v12[101],
            v12[102],
            v12[103],
            v12[104],
            v12[105],
            v12[106],
            v12[107],
            v12[108],
            v12[109],
            v12[110],
            v12[111],
            v12[112],
            v12[113],
            v12[114],
            v12[115],
            v12[116],
            v12[117],
            v12[118],
            v12[119],
            v12[120],
            v12[121],
            v12[122],
            v23,
            v25,
            v27,
            v29,
            v31,
            v33,
            v35);
        }
        v9 = 0LL;
        if ( v0 && (unsigned int)dword_140C02F08 > 5 && tlgKeywordOn((__int64)&dword_140C02F08, 0x400000000000LL) )
        {
          v62 = 0x1000000LL;
          v122 = &v62;
          v123 = 8LL;
          v46[0] = v21;
          v124 = v46;
          v125 = 2LL;
          v126 = v12;
          v127 = 16LL;
          v63 = v1 / 10;
          v128 = &v63;
          v129 = 8LL;
          v81 = v12[156];
          v130 = &v81;
          v131 = 8LL;
          v82 = v12[157];
          v132 = &v82;
          v133 = 8LL;
          v83 = v12[158];
          v134 = &v83;
          v135 = 8LL;
          v84 = v12[159];
          v136 = &v84;
          v137 = 8LL;
          v85 = v12[160];
          v138 = &v85;
          v139 = 8LL;
          v86 = v12[161];
          v140 = &v86;
          v141 = 8LL;
          v87 = v12[177];
          v142 = &v87;
          v143 = 8LL;
          v88 = v12[178];
          v144 = &v88;
          v145 = 8LL;
          v89 = v12[179];
          v146 = &v89;
          v147 = 8LL;
          v90 = v12[180];
          v148 = &v90;
          v149 = 8LL;
          v91 = v12[162];
          v150 = &v91;
          v151 = 8LL;
          v92 = v12[163];
          v152 = &v92;
          v153 = 8LL;
          v93 = v12[164];
          v154 = &v93;
          v155 = 8LL;
          v94 = v12[165];
          v156 = &v94;
          v157 = 8LL;
          v95 = v12[166];
          v158 = &v95;
          v159 = 8LL;
          v96 = v12[167];
          v160 = &v96;
          v161 = 8LL;
          v97 = v12[168];
          v162 = &v97;
          v163 = 8LL;
          v98 = v12[169];
          v164 = &v98;
          v165 = 8LL;
          v99 = v60;
          v166 = &v99;
          v167 = 8LL;
          v100 = v12[170];
          v168 = &v100;
          v169 = 8LL;
          v101 = v12[174];
          v170 = &v101;
          v171 = 8LL;
          v102 = v12[175];
          v172 = &v102;
          v173 = 8LL;
          v103 = v12[176];
          v174 = &v103;
          v175 = 8LL;
          v104 = v12[171];
          v176 = &v104;
          v177 = 8LL;
          v105 = v12[172];
          v178 = &v105;
          v179 = 8LL;
          v106 = v12[173];
          v180 = &v106;
          v181 = 8LL;
          v107 = v12[181];
          v182 = &v107;
          v183 = 8LL;
          v108 = v12[182];
          v184 = &v108;
          v185 = 8LL;
          v109 = v12[231];
          v186 = &v109;
          v187 = 8LL;
          v110 = v12[232];
          v188 = &v110;
          v189 = 8LL;
          v111 = v12[233];
          v190 = &v111;
          v191 = 8LL;
          v112 = v12[234];
          v192 = &v112;
          v193 = 8LL;
          v113 = v12[235];
          v194 = &v113;
          v195 = 8LL;
          v114 = v12[284];
          v196 = &v114;
          v197 = 8LL;
          v115 = v12[285];
          v198 = &v115;
          v199 = 8LL;
          v116 = v12[177];
          v200 = &v116;
          v201 = 8LL;
          v117 = v12[178];
          v202 = &v117;
          v203 = 8LL;
          v118 = v12[179];
          v204 = &v118;
          v205 = 8LL;
          tlgCreate1Sz_wchar_t(
            (__int64)v206,
            (const size_t *)L"256us, 1ms, 4ms, 16ms, 64ms, 128ms, 256ms, 2000ms, 6000ms, 10000ms, 20000ms, 20000+ms");
          v49 = 12;
          v207 = &v49;
          v208 = 2LL;
          v209 = v12 + 183;
          v210 = 96LL;
          v50 = 12;
          v211 = &v50;
          v212 = 2LL;
          v213 = v12 + 195;
          v214 = 96LL;
          v51 = 12;
          v215 = &v51;
          v216 = 2LL;
          v217 = v12 + 207;
          v218 = 96LL;
          v52 = 12;
          v219 = &v52;
          v220 = 2LL;
          v221 = v12 + 219;
          v222 = 96LL;
          v53 = 12;
          v223 = &v53;
          v224 = 2LL;
          v225 = v12 + 236;
          v226 = 96LL;
          v54 = 12;
          v227 = &v54;
          v228 = 2LL;
          v229 = v12 + 248;
          v230 = 96LL;
          v55 = 12;
          v231 = &v55;
          v232 = 2LL;
          v233 = v12 + 260;
          v234 = 96LL;
          v56 = 12;
          v235 = &v56;
          v236 = 2LL;
          v237 = v12 + 272;
          v238 = 96LL;
          v57 = 12;
          v239 = &v57;
          v240 = 2LL;
          v241 = v12 + 286;
          v242 = 96LL;
          v58 = 12;
          v243 = &v58;
          v244 = 2LL;
          v245 = v12 + 298;
          v246 = 96LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140C02F08,
            (unsigned __int8 *)byte_140029721,
            0LL,
            0LL,
            0x41u,
            v121);
          v9 = 0LL;
        }
      }
      qword_140C5F930 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      ExFreePoolWithTag(P, 0);
    }
  }
}
