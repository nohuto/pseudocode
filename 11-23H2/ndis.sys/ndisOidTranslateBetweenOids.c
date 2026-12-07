/*
 * XREFs of ?ndisOidTranslateBetweenOids@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EPEAU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisQueueOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 * Callees:
 *     ?ndisQuerySetMiniport@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_Dq
 */

void __fastcall ndisOidTranslateBetweenOids(struct _NDIS_MINIPORT_BLOCK *a1, __int64 a2, struct _NDIS_OID_REQUEST *a3)
{
  NDIS_OID Oid; // edi
  __int64 v6; // r8
  PVOID v7; // rax
  int v8; // eax
  int v9; // eax
  PVOID Pool2; // rax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  _QWORD v14[2]; // [rsp+40h] [rbp-C0h] BYREF
  struct _NDIS_OID_REQUEST v15; // [rsp+50h] [rbp-B0h] BYREF

  Oid = a3->DATA.QUERY_INFORMATION.Oid;
  memset(&v15.Header.Revision, 0, 0xF7uLL);
  v14[0] = 0LL;
  if ( Oid == 131334 )
  {
    if ( a1->MajorNdisVersion < 6u )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Dq(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          v6,
          0xCDu,
          (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
          131334,
          a3);
      }
      memset(&v15, 0, 0xF8uLL);
      *(_DWORD *)&v15.NdisReserved[16] |= 8u;
      *(_QWORD *)&v15.NdisReserved[32] = &ndisIntReqGeneric;
      EtwActivityIdControl(3u, (LPGUID)&v15.NdisReserved[96]);
      v15.PortNumber = 0;
      *(_DWORD *)&v15.NdisReserved[16] |= 0x100000u;
      v15.Header = (NDIS_OBJECT_HEADER)15466902;
      v15.DATA.QUERY_INFORMATION.Oid = 131332;
      v15.RequestType = NdisRequestQueryStatistics;
      v15.DATA.QUERY_INFORMATION.InformationBuffer = v14;
      v15.DATA.QUERY_INFORMATION.InformationBufferLength = 8;
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'qrDN');
      *(_QWORD *)&a3->NdisReserved[72] = Pool2;
      if ( Pool2 )
      {
        v11 = ndisQuerySetMiniport(a1, 0LL, &v15, 0, 0LL);
        *(_DWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 56LL) = v11;
        if ( !v11 )
        {
          *(_QWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 24LL) = v14[0];
          memset(&v15, 0, 0xF8uLL);
          *(_DWORD *)&v15.NdisReserved[16] |= 8u;
          *(_QWORD *)&v15.NdisReserved[32] = &ndisIntReqGeneric;
          EtwActivityIdControl(3u, (LPGUID)&v15.NdisReserved[96]);
          v15.PortNumber = 0;
          *(_DWORD *)&v15.NdisReserved[16] |= 0x100000u;
          v15.DATA.QUERY_INFORMATION.InformationBuffer = v14;
          v15.Header = (NDIS_OBJECT_HEADER)15466902;
          v15.DATA.QUERY_INFORMATION.Oid = 131333;
          v15.RequestType = NdisRequestQueryStatistics;
          v15.DATA.QUERY_INFORMATION.InformationBufferLength = 8;
          v12 = ndisQuerySetMiniport(a1, 0LL, &v15, 0, 0LL);
          *(_DWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 56LL) = v12;
          if ( !v12 )
          {
            *(_QWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 32LL) = v14[0];
            *(_QWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 40LL) = *(_QWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 24LL)
                                                                 + *(_QWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 32LL);
            memset(&v15, 0, 0xF8uLL);
            *(_DWORD *)&v15.NdisReserved[16] |= 8u;
            *(_QWORD *)&v15.NdisReserved[32] = &ndisIntReqGeneric;
            EtwActivityIdControl(3u, (LPGUID)&v15.NdisReserved[96]);
            v15.PortNumber = 0;
            *(_DWORD *)&v15.NdisReserved[16] |= 0x100000u;
            v15.DATA.QUERY_INFORMATION.InformationBuffer = v14;
            v15.Header = (NDIS_OBJECT_HEADER)15466902;
            v15.DATA.QUERY_INFORMATION.Oid = 131331;
            v15.RequestType = NdisRequestQueryStatistics;
            v15.DATA.QUERY_INFORMATION.InformationBufferLength = 8;
            v13 = ndisQuerySetMiniport(a1, 0LL, &v15, 0, 0LL);
            *(_DWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 56LL) = v13;
            if ( !v13 )
            {
              *(_QWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 48LL) = v14[0];
            }
          }
        }
      }
    }
  }
  else if ( Oid == 131611 && a1->MajorNdisVersion < 6u )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Dq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        v6,
        0xCCu,
        (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
        131611,
        a3);
    }
    memset(&v15, 0, 0xF8uLL);
    *(_DWORD *)&v15.NdisReserved[16] |= 8u;
    *(_QWORD *)&v15.NdisReserved[32] = &ndisIntReqGeneric;
    EtwActivityIdControl(3u, (LPGUID)&v15.NdisReserved[96]);
    v15.PortNumber = 0;
    *(_DWORD *)&v15.NdisReserved[16] |= 0x100080u;
    v15.Header = (NDIS_OBJECT_HEADER)15466902;
    v15.DATA.QUERY_INFORMATION.Oid = 131332;
    v15.RequestType = NdisRequestQueryStatistics;
    v15.DATA.QUERY_INFORMATION.InformationBuffer = v14;
    v15.DATA.QUERY_INFORMATION.InformationBufferLength = 8;
    v7 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'qrDN');
    *(_QWORD *)&a3->NdisReserved[72] = v7;
    if ( v7 )
    {
      v8 = ndisQuerySetMiniport(a1, 0LL, &v15, 0, 0LL);
      *(_DWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 56LL) = v8;
      if ( !v8 )
      {
        *(_QWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 24LL) = v14[0];
        memset(&v15, 0, 0xF8uLL);
        *(_DWORD *)&v15.NdisReserved[16] |= 8u;
        *(_QWORD *)&v15.NdisReserved[32] = &ndisIntReqGeneric;
        EtwActivityIdControl(3u, (LPGUID)&v15.NdisReserved[96]);
        v15.PortNumber = 0;
        *(_DWORD *)&v15.NdisReserved[16] |= 0x100000u;
        v15.DATA.QUERY_INFORMATION.InformationBuffer = v14;
        v15.Header = (NDIS_OBJECT_HEADER)15466902;
        v15.DATA.QUERY_INFORMATION.Oid = 131333;
        v15.RequestType = NdisRequestQueryStatistics;
        v15.DATA.QUERY_INFORMATION.InformationBufferLength = 8;
        v9 = ndisQuerySetMiniport(a1, 0LL, &v15, 0, 0LL);
        *(_DWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 56LL) = v9;
        if ( !v9 )
        {
          *(_QWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 32LL) = v14[0];
          *(_QWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 40LL) = *(_QWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 24LL)
                                                               + *(_QWORD *)(*(_QWORD *)&a3->NdisReserved[72] + 32LL);
        }
      }
    }
  }
}
