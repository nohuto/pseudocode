/*
 * XREFs of ?AddVaRangeToVadRangeListWithFix@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAPEAU_LIST_ENTRY@@PEAUVIDMM_MAPPED_VA_RANGE@@@Z
 * Callers:
 *     ?AddVaRangeToVadRangeList@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAPEAU_LIST_ENTRY@@PEAUVIDMM_MAPPED_VA_RANGE@@@Z
 * Callees:
 *     ??0VIDMM_MAPPED_VA_RANGE@@QEAA@PEAUVIDMM_VAD@@_K1IPEAX1W4VIDMM_VAD_OWNER_TYPE@@U_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@111K@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AddVaRangeToVadWithFix@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_VAD@@PEAUVIDMM_MAPPED_VA_RANGE@@PEAU_LIST_ENTRY@@2@Z
 *     ?GetVidMmAllocFromOwner@@YAPEAUVIDMM_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?GetVidMmGlobalAllocFromOwner@@YAPEAU_VIDMM_GLOBAL_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     ?RemoveVaRangeFromVad@CVirtualAddressAllocator@@QEAAXPEAU_LIST_ENTRY@@EEE@Z
 *     ?VidMmiCalculateNewOwnerOffset@@YA_KPEAUVIDMM_MAPPED_VA_RANGE@@_J@Z
 *     ?VidMmiLogEndVaRangeMapping@@YAXPEAVCVirtualAddressAllocator@@PEAUVIDMM_MAPPED_VA_RANGE@@_K22@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_Servicing_PteDeadLock__private_IsEnabledDeviceUsage
 *     McTemplateK0ppxxxxxqxx_EtwWriteTransfer
 *     ValidateUniqueGpuVaMapping
 */

__int64 __fastcall CVirtualAddressAllocator::AddVaRangeToVadRangeListWithFix(
        CVirtualAddressAllocator *this,
        struct VIDMM_VAD *a2,
        unsigned int a3,
        struct _LIST_ENTRY **a4,
        struct VIDMM_MAPPED_VA_RANGE *a5)
{
  __int64 v8; // rsi
  __int64 VidMmGlobalAllocFromOwner; // rbp
  __int64 v10; // rbx
  struct VIDMM_MAPPED_VA_RANGE *v11; // rbx
  struct VIDMM_MAPPED_VA_RANGE *v12; // rax
  struct VIDMM_MAPPED_VA_RANGE *v13; // r15
  struct _LIST_ENTRY *v14; // r9
  unsigned int v15; // edi
  _QWORD *v16; // rax
  __int64 v17; // rcx
  _QWORD *v18; // rdx
  struct _LIST_ENTRY **v19; // r12
  __int64 v20; // rcx
  struct _LIST_ENTRY ***v21; // rax
  struct _LIST_ENTRY **v22; // rax
  struct _LIST_ENTRY *v23; // rcx
  struct _LIST_ENTRY *v24; // r13
  _LIST_ENTRY **p_Blink; // rsi
  _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *v27; // rdx
  struct _LIST_ENTRY *v28; // r9
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // r11
  __int64 v32; // rax
  __int64 v33; // r9
  __int64 v34; // r11
  struct VIDMM_VAD *v35; // rdx
  struct _LIST_ENTRY *v36; // r9
  struct _LIST_ENTRY *v37; // rax
  __int64 v38; // rbx
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 v41; // r11
  struct VIDMM_VAD *v42; // rdx
  struct _LIST_ENTRY *v43; // r9
  __int64 VidMmAllocFromOwner; // rax
  __int64 v45; // r8
  __int64 v46; // rcx
  bool v47; // zf
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v51; // [rsp+50h] [rbp-98h]
  struct _LIST_ENTRY *Flink; // [rsp+78h] [rbp-70h]
  struct _LIST_ENTRY *v53; // [rsp+80h] [rbp-68h]
  struct _LIST_ENTRY *v54; // [rsp+88h] [rbp-60h]
  __int64 v55; // [rsp+90h] [rbp-58h]
  __int64 v56; // [rsp+98h] [rbp-50h]
  char v57; // [rsp+F0h] [rbp+8h]
  char v59; // [rsp+100h] [rbp+18h]
  char v61; // [rsp+110h] [rbp+28h]

