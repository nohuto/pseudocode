/*
 * XREFs of ndisWmiRegister
 * Callers:
 *     ndisWMIDispatch
 * Callees:
 *     memmove
 *     memset
 *     ndisQuerySupportedGuidToOidList
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisWmiRegister(
        struct _NDIS_MINIPORT_BLOCK *a1,
        __int64 a2,
        int *a3,
        unsigned int a4,
        unsigned int *a5)
{
  unsigned int v5; // edi
  int v7; // ebx
  const void **v10; // r12
  int cCustomGuidMap; // edx
  unsigned int v13; // ebp
  unsigned int v14; // ebx
  int v15; // r15d
  unsigned int v16; // eax
  _DWORD *v17; // rdx
  _NDIS_GUID *pNdisGuidMap; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  _GUID v23; // xmm0
  _NDIS_M_DRIVER_BLOCK *DriverHandle; // rax
  _NDIS_WRAPPER_HANDLE *NdisDriverInfo; // rcx
  _UNICODE_STRING *p_ServiceRegPath; // rax
  unsigned int v27; // ecx
  _GUID *v28; // rbx
  _NDIS_GUID *i; // rdx
  _GUID Guid; // xmm0
  char *v31; // rbx
  char *v32; // rcx
  int v33; // [rsp+88h] [rbp+10h]

  v5 = 0;
  v7 = 0;
  v33 = 0;
  v10 = 0LL;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x15u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1);
  }
  *a5 = 0;
  if ( a2 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x12u,
        0x18u,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
    v5 = -1073741811;
  }
  else if ( !a1->pNdisGuidMap && (unsigned int)ndisQuerySupportedGuidToOidList(a1) )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0x16u,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
    v5 = -1073741823;
  }
  else
  {
    cCustomGuidMap = a1->cCustomGuidMap;
    if ( (_WORD)cCustomGuidMap )
    {
      DriverHandle = a1->DriverHandle;
      NdisDriverInfo = DriverHandle->NdisDriverInfo;
      p_ServiceRegPath = &DriverHandle->ServiceRegPath;
      v10 = (const void **)&NdisDriverInfo->ServiceRegPath;
      if ( !NdisDriverInfo )
      {
        v10 = (const void **)p_ServiceRegPath;
      }
      v7 = 32 * cCustomGuidMap + 58 + *(unsigned __int16 *)v10;
      v33 = v7;
    }
    else
    {
      cCustomGuidMap = 0;
    }
    v13 = a1->cNdisGuidMap - cCustomGuidMap;
    v14 = (v7 + 7) & 0xFFFFFFF8;
    v15 = 32 * v13 + 24;
    v16 = v15 + v14;
    if ( v15 + v14 < v14 )
    {
      v5 = -1073741823;
    }
    else if ( a4 < v16 )
    {
      *a3 = v16;
      v5 = -1073741789;
      *a5 = 4;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return v5;
      }
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x12u,
        0x17u,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
    else
    {
      *a5 = v16;
      memset(a3, 0, v16);
      if ( v14 && v10 )
      {
        v27 = 0;
        a3[1] = v14;
        v28 = (_GUID *)(a3 + 6);
        *a3 = v33;
        a3[4] = a1->cCustomGuidMap;
        for ( i = a1->pCustomGuidMap; v27 < a1->cCustomGuidMap; v28 += 2 )
        {
          Guid = i->Guid;
          ++v27;
          ++i;
          *v28 = Guid;
        }
        a3[2] = (_DWORD)v28 - (_DWORD)a3;
        LOWORD(v28->Data1) = *(_WORD *)v10;
        v31 = (char *)&v28->Data1 + 2;
        memmove(v31, v10[1], *(unsigned __int16 *)v10);
        v32 = &v31[*(unsigned __int16 *)v10];
        a3[3] = (_DWORD)v31 + *(unsigned __int16 *)v10 - (_DWORD)a3;
        *(_WORD *)v32 = 30;
        *(_OWORD *)(v32 + 2) = *(_OWORD *)L"NdisMofResource";
        *(_QWORD *)(v32 + 18) = *(_QWORD *)L"esource";
        *(_DWORD *)(v32 + 26) = *(_DWORD *)L"rce";
        *((_WORD *)v32 + 15) = aNdismofresourc[14];
        a3 = (int *)((char *)a3 + (unsigned int)a3[1]);
      }
      *a3 = v15;
      v17 = a3 + 6;
      a3[1] = 0;
      a3[4] = v13;
      pNdisGuidMap = a1->pNdisGuidMap;
      if ( v13 )
      {
        v19 = v13;
        do
        {
          v20 = *(_QWORD *)&pNdisGuidMap->Guid.Data1 - *(_QWORD *)&GUID_POWER_DEVICE_ENABLE.Data1;
          if ( *(_QWORD *)&pNdisGuidMap->Guid.Data1 == *(_QWORD *)&GUID_POWER_DEVICE_ENABLE.Data1 )
          {
            v20 = *(_QWORD *)pNdisGuidMap->Guid.Data4 - *(_QWORD *)GUID_POWER_DEVICE_ENABLE.Data4;
          }
          if ( !v20 )
          {
            goto LABEL_30;
          }
          v21 = *(_QWORD *)&pNdisGuidMap->Guid.Data1 - *(_QWORD *)&GUID_POWER_DEVICE_WAKE_ENABLE.Data1;
          if ( *(_QWORD *)&pNdisGuidMap->Guid.Data1 == *(_QWORD *)&GUID_POWER_DEVICE_WAKE_ENABLE.Data1 )
          {
            v21 = *(_QWORD *)pNdisGuidMap->Guid.Data4 - *(_QWORD *)GUID_POWER_DEVICE_WAKE_ENABLE.Data4;
          }
          if ( !v21 )
          {
            goto LABEL_30;
          }
          v22 = *(_QWORD *)&pNdisGuidMap->Guid.Data1 - *(_QWORD *)&GUID_NDIS_WAKE_ON_MAGIC_PACKET_ONLY.Data1;
          if ( *(_QWORD *)&pNdisGuidMap->Guid.Data1 == *(_QWORD *)&GUID_NDIS_WAKE_ON_MAGIC_PACKET_ONLY.Data1 )
          {
            v22 = *(_QWORD *)pNdisGuidMap->Guid.Data4 - *(_QWORD *)GUID_NDIS_WAKE_ON_MAGIC_PACKET_ONLY.Data4;
          }
          if ( !v22 )
          {
LABEL_30:
            *((_QWORD *)v17 + 3) = a1->PhysicalDeviceObject;
            v17[4] = 32;
            v17[5] = 1;
          }
          v23 = pNdisGuidMap->Guid;
          ++pNdisGuidMap;
          *(_GUID *)v17 = v23;
          v17 += 8;
          --v19;
        }
        while ( v19 );
      }
      *((_QWORD *)a3 + 1) = 0LL;
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x19u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1,
      v5);
  }
  return v5;
}
