/*
 * XREFs of ?AddVaRangeToVadRangeList@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAPEAU_LIST_ENTRY@@PEAUVIDMM_MAPPED_VA_RANGE@@@Z
 * Callers:
 *     ?CommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?CreateReservedVaRange@CVirtualAddressAllocator@@AEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAUVIDMM_VAD@@I_K1U_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1@Z
 *     ?MapVadVaRange@CVirtualAddressAllocator@@AEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAUVIDMM_VAD@@IW4VIDMM_VAD_OWNER_TYPE@@PEAX_KU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@333_N@Z
 *     ?UncommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@@Z
 *     ?UpdateGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@IEAAJPEAUVIDSCH_DEVICE_COMMAND_UPDATEGPUVA@@PEAPEAUVIDMM_ALLOC@@@Z
 *     MergeAllocationPendingVaRangeList
 * Callees:
 *     ??0VIDMM_MAPPED_VA_RANGE@@QEAA@PEAUVIDMM_VAD@@_K1IPEAX1W4VIDMM_VAD_OWNER_TYPE@@U_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@111K@Z
 *     ??2VIDMM_MAPPED_VA_RANGE@@SAPEAX_K@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AddVaRangeToVad@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@PEAUVIDMM_MAPPED_VA_RANGE@@PEAU_LIST_ENTRY@@2@Z
 *     ?AddVaRangeToVadRangeListWithFix@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAPEAU_LIST_ENTRY@@PEAUVIDMM_MAPPED_VA_RANGE@@@Z
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     ?RemoveVaRangeFromVad@CVirtualAddressAllocator@@QEAAXPEAU_LIST_ENTRY@@EEE@Z
 *     ?VidMmiCalculateNewOwnerOffset@@YA_KPEAUVIDMM_MAPPED_VA_RANGE@@_J@Z
 *     ?VidMmiLogEndVaRangeMapping@@YAXPEAVCVirtualAddressAllocator@@PEAUVIDMM_MAPPED_VA_RANGE@@_K22@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_3828576571__private_IsEnabledDeviceUsage
 *     McTemplateK0ppxxxxxqxx_EtwWriteTransfer
 */

__int64 __fastcall CVirtualAddressAllocator::AddVaRangeToVadRangeList(
        CVirtualAddressAllocator *this,
        struct VIDMM_VAD *a2,
        unsigned int a3,
        struct _LIST_ENTRY **a4,
        struct VIDMM_MAPPED_VA_RANGE *a5)
{
  __int64 v6; // rbx
  struct _LIST_ENTRY **v9; // rax
  struct _LIST_ENTRY *v10; // r12
  unsigned __int64 *v11; // r15
  struct _LIST_ENTRY *v12; // rdi
  struct _LIST_ENTRY *v13; // r9
  _LIST_ENTRY **p_Blink; // rbx
  unsigned __int64 v15; // rcx
  struct _LIST_ENTRY *v16; // r12
  struct _LIST_ENTRY *v17; // r13
  unsigned __int64 v18; // r8
  __int64 *v19; // r14
  unsigned __int64 v20; // rax
  int v21; // edi
  _LIST_ENTRY *Flink; // rdx
  PVOID v23; // r10
  struct VIDMM_MAPPED_VA_RANGE *v24; // rax
  struct VIDMM_VAD *v25; // rdx
  struct _LIST_ENTRY *v26; // r9
  struct _LIST_ENTRY *v27; // r9
  __int64 v28; // r9
  __int64 v29; // rdi
  PVOID v30; // r10
  struct VIDMM_MAPPED_VA_RANGE *v31; // rax
  struct VIDMM_VAD *v32; // rdx
  struct _LIST_ENTRY *v33; // r9
  __int64 v34; // rdi
  _QWORD *v35; // rbx
  unsigned __int64 *v36; // r13
  unsigned __int64 v37; // r11
  unsigned __int64 v38; // rax
  __int64 v39; // rcx
  unsigned __int64 v40; // rax
  _QWORD *v41; // rdx
  unsigned __int64 v42; // r8
  _QWORD *v43; // rbx
  unsigned __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rcx
  __int64 v48; // r8
  _QWORD *v49; // rcx
  _QWORD *v50; // rax
  _QWORD *v51; // rcx
  _QWORD *v52; // rax
  _QWORD *v53; // rcx
  __int64 v54; // rdx
  _QWORD *v55; // rax
  char **Blink; // rcx
  char *v57; // rax
  _QWORD *v58; // rax
  _QWORD *v59; // rcx
  __int64 v60; // rdx
  unsigned __int64 v61; // r15
  __int64 v62; // r14
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v66; // [rsp+50h] [rbp-88h]
  char v67; // [rsp+70h] [rbp-68h]
  VIDMM_MAPPED_VA_RANGE *v68; // [rsp+78h] [rbp-60h]
  VIDMM_MAPPED_VA_RANGE *v69; // [rsp+78h] [rbp-60h]
  VIDMM_MAPPED_VA_RANGE *v70; // [rsp+78h] [rbp-60h]
  unsigned __int64 v71; // [rsp+80h] [rbp-58h]
  char v72; // [rsp+88h] [rbp-50h]
  char v74; // [rsp+F0h] [rbp+18h]

