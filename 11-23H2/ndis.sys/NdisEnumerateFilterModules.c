/*
 * XREFs of NdisEnumerateFilterModules
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceMiniportByName@@YAXPEBU_UNICODE_STRING@@PEAPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     memmove
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

NDIS_STATUS __stdcall NdisEnumerateFilterModules(
        NDIS_HANDLE NdisHandle,
        PVOID InterfaceBuffer,
        ULONG InterfaceBufferLength,
        PULONG BytesNeeded,
        PULONG BytesWritten)
{
  ULONG v5; // r14d
  NDIS_HANDLE v7; // r13
  struct _NDIS_MINIPORT_BLOCK *v8; // rbx
  char *v9; // rsi
  NDIS_STATUS v10; // r12d
  __m128i *v11; // rdi
  __int64 v12; // rcx
  bool v13; // cf
  __int64 v14; // rcx
  _NDIS_BIND_PATHS *BindPaths; // rcx
  struct _NDIS_MINIPORT_BLOCK *v16; // rbx
  unsigned int v17; // r13d
  int v18; // r12d
  unsigned int v19; // r14d
  _NDIS_FILTER_BLOCK *HighestFilter; // r14
  KSPIN_LOCK *p_Lock; // rax
  KIRQL v22; // dl
  _NDIS_FILTER_DRIVER_BLOCK *FilterDriver; // rax
  __m128i v24; // xmm0
  __m128i *value; // rax
  unsigned int v26; // eax
  int v27; // eax
  Rtl::KString *v28; // rax
  Rtl::KString *v29; // rdx
  KIRQL v30; // dl
  struct _NDIS_MINIPORT_BLOCK *v31; // rdx
  unsigned int v32; // r14d
  _NET_LUID_LH v33; // rax
  char *v34; // rsi
  __int64 Length; // rcx
  struct _NDIS_MINIPORT_BLOCK *v36; // rax
  _NDIS_FILTER_BLOCK *v37; // r14
  KSPIN_LOCK *v38; // rax
  int v39; // r12d
  char *v40; // r13
  unsigned int v41; // edi
  KIRQL v42; // dl
  _NDIS_FILTER_DRIVER_BLOCK *v43; // rax
  __m128i v44; // xmm0
  __m128i *v45; // rax
  unsigned int v46; // eax
  Rtl::KString *v47; // rax
  const void **v48; // rdx
  KIRQL v49; // dl
  struct _NDIS_MINIPORT_BLOCK *v50; // rdx
  char v52; // [rsp+48h] [rbp-31h]
  ULONG v53; // [rsp+4Ch] [rbp-2Dh]
  unsigned int v54; // [rsp+50h] [rbp-29h]
  unsigned int v55; // [rsp+54h] [rbp-25h]
  unsigned int v56; // [rsp+54h] [rbp-25h]
  struct _NDIS_MINIPORT_BLOCK *v57; // [rsp+60h] [rbp-19h]
  Ndis::BindEngine *p_BindEngine; // [rsp+60h] [rbp-19h]
  struct _NDIS_MINIPORT_BLOCK *v59; // [rsp+68h] [rbp-11h] BYREF
  unsigned int v60; // [rsp+70h] [rbp-9h]
  __m128i v61; // [rsp+78h] [rbp-1h]
  KIRQL NewIrql; // [rsp+E0h] [rbp+67h] BYREF
  ULONG v64; // [rsp+E8h] [rbp+6Fh]
  PULONG v65; // [rsp+F0h] [rbp+77h]

  v65 = BytesNeeded;
  v64 = InterfaceBufferLength;
  v5 = InterfaceBufferLength;
  v59 = 0LL;
  v7 = NdisHandle;
  v8 = 0LL;
  v53 = InterfaceBufferLength;
  v9 = (char *)InterfaceBuffer + InterfaceBufferLength;
  v55 = 0;
  v10 = 0;
  NewIrql = 0;
  v11 = 0LL;
  v52 = 1;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x27u,
      (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
      NdisHandle);
  }
  if ( *(_BYTE *)v7 == 5 )
  {
    v14 = *((_QWORD *)v7 + 2);
    v8 = (struct _NDIS_MINIPORT_BLOCK *)*((_QWORD *)v7 + 4);
    if ( *(_BYTE *)(v14 + 100) > 6u )
    {
      goto LABEL_16;
    }
    if ( *(_BYTE *)(v14 + 100) != 6 )
    {
      goto LABEL_17;
    }
    v13 = *(_BYTE *)(v14 + 101) < 0x1Eu;
    goto LABEL_15;
  }
  if ( *(_BYTE *)v7 == 17 )
  {
    v8 = (struct _NDIS_MINIPORT_BLOCK *)v7;
    if ( *((_BYTE *)v7 + 32) > 6u )
    {
      goto LABEL_16;
    }
    if ( *((_BYTE *)v7 + 32) != 6 )
    {
      goto LABEL_17;
    }
    v13 = *((_BYTE *)v7 + 33) < 0x1Eu;
LABEL_15:
    if ( v13 )
    {
      goto LABEL_17;
    }
    goto LABEL_16;
  }
  if ( *(_BYTE *)v7 != 18 )
  {
    goto LABEL_17;
  }
  v12 = *((_QWORD *)v7 + 3);
  v8 = (struct _NDIS_MINIPORT_BLOCK *)*((_QWORD *)v7 + 2);
  if ( *(_BYTE *)(v12 + 56) <= 6u )
  {
    if ( *(_BYTE *)(v12 + 56) != 6 )
    {
      goto LABEL_17;
    }
    v13 = *(_BYTE *)(v12 + 57) < 0x1Eu;
    goto LABEL_15;
  }
LABEL_16:
  v52 = 2;
LABEL_17:
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v54 = 80;
  if ( !v8 )
  {
    v10 = -1073741811;
    goto LABEL_61;
  }
  if ( v5 >= 0x50 )
  {
    *(_QWORD *)InterfaceBuffer = 5243264LL;
    v53 = v5 - 80;
    v11 = (__m128i *)((char *)InterfaceBuffer + 16);
    *((_DWORD *)InterfaceBuffer + 3) = 16;
    *((_DWORD *)InterfaceBuffer + 2) = 0;
  }
  BindPaths = v8->BindPaths;
  if ( BindPaths )
  {
    ndisReferenceMiniportByName(BindPaths->Paths, &v59, 0, 0x25u);
    v16 = v59;
    if ( !v59 )
    {
      v10 = -1073676282;
      goto LABEL_61;
    }
    v17 = v53;
    v18 = 80;
    v57 = v59;
    v19 = v59->BindPaths->Number - 1;
    do
    {
      v60 = v16->BindPaths != 0LL ? v19 : 0;
      Ndis::BindEngine::BeginPolicyUpdates(&v16->BindEngine);
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v16, &NewIrql);
      HighestFilter = v16->HighestFilter;
      if ( HighestFilter )
      {
        p_Lock = &v16->Lock;
        do
        {
          v22 = NewIrql;
          v16->MiniportThread = 0LL;
          KeReleaseSpinLock(p_Lock, v22);
          FilterDriver = HighestFilter->FilterDriver;
          v24 = 0LL;
          v61 = 0LL;
          value = (__m128i *)FilterDriver->Bind._p->_t.FilterClass.__ptr_.__value_;
          if ( value )
          {
            v24 = *value;
            v61 = *value;
          }
          v26 = v24.m128i_u16[1] + HighestFilter->FilterInstanceName.__ptr_.__value_->MaximumLength + 64;
          v18 += v26;
          v56 = v26;
          if ( v17 >= v26 )
          {
            v11->m128i_i8[1] = v52;
            v11->m128i_i16[1] = 80;
            v11->m128i_i8[0] = 0x80;
            v11->m128i_i32[3] = (HighestFilter->FilterDriver->Bind._p->_t.FilterBindFlags & 1) + 1;
            v11->m128i_i32[2] = 2 - ((HighestFilter->FilterDriver->Bind._p->_t.FilterBindFlags & 2) != 0);
            v11[1].m128i_i32[0] = HighestFilter->IfIndex;
            v11[1].m128i_i64[1] = HighestFilter->IfBlock->NetLuid.Value;
            v11->m128i_i32[1] = 2;
            v11[2] = v24;
            if ( (unsigned __int8)v52 >= 2u )
            {
              v27 = 2;
              if ( !HighestFilter->Characteristics.SendNetBufferListsHandler )
              {
                v27 = 6;
                v11->m128i_i32[1] = 6;
              }
              if ( !HighestFilter->Characteristics.ReturnNetBufferListsHandler )
              {
                v11->m128i_i32[1] = v27 | 8;
              }
            }
            v11[3].m128i_i16[1] = HighestFilter->FilterInstanceName.__ptr_.__value_->MaximumLength;
            v11[3].m128i_i16[0] = HighestFilter->FilterInstanceName.__ptr_.__value_->MaximumLength;
            v9 -= HighestFilter->FilterInstanceName.__ptr_.__value_->MaximumLength;
            v11[3].m128i_i64[1] = (__int64)v9;
            memmove(
              v9,
              HighestFilter->FilterInstanceName.__ptr_.__value_->Buffer,
              HighestFilter->FilterInstanceName.__ptr_.__value_->MaximumLength);
            v28 = HighestFilter->FilterDriver->Bind._p->_t.FilterClass.__ptr_.__value_;
            if ( v28 )
            {
              v9 -= v28->MaximumLength;
              v11[2].m128i_i16[0] = v11[2].m128i_i16[1];
              v11[2].m128i_i64[1] = (__int64)v9;
              v29 = HighestFilter->FilterDriver->Bind._p->_t.FilterClass.__ptr_.__value_;
              memmove(v9, v29->Buffer, v29->MaximumLength);
            }
            ++*((_DWORD *)InterfaceBuffer + 2);
            v11 += 4;
            v17 -= v56;
          }
          NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v16, &NewIrql);
          HighestFilter = HighestFilter->LowerFilter;
          p_Lock = &v16->Lock;
        }
        while ( HighestFilter );
      }
      v30 = NewIrql;
      v16->MiniportThread = 0LL;
      KeReleaseSpinLock(&v16->Lock, v30);
      Ndis::BindEngine::EndPolicyUpdates(&v16->BindEngine, v31);
      Ndis::BindEngine::ApplyBindChanges(&v16->BindEngine, RunAsynchronous, 0);
      if ( (v16->PnPFlags & 0x8000000) != 0 )
      {
        v32 = v16->FilterClass.__ptr_.__value_->Length + v16->MiniportName.Length + 80;
        v18 += v32;
        if ( v17 >= v32 )
        {
          v11->m128i_i32[0] = 5243264;
          v11->m128i_i32[3] = 1;
          v11->m128i_i32[2] = 2;
          v11[1].m128i_i32[0] = v16->IfIndex;
          v33.Value = (ULONG64)v16->NetLuid;
          v11->m128i_i32[1] = 1;
          v11[1].m128i_u64[1] = v33.Value;
          v11[2] = *(__m128i *)v16->FilterClass.__ptr_.__value_;
          v11[3].m128i_i16[1] = v16->MiniportName.Length;
          v11[3].m128i_i16[0] = v16->MiniportName.Length;
          v34 = &v9[-v16->MiniportName.Length];
          v11[3].m128i_i64[1] = (__int64)v34;
          memmove(v34, v16->MiniportName.Buffer, v16->MiniportName.Length);
          Length = v16->FilterClass.__ptr_.__value_->Length;
          v9 = &v34[-Length];
          if ( (_WORD)Length )
          {
            v11[2].m128i_i64[1] = (__int64)v9;
            memmove(v9, v16->FilterClass.__ptr_.__value_->Buffer, v16->FilterClass.__ptr_.__value_->Length);
          }
          ++*((_DWORD *)InterfaceBuffer + 2);
          v11 += 4;
          v17 -= v32;
        }
      }
      v36 = v57;
      if ( v16 != v57 )
      {
        ndisDereferenceMiniport(v16, 0x25u);
        v36 = v57;
      }
      if ( !v60 )
      {
        break;
      }
      v19 = v60 - 1;
      ndisReferenceMiniportByName(&v36->BindPaths->Paths[v60 - 1], &v59, 1, 0x25u);
      v16 = v59;
    }
    while ( v59 );
    v54 = v18;
    v53 = v17;
    ndisDereferenceMiniport(v57, 0x25u);
    v10 = 0;
    v7 = NdisHandle;
  }
  else
  {
    p_BindEngine = &v8->BindEngine;
    Ndis::BindEngine::BeginPolicyUpdates(&v8->BindEngine);
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v8, &NewIrql);
    v37 = v8->HighestFilter;
    v38 = &v8->Lock;
    if ( v37 )
    {
      v39 = 80;
      v40 = &v11->m128i_i8[2];
      v41 = v53;
      do
      {
        v42 = NewIrql;
        v8->MiniportThread = 0LL;
        KeReleaseSpinLock(v38, v42);
        v43 = v37->FilterDriver;
        v44 = 0LL;
        v61 = 0LL;
        v45 = (__m128i *)v43->Bind._p->_t.FilterClass.__ptr_.__value_;
        if ( v45 )
        {
          v44 = *v45;
          v61 = *v45;
        }
        v46 = v55 + (unsigned __int16)_mm_cvtsi128_si32(v44) + v37->FilterInstanceName.__ptr_.__value_->Length + 80;
        v39 += v46;
        v55 = v46;
        if ( v41 >= v46 )
        {
          *(_DWORD *)(v40 - 2) = 5243264;
          *(_DWORD *)(v40 + 10) = (v37->FilterDriver->Bind._p->_t.FilterBindFlags & 1) + 1;
          *(_DWORD *)(v40 + 6) = 2 - ((v37->FilterDriver->Bind._p->_t.FilterBindFlags & 2) != 0);
          *(_DWORD *)(v40 + 14) = v37->IfIndex;
          *(_QWORD *)(v40 + 22) = v37->IfBlock->NetLuid.Value;
          *(_DWORD *)(v40 + 2) = 2;
          *(__m128i *)(v40 + 30) = v44;
          *((_WORD *)v40 + 24) = v37->FilterInstanceName.__ptr_.__value_->Length;
          *((_WORD *)v40 + 23) = v37->FilterInstanceName.__ptr_.__value_->Length;
          v9 -= v37->FilterInstanceName.__ptr_.__value_->Length;
          *(_QWORD *)(v40 + 54) = v9;
          memmove(v9, v37->FilterInstanceName.__ptr_.__value_->Buffer, v37->FilterInstanceName.__ptr_.__value_->Length);
          v47 = v37->FilterDriver->Bind._p->_t.FilterClass.__ptr_.__value_;
          if ( v47 )
          {
            v9 -= v47->Length;
            *(_QWORD *)(v40 + 38) = v9;
            v48 = (const void **)v37->FilterDriver->Bind._p->_t.FilterClass.__ptr_.__value_;
            memmove(v9, v48[1], *(unsigned __int16 *)v48);
          }
          ++*((_DWORD *)InterfaceBuffer + 2);
          v40 += 64;
          v41 -= v55;
        }
        NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v8, &NewIrql);
        v37 = v37->LowerFilter;
        v38 = &v8->Lock;
      }
      while ( v37 );
      v7 = NdisHandle;
      v38 = &v8->Lock;
      v54 = v39;
      v10 = 0;
      v53 = v41;
    }
    v49 = NewIrql;
    v8->MiniportThread = 0LL;
    KeReleaseSpinLock(v38, v49);
    Ndis::BindEngine::EndPolicyUpdates(p_BindEngine, v50);
    Ndis::BindEngine::ApplyBindChanges(p_BindEngine, RunAsynchronous, 0);
  }
  v5 = v64;
LABEL_61:
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  if ( !v10 )
  {
    if ( v54 > v5 )
    {
      v10 = -1073676266;
    }
    *v65 = v54;
    *BytesWritten = v5 - v53;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x28u,
      (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
      v7,
      v10);
  }
  return v10;
}