  v59 = a3;
  v8 = a3;
  VidMmGlobalAllocFromOwner = GetVidMmGlobalAllocFromOwner((int)(*((_DWORD *)a5 + 16) << 28) >> 28, *((_QWORD *)a5 + 7));
  v57 = 0;
  if ( *((struct _KTHREAD **)this + 8) != KeGetCurrentThread() )
  {
    DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)this + 7);
    v57 = 1;
  }
  v61 = 0;
  if ( (unsigned int)Feature_Servicing_PteDeadLock__private_IsEnabledDeviceUsage() )
  {
    if ( VidMmGlobalAllocFromOwner && *(struct _KTHREAD **)(VidMmGlobalAllocFromOwner + 376) != KeGetCurrentThread() )
    {
      v10 = VidMmGlobalAllocFromOwner + 368;
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(VidMmGlobalAllocFromOwner + 368), 0);
      v61 = 1;
      goto LABEL_9;
    }
  }
  else if ( VidMmGlobalAllocFromOwner )
  {
    v10 = VidMmGlobalAllocFromOwner + 368;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(VidMmGlobalAllocFromOwner + 368), 0);
LABEL_9:
    *(_QWORD *)(v10 + 8) = KeGetCurrentThread();
  }
  v11 = (struct VIDMM_MAPPED_VA_RANGE *)ExAllocateFromLookasideListEx(&g_VaRangeLookasideList);
  v12 = (struct VIDMM_MAPPED_VA_RANGE *)ExAllocateFromLookasideListEx(&g_VaRangeLookasideList);
  v13 = v12;
  if ( !v11 || !v12 )
  {
    _InterlockedIncrement(&dword_1C0076910);
    WdLogSingleEntry2(6LL, (__int64)v11, (__int64)v12);
    DxgkLogInternalTriageEvent(
      v48,
      262145LL,
      v49,
      (__int64)L"Failed to allocate memory needed for VA range management",
      (__int64)v11,
      (__int64)v13,
      0LL,
      0LL);
    v15 = -1073741801;
    goto LABEL_53;
  }
  if ( !ValidateUniqueGpuVaMapping((__int64)a5) )
  {
    WdLogSingleEntry0(3LL);
    v15 = -1073741811;
    goto LABEL_53;
  }
  if ( (*((_DWORD *)a5 + 16) & 0x4000) == 0 )
  {
    v19 = (struct _LIST_ENTRY **)((char *)a5 + 8);
    goto LABEL_24;
  }
  v16 = (_QWORD *)((char *)a5 + 24);
  v17 = *((_QWORD *)a5 + 3);
  if ( v17 )
  {
    if ( *(_QWORD **)(v17 + 8) != v16 || (v18 = (_QWORD *)*((_QWORD *)a5 + 4), (_QWORD *)*v18 != v16) )
    {
LABEL_22:
      __fastfail(3u);
    }
    *v18 = v17;
    *(_QWORD *)(v17 + 8) = v18;
    *v16 = 0LL;
    *((_QWORD *)a5 + 4) = 0LL;
  }
  v19 = (struct _LIST_ENTRY **)((char *)a5 + 8);
  v20 = *((_QWORD *)a5 + 1);
  if ( *(struct VIDMM_MAPPED_VA_RANGE **)(v20 + 8) != (struct VIDMM_MAPPED_VA_RANGE *)((char *)a5 + 8) )
  {
    goto LABEL_22;
  }
  v21 = (struct _LIST_ENTRY ***)*((_QWORD *)a5 + 2);
  if ( *v21 != v19 )
  {
    goto LABEL_22;
  }
  *v21 = (struct _LIST_ENTRY **)v20;
  *(_QWORD *)(v20 + 8) = v21;
  *v19 = 0LL;
  *((_QWORD *)a5 + 2) = 0LL;
  *((_DWORD *)a5 + 16) &= ~0x4000u;
