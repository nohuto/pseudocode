/*
 * XREFs of ?CitpSetForegroundProcess@@YAHPEAU_CIT_IMPACT_CONTEXT@@IPEAUtagPROCESSINFO@@PEAUtagWND@@PEAUtagSHELL_INPUT_USAGE_DATA_INFO@@@Z
 * Callers:
 *     ?CitEtwEnableCallback@@YAXPEBU_GUID@@I_K@Z
 *     ?CitpContextFlush@@YAJPEAU_CIT_IMPACT_CONTEXT@@I@Z
 *     ?CitpProcessForegroundChange@@YAHPEAUtagPROCESSINFO@@PEAUtagWND@@0PEAUtagSHELL_INPUT_USAGE_DATA_INFO@@@Z
 *     CitDisplayPowerChange
 *     CitProcessCallout
 *     CitSessionConnectChange
 * Callees:
 *     ?CalculateDeltaFrom@CIT_USER_ACTIVITY_STAT@@QEBA?AU1@AEBU1@@Z
 *     ?CalculateUpToTime@CIT_USER_ACTIVE_TRACKER@@QEAAXI@Z
 *     ?CitpAllowForegroundProcess@@YAHPEBU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpBitmapUpdateForTimeRange@@YAXPEAU_CIT_BITMAP@@IIII@Z
 *     ?CitpGetForegroundWindowInfo@@YAHPEAU_CIT_WINDOW_INFO@@PEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 *     ?CitpInputTimesAddTo@@YAXPEAU_CIT_INPUT_TIMES@@PEBU1@@Z
 *     ?CitpInteractionSummariesFlush@@YAXPEAU_CIT_IMPACT_CONTEXT@@_N@Z
 *     ?CitpInteractionSummaryEnsure@@YAPEAU_CIT_INTERACTION_SUMMARY@@PEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_PROCESS@@G@Z
 *     ?CitpProcessEnsureContext@@YAPEAU_CIT_PROCESS@@PEAUtagPROCESSINFO@@@Z
 *     ?CitpProcessEnsureProgData@@YAPEAU_CIT_PROG_DATA@@PEAUtagPROCESSINFO@@@Z
 *     ?CitpProgDataNotifyUseUpdate@@YAXPEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_PROG_DATA@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

__int64 __fastcall CitpSetForegroundProcess(
        struct _CIT_IMPACT_CONTEXT *a1,
        unsigned int a2,
        struct tagPROCESSINFO *a3,
        struct tagWND *a4,
        struct tagSHELL_INPUT_USAGE_DATA_INFO *a5)
{
  unsigned int v5; // r13d
  unsigned __int64 v6; // r15
  char *v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 v13; // r8
  struct _CIT_PROCESS ***v14; // rcx
  unsigned int v15; // r13d
  struct _CIT_INTERACTION_SUMMARY *v16; // rax
  struct _CIT_INTERACTION_SUMMARY *v17; // r9
  unsigned int v18; // ecx
  int v19; // r8d
  unsigned int v20; // eax
  unsigned int v21; // ecx
  int v22; // r13d
  int v23; // edx
  struct _CIT_INTERACTION_SUMMARY *v24; // r8
  int v25; // eax
  unsigned int v26; // ecx
  unsigned int v27; // edx
  unsigned int v28; // ecx
  bool v29; // cf
  int v30; // eax
  int v31; // edx
  int v32; // eax
  unsigned int v33; // ecx
  unsigned int v34; // edx
  unsigned int v35; // edx
  unsigned int v36; // ecx
  int v37; // eax
  struct tagPROCESSINFO *v38; // rdx
  struct _CIT_INTERACTION_SUMMARY *v39; // r9
  int v40; // eax
  int v41; // eax
  const char *v42; // rdx
  int v43; // ecx
  struct _CIT_PROG_DATA *v45; // rax
  struct _CIT_PROG_DATA *v46; // r9
  unsigned int v47; // ecx
  int v48; // r8d
  struct _CIT_PROG_DATA *v49; // rdx
  int v50; // r8d
  unsigned int v51; // eax
  struct _CIT_PROCESS ***v52; // [rsp+38h] [rbp-39h] BYREF
  __int64 v53; // [rsp+40h] [rbp-31h] BYREF
  struct _CIT_INTERACTION_SUMMARY *v54; // [rsp+48h] [rbp-29h]
  __int64 v55; // [rsp+50h] [rbp-21h] BYREF
  struct tagWND *v56; // [rsp+58h] [rbp-19h]
  __int64 v57; // [rsp+60h] [rbp-11h] BYREF
  int v58; // [rsp+68h] [rbp-9h]

  v5 = 0;
  v6 = (unsigned __int64)a3;
  v56 = a4;
  if ( *((struct tagPROCESSINFO **)a1 + 15) == a3 )
  {
    return 0LL;
  }
  v9 = (char *)a1 + 204;
  CIT_USER_ACTIVE_TRACKER::CalculateUpToTime((struct _CIT_IMPACT_CONTEXT *)((char *)a1 + 204), a2);
  v10 = *((_QWORD *)v9 + 2);
  v53 = v10;
  CIT_USER_ACTIVE_TRACKER::CalculateUpToTime((struct _CIT_IMPACT_CONTEXT *)((char *)a1 + 228), a2);
  v11 = *((_QWORD *)a1 + 15);
  v12 = *(_QWORD *)((char *)a1 + 244);
  v55 = v12;
  if ( v11 && dword_1C027E3D8 && tlgKeywordOn((__int64)&dword_1C027E3D8, 0x800000000800LL) )
  {
    v14 = *(struct _CIT_PROCESS ****)(v13 + 944);
    v15 = a2 - *((_DWORD *)a1 + 34);
    v52 = v14;
    if ( *((_BYTE *)&qword_1C028BD14 + 5) )
    {
      v45 = CitpProcessEnsureProgData(v14[1]);
      v46 = v45;
      if ( v45 )
      {
        v47 = *((_DWORD *)v45 + 20);
        v48 = -1;
        if ( v47 + 1 >= v47 )
        {
          v48 = v47 + 1;
        }
        v49 = v45;
        *((_DWORD *)v45 + 20) = v48;
        v50 = -1;
        v51 = *((_DWORD *)v45 + 21);
        if ( v51 + v15 >= v51 )
        {
          v50 = v51 + v15;
        }
        *((_DWORD *)v46 + 21) = v50;
        CitpProgDataNotifyUseUpdate(xmmword_1C028BD20, v49);
      }
      v14 = v52;
    }
    if ( (*(&xmmword_1C028BD04 + 8) & 1) != 0 )
    {
      v16 = CitpInteractionSummaryEnsure(a1, v14, 2);
      v54 = v16;
      v17 = v16;
      if ( v16 )
      {
        v18 = *((_DWORD *)v16 + 33);
        v19 = -1;
        if ( v18 + 1 >= v18 )
        {
          v19 = v18 + 1;
        }
        *((_DWORD *)v16 + 33) = v19;
        v20 = *((_DWORD *)v16 + 34);
        v21 = v20 + v15;
        v22 = -1;
        v23 = -1;
        if ( v21 >= v20 )
        {
          v23 = v21;
        }
        *((_DWORD *)v17 + 34) = v23;
        CIT_USER_ACTIVITY_STAT::CalculateDeltaFrom((unsigned int *)&v53, (unsigned int *)&v52, (unsigned int *)a1 + 46);
        CIT_USER_ACTIVITY_STAT::CalculateDeltaFrom((unsigned int *)&v55, (unsigned int *)&v53, (unsigned int *)a1 + 48);
        v24 = v54;
        v25 = -1;
        v26 = *((_DWORD *)v54 + 35);
        if ( v26 + (HIDWORD(v52) & 0x7FFFFFFF) >= v26 )
        {
          v25 = v26 + (HIDWORD(v52) & 0x7FFFFFFF);
        }
        v27 = *((_DWORD *)v54 + 36);
        v28 = v27 + (_DWORD)v52;
        *((_DWORD *)v54 + 35) = v25;
        v29 = v28 < v27;
        v30 = -1;
        v31 = HIDWORD(v53);
        if ( !v29 )
        {
          v30 = v28;
        }
        *((_DWORD *)v24 + 36) = v30;
        v32 = -1;
        v33 = *((_DWORD *)v24 + 37);
        v34 = v33 + (v31 & 0x7FFFFFFF);
        if ( v34 >= v33 )
        {
          v32 = v34;
        }
        v35 = *((_DWORD *)v24 + 38);
        v36 = v35 + v53;
        *((_DWORD *)v24 + 37) = v32;
        if ( v36 >= v35 )
        {
          v22 = v36;
        }
        *((_DWORD *)v24 + 38) = v22;
        CitpInputTimesAddTo(
          (struct _CIT_INTERACTION_SUMMARY *)((char *)v24 + 32),
          (struct _CIT_IMPACT_CONTEXT *)((char *)a1 + 140));
        v37 = *(_DWORD *)((char *)a1 + 178);
        v38 = (struct tagPROCESSINFO *)*((_QWORD *)a1 + 15);
        v57 = *(_QWORD *)((char *)a1 + 170);
        v58 = v37;
        CitpGetForegroundWindowInfo((struct _CIT_WINDOW_INFO *)&v57, v38, 0LL);
        v39 = v54;
        v40 = v58;
        *(_QWORD *)((char *)v54 + 62) = v57;
        *(_DWORD *)((char *)v39 + 70) = v40;
        CitpBitmapUpdateForTimeRange(
          (struct _CIT_INTERACTION_SUMMARY *)((char *)v39 + 160),
          *((_DWORD *)a1 + 34),
          a2,
          *((_DWORD *)a1 + 72),
          qword_1C028BD14);
      }
      if ( (*(&xmmword_1C028BD04 + 8) & 1) != 0 && a2 - *((_DWORD *)a1 + 72) > *(&xmmword_1C028BD04 + 3) )
      {
        CitpInteractionSummariesFlush(a1, 0);
      }
    }
    v5 = 0;
  }
  if ( a5 )
  {
    v5 = 1;
    *((_WORD *)a5 + 4) = *((_WORD *)a1 + 71);
    *((_WORD *)a5 + 6) = *((_WORD *)a1 + 72);
    *((_WORD *)a5 + 5) = *((_WORD *)a1 + 73);
    *((_WORD *)a5 + 7) = *((_WORD *)a1 + 74);
    *((_WORD *)a5 + 8) = *((_WORD *)a1 + 75);
    *((_WORD *)a5 + 9) = *((_WORD *)a1 + 76);
    *((_WORD *)a5 + 10) = *((_WORD *)a1 + 77);
    *((_WORD *)a5 + 11) = *((_WORD *)a1 + 78);
    *((_WORD *)a5 + 12) = *((_WORD *)a1 + 79);
    *((_WORD *)a5 + 13) = *((_WORD *)a1 + 80);
    *((_WORD *)a5 + 14) = *((_WORD *)a1 + 81);
    *((_WORD *)a5 + 15) = *((_WORD *)a1 + 83);
    *((_WORD *)a5 + 16) = *((_WORD *)a1 + 84);
  }
  if ( v6 )
  {
    LOBYTE(v41) = CitpAllowForegroundProcess(a1);
    if ( v41 )
    {
      v6 &= -(__int64)(CitpProcessEnsureContext((struct tagPROCESSINFO *)v6, v42) != 0LL);
    }
    else
    {
      v6 = 0LL;
    }
  }
  *((_QWORD *)a1 + 15) = v6;
  *((_DWORD *)a1 + 34) = a2;
  *((_QWORD *)a1 + 23) = v10;
  *((_QWORD *)a1 + 24) = v12;
  *(_OWORD *)((char *)a1 + 140) = 0LL;
  *(_QWORD *)((char *)a1 + 156) = 0LL;
  *((_DWORD *)a1 + 41) = 0;
  *((_WORD *)a1 + 84) = 0;
  *(_QWORD *)((char *)a1 + 170) = 0LL;
  *(_DWORD *)((char *)a1 + 178) = 0;
  if ( v6 && dword_1C027E3D8 && tlgKeywordOn((__int64)&dword_1C027E3D8, 0x800000000800LL) )
  {
    if ( (*(&xmmword_1C028BD04 + 8) & 1) != 0
      && *((struct _CIT_IMPACT_CONTEXT **)a1 + 33) == (struct _CIT_IMPACT_CONTEXT *)((char *)a1 + 264) )
    {
      *((_DWORD *)a1 + 72) = a2;
      *((_QWORD *)a1 + 35) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    v57 = 0LL;
    v58 = 0;
    CitpGetForegroundWindowInfo((struct _CIT_WINDOW_INFO *)&v57, (struct tagPROCESSINFO *)v6, v56);
    v43 = v58;
    *(_QWORD *)((char *)a1 + 170) = v57;
    *(_DWORD *)((char *)a1 + 178) = v43;
  }
  return v5;
}
