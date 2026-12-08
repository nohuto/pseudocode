/*
 * XREFs of PopBatteryWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     DbgPrintEx
 *     ExAcquirePushLockSharedEx
 *     ExfUnblockPushLock
 *     IoCancelIrp
 *     KeCancelTimer
 *     KeWaitForSingleObject
 *     KiQueryUnbiasedInterruptTime
 *     KiSetTimerEx
 *     PopAccountBatteryEnergyChange
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopBatteryApplyCompositeState
 *     PopBatteryEstimatesSpoiled
 *     PopBatteryInitialize
 *     PopBatteryQueryEstimatedTime
 *     PopBatteryQueryStatus
 *     PopBatteryQueueWork
 *     PopBatteryReadTag
 *     PopBatteryUpdateCompositeInformation
 *     PopBatteryWaitTag
 *     PopEstimateChargeTime
 *     PopEvaluateWeakChargerState
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopResetCBTriggers
 *     PopSetPowerSettingValueAcDc
 *     ZwQueryWnfStateData
 *     ZwUpdateWnfStateData
 */

void PopBatteryWorker()
{
  int v0; // esi
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v2; // eax
  int v3; // r14d
  __int64 *i; // rbx
  __int64 *j; // rbx
  int v6; // eax
  unsigned __int32 v7; // r15d
  bool v8; // di
  __int64 v9; // rax
  unsigned __int32 v10; // r13d
  __int64 k; // rbx
  __int64 v12; // rbx
  char v13; // al
  __int64 v14; // rcx
  unsigned int v15; // r9d
  unsigned int v16; // r8d
  int v17; // r10d
  int v18; // r12d
  unsigned int v19; // r15d
  int v20; // ebx
  char v21; // di
  int v22; // ecx
  int v23; // ebx
  __int64 *m; // rbx
  unsigned __int8 v25; // al
  unsigned int v26; // ebx
  __int64 v27; // rax
  const CHAR *v28; // rsi
  const CHAR *v29; // r12
  const CHAR *v30; // r13
  const CHAR *v31; // rdx
  char v32; // r8
  const CHAR *v33; // rdx
  unsigned __int8 v34; // r8
  unsigned __int8 v35; // r11
  const CHAR *v36; // rdx
  char v37; // r8
  const CHAR *v38; // rdx
  char v39; // r8
  const CHAR *v40; // rdx
  char v41; // r8
  const CHAR *v42; // rdx
  char v43; // r8
  const CHAR *v44; // rdx
  const CHAR *v45; // r8
  const CHAR *v46; // rdx
  int v47; // r9d
  unsigned int v48; // r10d
  __int64 v49; // r11
  unsigned int v50; // eax
  unsigned __int64 v51; // rax
  char v52; // bl
  __int64 *v53; // rbx
  __int64 v54; // rsi
  __int64 **v55; // rcx
  _DWORD *v56; // rsi
  int v57; // edx
  int EstimatedTime; // eax
  int v59; // ecx
  int v60; // eax
  __int64 v61; // r11
  int v62; // edx
  int v63; // esi
  int v64; // eax
  int v65; // eax
  int v66; // eax
  unsigned int v67; // eax
  int v68; // eax
  __int64 v69; // rcx
  unsigned int v70; // r8d
  __int64 *v71; // rdi
  int v72; // eax
  unsigned int v73; // ecx
  NTSTATUS updated; // esi
  int v75; // r9d
  const CHAR *v76; // rdx
  const CHAR *v77; // r9
  const CHAR *v78; // rdx
  const CHAR *v79; // r9
  unsigned __int8 v80; // r8
  const CHAR *v81; // rdx
  const CHAR *v82; // r9
  const CHAR *v83; // rdx
  char v84; // r8
  unsigned __int8 v85; // r8
  unsigned __int8 v86; // r11
  char v87; // r8
  const CHAR *v88; // rdx
  char v89; // r8
  const CHAR *v90; // rdx
  char v91; // r8
  const CHAR *v92; // rdx
  char v93; // r8
  const CHAR *v94; // rdx
  const CHAR *v95; // rdx
  unsigned int v96; // r10d
  __int64 v97; // r11
  unsigned int v98; // eax
  unsigned __int64 v99; // rax
  const CHAR *v100; // rdx
  int v101; // r9d
  __int64 v102; // r11
  NTSTATUS v103; // eax
  signed __int32 v104[8]; // [rsp+8h] [rbp-100h] BYREF
  PVOID Buffer; // [rsp+28h] [rbp-E0h]
  PULONG BufferLength; // [rsp+30h] [rbp-D8h]
  __int64 CheckStamp; // [rsp+38h] [rbp-D0h]
  __int64 v108; // [rsp+40h] [rbp-C8h]
  __int64 v109; // [rsp+48h] [rbp-C0h]
  char v110; // [rsp+58h] [rbp-B0h]
  bool v111; // [rsp+59h] [rbp-AFh] BYREF
  bool v112; // [rsp+5Ah] [rbp-AEh] BYREF
  int v113; // [rsp+5Ch] [rbp-ACh]
  unsigned __int32 v114; // [rsp+60h] [rbp-A8h]
  int v115; // [rsp+64h] [rbp-A4h] BYREF
  int v116; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v117; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v118; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v119; // [rsp+74h] [rbp-94h] BYREF
  int v120; // [rsp+78h] [rbp-90h] BYREF
  int v121; // [rsp+7Ch] [rbp-8Ch] BYREF
  unsigned int v122; // [rsp+80h] [rbp-88h] BYREF
  int v123; // [rsp+84h] [rbp-84h] BYREF
  unsigned int v124; // [rsp+88h] [rbp-80h] BYREF
  int v125; // [rsp+90h] [rbp-78h] BYREF
  __int64 v126; // [rsp+94h] [rbp-74h]
  unsigned int v127; // [rsp+9Ch] [rbp-6Ch]
  ULONG v128; // [rsp+A0h] [rbp-68h] BYREF
  int v129; // [rsp+A4h] [rbp-64h]
  __int64 v130; // [rsp+A8h] [rbp-60h] BYREF
  ULONG ChangeStamp; // [rsp+B0h] [rbp-58h] BYREF
  BOOL v132; // [rsp+B4h] [rbp-54h] BYREF
  NTSTATUS v133; // [rsp+B8h] [rbp-50h] BYREF
  int v134; // [rsp+BCh] [rbp-4Ch] BYREF
  unsigned __int64 v135; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v136; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v137; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v138; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v139; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v140; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v141; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v142; // [rsp+F8h] [rbp-10h]
  __int128 v143; // [rsp+108h] [rbp+0h] BYREF
  __int128 v144; // [rsp+118h] [rbp+10h]
  _BYTE v145[24]; // [rsp+128h] [rbp+20h] BYREF
  int v146; // [rsp+140h] [rbp+38h]
  struct _EVENT_DATA_DESCRIPTOR v147; // [rsp+148h] [rbp+40h] BYREF
  int *v148; // [rsp+168h] [rbp+60h]
  __int64 v149; // [rsp+170h] [rbp+68h]
  char v150[16]; // [rsp+178h] [rbp+70h] BYREF
  char v151[16]; // [rsp+188h] [rbp+80h] BYREF
  char v152[16]; // [rsp+198h] [rbp+90h] BYREF
  char v153[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  char v154[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  char v155[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  char v156[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  char v157[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  unsigned int *v158; // [rsp+1F8h] [rbp+F0h]
  __int64 v159; // [rsp+200h] [rbp+F8h]
  int *v160; // [rsp+208h] [rbp+100h]
  __int64 v161; // [rsp+210h] [rbp+108h]
  unsigned int *v162; // [rsp+218h] [rbp+110h]
  __int64 v163; // [rsp+220h] [rbp+118h]
  int *v164; // [rsp+228h] [rbp+120h]
  __int64 v165; // [rsp+230h] [rbp+128h]
  int *v166; // [rsp+238h] [rbp+130h]
  __int64 v167; // [rsp+240h] [rbp+138h]
  unsigned int *v168; // [rsp+248h] [rbp+140h]
  __int64 v169; // [rsp+250h] [rbp+148h]
  int *v170; // [rsp+258h] [rbp+150h]
  __int64 v171; // [rsp+260h] [rbp+158h]
  __int64 *v172; // [rsp+268h] [rbp+160h]
  __int64 v173; // [rsp+270h] [rbp+168h]
  unsigned int *v174; // [rsp+278h] [rbp+170h]
  __int64 v175; // [rsp+280h] [rbp+178h]
  int *v176; // [rsp+288h] [rbp+180h]
  __int64 v177; // [rsp+290h] [rbp+188h]
  __int64 *v178; // [rsp+298h] [rbp+190h]
  __int64 v179; // [rsp+2A0h] [rbp+198h]
  struct _EVENT_DATA_DESCRIPTOR v180; // [rsp+2A8h] [rbp+1A0h] BYREF
  int *v181; // [rsp+2C8h] [rbp+1C0h]
  __int64 v182; // [rsp+2D0h] [rbp+1C8h]
  char v183[16]; // [rsp+2D8h] [rbp+1D0h] BYREF
  char v184[16]; // [rsp+2E8h] [rbp+1E0h] BYREF
  char v185[16]; // [rsp+2F8h] [rbp+1F0h] BYREF
  char v186[16]; // [rsp+308h] [rbp+200h] BYREF
  char v187[16]; // [rsp+318h] [rbp+210h] BYREF
  char v188[16]; // [rsp+328h] [rbp+220h] BYREF
  char v189[16]; // [rsp+338h] [rbp+230h] BYREF
  char v190[16]; // [rsp+348h] [rbp+240h] BYREF
  unsigned int *v191; // [rsp+358h] [rbp+250h]
  __int64 v192; // [rsp+360h] [rbp+258h]
  int *v193; // [rsp+368h] [rbp+260h]
  __int64 v194; // [rsp+370h] [rbp+268h]
  unsigned int *v195; // [rsp+378h] [rbp+270h]
  __int64 v196; // [rsp+380h] [rbp+278h]
  int *v197; // [rsp+388h] [rbp+280h]
  __int64 v198; // [rsp+390h] [rbp+288h]
  int *v199; // [rsp+398h] [rbp+290h]
  __int64 v200; // [rsp+3A0h] [rbp+298h]
  unsigned int *v201; // [rsp+3A8h] [rbp+2A0h]
  __int64 v202; // [rsp+3B0h] [rbp+2A8h]
  int *v203; // [rsp+3B8h] [rbp+2B0h]
  __int64 v204; // [rsp+3C0h] [rbp+2B8h]
  unsigned int *v205; // [rsp+3C8h] [rbp+2C0h]
  __int64 v206; // [rsp+3D0h] [rbp+2C8h]
  char v207[16]; // [rsp+3D8h] [rbp+2D0h] BYREF
  int *v208; // [rsp+3E8h] [rbp+2E0h]
  __int64 v209; // [rsp+3F0h] [rbp+2E8h]
  __int64 *v210; // [rsp+3F8h] [rbp+2F0h]
  __int64 v211; // [rsp+400h] [rbp+2F8h]
  struct _EVENT_DATA_DESCRIPTOR v212; // [rsp+408h] [rbp+300h] BYREF
  bool *v213; // [rsp+428h] [rbp+320h]
  __int64 v214; // [rsp+430h] [rbp+328h]
  NTSTATUS *v215; // [rsp+438h] [rbp+330h]
  __int64 v216; // [rsp+440h] [rbp+338h]
  int *v217; // [rsp+448h] [rbp+340h]
  __int64 v218; // [rsp+450h] [rbp+348h]
  char v219[16]; // [rsp+458h] [rbp+350h] BYREF
  char v220[16]; // [rsp+468h] [rbp+360h] BYREF
  char v221[16]; // [rsp+478h] [rbp+370h] BYREF
  char v222[16]; // [rsp+488h] [rbp+380h] BYREF
  __int64 *v223; // [rsp+498h] [rbp+390h]
  __int64 v224; // [rsp+4A0h] [rbp+398h]
  struct _EVENT_DATA_DESCRIPTOR v225; // [rsp+4A8h] [rbp+3A0h] BYREF
  __int64 *v226; // [rsp+4C8h] [rbp+3C0h]
  __int64 v227; // [rsp+4D0h] [rbp+3C8h]

  v0 = 0;
  v135 = 0LL;
  v137 = 0LL;
  v139 = 0LL;
  v111 = 0;
  v143 = 0LL;
  v144 = 0LL;
  v146 = 0;
  memset(v145, 0, sizeof(v145));
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx(&PopPolicyDeviceLock, 0);
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopCB);
  v136 = 0LL;
  ChangeStamp = 0;
  v128 = 8;
  v2 = ZwQueryWnfStateData(&WNF_PO_DISCHARGE_START_FILETIME, 0LL, 0LL, &ChangeStamp, &v136, &v128);
  if ( v2 == STATUS_INSUFFICIENT_RESOURCES || v2 == STATUS_TOO_LATE )
  {
    v3 = 0;
  }
  else if ( !v2 && v128 == 8 )
  {
    v3 = (v136 != 0) + 2;
  }
  else
  {
    v3 = 1;
  }
  for ( i = (__int64 *)qword_140C3CF10; i != &qword_140C3CF10; i = (__int64 *)*i )
  {
    IoCancelIrp((PIRP)*(i - 1));
  }
  for ( j = (__int64 *)qword_140C3CF10; j != &qword_140C3CF10; j = (__int64 *)*j )
  {
    KeWaitForSingleObject(j + 2, Executive, 0, 0, 0LL);
  }
  LOBYTE(v6) = 0;
  v110 = 0;
  while ( 1 )
  {
    v6 = (unsigned __int8)v6;
    v7 = _InterlockedExchange(&PopBatteryWorkRequests, 0x80000000);
    v8 = (v7 & 2) != 0;
    if ( (v7 & 8) != 0 )
    {
      v6 = 1;
    }
    v113 = v6;
    if ( (v7 & 0x10) != 0 )
    {
      PopAcquirePolicyLock();
      PopResetCBTriggers(0x80u);
      PopReleasePolicyLock();
    }
    v9 = qword_140C3CF10;
    v10 = v7 >> 6;
    LOBYTE(v10) = (v7 & 0x40) != 0;
    v114 = v10;
    if ( (__int64 *)qword_140C3CF10 != &qword_140C3CF10 )
    {
      do
      {
        v53 = *(__int64 **)v9;
        v54 = v9 - 64;
        if ( *(_DWORD *)(v9 - 64 + 104) == 2 )
        {
          if ( v53[1] != v9 || (v55 = *(__int64 ***)(v9 + 8), *v55 != (__int64 *)v9) )
          {
            __fastfail(3u);
          }
          *v55 = v53;
          v53[1] = (__int64)v55;
          *(_QWORD *)v9 = 0LL;
          --dword_140C3CEF4;
          ++dword_140C3CF58;
          byte_140C3CEF8 = 1;
          if ( (int)PopBatteryReadTag(v9 - 64) < 0 )
          {
            PopBatteryWaitTag(v54);
          }
          v8 = 1;
        }
        v9 = (__int64)v53;
      }
      while ( v53 != &qword_140C3CF10 );
      v0 = 0;
    }
    for ( k = qword_140C3CF00; (__int64 *)k != &qword_140C3CF00; k = *(_QWORD *)k )
    {
      if ( *(_DWORD *)(k + 104) == 1 )
      {
        KeWaitForSingleObject((PVOID)(k + 80), Executive, 0, 0, 0LL);
        if ( PopBatteryInitialize(k) < 0 )
        {
          PopBatteryWaitTag(k);
        }
        else
        {
          v8 = 1;
        }
      }
    }
    v12 = qword_140C3CF10;
    if ( (__int64 *)qword_140C3CF10 != &qword_140C3CF10 )
    {
      do
      {
        v142 = *(_OWORD *)(v12 + 84);
        if ( PopBatteryQueryStatus(v12 - 64, 1) >= 0 )
        {
          PopAccountBatteryEnergyChange(v12 - 64);
          v56 = (_DWORD *)(v12 + 88);
          v57 = *(_DWORD *)(v12 + 84);
          if ( (((unsigned __int8)v57 ^ (unsigned __int8)v142) & 7) != 0 )
          {
            v110 = 1;
          }
          else if ( DWORD1(v142) != *v56 || HIDWORD(v142) != *(_DWORD *)(v12 + 96) )
          {
            LOBYTE(v113) = 1;
          }
          EstimatedTime = -1;
          if ( (v57 & 2) != 0 )
          {
            EstimatedTime = PopBatteryQueryEstimatedTime(v12 - 64, 0);
            v57 = *(_DWORD *)(v12 + 84);
          }
          v59 = 0;
          *(_DWORD *)(v12 + 100) = EstimatedTime;
          if ( EstimatedTime != -1 )
          {
            v59 = EstimatedTime;
          }
          v60 = *(_DWORD *)(v12 + 96);
          LODWORD(v109) = v59;
          LODWORD(v108) = v60;
          LODWORD(CheckStamp) = *(_DWORD *)(v12 + 92);
          LODWORD(BufferLength) = *v56;
          LODWORD(Buffer) = v57;
          DbgPrintEx(
            0x92u,
            3u,
            "\n"
            "Battery Status [%p]\n"
            "|-- PowerState = 0x%08x\n"
            "|-- Capacity   = %u\n"
            "|-- Voltage    = %u\n"
            "|-- Rate       = %d\n"
            "|-- Est Time   = %u\n",
            v12 - 64,
            Buffer,
            BufferLength,
            CheckStamp,
            v108,
            v109);
          v0 = 0;
        }
        else
        {
          *(_DWORD *)(v12 + 40) = 2;
          PopBatteryQueueWork(1u);
        }
        v12 = *(_QWORD *)v12;
      }
      while ( (__int64 *)v12 != &qword_140C3CF10 );
      LOBYTE(v10) = v114;
    }
    if ( v8 )
    {
      PopBatteryUpdateCompositeInformation();
      PopMaxChargeRate = 0LL;
      v13 = 1;
      v110 = 1;
    }
    else
    {
      v13 = v110;
    }
    if ( (v7 & 4) != 0 || v13 )
    {
      if ( PopEstimateSpoilerMask )
      {
        PopEstimateSpoiledUntilTime = -1LL;
        KeCancelTimer(&stru_140C3A4C0);
      }
      else
      {
        PopEstimateSpoiledUntilTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + 300000000LL;
        KiSetTimerEx((__int64)&stru_140C3A4C0, -300000000LL, 0, 0, (__int64)&PopPostSpoilingRefresh);
      }
    }
    v135 = -1LL;
    v14 = 0xFFFFFFFFLL;
    v125 = 0;
    v15 = 0x80000000;
    v127 = 0x80000000;
    v16 = -1;
    v126 = -1LL;
    v17 = -1;
    v18 = 0;
    v129 = 0;
    v19 = -1;
    if ( dword_140C3CEF4 )
    {
      v61 = qword_140C3CF10;
      v20 = v125;
      if ( (__int64 *)qword_140C3CF10 != &qword_140C3CF10 )
      {
        do
        {
          v62 = *(_DWORD *)(v61 + 84);
          v63 = v62 & 0x67 | 8;
          if ( (v62 & 0xA) != 0xA )
          {
            v63 = *(_DWORD *)(v61 + 84) & 0x67;
          }
          v64 = v62 & 0x10;
          if ( (v62 & 1) != 0 )
          {
            v65 = v64 != 0 ? 2 : 8;
          }
          else
          {
            v65 = v64 != 0 ? 1 : 4;
          }
          v18 |= v65;
          v66 = *(_DWORD *)(v61 + 88);
          v20 = v63 | (16 * ((v125 & 0x10) == 0 && (v62 & 0x11) == 17)) ^ v20;
          v125 = v20;
          if ( v66 == -1 )
          {
            v0 = 0;
          }
          else
          {
            v0 = 0;
            if ( v17 == -1 )
            {
              v17 = 0;
            }
            v17 += v66;
            LODWORD(v126) = v17;
          }
          v67 = *(_DWORD *)(v61 + 92);
          if ( v67 != -1 )
          {
            if ( v16 == -1 )
            {
              v16 = 0;
            }
            if ( v67 > v16 )
            {
              v16 = *(_DWORD *)(v61 + 92);
            }
            HIDWORD(v126) = v16;
          }
          v68 = *(_DWORD *)(v61 + 96);
          if ( v68 != 0x80000000 )
          {
            if ( v15 == 0x80000000 )
            {
              v15 = 0;
            }
            v15 += v68;
            v127 = v15;
          }
          v61 = *(_QWORD *)v61;
        }
        while ( (__int64 *)v61 != &qword_140C3CF10 );
        LOBYTE(v10) = v114;
        v129 = v18;
      }
      if ( (v20 & 2) != 0 )
      {
        v20 &= ~4u;
        v125 = v20;
      }
      if ( (v20 & 1) != 0 )
      {
        if ( (v20 & 4) != 0 )
        {
          v135 = PopEstimateChargeTime();
        }
      }
      else
      {
        v69 = qword_140C3CF10;
        if ( (__int64 *)qword_140C3CF10 != &qword_140C3CF10 )
        {
          do
          {
            v70 = *(_DWORD *)(v69 + 100);
            if ( v70 - 1 <= 0xFFFFFFFD )
            {
              v0 -= 3600 * *(_DWORD *)(v69 + 88) / v70;
            }
            v69 = *(_QWORD *)v69;
          }
          while ( (__int64 *)v69 != &qword_140C3CF10 );
          if ( v0 )
          {
            v71 = (__int64 *)qword_140C3CF10;
            do
            {
              v72 = PopBatteryQueryEstimatedTime((__int64)(v71 - 8), v0);
              if ( v72 != -1 )
              {
                v73 = 0;
                if ( v19 != -1 )
                {
                  v73 = v19;
                }
                v19 = v72 + v73;
              }
              v71 = (__int64 *)*v71;
            }
            while ( v71 != &qword_140C3CF10 );
            LOBYTE(v18) = v129;
            LOBYTE(v10) = v114;
          }
        }
      }
    }
    else
    {
      LOBYTE(v20) = 1;
      v125 = 1;
      if ( v3 == 3 )
      {
        LOBYTE(v14) = 1;
        if ( KiQueryUnbiasedInterruptTime(v14) >= 0x11E1A300 )
        {
          v3 = 1;
        }
      }
    }
    v21 = v125 & 1;
    if ( v3 == 2 && !v21 || v3 == 3 && v21 )
    {
      v3 = 1;
    }
    v22 = v20 & 0x10;
    if ( (unk_140C3CF20 & 0x10) == v22
      || (v111 = v22 != 0,
          v132 = v22 != 0,
          updated = ZwUpdateWnfStateData(&WNF_PO_BATTERY_CHARGE_LIMITING_MODE, &v111, 1u, 0LL, 0LL, 0, 0),
          PopSetPowerSettingValueAcDc(&GUID_BATTERY_CHARGE_LIMITING_MODE, 4u, &v132),
          (unsigned int)dword_140C03950 <= 5)
      || !tlgKeywordOn((__int64)&dword_140C03950, 0x400000000000LL) )
    {
      v0 = 0;
    }
    else
    {
      v213 = &v112;
      v76 = "DC + BCL";
      v133 = updated;
      v215 = &v133;
      v134 = v75;
      v0 = 0;
      v112 = v111;
      v217 = &v134;
      v214 = 1LL;
      if ( (v18 & 1) == 0 )
      {
        v76 = "-";
      }
      v216 = 4LL;
      v218 = 4LL;
      tlgCreate1Sz_char((__int64)v219, v76);
      v78 = "AC + BCL";
      if ( (v18 & 2) == 0 )
      {
        v78 = v77;
      }
      tlgCreate1Sz_char((__int64)v220, v78);
      v81 = "DC + !BCL";
      if ( ((unsigned __int8)v18 & v80) == 0 )
      {
        v81 = v79;
      }
      tlgCreate1Sz_char((__int64)v221, v81);
      v83 = "AC + !BCL";
      if ( (v18 & 8) == 0 )
      {
        v83 = v82;
      }
      tlgCreate1Sz_char((__int64)v222, v83);
      v140 = 0x1000000LL;
      v223 = &v140;
      v224 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140C03950,
        (unsigned __int8 *)byte_140031489,
        0LL,
        0LL,
        0xAu,
        &v212);
    }
    if ( (v20 & 0x20) != 0 )
    {
      v23 = ((v20 & 0x40) != 0) + 1;
    }
    else
    {
      v23 = 0;
    }
    if ( (_DWORD)qword_140C3D09C != v23 )
    {
      PopAcquireRwLockExclusive((unsigned __int64 *)&PopWeakChargerLock);
      LODWORD(qword_140C3D09C) = v23;
      PopWeakChargerNotificationBatteryMiniport = v23;
      PopReleaseRwLock(&PopWeakChargerLock);
      LOBYTE(v10) = 1;
    }
    PopBatteryApplyCompositeState(&v125, v19);
    if ( (_BYTE)v10 )
    {
      PopEvaluateWeakChargerState(v21);
    }
    _InterlockedAnd(&PopBatteryWorkRequests, 0xFFFFFFDF);
    qword_140C3D0A8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    _InterlockedOr(v104, 0);
    if ( qword_140C3D0B0 )
    {
      ExfUnblockPushLock((__int64)&qword_140C3D0B0, 0LL);
    }
    if ( _InterlockedCompareExchange(&PopBatteryWorkRequests, 0, 0x80000000) == 0x80000000 )
    {
      break;
    }
    LOBYTE(v6) = v113;
  }
  for ( m = (__int64 *)qword_140C3CF10; m != &qword_140C3CF10; m = (__int64 *)*m )
  {
    PopBatteryQueryStatus((__int64)(m - 8), 0);
  }
  if ( !PopUserBatteryChargingEstimator )
  {
    ZwUpdateWnfStateData(&WNF_PO_CHARGE_ESTIMATE, &v135, 8u, 0LL, 0LL, 0, 0);
  }
  v25 = PopBatteryEstimatesSpoiled();
  v26 = v25;
  if ( !PopDisableBatteryDischargeEstimator )
  {
    if ( v19 == -1 || v25 )
    {
      v27 = -1LL;
    }
    else
    {
      v27 = v19;
    }
    v137 = v27;
    ZwUpdateWnfStateData(&WNF_PO_DISCHARGE_ESTIMATE, &v137, 8u, 0LL, 0LL, 0, 0);
  }
  v28 = "AC Power";
  v29 = "Battery Discharging";
  v30 = "Battery Charging";
  if ( (unsigned int)dword_140C03950 > 5 && tlgKeywordOn((__int64)&dword_140C03950, 0x400000000000LL) )
  {
    v121 = dword_140C3CEF4;
    v149 = 4LL;
    v148 = &v121;
    v31 = "AC Power";
    if ( (unk_140C3CF20 & 1) == 0 )
    {
      v31 = "DC Power";
    }
    tlgCreate1Sz_char((__int64)v150, v31);
    v33 = "Battery Discharging";
    if ( (v32 & 2) == 0 )
    {
      v33 = "-";
    }
    tlgCreate1Sz_char((__int64)v151, v33);
    v36 = "Battery Charging";
    if ( (v34 & v35) == 0 )
    {
      v36 = "-";
    }
    tlgCreate1Sz_char((__int64)v152, v36);
    v38 = "Battery Critical";
    if ( (v37 & 8) == 0 )
    {
      v38 = "-";
    }
    tlgCreate1Sz_char((__int64)v153, v38);
    v40 = "Battery charge limiting mode";
    if ( (v39 & 0x10) == 0 )
    {
      v40 = "-";
    }
    tlgCreate1Sz_char((__int64)v154, v40);
    v42 = "Battery charging state power supply present";
    if ( (v41 & 0x20) == 0 )
    {
      v42 = "-";
    }
    tlgCreate1Sz_char((__int64)v155, v42);
    v44 = "Battery charging state adequate";
    if ( (v43 & 0x40) == 0 )
    {
      v44 = "-";
    }
    tlgCreate1Sz_char((__int64)v156, v44);
    v46 = "Platform BCL Enabled";
    if ( (byte_140C3D0F8 & 1) == 0 )
    {
      v46 = v45;
    }
    tlgCreate1Sz_char((__int64)v157, v46);
    if ( HIDWORD(qword_140C3CF40) )
    {
      v50 = ((HIDWORD(qword_140C3CF40) >> 1) + 100 * dword_140C3CF24) / HIDWORD(qword_140C3CF40);
    }
    else
    {
      v50 = v48;
    }
    v122 = v50;
    v158 = &v122;
    v159 = v49;
    if ( HIDWORD(qword_140C3CF40) )
    {
      v51 = 100000 * (unsigned __int64)dword_140C3CF24 / HIDWORD(qword_140C3CF40);
    }
    else
    {
      LODWORD(v51) = v48;
    }
    v123 = v51;
    v115 = HIDWORD(qword_140C3CF40);
    v160 = &v123;
    v124 = dword_140C3CF24;
    v162 = &v124;
    v164 = &v115;
    v116 = unk_140C3CF28;
    v166 = &v116;
    v117 = qword_140C3CF2C;
    v168 = &v117;
    v118 = PopDisableBatteryDischargeEstimator;
    v170 = &v118;
    v130 = v19;
    v172 = &v130;
    v174 = &v119;
    v176 = &v120;
    v178 = &v141;
    v120 = v47;
    v161 = v49;
    v163 = v49;
    v165 = v49;
    v167 = v49;
    v169 = v49;
    v171 = v49;
    v173 = 8LL;
    v119 = v26;
    v175 = v49;
    v177 = v49;
    v141 = 0x1000000LL;
    v179 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140C03950,
      (unsigned __int8 *)byte_140031280,
      0LL,
      0LL,
      0x16u,
      &v147);
  }
  v52 = v110;
  LOBYTE(v113) = v110 | v113;
  if ( (_BYTE)v113 )
  {
    *(_DWORD *)v145 = dword_140C3CF54;
    v143 = unk_140C3CF34;
    v146 = dword_140C3CEF0;
    *(_OWORD *)&v145[4] = unk_140C3CF20;
    *(_DWORD *)&v145[20] = dword_140C3CEF4;
    v144 = *(_OWORD *)((char *)&qword_140C3CF40 + 4);
    ZwUpdateWnfStateData(&WNF_PO_COMPOSITE_BATTERY, &v143, 0x3Cu, 0LL, 0LL, 0, 0);
    if ( (unsigned int)dword_140C03950 > 5 && tlgKeywordOn((__int64)&dword_140C03950, 0x400000000000LL) )
    {
      v181 = &v120;
      v120 = dword_140C3CEF4;
      if ( (unk_140C3CF20 & 1) == 0 )
      {
        v28 = "DC Power";
      }
      v182 = 4LL;
      tlgCreate1Sz_char((__int64)v183, v28);
      if ( (v84 & 2) == 0 )
      {
        v29 = "-";
      }
      tlgCreate1Sz_char((__int64)v184, v29);
      if ( (v85 & v86) == 0 )
      {
        v30 = "-";
      }
      tlgCreate1Sz_char((__int64)v185, v30);
      v88 = "Battery Critical";
      if ( (v87 & 8) == 0 )
      {
        v88 = "-";
      }
      tlgCreate1Sz_char((__int64)v186, v88);
      v90 = "Battery charge limiting mode";
      if ( (v89 & 0x10) == 0 )
      {
        v90 = "-";
      }
      tlgCreate1Sz_char((__int64)v187, v90);
      v92 = "Battery charging state power supply present";
      if ( (v91 & 0x20) == 0 )
      {
        v92 = "-";
      }
      tlgCreate1Sz_char((__int64)v188, v92);
      v94 = "Battery charging state adequate";
      if ( (v93 & 0x40) == 0 )
      {
        v94 = "-";
      }
      tlgCreate1Sz_char((__int64)v189, v94);
      v95 = "Platform BCL Enabled";
      if ( (byte_140C3D0F8 & 1) == 0 )
      {
        v95 = "-";
      }
      tlgCreate1Sz_char((__int64)v190, v95);
      if ( HIDWORD(qword_140C3CF40) )
      {
        v98 = ((HIDWORD(qword_140C3CF40) >> 1) + 100 * dword_140C3CF24) / HIDWORD(qword_140C3CF40);
      }
      else
      {
        v98 = 0;
      }
      v119 = v98;
      v191 = &v119;
      v192 = v97;
      if ( HIDWORD(qword_140C3CF40) )
      {
        v99 = 100000 * (unsigned __int64)dword_140C3CF24 / HIDWORD(qword_140C3CF40);
      }
      else
      {
        LODWORD(v99) = 0;
      }
      v100 = "Relative Capacity Unit";
      v118 = v99;
      v194 = v97;
      v193 = &v118;
      v117 = dword_140C3CF24;
      v195 = &v117;
      v197 = &v116;
      v115 = unk_140C3CF28;
      v199 = &v115;
      v124 = qword_140C3CF2C;
      v201 = &v124;
      v123 = dword_140C3CEF0;
      v203 = &v123;
      v205 = &v122;
      if ( (unk_140C3CF34 & 0x40000000) == 0 )
      {
        v100 = "mWh Unit";
      }
      v196 = v97;
      v116 = HIDWORD(qword_140C3CF40);
      v198 = v97;
      v200 = v97;
      v202 = v97;
      v204 = v97;
      v122 = v96;
      v206 = v97;
      tlgCreate1Sz_char((__int64)v207, v100);
      v208 = &v121;
      v121 = qword_140C3CF40;
      v210 = &v130;
      LODWORD(v130) = v101;
      v209 = v102;
      v211 = v102;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140C03950,
        (unsigned __int8 *)&word_140030A0E,
        0LL,
        0LL,
        0x16u,
        &v180);
    }
    if ( v3 == 1 )
    {
      if ( v21 )
      {
        v138 = 0LL;
      }
      else
      {
        v138 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      ZwUpdateWnfStateData(&WNF_PO_DISCHARGE_START_FILETIME, &v138, 8u, 0LL, 0LL, 0, 0);
    }
    if ( v52 )
    {
      HIDWORD(v139) = -1;
      v103 = ZwUpdateWnfStateData(&WNF_PO_POWER_STATE_CHANGE, &v139, 8u, 0LL, 0LL, 0, 0);
      if ( (unsigned int)dword_140C03950 > 5 )
      {
        LODWORD(v130) = v103;
        v227 = 4LL;
        v226 = &v130;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140C03950,
          (unsigned __int8 *)word_140030C0A,
          0LL,
          0LL,
          3u,
          &v225);
      }
    }
  }
  PopReleaseRwLock(&PopCB);
  PopReleaseRwLock(&PopPolicyDeviceLock);
}
