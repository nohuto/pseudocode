/*
 * XREFs of ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x18047F650
 * Callers:
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x18047ECC4 (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x180020EF8 (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     DSA_DestroyCallback @ 0x180098318 (DSA_DestroyCallback.c)
 *     DSA_Create @ 0x18009B75C (DSA_Create.c)
 *     DSA_Sort @ 0x1800B0384 (DSA_Sort.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?AppendItem@?$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAJPEBUSEARCHRESULTAPPLET@CAppletAndTaskEnum@@PEAH@Z @ 0x18047DA98 (-AppendItem@-$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAJPEBUSEARCHRESULTAPPLET@CA.c)
 *     ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHH@Z @ 0x18047DD20 (-Create@-$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHH@Z.c)
 *     ?GetApplet@CAppletAndTaskEnum@@AEAAPEAVCControlPanelItem@@H@Z @ 0x18047E3C4 (-GetApplet@CAppletAndTaskEnum@@AEAAPEAVCControlPanelItem@@H@Z.c)
 *     ?_AddRankedAppletsToResultList@CAppletAndTaskEnum@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@@Z @ 0x18047F2CC (-_AddRankedAppletsToResultList@CAppletAndTaskEnum@@AEAAXPEAV-$CDSA@USEARCHRESULTAPPLET@CAppletAn.c)
 *     ?_AddRankedTasksToResultList@CAppletAndTaskEnum@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@W4TASKMATCH@@@Z @ 0x18047F350 (-_AddRankedTasksToResultList@CAppletAndTaskEnum@@AEAAXPEAV-$CDSA@USEARCHRESULTAPPLET@CAppletAndT.c)
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x1805421B8 (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1805433E0 (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x1805A83AC (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 */

