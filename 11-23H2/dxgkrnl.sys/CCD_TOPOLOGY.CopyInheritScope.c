/*
 * XREFs of ?CopyInheritScope@CCD_TOPOLOGY@@QEAAJAEBV1@@Z
 * Callers:
 *     ?_AddFirmwareRecommendedPathsToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJPEAVDXGADAPTER@@@Z
 *     ?_ConstructDefault@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJAEAI@Z
 *     ?CopyRenewScope@CCD_TOPOLOGY@@QEAAJAEBV1@@Z
 *     ?HandleMonitorArrival@@YAJPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Persist@CCD_TOPOLOGY@@QEAAJI@Z
 * Callees:
 *     ?AddPathDescriptor@CCD_TOPOLOGY@@QEAAJAEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@PEAPEAU2@@Z
 *     ?Clear@CCD_TOPOLOGY@@QEAAXXZ
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 */

__int64 __fastcall CCD_TOPOLOGY::CopyInheritScope(void **this, const struct CCD_TOPOLOGY *a2)
{
  __int64 v4; // rax
  unsigned __int16 v5; // bx
  unsigned __int16 v6; // cx
  unsigned __int16 v7; // di
  __int64 v8; // rdi
  unsigned int i; // r14d
  __int64 v10; // rax
  unsigned __int16 v11; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  struct D3DKMT_PATHMODALITY_DESCRIPTOR **v13; // r8
  int v14; // eax
  _DWORD *v15; // rcx
  __int64 v16; // rax
  __int64 v18; // rax
  __int64 v19; // rax

  CCD_TOPOLOGY::Clear(this);
  v4 = *((_QWORD *)a2 + 8);
  v5 = 0;
  if ( v4 )
  {
    v6 = *(_WORD *)(v4 + 20);
    v7 = v6;
  }
  else
  {
    v6 = 0;
    v7 = 0;
  }
  if ( (unsigned __int16)CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)this, v6) < v7 )
  {
    v18 = *((_QWORD *)a2 + 8);
    if ( v18 )
    {
      v5 = *(_WORD *)(v18 + 20);
    }
    WdLogSingleEntry2(6LL, (__int64)this, v5);
    return 3221225495LL;
  }
  else
  {
    LODWORD(v8) = 0;
    for ( i = 0; ; ++i )
    {
      v10 = *((_QWORD *)a2 + 8);
      v11 = v10 ? *(_WORD *)(v10 + 20) : 0;
      if ( i >= v11 )
      {
        break;
      }
      PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(a2, i);
      v14 = CCD_TOPOLOGY::AddPathDescriptor((CCD_TOPOLOGY *)this, PathDescriptor, v13);
      v8 = v14;
      if ( v14 < 0 )
      {
        v19 = *((_QWORD *)a2 + 8);
        if ( v19 )
        {
          v5 = *(_WORD *)(v19 + 20);
        }
        WdLogSingleEntry4(1LL, v8, i, (__int64)this, v5);
        return (unsigned int)v8;
      }
    }
    v15 = this[8];
    if ( v15 )
    {
      v16 = *((_QWORD *)a2 + 8);
      if ( v16 )
      {
        *(_OWORD *)v15 = *(_OWORD *)v16;
        v15[4] = *(_DWORD *)(v16 + 16);
      }
    }
    return (unsigned int)v8;
  }
}
