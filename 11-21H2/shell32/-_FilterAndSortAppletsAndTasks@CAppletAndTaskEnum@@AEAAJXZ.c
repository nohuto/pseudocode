/*
 * XREFs of ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x1803F9E34
 * Callers:
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x1803F9458 (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x180058040 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     DSA_Sort @ 0x180071E04 (DSA_Sort.c)
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     DSA_DestroyCallback @ 0x18009DFA8 (DSA_DestroyCallback.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x1800FBE1C (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?AppendItem@?$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAJPEBUSEARCHRESULTAPPLET@CAppletAndTaskEnum@@PEAH@Z @ 0x1803F8198 (-AppendItem@-$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAJPEBUSEARCHRESULTAPPLET@CA.c)
 *     ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHH@Z @ 0x1803F8410 (-Create@-$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHH@Z.c)
 *     ?GetApplet@CAppletAndTaskEnum@@AEAAPEAVCControlPanelItem@@H@Z @ 0x1803F8AF0 (-GetApplet@CAppletAndTaskEnum@@AEAAPEAVCControlPanelItem@@H@Z.c)
 *     ?_AddRankedAppletsToResultList@CAppletAndTaskEnum@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@@Z @ 0x1803F9AB0 (-_AddRankedAppletsToResultList@CAppletAndTaskEnum@@AEAAXPEAV-$CDSA@USEARCHRESULTAPPLET@CAppletAn.c)
 *     ?_AddRankedTasksToResultList@CAppletAndTaskEnum@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@W4TASKMATCH@@@Z @ 0x1803F9B34 (-_AddRankedTasksToResultList@CAppletAndTaskEnum@@AEAAXPEAV-$CDSA@USEARCHRESULTAPPLET@CAppletAndT.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1804BFC6C (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x1805108CC (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 */

__int64 __fastcall CAppletAndTaskEnum::_FilterAndSortAppletsAndTasks(CAppletAndTaskEnum *this)
{
  __int64 v1; // rax
  unsigned int v3; // ebx
  int *v4; // rax
  int v5; // r12d
  int v6; // esi
  struct CControlPanelItem *Applet; // rax
  __int64 v8; // rcx
  struct CControlPanelItem *v9; // rbx
  __int64 v10; // r9
  char *v11; // r13
  int AppletEnum; // eax
  struct ICondition *v13; // r8
  const unsigned __int16 *v14; // rdx
  int v15; // r14d
  bool v16; // r15
  CControlPanelTaskEnum *v17; // r14
  HDSA *p_pdsa; // rcx
  char v19; // bl
  HDSA v20; // rax
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  HDSA pdsa; // [rsp+50h] [rbp-B8h] BYREF
  HDSA v24; // [rsp+58h] [rbp-B0h] BYREF
  HDSA v25; // [rsp+60h] [rbp-A8h] BYREF
  HDSA v26; // [rsp+68h] [rbp-A0h] BYREF
  HDSA v27; // [rsp+70h] [rbp-98h] BYREF
  HDSA v28; // [rsp+78h] [rbp-90h] BYREF
  HDSA hdsa; // [rsp+80h] [rbp-88h] BYREF
  CControlPanelTaskEnum *v30; // [rsp+88h] [rbp-80h] BYREF
  char v31[520]; // [rsp+98h] [rbp-70h] BYREF
  int v32; // [rsp+2A0h] [rbp+198h]
  CControlPanelTaskEnum *v33; // [rsp+2A8h] [rbp+1A0h]
  bool v34; // [rsp+2B8h] [rbp+1B0h] BYREF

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
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  hdsa = 0LL;
  if ( !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&pdsa, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v24, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v25, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v26, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v27, 4)
    || !CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Create(&v28, 4)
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
    LODWORD(v22) = 0;
    v30 = 0LL;
    v11 = (char *)Applet + 520;
    AppletEnum = CControlPanelTasks::_GetAppletEnum(
                   *((_QWORD *)this + 5),
                   (char *)Applet + 520,
                   0xFFFFFFFFLL,
                   v10,
                   v8,
                   &v22,
                   &v30);
    v13 = (struct ICondition *)*((_QWORD *)this + 8);
    v14 = (const unsigned __int16 *)*((_QWORD *)this + 7);
    v15 = AppletEnum;
    v34 = 0;
    v16 = 0;
    if ( CControlPanelAppletList::AppletMatchesQuery(v9, v14, v13, &v34) )
    {
      v16 = !v34;
    }
    else if ( v15 )
    {
      goto LABEL_32;
    }
    memset_0(v31, 0, 0x218uLL);
    if ( (int)StringCchCopyW(v31, 260LL, v11) >= 0 )
    {
      v17 = v30;
      v33 = v30;
      v32 = v6;
      if ( v34 )
      {
        p_pdsa = &pdsa;
      }
      else
      {
        if ( !v16 )
        {
LABEL_21:
          v19 = v22;
          if ( (v22 & 8) != 0 )
            CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::AppendItem(&v24, v31);
          if ( (v19 & 4) != 0 )
            CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::AppendItem(&v25, v31);
          if ( (v19 & 2) != 0 )
            CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::AppendItem(&v26, v31);
          if ( (v19 & 1) != 0 )
            CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::AppendItem(&v28, v31);
          if ( v17 && (int)CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::AppendItem(&hdsa, v31) < 0 )
            CControlPanelTaskEnum::`scalar deleting destructor'(v17);
          goto LABEL_32;
        }
        p_pdsa = &v27;
      }
      CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::AppendItem(p_pdsa, v31);
      goto LABEL_21;
    }
LABEL_32:
    ++v6;
  }
  while ( v6 < v5 );
  if ( pdsa )
    DSA_Sort(pdsa, CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank, 0LL);
  if ( v24 )
    DSA_Sort(v24, CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank, 0LL);
  if ( v25 )
    DSA_Sort(v25, CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank, 0LL);
  if ( v26 )
    DSA_Sort(v26, CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank, 0LL);
  if ( v27 )
    DSA_Sort(v27, CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank, 0LL);
  if ( v28 )
    DSA_Sort(v28, CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank, 0LL);
  if ( *((_QWORD *)this + 10) || (v20 = DSA_Create(8, 4), (*((_QWORD *)this + 10) = v20) != 0LL) )
  {
    CAppletAndTaskEnum::_AddRankedAppletsToResultList((__int64)this, &pdsa);
    CAppletAndTaskEnum::_AddRankedTasksToResultList((__int64)this, &v24, 8);
    CAppletAndTaskEnum::_AddRankedTasksToResultList((__int64)this, &v25, 4);
    CAppletAndTaskEnum::_AddRankedTasksToResultList((__int64)this, &v26, 2);
    CAppletAndTaskEnum::_AddRankedAppletsToResultList((__int64)this, &v27);
    CAppletAndTaskEnum::_AddRankedTasksToResultList((__int64)this, &v28, 1);
    v3 = 0;
  }
  else
  {
    v3 = -2147024882;
  }
  CDSA_Base<HWND__ *>::Destroy(&pdsa);
  CDSA_Base<HWND__ *>::Destroy(&v24);
  CDSA_Base<HWND__ *>::Destroy(&v25);
  CDSA_Base<HWND__ *>::Destroy(&v26);
  CDSA_Base<HWND__ *>::Destroy(&v27);
  CDSA_Base<HWND__ *>::Destroy(&v28);
  if ( hdsa )
    DSA_DestroyCallback(hdsa, CAppletAndTaskEnum::s_DestroySearchResultAppletCB, 0LL);
  return v3;
}