__int64 __fastcall CAppletAndTaskEnum::_FilterAndSortAppletsAndTasks(CAppletAndTaskEnum *this)
{
  __int64 v1; // rax
  unsigned int v3; // ebx
  int *v4; // rax
  int v5; // edi
  int v6; // r14d
  struct CControlPanelItem *Applet; // rax
  __int64 v8; // rcx
  struct CControlPanelItem *v9; // rbx
  __int64 v10; // r9
  char *v11; // r13
  int AppletEnum; // eax
  struct ICondition *v13; // r8
  const unsigned __int16 *v14; // rdx
  int v15; // r15d
  bool v16; // r12
  CControlPanelTaskEnum *v17; // r15
  HDSA *p_pdsa; // rcx
  char v19; // bl
  unsigned int v20; // edx
  HDSA v21; // rax
  __int64 v23; // [rsp+48h] [rbp-C0h] BYREF
  HDSA pdsa; // [rsp+50h] [rbp-B8h] BYREF
  HDSA v25; // [rsp+58h] [rbp-B0h] BYREF
  HDSA v26; // [rsp+60h] [rbp-A8h] BYREF
  HDSA v27; // [rsp+68h] [rbp-A0h] BYREF
  HDSA v28; // [rsp+70h] [rbp-98h] BYREF
  HDSA v29; // [rsp+78h] [rbp-90h] BYREF
  HDSA hdsa; // [rsp+80h] [rbp-88h] BYREF
  CControlPanelTaskEnum *v31; // [rsp+88h] [rbp-80h] BYREF
  char v32[520]; // [rsp+98h] [rbp-70h] BYREF
  int v33; // [rsp+2A0h] [rbp+198h]
  CControlPanelTaskEnum *v34; // [rsp+2A8h] [rbp+1A0h]
  bool v35; // [rsp+2B8h] [rbp+1B0h] BYREF

  v1 = *((_QWORD *)this + 4);
  v3 = 0;
  if ( !v1 )
    return v3;
  v4 = *(int **)(v1 + 16);
  if ( !v4 )
    return v3;
  v5 = *v4;
  if ( *v4 <= 0 )
    return v3;
  pdsa = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  hdsa = 0LL;
  if ( !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&pdsa, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v25, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v26, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v27, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v28, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v29, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&hdsa, 16) )
  {
    return (unsigned int)-2147024882;
  }
  v6 = 0;
  do
  {
    Applet = CAppletAndTaskEnum::GetApplet(this, v6);
    v8 = *((_QWORD *)this + 7);
    v9 = Applet;
    v10 = *((_QWORD *)this + 8);
    LODWORD(v23) = 0;
    v31 = 0LL;
    v11 = (char *)Applet + 520;
    AppletEnum = CControlPanelTasks::_GetAppletEnum(
                   *((_QWORD *)this + 5),
                   (char *)Applet + 520,
                   0xFFFFFFFFLL,
                   v10,
                   v8,
                   &v23,
                   &v31);
    v13 = (struct ICondition *)*((_QWORD *)this + 8);
    v14 = (const unsigned __int16 *)*((_QWORD *)this + 7);
    v15 = AppletEnum;
    v35 = 0;
    v16 = 0;
    if ( CControlPanelAppletList::AppletMatchesQuery(v9, v14, v13, &v35) )
    {
      v16 = !v35;
    }
    else if ( v15 )
    {
      goto LABEL_32;
    }
    memset_0(v32, 0, 0x218uLL);
    if ( (int)StringCchCopyW(v32, 260LL, v11) >= 0 )
    {
      v17 = v31;
      v34 = v31;
      v33 = v6;
      if ( v35 )
      {
        p_pdsa = &pdsa;
      }
      else
      {
        if ( !v16 )
        {
LABEL_21:
          v19 = v23;
          if ( (v23 & 8) != 0 )
            CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::AppendItem(&v25, v32);
          if ( (v19 & 4) != 0 )
            CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::AppendItem(&v26, v32);
          if ( (v19 & 2) != 0 )
            CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::AppendItem(&v27, v32);
          if ( (v19 & 1) != 0 )
            CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::AppendItem(&v29, v32);
          if ( v17 && (int)CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::AppendItem(&hdsa, v32) < 0 )
            CControlPanelTaskEnum::`scalar deleting destructor'(v17, v20);
          goto LABEL_32;
        }
        p_pdsa = &v28;
      }
      CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::AppendItem(p_pdsa, v32);
      goto LABEL_21;
    }
LABEL_32:
    ++v6;
  }
  while ( v6 < v5 );
  if ( pdsa )
    DSA_Sort(pdsa, CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank, 0LL);
  if ( v25 )
    DSA_Sort(v25, CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank, 0LL);
  if ( v26 )
    DSA_Sort(v26, CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank, 0LL);
  if ( v27 )
    DSA_Sort(v27, CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank, 0LL);
  if ( v28 )
    DSA_Sort(v28, CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank, 0LL);
  if ( v29 )
    DSA_Sort(v29, CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank, 0LL);
  if ( *((_QWORD *)this + 10) || (v21 = DSA_Create(8, 4), (*((_QWORD *)this + 10) = v21) != 0LL) )
  {
    CAppletAndTaskEnum::_AddRankedAppletsToResultList((__int64)this, &pdsa);
    CAppletAndTaskEnum::_AddRankedTasksToResultList((__int64)this, &v25, 8);
    CAppletAndTaskEnum::_AddRankedTasksToResultList((__int64)this, &v26, 4);
    CAppletAndTaskEnum::_AddRankedTasksToResultList((__int64)this, &v27, 2);
    CAppletAndTaskEnum::_AddRankedAppletsToResultList((__int64)this, &v28);
    CAppletAndTaskEnum::_AddRankedTasksToResultList((__int64)this, &v29, 1);
    v3 = 0;
  }
  else
  {
    v3 = -2147024882;
  }
  CDSA_Base<int>::Destroy(&pdsa);
  CDSA_Base<int>::Destroy(&v25);
  CDSA_Base<int>::Destroy(&v26);
  CDSA_Base<int>::Destroy(&v27);
  CDSA_Base<int>::Destroy(&v28);
  CDSA_Base<int>::Destroy(&v29);
  if ( hdsa )
    DSA_DestroyCallback(hdsa, CAppletAndTaskEnum::s_DestroySearchResultAppletCB, 0LL);
  return v3;
}
