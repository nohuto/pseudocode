/*
 * XREFs of ?ndisNblTrackerTransferOneNbl@@YAXPEAU_NET_BUFFER_LIST@@T_NDIS_NBL_TRACKER_OWNER@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1PEAXPEA_J4@Z
 * Callers:
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisNblTrackerTransferOwnershipSingleNbl@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1E@Z
 * Callees:
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

void __fastcall ndisNblTrackerTransferOneNbl(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 *a5,
        _QWORD *a6,
        _QWORD *a7)
{
  unsigned __int8 *v9; // rcx

  if ( a2 )
  {
    if ( (a2 & 4) != 0 )
    {
LABEL_8:
      a4 |= 4uLL;
      goto LABEL_7;
    }
  }
  else if ( !a1[15] )
  {
    a1[15] = ndisSourceHandleFromOwner(a3 & 0xFFFFFFFFFFFFFFFDuLL);
  }
  v9 = (unsigned __int8 *)a1[15];
  if ( !v9 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        0x1Bu,
        0xBu,
        (LPGUID)&WPP_1f4f9304c13d30d166c4c68f5fb6e586_Traceguids,
        a1);
    }
    goto LABEL_8;
  }
  if ( (unsigned __int8)(*v9 - 17) > 1u && *v9 != 5 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        0x1Bu,
        0xCu,
        (LPGUID)&WPP_1f4f9304c13d30d166c4c68f5fb6e586_Traceguids,
        a1,
        *v9);
    }
    goto LABEL_8;
  }
  if ( v9 != a5 || a1[3] )
  {
    ++*a6;
  }
  else
  {
    a4 = 24LL;
    ++*a7;
    ++*a6;
  }
LABEL_7:
  a1[45] = a4;
}
