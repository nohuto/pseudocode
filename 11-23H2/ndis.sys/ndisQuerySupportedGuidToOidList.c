/*
 * XREFs of ndisQuerySupportedGuidToOidList
 * Callers:
 *     ndisWmiRegister
 * Callees:
 *     ?ndisQuerySetMiniportEx2@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3KPEAPEAXPEAI5@Z
 *     __security_check_cookie
 *     memmove
 *     memset
 *     ndisQueryCustomGuids
 *     ndisWmiMapOids
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisQuerySupportedGuidToOidList(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _NDIS_GUID *v2; // rsi
  __int64 v3; // r12
  struct _NDIS_CO_VC_PTR_BLOCK *v4; // rdx
  __int64 v5; // r9
  unsigned int v6; // eax
  PVOID v7; // r15
  unsigned int v8; // edi
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // r9
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // r9
  __int16 v13; // di
  unsigned __int16 v14; // di
  int *v15; // rdx
  __int64 v16; // r8
  int v17; // eax
  _NDIS_GUID *Pool2; // rax
  void *v19; // r14
  unsigned __int16 v20; // r10
  _DWORD *v21; // rcx
  __int64 v22; // r9
  int v23; // eax
  unsigned __int16 v24; // ax
  unsigned __int16 v25; // r9
  unsigned __int16 v26; // ax
  unsigned __int16 v27; // r9
  unsigned __int16 v28; // ax
  __int64 v29; // r13
  __int64 v30; // r9
  _GUID *v31; // rax
  _NDIS_GUID *v32; // rcx
  _GUID v33; // xmm1
  _GUID v34; // xmm0
  _GUID v35; // xmm1
  _GUID v36; // xmm0
  _GUID v37; // xmm1
  _GUID v38; // xmm0
  _GUID v39; // xmm1
  _GUID v40; // xmm0
  _GUID v41; // xmm1
  __int64 v42; // rax
  _NDIS_GUID *v43; // rdi
  int v45; // r8d
  __int64 v46; // xmm1_8
  __int64 v47; // rdx
  unsigned int v48; // eax
  struct _NDIS_FILTER_BLOCK *MessageGuid; // [rsp+20h] [rbp-E0h]
  struct _NDIS_FILTER_BLOCK *v50; // [rsp+28h] [rbp-D8h]
  __int64 Tag; // [rsp+30h] [rbp-D0h]
  unsigned __int16 v52[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v53; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v54; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  void *Src; // [rsp+68h] [rbp-98h] BYREF
  struct _NDIS_OID_REQUEST v57; // [rsp+70h] [rbp-90h] BYREF

  v53 = 0;
  v54 = 0;
  P = 0LL;
  v52[0] = 0;
  v2 = 0LL;
  Src = 0LL;
  memset(&v57.Header.Revision, 0, 0xF7uLL);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v50 = (struct _NDIS_FILTER_BLOCK *)a1;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x12u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids);
  }
  memset(&v57, 0, 0xF8uLL);
  v3 = 8LL;
  *(_DWORD *)&v57.NdisReserved[16] |= 8u;
  *(_QWORD *)&v57.NdisReserved[32] = &ndisIntReqWmi;
  EtwActivityIdControl(3u, (LPGUID)&v57.NdisReserved[96]);
  *(_QWORD *)&v57.Header.Type = 15466902LL;
  v57.DATA.QUERY_INFORMATION.Oid = 65793;
  v57.PortNumber = 0;
  v57.DATA.QUERY_INFORMATION.InformationBuffer = 0LL;
  v57.DATA.QUERY_INFORMATION.InformationBufferLength = 0;
  v6 = ndisQuerySetMiniportEx2(a1, v4, &v57, v5, MessageGuid, v50, '2wDN', &P, &v54, &v53);
  v7 = P;
  v8 = v6;
  if ( v6 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x12u,
        0x13u,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
  }
  else
  {
    v53 >>= 2;
    v9 = ndisWmiMapOids(0LL, 0, (__int64)P, v53, (__int64)&ndisSupportedGuids, 0x52u);
    v11 = ndisWmiMapOids(0LL, v9, (__int64)v7, v10, (__int64)&ndisCoSupportedGuids, 0x10u);
    v13 = ndisWmiMapOids(0LL, v11, (__int64)v7, v12, (__int64)&ndisMediaSupportedGuids, 0x31u);
    if ( !(unsigned int)ndisQueryCustomGuids(a1, &v57, &Src, v52) )
    {
      v13 += v52[0];
    }
    v14 = v13 + 38;
    v15 = (int *)&unk_1C015E038;
    v16 = 82LL;
    do
    {
      v17 = *v15;
      if ( (*v15 & 0x20000000) != 0
        && ((v17 & 0x1000000) == 0 || a1->NDKBlock)
        && ((v17 & 0x10000000) == 0 || (a1->Flags & 0x20000) != 0) )
      {
        ++v14;
      }
      v15 += 7;
      --v16;
    }
    while ( v16 );
    Pool2 = (_NDIS_GUID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 28LL * v14, '1wDN');
    v19 = Src;
    v2 = Pool2;
    if ( Pool2 )
    {
      v20 = 0;
      v21 = &ndisSupportedGuids;
      v22 = 82LL;
      do
      {
        v23 = v21[6];
        if ( (v23 & 0x20000000) != 0 && ((v23 & 0x1000000) == 0 || a1->NDKBlock) )
        {
          v45 = a1->Flags & 0x20000;
          if ( v45 || (v23 & 0x10000000) == 0 )
          {
            v46 = *((_QWORD *)v21 + 2);
            v47 = v20;
            v48 = v21[6];
            v2[v47].Guid = *(_GUID *)v21;
            *(_QWORD *)&v2[v47].Oid = v46;
            v2[v47].Flags = v48;
            if ( v45 )
            {
              v2[v47].Flags |= 0x10000000u;
            }
            ++v20;
          }
        }
        v21 += 7;
        --v22;
      }
      while ( v22 );
      v24 = ndisWmiMapOids((__int64)v2, v20, (__int64)v7, v53, (__int64)&ndisSupportedGuids, 0x52u);
      v26 = ndisWmiMapOids((__int64)v2, v24, (__int64)v7, v25, (__int64)&ndisCoSupportedGuids, 0x10u);
      v28 = ndisWmiMapOids((__int64)v2, v26, (__int64)v7, v27, (__int64)&ndisMediaSupportedGuids, 0x31u);
      v29 = v52[0];
      v30 = v28;
      v31 = (_GUID *)&ndisStatusSupportedGuids;
      v32 = &v2[v30];
      do
      {
        v33 = v31[1];
        v32->Guid = *v31;
        v34 = v31[2];
        *(_GUID *)&v32->Oid = v33;
        v35 = v31[3];
        *(_GUID *)&v32[1].Guid.Data2 = v34;
        v36 = v31[4];
        *(_GUID *)&v32[1].Size = v35;
        v37 = v31[5];
        *(_GUID *)v32[2].Guid.Data4 = v36;
        v38 = v31[6];
        *(_GUID *)&v32[2].Flags = v37;
        v39 = v31[7];
        v31 += 8;
        *(_GUID *)&v32[3].Guid.Data4[4] = v38;
        v32 = (_NDIS_GUID *)((char *)v32 + 128);
        *(_GUID *)&v32[-1].Guid.Data4[4] = v39;
        --v3;
      }
      while ( v3 );
      v40 = *v31;
      v41 = v31[1];
      v42 = *(_QWORD *)&v31[2].Data1;
      a1->pNdisGuidMap = v2;
      a1->cNdisGuidMap = v14;
      v32->Guid = v40;
      *(_GUID *)&v32->Oid = v41;
      *(_QWORD *)&v32[1].Guid.Data2 = v42;
      if ( v19 )
      {
        v43 = &v2[(unsigned __int16)(v30 + 38)];
        memmove(v43, v19, 28 * v29);
        a1->cCustomGuidMap = v29;
      }
      else
      {
        a1->cCustomGuidMap = 0;
        v43 = 0LL;
      }
      a1->pCustomGuidMap = v43;
      v8 = 0;
    }
    else
    {
      v8 = -1073741670;
    }
    if ( v19 )
    {
      ExFreePoolWithTag(v19, 0);
    }
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  if ( v8 && v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(Tag) = v8;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x14u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1,
      Tag);
  }
  return v8;
}
