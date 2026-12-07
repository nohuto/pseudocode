/*
 * XREFs of ?RetrieveAllPaths@CCD_BTL@@QEAAJPEAVCCD_TOPOLOGY@@PEAG@Z
 * Callers:
 *     ?RetrieveAllPaths@CCD_TOPOLOGY@@QEAAJPEAG@Z
 * Callees:
 *     ??1AUTO_CCD_TOPOLOGY_CLEAR_RESERVED@@QEAA@XZ
 *     ?_Cleanup@CCD_SET_STRING_ID@@AEAAXXZ
 *     ?_FillActiveDWMCloneGroupInfo@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJ_N@Z
 *     ?_SortPathsModalityByPriorityOrder@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJXZ
 *     ?Clear@CCD_TOPOLOGY@@QEAAXXZ
 *     ?ClearReservedFields@CCD_TOPOLOGY@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?SetConnectivityHash@CCD_TOPOLOGY@@QEAAJAEBVCCD_SET_STRING_ID@@@Z
 *     ?SetUsedReservedFields@CCD_TOPOLOGY@@QEAA?AVAUTO_CCD_TOPOLOGY_CLEAR_RESERVED@@W4D3DKMT_PATHMODALITY_RESERVED_FIELD@@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall CCD_BTL::RetrieveAllPaths(
        __int64 (__fastcall ***this)(CCD_BTL *, int *),
        struct CCD_TOPOLOGY *a2,
        unsigned __int16 *a3)
{
  struct DXGGLOBAL *Global; // rax
  int active; // ebx
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned __int16 v10; // cx
  __int64 (__fastcall **v11)(CCD_BTL *, int *); // rax
  __int64 (__fastcall *v12)(CCD_BTL *, int *); // rax
  int v13; // eax
  int v14; // eax
  CCD_TOPOLOGY *v16; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 v17; // [rsp+38h] [rbp-48h]
  int v18; // [rsp+40h] [rbp-40h] BYREF
  __int128 v19; // [rsp+48h] [rbp-38h]
  __int64 v20; // [rsp+58h] [rbp-28h]
  __int16 v21; // [rsp+60h] [rbp-20h]
  __int128 v22; // [rsp+68h] [rbp-18h]
  CCD_TOPOLOGY *v23; // [rsp+A8h] [rbp+28h] BYREF

  CCD_TOPOLOGY::Clear((void **)a2);
  v16 = a2;
  v17 = 0;
  CCD_TOPOLOGY::SetUsedReservedFields((__int64)a2, &v23, 96);
  Global = DXGGLOBAL::GetGlobal();
  active = DXGGLOBAL::IterateAdaptersWithCallback(
             (__int64)Global,
             (__int64 (__fastcall *)(_QWORD *, __int64))BtlPreAcquireSharedAccess__CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectAllPathsAdaptersCallback_0_1_,
             (__int64)&v16,
             4);
  if ( active < 0 )
  {
    AUTO_CCD_TOPOLOGY_CLEAR_RESERVED::~AUTO_CCD_TOPOLOGY_CLEAR_RESERVED(&v23);
  }
  else
  {
    CCD_BTL_ACTIVE_PATHS_COLLECTOR::_SortPathsModalityByPriorityOrder((CCD_BTL_ACTIVE_PATHS_COLLECTOR *)&v16);
    LOBYTE(v8) = 1;
    active = CCD_BTL_ACTIVE_PATHS_COLLECTOR::_FillActiveDWMCloneGroupInfo(&v16, v8);
    if ( v23 )
    {
      CCD_TOPOLOGY::ClearReservedFields(v23);
    }
    if ( active >= 0 )
    {
      v9 = *((_QWORD *)a2 + 8);
      if ( v9 )
      {
        v10 = *(_WORD *)(v9 + 20);
      }
      else
      {
        v10 = 0;
      }
      if ( v17 > v10 )
      {
        active = -1073741789;
      }
      if ( a3 )
      {
        *a3 = v17;
      }
      if ( active >= 0 )
      {
        v11 = *this;
        v18 = 0;
        v20 = 0LL;
        v19 = 0LL;
        v12 = *v11;
        v21 = 0;
        v22 = 0LL;
        v13 = v12((CCD_BTL *)this, &v18);
        active = v13;
        if ( v13 < 0 )
        {
          WdLogSingleEntry4(2LL, v13, (__int64)&v18, (__int64)a2, *((_QWORD *)a2 + 8));
        }
        else
        {
          v14 = CCD_TOPOLOGY::SetConnectivityHash(a2, (const struct CCD_SET_STRING_ID *)&v18);
          active = v14;
          if ( v14 < 0 )
          {
            WdLogSingleEntry4(2LL, v14, (__int64)&v18, (__int64)a2, *((_QWORD *)a2 + 8));
          }
        }
        CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)&v18);
      }
    }
  }
  return (unsigned int)active;
}
