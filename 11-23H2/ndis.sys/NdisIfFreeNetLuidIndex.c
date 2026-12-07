/*
 * XREFs of NdisIfFreeNetLuidIndex
 * Callers:
 *     ?ndisFilterAttachCleanUp@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 *     ?ndisIfCreateInterface@@YAJPEAU_NDIS_IF_NETWORK_BLOCK@@EPEAU_NDIS_NSI_COMPARTMENT_RW@@PEBT_NET_LUID_LH@@PEBU_GUID@@PEBUNdisNetworkInterfacePersistedState@@PEAU_NDIS_FILTER_BLOCK@@W4NdisIfBlockSource@@@Z
 *     ndisIfDeleteCompartment
 * Callees:
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     ndisIfWriteRegistry
 *     WPP_RECORDER_SF_dl
 *     WPP_RECORDER_SF_dlL
 */

// local variable allocation has failed, the output may be wrong!
NDIS_STATUS __stdcall NdisIfFreeNetLuidIndex(NET_IFTYPE ifType, UINT32 NetLuidIndex)
{
  __int64 v2; // r8
  __int64 v3; // r9
  NDIS_STATUS v6; // ebx
  PVOID *i; // rcx
  __int64 v8; // rax
  __int64 v9; // r9
  UINT32 v10; // r8d
  _BYTE *v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  int v17; // [rsp+20h] [rbp-28h]

  v6 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dl(WPP_GLOBAL_Control->AutoLogContext, *(__int64 *)&NetLuidIndex, v2, v3, v17);
  }
  ndisWaitForKernelObject(&Mutex);
  if ( NetLuidIndex > 0x1000 )
  {
LABEL_15:
    v6 = -1073741811;
  }
  else
  {
    for ( i = (PVOID *)qword_1C00F5E90; i != &qword_1C00F5E90; i = (PVOID *)*i )
    {
      if ( *((_WORD *)i + 8) == ifType )
      {
        v8 = NetLuidIndex >> 3;
        if ( (int)v8 + 1 < (unsigned int)v8 || *((_DWORD *)i + 10) < (unsigned int)(v8 + 1) )
        {
          goto LABEL_15;
        }
        v9 = (unsigned int)v8;
        v10 = NetLuidIndex & 7;
        *((_BYTE *)i[6] + (unsigned int)v8) = *((_BYTE *)i[6] + v8) & ~(1 << v10);
        v11 = i[7];
        v12 = (unsigned __int8)v11[(unsigned int)v8];
        if ( _bittest(&v12, v10) )
        {
          v11[v9] = v12 & ~(1 << v10);
          v6 = ndisIfWriteRegistry((__int64)i);
        }
        break;
      }
    }
  }
  KeReleaseMutex(&Mutex, 0);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dlL(WPP_GLOBAL_Control->AutoLogContext, v13, v14, v15, v17);
  }
  return v6;
}