  v74 = a3;
  v6 = a3;
  if ( (unsigned int)Feature_3828576571__private_IsEnabledDeviceUsage() )
  {
    return CVirtualAddressAllocator::AddVaRangeToVadRangeListWithFix(this, a2, v6, a4, a5);
  }
  v67 = 0;
  if ( *((struct _KTHREAD **)this + 8) != KeGetCurrentThread() )
  {
    DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)this + 7);
    v67 = 1;
  }
  v9 = a4;
  v10 = (struct _LIST_ENTRY *)((char *)a2 + 32 * v6 + 8 * v6 + 96);
  if ( !a4 )
  {
    v9 = (struct _LIST_ENTRY **)((char *)a2 + 32 * v6 + 8 * v6 + 96);
  }
  v68 = (struct VIDMM_VAD *)((char *)a2 + 32 * v6 + 8 * v6 + 96);
  v11 = (unsigned __int64 *)((char *)a5 + 104);
  v12 = *v9;
  if ( *v9 == v10 )
  {
    v19 = (__int64 *)((char *)a5 + 96);
LABEL_38:
    v34 = *((_QWORD *)a5 + 7);
    if ( (int)(*((_DWORD *)a5 + 16) << 28) >> 28 != 1 )
    {
      if ( (int)(*((_DWORD *)a5 + 16) << 28) >> 28 == 4 )
      {
        v34 = *(_QWORD *)(v34 + 64);
      }
      else
      {
        if ( (int)(*((_DWORD *)a5 + 16) << 28) >> 28 != 5 )
        {
          goto LABEL_61;
        }
        v34 = *(_QWORD *)(v34 + 24);
      }
    }
    if ( v34 )
    {
      v35 = **(_QWORD ***)v34;
      v36 = v35 + 46;
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v35 + 46, 0);
      v35[47] = KeGetCurrentThread();
      v37 = *((_QWORD *)a5 + 9);
      v38 = *((_QWORD *)a5 + 10);
      v39 = v38 & 0x7FFFFFFFFFFFFFFFLL;
      v40 = v38 >> 63;
      v41 = v35 + 21;
      v42 = *v11 + v37 - *v19;
      v43 = (_QWORD *)v35[21];
      v72 = v40;
      v70 = (VIDMM_MAPPED_VA_RANGE *)v39;
      if ( v43 == v41 )
      {
LABEL_56:
        if ( (_BYTE)v40 )
        {
          v51 = (_QWORD *)v41[1];
          v52 = (_QWORD *)((char *)a5 + 40);
          if ( (_QWORD *)*v51 != v41 )
          {
            goto LABEL_80;
          }
          *v52 = v41;
          *((_QWORD *)a5 + 6) = v51;
          *v51 = v52;
          v41[1] = v52;
        }
      }
      else
      {
        while ( 1 )
        {
          v44 = v43[4];
          if ( v42 <= v44 )
          {
            break;
          }
          if ( v37 < v44 + v43[8] - v43[7] && v70 != (VIDMM_MAPPED_VA_RANGE *)(v43[5] & 0x7FFFFFFFFFFFFFFFLL) )
          {
            WdLogSingleEntry4(1LL, v43[7], v43[8], v43[5], (__int64)v70);
            DxgkLogInternalTriageEvent(
              v45,
              0x40000LL,
              v46,
              (__int64)L"Attempt to map a different protection to a range with unique driver protection. Start: 0x%I64x En"
                        "d: 0x%I64x Protection: 0x%I64x New protection: 0x%I64x",
              v43[7],
              v43[8],
              v43[5],
              (__int64)v70);
            v36[1] = 0LL;
            v21 = -1073741811;
            ExReleasePushLockExclusiveEx(v36, 0);
            KeLeaveCriticalRegion();
            WdLogSingleEntry1(1LL, 10566LL);
            DxgkLogInternalTriageEvent(
              v47,
              0x40000LL,
              v48,
              (__int64)L"CheckUniqueGpuVaMapping failed",
              10566LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_77;
          }
          LOBYTE(v40) = v72;
          if ( v72 && v37 < v44 )
          {
            goto LABEL_54;
          }
          v43 = (_QWORD *)*v43;
          if ( v43 == v41 )
          {
            goto LABEL_56;
          }
          v42 = *v11 + *((_QWORD *)a5 + 9) - *v19;
        }
        if ( (_BYTE)v40 )
        {
LABEL_54:
          v49 = (_QWORD *)v43[1];
          v50 = (_QWORD *)((char *)a5 + 40);
          if ( (_QWORD *)*v49 != v43 )
          {
            goto LABEL_80;
          }
          *v50 = v43;
          *((_QWORD *)a5 + 6) = v49;
          *v49 = v50;
          v43[1] = v50;
        }
      }
      v36[1] = 0LL;
      ExReleasePushLockExclusiveEx(v36, 0);
      KeLeaveCriticalRegion();
      v53 = (_QWORD *)(v34 + 128);
      v54 = *(_QWORD *)(v34 + 128);
      v55 = (_QWORD *)((char *)a5 + 24);
      if ( *(_QWORD *)(v54 + 8) != v34 + 128 )
      {
LABEL_80:
        __fastfail(3u);
      }
      *v55 = v54;
      *((_QWORD *)a5 + 4) = v53;
      *(_QWORD *)(v54 + 8) = v55;
      *v53 = v55;
    }
LABEL_61:
    Blink = (char **)v10->Blink;
    v57 = (char *)a5 + 8;
    if ( *Blink == (char *)v10 )
    {
      *((_QWORD *)a5 + 2) = Blink;
      *(_QWORD *)v57 = v10;
      *Blink = v57;
      v10->Blink = (_LIST_ENTRY *)v57;
      ++*((_DWORD *)a2 + 19);
      if ( (*((_BYTE *)a5 + 88) & 4) == 0 )
      {
        goto LABEL_66;
      }
      v58 = (_QWORD *)((char *)a2 + 56);
      if ( *((_QWORD *)a2 + 7) )
      {
        goto LABEL_66;
      }
      v59 = (_QWORD *)((char *)this + 128);
      v60 = *((_QWORD *)this + 16);
      if ( *(CVirtualAddressAllocator **)(v60 + 8) == (CVirtualAddressAllocator *)((char *)this + 128) )
      {
        *v58 = v60;
        *((_QWORD *)a2 + 8) = v59;
        *(_QWORD *)(v60 + 8) = v58;
        *v59 = v58;
LABEL_66:
        v21 = 0;
        goto LABEL_67;
      }
    }
    goto LABEL_80;
  }
  while ( 1 )
  {
    v13 = v12[5].Blink;
    p_Blink = &v12[-1].Blink;
    v15 = *v11;
    v16 = v12;
    v17 = v12;
    v12 = v12->Flink;
    if ( *v11 <= (unsigned __int64)v13 )
    {
      v21 = CVirtualAddressAllocator::AddVaRangeToVad(this, a2, a5, v13, v16);
      if ( v21 < 0 )
      {
        goto LABEL_77;
      }
      v19 = (__int64 *)((char *)a5 + 96);
      goto LABEL_67;
    }
    v18 = *((_QWORD *)a5 + 12);
    v19 = (__int64 *)((char *)a5 + 96);
    v20 = (unsigned __int64)p_Blink[13];
    if ( v18 >= v20 )
    {
      goto LABEL_14;
    }
    if ( v18 > (unsigned __int64)v13 )
    {
      break;
    }
    if ( v15 < v20 )
    {
      v21 = CVirtualAddressAllocator::AddVaRangeToVad(this, a2, a5, v13, v16);
      if ( v21 < 0 )
      {
        goto LABEL_77;
      }
      VidMmiLogEndVaRangeMapping(
        this,
        (struct VIDMM_MAPPED_VA_RANGE *)p_Blink,
        (__int64)p_Blink[9],
        (__int64)p_Blink[12],
        *v11);
      Flink = p_Blink[7];
      switch ( (int)(*((_DWORD *)p_Blink + 16) << 28) >> 28 )
      {
        case 1:
LABEL_22:
          if ( Flink )
          {
            p_Blink[9] = (_LIST_ENTRY *)VidMmiCalculateNewOwnerOffset(
                                          (struct VIDMM_MAPPED_VA_RANGE *)p_Blink,
                                          *v11 - (_QWORD)p_Blink[12]);
          }
          break;
        case 4:
          Flink = Flink[4].Flink;
          goto LABEL_22;
        case 5:
          Flink = Flink[1].Blink;
          goto LABEL_22;
      }
      p_Blink[12] = (_LIST_ENTRY *)*v11;
      goto LABEL_67;
    }
    VidMmiLogEndVaRangeMapping(
      this,
      (struct VIDMM_MAPPED_VA_RANGE *)p_Blink,
      (__int64)p_Blink[9],
      (__int64)v13,
      (unsigned __int64)p_Blink[13]);
    CVirtualAddressAllocator::RemoveVaRangeFromVad(this, v17, 0, 1, 0);
LABEL_14:
    v10 = (struct _LIST_ENTRY *)v68;
    if ( v12 == (struct _LIST_ENTRY *)v68 )
    {
      goto LABEL_38;
    }
  }
  if ( v15 >= v20 )
  {
    VidMmiLogEndVaRangeMapping(
      this,
      (struct VIDMM_MAPPED_VA_RANGE *)p_Blink,
      (__int64)p_Blink[9],
      *((_QWORD *)a5 + 12),
      (unsigned __int64)p_Blink[13]);
    p_Blink[13] = (_LIST_ENTRY *)*v19;
    goto LABEL_14;
  }
  v23 = VIDMM_MAPPED_VA_RANGE::operator new();
  if ( !v23 )
  {
    goto LABEL_34;
  }
  v24 = (struct VIDMM_MAPPED_VA_RANGE *)VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
                                          (__int64)v23,
                                          (__int64)a2,
                                          (__int64)p_Blink[12],
                                          *v19,
                                          v74,
                                          (__int64)p_Blink[7],
                                          (__int64)p_Blink[9],
                                          (int)(*((_DWORD *)p_Blink + 16) << 28) >> 28,
                                          (__int64)p_Blink[11],
                                          (__int64)p_Blink[10],
                                          (__int64)p_Blink[15],
                                          (__int64)p_Blink[14],
                                          0);
  v69 = v24;
  if ( !v24 )
  {
    goto LABEL_34;
  }
  v21 = CVirtualAddressAllocator::AddVaRangeToVad(this, v25, v24, v26, v17);
  if ( v21 < 0 )
  {
LABEL_28:
    VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference(v69);
    goto LABEL_77;
  }
  v21 = CVirtualAddressAllocator::AddVaRangeToVad(this, a2, a5, v27, v17);
  if ( v21 < 0 )
  {
    goto LABEL_77;
  }
  v71 = VidMmiCalculateNewOwnerOffset((struct VIDMM_MAPPED_VA_RANGE *)p_Blink, *v19 - (_QWORD)p_Blink[12]);
  v29 = VidMmiCalculateNewOwnerOffset((struct VIDMM_MAPPED_VA_RANGE *)p_Blink, *v11 - v28);
  v30 = VIDMM_MAPPED_VA_RANGE::operator new();
  if ( !v30
    || (v31 = (struct VIDMM_MAPPED_VA_RANGE *)VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
                                                (__int64)v30,
                                                (__int64)a2,
                                                *v11,
                                                (__int64)p_Blink[13],
                                                v74,
                                                (__int64)p_Blink[7],
                                                v29,
                                                (int)(*((_DWORD *)p_Blink + 16) << 28) >> 28,
                                                (__int64)p_Blink[11],
                                                (__int64)p_Blink[10],
                                                (__int64)p_Blink[15],
                                                (__int64)p_Blink[14],
                                                0),
        (v69 = v31) == 0LL) )
  {
LABEL_34:
    v21 = -1073741801;
    goto LABEL_77;
  }
  v21 = CVirtualAddressAllocator::AddVaRangeToVad(this, v32, v31, v33, v17);
  if ( v21 < 0 )
  {
    goto LABEL_28;
  }
  VidMmiLogEndVaRangeMapping(this, (struct VIDMM_MAPPED_VA_RANGE *)p_Blink, v71, *v19, *v11);
  CVirtualAddressAllocator::RemoveVaRangeFromVad(this, v16, 0, 0, 0);