LABEL_24:
  v22 = a4;
  v23 = (struct _LIST_ENTRY *)((char *)a2 + 32 * v8 + 8 * v8 + 96);
  v54 = v23;
  Flink = v23;
  if ( !a4 )
  {
    v22 = (struct _LIST_ENTRY **)((char *)a2 + 32 * v8 + 8 * v8 + 96);
  }
  v24 = *v22;
  if ( *v22 == v23 )
  {
    v37 = v23;
  }
  else
  {
    while ( 1 )
    {
      p_Blink = &v24[-1].Blink;
      v53 = v24;
      Blink = v24[5].Blink;
      v27 = v24;
      v24 = v24->Flink;
      if ( *((_QWORD *)a5 + 13) <= (unsigned __int64)Blink )
      {
        break;
      }
      if ( *((_QWORD *)a5 + 12) < (unsigned __int64)p_Blink[13] )
      {
        _InterlockedIncrement((volatile signed __int32 *)p_Blink + 32);
        Flink = v27->Flink;
        CVirtualAddressAllocator::RemoveVaRangeFromVad(this, v27, 0, 0, 1);
        v28 = (struct _LIST_ENTRY *)*((_QWORD *)a5 + 12);
        v29 = (unsigned __int64)p_Blink[12];
        v30 = *((_QWORD *)a5 + 13);
        v31 = (unsigned __int64)p_Blink[13];
        v55 = v30;
        v56 = v31;
        if ( (unsigned __int64)v28 > v29 )
        {
          if ( v30 < v31 )
          {
            if ( v11 )
            {
              VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
                (__int64)v11,
                (__int64)a2,
                v29,
                (__int64)v28,
                v59,
                (__int64)p_Blink[7],
                (__int64)p_Blink[9],
                (int)(*((_DWORD *)p_Blink + 16) << 28) >> 28,
                (__int64)p_Blink[11],
                (__int64)p_Blink[10],
                (__int64)p_Blink[15],
                (__int64)p_Blink[14],
                *((_DWORD *)p_Blink + 16));
            }
            CVirtualAddressAllocator::AddVaRangeToVadWithFix(this, a2, v11, v28, Flink);
            v38 = VidMmiCalculateNewOwnerOffset(
                    (struct VIDMM_MAPPED_VA_RANGE *)p_Blink,
                    *((_QWORD *)a5 + 12) - (_QWORD)p_Blink[12]);
            v40 = VidMmiCalculateNewOwnerOffset((struct VIDMM_MAPPED_VA_RANGE *)p_Blink, *((_QWORD *)a5 + 13) - v39);
            VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
              (__int64)v13,
              (__int64)a2,
              v41,
              v56,
              v59,
              (__int64)p_Blink[7],
              v40,
              (int)(*((_DWORD *)p_Blink + 16) << 28) >> 28,
              (__int64)p_Blink[11],
              (__int64)p_Blink[10],
              (__int64)p_Blink[15],
              (__int64)p_Blink[14],
              *((_DWORD *)p_Blink + 16));
            CVirtualAddressAllocator::AddVaRangeToVadWithFix(this, v42, v13, v43, Flink);
            Flink = (struct _LIST_ENTRY *)((char *)v13 + 8);
            VidMmiLogEndVaRangeMapping(
              this,
              (struct VIDMM_MAPPED_VA_RANGE *)p_Blink,
              v38,
              *((_QWORD *)a5 + 12),
              *((_QWORD *)a5 + 13));
            v11 = 0LL;
            goto LABEL_34;
          }
          if ( v11 )
          {
            VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
              (__int64)v11,
              (__int64)a2,
              v29,
              (__int64)v28,
              v59,
              (__int64)p_Blink[7],
              (__int64)p_Blink[9],
              (int)(*((_DWORD *)p_Blink + 16) << 28) >> 28,
              (__int64)p_Blink[11],
              (__int64)p_Blink[10],
              (__int64)p_Blink[15],
              (__int64)p_Blink[14],
              *((_DWORD *)p_Blink + 16));
          }
          CVirtualAddressAllocator::AddVaRangeToVadWithFix(this, a2, v11, v28, Flink);
          v31 = (unsigned __int64)p_Blink[13];
          v11 = 0LL;
          v29 = *((_QWORD *)a5 + 12);
        }
        else if ( v30 < v31 )
        {
          v32 = VidMmiCalculateNewOwnerOffset((struct VIDMM_MAPPED_VA_RANGE *)p_Blink, v30 - v29);
          VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
            (__int64)v13,
            (__int64)a2,
            v55,
            v34,
            v59,
            (__int64)p_Blink[7],
            v32,
            (int)(*((_DWORD *)p_Blink + 16) << 28) >> 28,
            v33,
            (__int64)p_Blink[10],
            (__int64)p_Blink[15],
            (__int64)p_Blink[14],
            *((_DWORD *)p_Blink + 16));
          CVirtualAddressAllocator::AddVaRangeToVadWithFix(this, v35, v13, v36, Flink);
          Flink = (struct _LIST_ENTRY *)((char *)v13 + 8);
          VidMmiLogEndVaRangeMapping(
            this,
            (struct VIDMM_MAPPED_VA_RANGE *)p_Blink,
            (__int64)p_Blink[9],
            (__int64)p_Blink[12],
            *((_QWORD *)a5 + 13));
          if ( GetVidMmAllocFromOwner((int)(*((_DWORD *)p_Blink + 16) << 28) >> 28, (__int64)p_Blink[7]) )
          {
            p_Blink[9] = (_LIST_ENTRY *)VidMmiCalculateNewOwnerOffset(
                                          (struct VIDMM_MAPPED_VA_RANGE *)p_Blink,
                                          *((_QWORD *)a5 + 13) - (_QWORD)p_Blink[12]);
          }
          p_Blink[12] = (_LIST_ENTRY *)*((_QWORD *)a5 + 13);
