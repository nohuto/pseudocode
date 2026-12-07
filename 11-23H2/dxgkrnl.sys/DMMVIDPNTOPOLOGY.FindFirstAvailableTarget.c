/*
 * XREFs of ?FindFirstAvailableTarget@DMMVIDPNTOPOLOGY@@QEBAJIW4_D3DKMDT_VIDEO_PRESENT_TARGET_SUBSET_TYPE@@PEAIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@2PEAW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 * Callers:
 *     ?_AugmentVidPnTopology@BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVDMMVIDPNTOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@@Z
 *     ?FindFirstAvailableTarget@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@IW4_D3DKMDT_VIDEO_PRESENT_TARGET_SUBSET_TYPE@@PEAI@Z
 * Callees:
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetNextTarget@DMMVIDPNTARGETSET@@QEBAPEAVDMMVIDPNTARGET@@QEBV2@@Z
 *     ?GetPathSourceFromTarget@DMMVIDPNTOPOLOGY@@QEBAII@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 */

__int64 __fastcall DMMVIDPNTOPOLOGY::FindFirstAvailableTarget(
        DMMVIDPNTOPOLOGY *a1,
        unsigned int a2,
        int a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  _DWORD *v7; // r12
  _DWORD *v11; // r15
  _DWORD *v12; // r14
  _DWORD *v13; // rsi
  __int64 Container; // rbp
  bool v15; // di
  DMMVIDPNTARGETSET *v16; // rbx
  struct DMMVIDPNTARGET *NextTarget; // rbx
  __int64 v18; // rax
  DMMVIDPNTARGETSET *v20; // [rsp+20h] [rbp-48h]

  v7 = a4;
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
  }
  *v7 = -1;
  v11 = a5;
  if ( a5 )
  {
    *a5 = -2;
  }
  v12 = a6;
  if ( a6 )
  {
    *a6 = -2;
  }
  v13 = a7;
  if ( a7 )
  {
    *a7 = 0;
  }
  Container = ContainedBy<DMMVIDPN>::GetContainer((__int64)a1 + 160);
  v15 = a2 == -1;
  v20 = *(DMMVIDPNTARGETSET **)(Container + 312);
  v16 = (DMMVIDPNTARGETSET *)*((_QWORD *)v20 + 3);
  if ( v16 == (DMMVIDPNTARGETSET *)((char *)v20 + 24) )
  {
    NextTarget = 0LL;
    goto LABEL_23;
  }
  NextTarget = (DMMVIDPNTARGETSET *)((char *)v16 - 8);
  if ( NextTarget )
  {
    while ( 1 )
    {
      if ( v15 )
      {
        v18 = *((_QWORD *)NextTarget + 12);
        if ( *(_QWORD *)(v18 + 112)
          && (a3 != 2 || IsInternalVideoOutput(*(enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)(v18 + 80)))
          && (unsigned int)DMMVIDPNTOPOLOGY::GetPathSourceFromTarget(a1, *((_DWORD *)NextTarget + 6)) == -1 )
        {
LABEL_22:
          v13 = a7;
          v12 = a6;
          v11 = a5;
          v7 = a4;
          break;
        }
      }
      else
      {
        v15 = *((_DWORD *)NextTarget + 6) == a2;
      }
      NextTarget = DMMVIDPNTARGETSET::GetNextTarget(v20, NextTarget);
      if ( !NextTarget )
      {
        goto LABEL_22;
      }
    }
  }
LABEL_23:
  if ( v15 )
  {
    if ( NextTarget )
    {
      *v7 = *((_DWORD *)NextTarget + 6);
      if ( v11 )
      {
        *v11 = *(_DWORD *)(*((_QWORD *)NextTarget + 12) + 80LL);
      }
      if ( v12 )
      {
        *v12 = *(_DWORD *)(*((_QWORD *)NextTarget + 12) + 84LL);
      }
      if ( v13 )
      {
        *v13 = *(_DWORD *)(*((_QWORD *)NextTarget + 12) + 92LL);
      }
      return 0LL;
    }
    else
    {
      WdLogSingleEntry1(7LL, Container);
      return 3223192371LL;
    }
  }
  else
  {
    WdLogSingleEntry2(2LL, Container, a2);
    return 3223192325LL;
  }
}
