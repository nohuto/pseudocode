/*
 * XREFs of ?ndisWmiQueryAllData@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAU_GUID@@PEAUtagWNODE_ALL_DATA@@KPEAK@Z
 * Callers:
 *     NdisWdfQueryAllData
 *     ndisWMIDispatch
 * Callees:
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferenceVcPtr@@YAXPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     ?ndisReferenceMiniportByName@@YAXPEBU_UNICODE_STRING@@PEAPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisReferenceVcPtr@@YAEPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     ?ndisWmiGetGuid@@YAJPEAPEAU_NDIS_GUID@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_GUID@@H@Z
 *     memmove
 *     ndisQueryGuidData
 *     ndisQueryGuidDataSize
 *     ndisWmiGuidIsAdapterSpecific
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisWmiQueryAllData(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_GUID *a2,
        struct _GUID *a3,
        struct tagWNODE_ALL_DATA *a4,
        ULONG a5,
        unsigned int *a6)
{
  struct _NDIS_MINIPORT_BLOCK *v7; // rsi
  struct _NDIS_GUID *v9; // r14
  unsigned int *v11; // r12
  unsigned int v12; // r13d
  int GuidDataSize; // esi
  _NDIS_BIND_PATHS *BindPaths; // rcx
  int v15; // edx
  struct _NDIS_MINIPORT_BLOCK *v16; // r13
  struct _NDIS_GUID *v17; // r8
  ULONG v18; // ecx
  unsigned int v19; // r15d
  _UNICODE_STRING *pAdapterInstanceName; // rcx
  __int64 v21; // rdx
  ULONG v22; // r14d
  unsigned __int16 *v23; // r10
  ULONG v24; // r13d
  ULONG v25; // r15d
  unsigned __int16 v26; // r9
  __int64 v27; // r8
  ULONG v28; // ecx
  _LIST_ENTRY *Flink; // r12
  struct _NDIS_CO_VC_PTR_BLOCK *v31; // r13
  __int64 v32; // r8
  __int64 v33; // r9
  unsigned int v34; // esi
  unsigned int v35; // eax
  unsigned int *v36; // rax
  unsigned __int16 *v37; // r10
  ULONG v38; // r15d
  __int64 v39; // rcx
  unsigned int *v40; // rax
  __int64 v41; // r14
  unsigned int v42; // edx
  ULONG v43; // ecx
  ULONG v44; // edx
  struct _NDIS_GUID *v45; // r9
  struct _NDIS_MINIPORT_BLOCK *v46; // rax
  char v47[8]; // [rsp+30h] [rbp-50h]
  struct _NDIS_MINIPORT_BLOCK *v48; // [rsp+30h] [rbp-50h]
  struct _NDIS_MINIPORT_BLOCK *v49; // [rsp+30h] [rbp-50h]
  char v50; // [rsp+40h] [rbp-40h]
  unsigned int v51; // [rsp+44h] [rbp-3Ch] BYREF
  unsigned int v52; // [rsp+48h] [rbp-38h]
  struct _NDIS_MINIPORT_BLOCK *v53; // [rsp+50h] [rbp-30h]
  unsigned int v54; // [rsp+58h] [rbp-28h]
  unsigned __int16 *v55; // [rsp+60h] [rbp-20h]
  struct _NDIS_MINIPORT_BLOCK *v56; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v57; // [rsp+70h] [rbp-10h]
  unsigned int *v58; // [rsp+78h] [rbp-8h]
  struct _NDIS_GUID *v59; // [rsp+C8h] [rbp+48h] BYREF
  struct _GUID *v60; // [rsp+D0h] [rbp+50h]

  v60 = a3;
  v59 = a2;
  v51 = 0;
  v7 = 0LL;
  v53 = 0LL;
  v9 = a2;
  v56 = 0LL;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x22u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v11 = a6;
  v12 = a5;
  *a6 = 0;
  if ( v12 < 0x38 )
  {
    *v11 = 4;
    GuidDataSize = -1073741789;
    goto LABEL_29;
  }
  if ( !v9 )
  {
    if ( (int)ndisWmiGetGuid(&v59, a1, &a4->WnodeHeader.Guid, 0) < 0 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x12u,
          0x23u,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a1);
      }
      GuidDataSize = -1073741811;
      goto LABEL_29;
    }
    v9 = v59;
  }
  BindPaths = a1->BindPaths;
  if ( BindPaths )
  {
    ndisReferenceMiniportByName(BindPaths->Paths, &v56, 0, 0x60u);
    v7 = v56;
    v53 = v56;
  }
  if ( !ndisWmiGuidIsAdapterSpecific(a3) && (a1->Flags & 0x20000) != 0 )
  {
    v50 = 0;
    v15 = a1->VcCount + 1;
    v16 = v56;
    v17 = v59;
    v18 = 8 * v15 + 72;
    a4->WnodeHeader.TimeStamp.QuadPart = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v54 = v15;
    v58 = (ULONG *)((char *)&a4->WnodeHeader.BufferSize + v18);
    a4->OffsetInstanceNameOffsets = v18;
    v19 = (v18 + 4 * v15 + 7) & 0xFFFFFFF8;
    v55 = (unsigned __int16 *)((char *)a4 + v19);
    v53 = v16;
    GuidDataSize = ndisQueryGuidDataSize((int *)&v51, a1, v17, 0LL, v60, v16);
    if ( GuidDataSize < 0 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_27;
      }
      v26 = 40;
      goto LABEL_54;
    }
    pAdapterInstanceName = a1->pAdapterInstanceName;
    v21 = a5;
    v52 = (v51 + 7) & 0xFFFFFFF8;
    v22 = v19 + v52 + ((pAdapterInstanceName->Length + 9) & 0xFFFFFFF8);
    if ( a5 >= v22 )
    {
      v23 = v55;
      *v58 = v19;
      *v23 = a1->pAdapterInstanceName->Length;
      memmove(v23 + 1, a1->pAdapterInstanceName->Buffer, a1->pAdapterInstanceName->Length);
      v48 = v16;
      v24 = v51;
      v25 = ((a1->pAdapterInstanceName->Length + 9) & 0xFFFFFFF8) + v19;
      GuidDataSize = ndisQueryGuidData(
                       (struct _NDIS_WMI_NDK_CAPABILITIES *)((char *)a4 + v25),
                       v51,
                       a1,
                       v59,
                       0LL,
                       v60,
                       v48);
      if ( GuidDataSize < 0 )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_27;
        }
        v26 = 39;
        goto LABEL_54;
      }
      v21 = a5;
      a4->FixedInstanceSize = v25;
      v19 = v52 + v25;
      a4[1].WnodeHeader.BufferSize = v24;
      v55 = (unsigned __int16 *)((char *)a4 + v19);
    }
    v27 = v54;
    v52 = 1;
    v28 = 1;
    if ( v54 != 1 )
    {
      Flink = a1->WmiEnabledVcs.Flink;
      if ( Flink == &a1->WmiEnabledVcs )
      {
        goto LABEL_48;
      }
      while ( v28 < (unsigned int)v27 )
      {
        v31 = (struct _NDIS_CO_VC_PTR_BLOCK *)&Flink[-20];
        if ( ndisReferenceVcPtr((struct _NDIS_CO_VC_PTR_BLOCK *)&Flink[-20], v21, v27) )
        {
          if ( v31->VcInstanceName.Buffer )
          {
            GuidDataSize = ndisQueryGuidDataSize(
                             (int *)&v51,
                             a1,
                             0LL,
                             (struct _NDIS_CO_VC_PTR_BLOCK *)&Flink[-20],
                             v60,
                             v53);
            if ( GuidDataSize >= 0 )
            {
              v34 = v51;
              v21 = 4294967288LL;
              v35 = ((v51 + 7) & 0xFFFFFFF8) + ((v31->VcInstanceName.Length + 9) & 0xFFFFFFF8);
              v57 = (v51 + 7) & 0xFFFFFFF8;
              v22 += v35;
              if ( a5 >= v22 )
              {
                v37 = v55;
                v58[v52] = v19;
                *v37 = v31->VcInstanceName.Length;
                memmove(v37 + 1, v31->VcInstanceName.Buffer, v31->VcInstanceName.Length);
                v38 = ((v31->VcInstanceName.Length + 9) & 0xFFFFFFF8) + v19;
                GuidDataSize = ndisQueryGuidData(
                                 (struct _NDIS_WMI_NDK_CAPABILITIES *)((char *)a4 + v38),
                                 v34,
                                 a1,
                                 0LL,
                                 (struct _NDIS_CO_VC_PTR_BLOCK *)&Flink[-20],
                                 v60,
                                 v53);
                if ( GuidDataSize < 0 )
                {
                  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    WPP_RECORDER_SF_qq(
                      WPP_GLOBAL_Control->AutoLogContext,
                      2u,
                      0x12u,
                      0x29u,
                      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
                      a1,
                      v31);
                  }
                  ndisDereferenceVcPtr(v31, v21, v32, v33);
                  v28 = v52;
                  break;
                }
                v39 = v52;
                *(&a4[1].WnodeHeader.BufferSize + 2 * v52) = v51;
                *(&a4->FixedInstanceSize + 2 * v39) = v38;
                v19 = v57 + v38;
                ++v52;
                v55 = (unsigned __int16 *)((char *)a4 + v19);
              }
              else
              {
                a4->WnodeHeader.Flags |= 0x20u;
                v36 = a6;
                GuidDataSize = 0;
                a4->WnodeHeader.BufferSize = 56;
                a4->DataBlockOffset = v22;
                v50 = 1;
                *v36 = 56;
              }
            }
          }
          ndisDereferenceVcPtr((struct _NDIS_CO_VC_PTR_BLOCK *)&Flink[-20], v21, v32, v33);
        }
        Flink = Flink->Flink;
        v28 = v52;
        if ( Flink == &a1->WmiEnabledVcs )
        {
          break;
        }
        v27 = v54;
      }
      if ( !v50 )
      {
LABEL_48:
        v40 = a6;
        GuidDataSize = 0;
        a4->WnodeHeader.BufferSize = v22;
        a4->InstanceCount = v28;
        *v40 = v22;
      }
      goto LABEL_27;
    }
    if ( (unsigned int)v21 < v22 )
    {
      a4->WnodeHeader.Flags |= 0x20u;
      a4->DataBlockOffset = v22;
      v22 = 56;
      a4->WnodeHeader.BufferSize = 56;
    }
    else
    {
      a4->WnodeHeader.BufferSize = v22;
      a4->InstanceCount = 1;
    }
    *v11 = v22;
LABEL_26:
    GuidDataSize = 0;
    goto LABEL_27;
  }
  GuidDataSize = ndisQueryGuidDataSize((int *)&v51, a1, v9, 0LL, a3, v7);
  if ( GuidDataSize < 0 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_27;
    }
    v26 = 36;
    goto LABEL_54;
  }
  v41 = (v51 + 3) & 0xFFFFFFFC;
  v42 = a1->pAdapterInstanceName->Length + 2;
  v43 = v42 + v41 + 76;
  if ( v43 < 0x48 || v43 < (unsigned int)v41 || v43 < v42 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v26 = 37;
      goto LABEL_54;
    }
  }
  else
  {
    if ( v12 < v43 )
    {
      a4->WnodeHeader.Flags |= 0x20u;
      a4->WnodeHeader.BufferSize = 56;
      a4->DataBlockOffset = v43;
      *v11 = 56;
      goto LABEL_26;
    }
    v44 = v51;
    v45 = v59;
    a4->WnodeHeader.Flags |= 0x10u;
    a4->WnodeHeader.TimeStamp.QuadPart = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    a4->OffsetInstanceNameOffsets = v41 + 72;
    v46 = v56;
    v49 = v56;
    a4->WnodeHeader.BufferSize = v43;
    a4->InstanceCount = 1;
    a4->DataBlockOffset = 72;
    a4->FixedInstanceSize = v44;
    v53 = v46;
    GuidDataSize = ndisQueryGuidData(
                     (struct _NDIS_WMI_NDK_CAPABILITIES *)&a4[1].WnodeHeader.HistoricalContext,
                     v44,
                     a1,
                     v45,
                     0LL,
                     a3,
                     v49);
    if ( GuidDataSize >= 0 )
    {
      *(ULONG *)((char *)&a4->WnodeHeader.BufferSize + a4->OffsetInstanceNameOffsets) = v41 + 76;
      *(_WORD *)((char *)&a4[1].WnodeHeader.Linkage + v41) = a1->pAdapterInstanceName->Length;
      memmove(
        (char *)&a4[1].WnodeHeader.Linkage + (unsigned int)v41 + 2,
        a1->pAdapterInstanceName->Buffer,
        a1->pAdapterInstanceName->Length);
      *v11 = a4->WnodeHeader.BufferSize;
      goto LABEL_26;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v26 = 38;
LABEL_54:
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        v26,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
  }
LABEL_27:
  if ( v53 )
  {
    ndisDereferenceMiniport(v53, 0x60u);
  }
LABEL_29:
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v47 = GuidDataSize;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x2Au,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1,
      *(_QWORD *)v47);
  }
  return (unsigned int)GuidDataSize;
}