LABEL_34:
          v13 = 0LL;
          VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference((VIDMM_MAPPED_VA_RANGE *)p_Blink);
LABEL_35:
          v37 = Flink;
          goto LABEL_48;
        }
        VidMmiLogEndVaRangeMapping(this, (struct VIDMM_MAPPED_VA_RANGE *)p_Blink, (__int64)v53[4].Flink, v29, v31);
        VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference((VIDMM_MAPPED_VA_RANGE *)p_Blink);
        v23 = v54;
      }
      if ( v24 == v23 )
      {
        goto LABEL_35;
      }
    }
    v37 = v27;
  }
LABEL_48:
  CVirtualAddressAllocator::AddVaRangeToVadWithFix(this, a2, a5, v14, v37);
  if ( a4 )
  {
    *a4 = *v19;
  }
  if ( (byte_1C0076A42 & 0x20) != 0 )
  {
    VidMmAllocFromOwner = GetVidMmAllocFromOwner((int)(*((_DWORD *)a5 + 16) << 28) >> 28, *((_QWORD *)a5 + 7));
    LODWORD(v51) = v45;
    McTemplateK0ppxxxxxqxx_EtwWriteTransfer(
      v46,
      &UpdateGpuVirtualAddressRangeMapping,
      v45,
      this,
      VidMmAllocFromOwner,
      *((_QWORD *)a5 + 9),
      *((_QWORD *)a5 + 12),
      *((_QWORD *)a5 + 13),
      *((_QWORD *)a5 + 11),
      *((_QWORD *)a5 + 10),
      v51,
      *((_QWORD *)a5 + 14),
      *((_QWORD *)a5 + 15));
  }
  v15 = 0;
LABEL_53:
  if ( (unsigned int)Feature_Servicing_PteDeadLock__private_IsEnabledDeviceUsage() )
  {
    v47 = v61 == 0;
  }
  else
  {
    v47 = VidMmGlobalAllocFromOwner == 0;
  }
  if ( !v47 )
  {
    *(_QWORD *)(VidMmGlobalAllocFromOwner + 376) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(VidMmGlobalAllocFromOwner + 368), 0);
    KeLeaveCriticalRegion();
  }
  if ( v11 )
  {
    ExFreeToLookasideListEx(&g_VaRangeLookasideList, v11);
  }
  if ( v13 )
  {
    ExFreeToLookasideListEx(&g_VaRangeLookasideList, v13);
  }
  if ( v57 )
  {
    *((_QWORD *)this + 8) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 7, 0);
    KeLeaveCriticalRegion();
  }
  return v15;
}
