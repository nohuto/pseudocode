/*
 * XREFs of ?ndisWmiExecuteMethod@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAUtagWNODE_METHOD_ITEM@@KPEAK@Z
 * Callers:
 *     NdisWdfExecuteMethod
 *     ndisWMIDispatch
 * Callees:
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferenceVcPtr@@YAXPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     ?ndisOidPMAddRemove@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisQuerySetMiniportEx@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3@Z
 *     ?ndisReferenceMiniportByName@@YAXPEBU_UNICODE_STRING@@PEAPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisWmiFindInstanceName@@YAJPEAPEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEA_WG@Z
 *     ?ndisWmiGetGuid@@YAJPEAPEAU_NDIS_GUID@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_GUID@@H@Z
 *     __security_check_cookie
 *     McTemplateK0jqxddq_EtwWriteTransfer
 *     memmove
 *     memset
 *     ndisWmiXlateEnumNdisRecvQueuesToWmiRecvQueues
 *     ndisWmiXlateNdisOffloadToWmiOffload
 *     ndisWmiXlateNdisRecvQueueParamsToWmiRecvQueueParams
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qDq
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisWmiExecuteMethod(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_GUID *a2,
        struct tagWNODE_METHOD_ITEM *a3,
        unsigned int a4,
        unsigned int *a5)
{
  struct _NDIS_GUID *v6; // r14
  __int64 SizeDataBlock; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  int InstanceName; // ebx
  struct _NDIS_CO_VC_PTR_BLOCK *v13; // rcx
  _NDIS_BIND_PATHS *BindPaths; // rcx
  unsigned int Flags; // eax
  __int64 v16; // rcx
  char *v17; // rbx
  unsigned int v18; // edx
  ULONG v19; // eax
  NDIS_HANDLE RequestHandle; // rsi
  __int64 v21; // r8
  unsigned int Oid; // edx
  NDIS_PORT_NUMBER v23; // eax
  ULONG *p_DataBlockOffset; // rbx
  __int64 v25; // rcx
  ULONG v26; // ecx
  NDIS_HANDLE v27; // rsi
  char *v28; // rax
  __int64 v29; // rcx
  ULONG v30; // eax
  __int64 DataBlockOffset; // rcx
  ULONG MethodId; // eax
  unsigned int v33; // eax
  int v34; // ecx
  __int64 v35; // rcx
  int v36; // esi
  ULONG *v37; // rax
  struct _NDIS_MINIPORT_BLOCK *v38; // rcx
  int v39; // eax
  unsigned int v40; // eax
  __int64 v41; // rcx
  ULONG BytesWritten; // eax
  int v43; // eax
  ULONG v44; // ecx
  ULONG v45; // ecx
  ULONG v46; // r11d
  unsigned int v47; // eax
  __int64 v48; // rcx
  int v49; // r11d
  unsigned int v50; // ecx
  __m128i v51; // xmm2
  unsigned int v52; // ecx
  ULONG v53; // ecx
  UINT BytesNeeded; // eax
  ULONG v55; // eax
  __int64 v57; // [rsp+30h] [rbp-D0h]
  struct _NDIS_CO_VC_PTR_BLOCK *v58; // [rsp+50h] [rbp-B0h]
  UINT v59; // [rsp+58h] [rbp-A8h]
  ULONG v60; // [rsp+5Ch] [rbp-A4h] BYREF
  int v61; // [rsp+60h] [rbp-A0h]
  NDIS_PORT_NUMBER v62; // [rsp+64h] [rbp-9Ch]
  struct _NDIS_CO_VC_PTR_BLOCK *v63; // [rsp+68h] [rbp-98h] BYREF
  void *v64; // [rsp+70h] [rbp-90h]
  struct _NDIS_MINIPORT_BLOCK *v65; // [rsp+78h] [rbp-88h]
  struct _NDIS_MINIPORT_BLOCK *v66; // [rsp+80h] [rbp-80h] BYREF
  struct _NDIS_GUID *v67; // [rsp+88h] [rbp-78h] BYREF
  struct _NDIS_OID_REQUEST v68; // [rsp+90h] [rbp-70h] BYREF
  __m128i v69; // [rsp+190h] [rbp+90h]
  int v70; // [rsp+1A0h] [rbp+A0h]

  v6 = a2;
  v67 = a2;
  v58 = 0LL;
  v63 = 0LL;
  memset(&v68, 0, 0xF8uLL);
  v61 = 0;
  v60 = 0;
  v65 = 0LL;
  v66 = 0LL;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x3Cu,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  if ( (a3->WnodeHeader.Flags & 0x80u) != 0 )
  {
    goto LABEL_9;
  }
  InstanceName = ndisWmiFindInstanceName(
                   &v63,
                   a1,
                   (wchar_t *)((char *)&a3->WnodeHeader.BufferSize + a3->OffsetInstanceName + 2),
                   *(_WORD *)((char *)&a3->WnodeHeader.BufferSize + a3->OffsetInstanceName));
  if ( InstanceName < 0 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0x3Du,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
    v13 = 0LL;
    v63 = 0LL;
    goto LABEL_121;
  }
  v58 = v63;
  if ( !v63 )
  {
LABEL_9:
    BindPaths = a1->BindPaths;
    if ( BindPaths )
    {
      ndisReferenceMiniportByName(BindPaths->Paths, &v66, 0, 0x62u);
      v65 = v66;
    }
  }
  if ( !v6 )
  {
    if ( (int)ndisWmiGetGuid(&v67, a1, &a3->WnodeHeader.Guid, 0) < 0 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x12u,
          0x3Eu,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a1);
      }
      goto LABEL_15;
    }
    v6 = v67;
  }
  Flags = v6->Flags;
  if ( (Flags & 0x80u) == 0 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0x3Fu,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
    InstanceName = -1073741637;
    goto LABEL_120;
  }
  if ( (Flags & 0x200) == 0 )
  {
    *(_DWORD *)&v68.NdisReserved[16] |= 8u;
    *(_QWORD *)&v68.NdisReserved[32] = &ndisIntReqWmi;
    EtwActivityIdControl(3u, (LPGUID)&v68.NdisReserved[96]);
    v68.PortNumber = 0;
    p_DataBlockOffset = &a3->DataBlockOffset;
    DataBlockOffset = a3->DataBlockOffset;
    MethodId = a3->MethodId;
    v68.Header = (NDIS_OBJECT_HEADER)15466902;
    v68.RequestType = NdisRequestMethod;
    Oid = v6->Oid;
    v68.DATA.QUERY_INFORMATION.BytesNeeded = MethodId;
    v68.DATA.QUERY_INFORMATION.InformationBuffer = (char *)a3 + DataBlockOffset;
    v68.DATA.QUERY_INFORMATION.InformationBufferLength = a3->SizeDataBlock;
    v68.DATA.QUERY_INFORMATION.BytesWritten = a4 - DataBlockOffset;
LABEL_57:
    v68.DATA.QUERY_INFORMATION.Oid = Oid;
    goto LABEL_58;
  }
  SizeDataBlock = a3->SizeDataBlock;
  if ( (unsigned int)SizeDataBlock >= 0x20 )
  {
    v16 = a3->DataBlockOffset;
    v17 = (char *)a3 + v16;
    if ( *((_BYTE *)&a3->WnodeHeader.BufferSize + v16) == 2 && v17[1] == 1 && *((_WORD *)v17 + 1) >= 0x20u )
    {
      v62 = *((_DWORD *)v17 + 1);
      v64 = (void *)*((_QWORD *)v17 + 2);
      v10 = *((unsigned int *)v17 + 6);
      v59 = *((_DWORD *)v17 + 6);
      if ( (Flags & 0x2000000) != 0 )
      {
        v18 = v6->Oid;
        if ( ((v18 + 67042805) & 0xFFFFFFFD) != 0 )
        {
          if ( v18 + 67042802 <= 1 && a4 - (unsigned int)v16 < 0x20 )
          {
            SizeDataBlock = 56LL;
            if ( a4 >= 0x38 )
            {
              v19 = v16 + 32;
LABEL_36:
              a3->WnodeHeader.Flags |= 0x20u;
              a3->OffsetInstanceName = v19;
LABEL_37:
              a3->WnodeHeader.BufferSize = 56;
              InstanceName = 0;
              goto LABEL_38;
            }
            goto LABEL_34;
          }
        }
        else if ( a4 - (unsigned int)v16 < 0x128 )
        {
          SizeDataBlock = 56LL;
          if ( a4 >= 0x38 )
          {
            v19 = v16 + 296;
            goto LABEL_36;
          }
LABEL_34:
          InstanceName = -1073741789;
          SizeDataBlock = 4LL;
LABEL_38:
          *a5 = SizeDataBlock;
          goto LABEL_96;
        }
        *(_DWORD *)&v68.NdisReserved[16] |= 8u;
        RequestHandle = &ndisIntReqWmi;
        *(_QWORD *)&v68.NdisReserved[32] = &ndisIntReqWmi;
        EtwActivityIdControl(3u, (LPGUID)&v68.NdisReserved[96]);
        v68.Header = (NDIS_OBJECT_HEADER)15466902;
        Oid = v6->Oid;
        v68.DATA.QUERY_INFORMATION.Oid = Oid;
        v68.RequestType = NdisRequestQueryStatistics;
        v23 = *((_DWORD *)v17 + 1);
        p_DataBlockOffset = &a3->DataBlockOffset;
        v25 = a3->DataBlockOffset;
        v68.PortNumber = v23;
        v68.DATA.QUERY_INFORMATION.InformationBuffer = (char *)a3 + v25;
        v68.DATA.QUERY_INFORMATION.InformationBufferLength = a4 - v25;
        v68.RequestId = v64;
        if ( !v64 )
        {
          RequestHandle = v68.RequestHandle;
        }
        v68.RequestHandle = RequestHandle;
        v68.Timeout = v59;
LABEL_58:
        v33 = v6->Oid + 50265846;
        if ( v33 <= 5 && (v34 = 43, _bittest(&v34, v33)) )
        {
          v36 = ndisOidPMAddRemove(a1, 0LL, &v68);
          v37 = p_DataBlockOffset;
        }
        else
        {
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qDq(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              v21,
              0x40u,
              (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
              &v68,
              Oid,
              a1);
          }
          if ( v58 || (v38 = v65) == 0LL )
          {
            v38 = a1;
          }
          v36 = ndisQuerySetMiniportEx(v38, v58, &v68, 0, 0LL, 0LL);
          v37 = &a3->DataBlockOffset;
        }
        if ( v36 == -1073676268 || (v37 = p_DataBlockOffset, v36 == -1073676266) )
        {
          v53 = *v37;
          BytesNeeded = v68.DATA.METHOD_INFORMATION.BytesNeeded;
          if ( v68.RequestType != NdisRequestMethod )
          {
            BytesNeeded = v68.DATA.QUERY_INFORMATION.BytesNeeded;
          }
          v55 = v53 + BytesNeeded;
          SizeDataBlock = 56LL;
          if ( a4 < 0x38 )
          {
            InstanceName = -1073741789;
            *a5 = 4;
            goto LABEL_120;
          }
          a3->WnodeHeader.BufferSize = 56;
          a3->WnodeHeader.Flags |= 0x20u;
          a3->OffsetInstanceName = v55 + 32;
          *a5 = 56;
LABEL_119:
          InstanceName = 0;
          goto LABEL_120;
        }
        if ( v36 )
        {
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0x12u,
              0x41u,
              (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
              a1);
          }
          SizeDataBlock = 16LL;
          if ( (byte_1C00F7641 & 0x10) != 0 )
          {
            McTemplateK0jqxddq_EtwWriteTransfer(
              v35,
              &ExecuteMethodFailed,
              &a1->InterfaceGuid,
              (__int64)&a1->InterfaceGuid,
              a1->IfIndex,
              a1->NetLuid.Value,
              v36,
              1,
              a3->MethodId);
          }
          if ( (v6->Flags & 0x200) != 0 )
          {
            if ( (v36 & 0xC0010000) == 0xC0010000 )
            {
              v36 = (unsigned __int16)v36 | 0xC0230000;
            }
          }
          else if ( v36 != 259 && v36 != -2147483643 )
          {
            v39 = -1073741823;
            if ( v36 != -1073741823 && v36 != -1073741670 && v36 != -1073741637 )
            {
              if ( v36 == -1073676267 )
              {
                v39 = -1073741811;
              }
              InstanceName = v39;
              goto LABEL_120;
            }
          }
          InstanceName = v36;
LABEL_96:
          if ( InstanceName == 259 )
          {
            goto LABEL_123;
          }
          goto LABEL_120;
        }
        if ( v68.RequestType == NdisRequestMethod )
        {
          v40 = v6->Oid;
          v41 = a3->DataBlockOffset;
          if ( v40 == 66086 )
          {
            ndisWmiXlateNdisRecvQueueParamsToWmiRecvQueueParams((__int64)a3 + v41);
            BytesWritten = 1084;
LABEL_111:
            v46 = BytesWritten + a3->DataBlockOffset;
            goto LABEL_112;
          }
          if ( v40 == 66085 )
          {
            v43 = ndisWmiXlateEnumNdisRecvQueuesToWmiRecvQueues(
                    (ULONG *)((char *)&a3->WnodeHeader.BufferSize + v41),
                    v68.DATA.METHOD_INFORMATION.BytesWritten,
                    a4 - (unsigned int)v41,
                    &v60);
            InstanceName = v43;
            if ( v43 == -1073676268 )
            {
              SizeDataBlock = 56LL;
              if ( a4 >= 0x38 )
              {
                v44 = a3->DataBlockOffset;
                a3->WnodeHeader.Flags |= 0x20u;
                a3->OffsetInstanceName = v60 + 32 + v44;
                goto LABEL_37;
              }
              goto LABEL_34;
            }
            if ( v43 )
            {
              if ( (v43 & 0xC0010000) == 0xC0010000 )
              {
                InstanceName = (unsigned __int16)v43 | 0xC0230000;
              }
              goto LABEL_96;
            }
            v45 = v60;
            goto LABEL_108;
          }
          BytesWritten = v68.DATA.METHOD_INFORMATION.BytesWritten;
          v46 = v41 + v68.DATA.METHOD_INFORMATION.BytesWritten;
        }
        else
        {
          if ( v68.RequestType != NdisRequestSetInformation )
          {
            v50 = v6->Oid;
            if ( ((v50 + 67042805) & 0xFFFFFFFD) == 0 )
            {
              ndisWmiXlateNdisOffloadToWmiOffload((__int128 *)((char *)a3 + a3->DataBlockOffset));
              BytesWritten = 296;
              goto LABEL_111;
            }
            if ( v50 + 67042802 <= 1 )
            {
              v11 = 32LL;
              v10 = (__int64)a3 + a3->DataBlockOffset;
              v51 = *(__m128i *)v10;
              SizeDataBlock = *(unsigned int *)(v10 + 16);
              *(_DWORD *)(v10 + 28) = SizeDataBlock;
              *(_DWORD *)v10 = _mm_cvtsi128_si32(v51);
              *(_WORD *)(v10 + 2) = 32;
              v52 = _mm_cvtsi128_si32(_mm_srli_si128(v51, 8));
              v69 = v51;
              v70 = SizeDataBlock;
              *(_DWORD *)(v10 + 4) = _mm_cvtsi128_si32(_mm_srli_si128(v51, 4));
              *(_DWORD *)(v10 + 8) = v52 & 3;
              *(_DWORD *)(v10 + 12) = (v52 >> 2) & 3;
              *(_DWORD *)(v10 + 16) = (v52 >> 4) & 3;
              *(_DWORD *)(v10 + 20) = (unsigned __int8)v52 >> 6;
              *(_DWORD *)(v10 + 24) = _mm_cvtsi128_si32(_mm_srli_si128(v51, 12));
              v46 = a3->DataBlockOffset + 32;
              a3->SizeDataBlock = 32;
              goto LABEL_113;
            }
            v45 = v68.DATA.QUERY_INFORMATION.BytesWritten;
LABEL_108:
            v46 = v45 + a3->DataBlockOffset;
            a3->SizeDataBlock = v45;
LABEL_113:
            a3->WnodeHeader.BufferSize = v46;
            *a5 = v46;
            goto LABEL_119;
          }
          v47 = v6->Oid;
          if ( v47 == -50265846 || v47 == -50265843 )
          {
            BytesWritten = 196;
            goto LABEL_111;
          }
          v48 = a3->DataBlockOffset;
          v49 = v61;
          *(_OWORD *)((char *)&a3->WnodeHeader.BufferSize + v48) = 0LL;
          *(ULONG *)((char *)&a3->WnodeHeader.BufferSize + v48) = 1048837;
          *((_BYTE *)&a3->WnodeHeader.HistoricalContext + v48) = v68.SupportedRevision;
          v46 = a3->DataBlockOffset + v49;
          BytesWritten = v61;
        }
LABEL_112:
        a3->SizeDataBlock = BytesWritten;
        goto LABEL_113;
      }
      if ( v6->Oid == 66086 && a4 - (unsigned int)v16 < 0x43C )
      {
        SizeDataBlock = 56LL;
        if ( a4 >= 0x38 )
        {
          v19 = v16 + 1084;
          goto LABEL_36;
        }
        goto LABEL_34;
      }
      memmove((char *)a3 + v16, v17 + 32, SizeDataBlock - 32);
      if ( (v6->Flags & 0x4000000) == 0 )
      {
        *(_DWORD *)&v68.NdisReserved[16] |= 8u;
        v27 = &ndisIntReqWmi;
        *(_QWORD *)&v68.NdisReserved[32] = &ndisIntReqWmi;
        EtwActivityIdControl(3u, (LPGUID)&v68.NdisReserved[96]);
        p_DataBlockOffset = &a3->DataBlockOffset;
        v29 = a3->DataBlockOffset;
        v68.PortNumber = v62;
        v30 = a3->MethodId;
        v68.Header = (NDIS_OBJECT_HEADER)15466902;
        v68.RequestType = NdisRequestMethod;
        Oid = v6->Oid;
        v68.DATA.QUERY_INFORMATION.BytesNeeded = v30;
        v68.DATA.QUERY_INFORMATION.InformationBuffer = (char *)a3 + v29;
        v68.DATA.QUERY_INFORMATION.InformationBufferLength = a3->SizeDataBlock - 32;
        v68.DATA.QUERY_INFORMATION.BytesWritten = a4 - v29;
LABEL_52:
        v68.RequestId = v64;
        if ( !v64 )
        {
          v27 = v68.RequestHandle;
        }
        v68.RequestHandle = v27;
        v68.Timeout = v59;
        goto LABEL_57;
      }
      if ( a3->MethodId == 1 )
      {
        p_DataBlockOffset = &a3->DataBlockOffset;
        v26 = a3->DataBlockOffset;
        if ( a4 - v26 < 0x10 )
        {
          SizeDataBlock = 56LL;
          if ( a4 >= 0x38 )
          {
            v19 = v26 + 16;
            goto LABEL_36;
          }
          goto LABEL_34;
        }
        *(_DWORD *)&v68.NdisReserved[16] |= 8u;
        v27 = &ndisIntReqWmi;
        v61 = 16;
        *(_QWORD *)&v68.NdisReserved[32] = &ndisIntReqWmi;
        EtwActivityIdControl(3u, (LPGUID)&v68.NdisReserved[96]);
        v68.Header = (NDIS_OBJECT_HEADER)15466902;
        Oid = v6->Oid;
        v68.PortNumber = v62;
        v28 = (char *)a3 + *p_DataBlockOffset;
        v68.RequestType = NdisRequestSetInformation;
        v68.DATA.QUERY_INFORMATION.InformationBuffer = v28;
        v68.DATA.QUERY_INFORMATION.InformationBufferLength = a3->SizeDataBlock - 32;
        goto LABEL_52;
      }
    }
  }
LABEL_15:
  InstanceName = -1073741811;
LABEL_120:
  v13 = v58;
LABEL_121:
  if ( v13 )
  {
    ndisDereferenceVcPtr(v13, SizeDataBlock, v10, v11);
  }
LABEL_123:
  if ( v65 )
  {
    ndisDereferenceMiniport(v65, 0x62u);
  }
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v57) = InstanceName;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x42u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1,
      v57);
  }
  return (unsigned int)InstanceName;
}