LABEL_67:
  if ( a4 )
  {
    *a4 = (struct _LIST_ENTRY *)*((_QWORD *)a5 + 1);
  }
  if ( (byte_1C0076A42 & 0x20) != 0 )
  {
    v61 = *v11;
    v62 = *v19;
    v63 = *((_QWORD *)a5 + 7);
    v64 = (unsigned int)(((int)(*((_DWORD *)a5 + 16) << 28) >> 28) - 1);
    if ( (int)(*((_DWORD *)a5 + 16) << 28) >> 28 != 1 )
    {
      v64 = (unsigned int)(((int)(*((_DWORD *)a5 + 16) << 28) >> 28) - 4);
      if ( (int)(*((_DWORD *)a5 + 16) << 28) >> 28 == 4 )
      {
        v63 = *(_QWORD *)(v63 + 64);
      }
      else if ( (int)(*((_DWORD *)a5 + 16) << 28) >> 28 == 5 )
      {
        v63 = *(_QWORD *)(v63 + 24);
      }
      else
      {
        v63 = 0LL;
      }
    }
    LODWORD(v66) = *((_DWORD *)a5 + 16);
    McTemplateK0ppxxxxxqxx_EtwWriteTransfer(
      v64,
      &UpdateGpuVirtualAddressRangeMapping,
      (unsigned int)v66,
      this,
      v63,
      *((_QWORD *)a5 + 9),
      v62,
      v61,
      *((_QWORD *)a5 + 11),
      *((_QWORD *)a5 + 10),
      v66,
      *((_QWORD *)a5 + 14),
      *((_QWORD *)a5 + 15));
  }
LABEL_77:
  if ( v67 )
  {
    *((_QWORD *)this + 8) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 7, 0);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v21;
}
