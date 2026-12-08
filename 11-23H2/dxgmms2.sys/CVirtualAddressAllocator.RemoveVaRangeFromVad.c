/*
 * XREFs of ?RemoveVaRangeFromVad@CVirtualAddressAllocator@@QEAAXPEAU_LIST_ENTRY@@EEE@Z
 * Callers:
 *     ?AddVaRangeToVadRangeList@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAPEAU_LIST_ENTRY@@PEAUVIDMM_MAPPED_VA_RANGE@@@Z
 *     ?AddVaRangeToVadRangeListWithFix@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAPEAU_LIST_ENTRY@@PEAUVIDMM_MAPPED_VA_RANGE@@@Z
 *     ?FreeAllocMappedVaRangeList@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?FreeVadVirtualAddressRangeInternal@CVirtualAddressAllocator@@AEAAXPEAUVIDMM_VAD@@@Z
 * Callees:
 *     ?FreeVadVirtualAddressRangeInternal@CVirtualAddressAllocator@@AEAAXPEAUVIDMM_VAD@@@Z
 *     ?GetVidMmAllocFromOwner@@YAPEAUVIDMM_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     Feature_3828576571__private_IsEnabledDeviceUsage
 */

void __fastcall CVirtualAddressAllocator::RemoveVaRangeFromVad(
        CVirtualAddressAllocator *this,
        struct _LIST_ENTRY *a2,
        char a3,
        char a4,
        char a5)
{
  _LIST_ENTRY **p_Blink; // r14
  _LIST_ENTRY *Blink; // rsi
  __int64 v10; // rax
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v12; // rax
  int v13; // ecx
  __int64 **VidMmAllocFromOwner; // r8
  _LIST_ENTRY *v15; // rcx
  _LIST_ENTRY *v16; // rdx
  _LIST_ENTRY *v17; // rax
  char *v18; // rbx
  __int64 v19; // rdi
  __int64 v20; // rcx
  char **v21; // rax
  __int64 v22; // rcx
  char **v23; // rax
  __int64 v24; // r8

  p_Blink = &a2[-1].Blink;
  Blink = a2[-1].Blink;
  v10 = (LODWORD(a2[3].Blink) >> 4) & 0x3F;
  if ( *(&Blink[7].Flink + 5 * v10) == a2 )
  {
    *((_QWORD *)&Blink[7].Flink + 5 * v10) = 0LL;
  }
  Flink = a2->Flink;
  if ( a2->Flink->Blink != a2 )
  {
    goto LABEL_29;
  }
  v12 = a2->Blink;
  if ( v12->Flink != a2 )
  {
    goto LABEL_29;
  }
  v12->Flink = Flink;
  Flink->Blink = v12;
  v13 = *((_DWORD *)p_Blink + 16);
  a2->Flink = 0LL;
  VidMmAllocFromOwner = (__int64 **)GetVidMmAllocFromOwner(v13 << 28 >> 28, (__int64)p_Blink[7]);
  if ( !VidMmAllocFromOwner )
  {
    goto LABEL_22;
  }
  v15 = (_LIST_ENTRY *)(p_Blink + 3);
  v16 = p_Blink[3];
  if ( v16 )
  {
    if ( v16->Blink != v15 )
    {
      goto LABEL_29;
    }
    v17 = p_Blink[4];
    if ( v17->Flink != v15 )
    {
      goto LABEL_29;
    }
    v17->Flink = v16;
    v16->Blink = v17;
    v15->Flink = 0LL;
  }
  v18 = (char *)(p_Blink + 5);
  if ( !p_Blink[5] )
  {
    goto LABEL_22;
  }
  v19 = **VidMmAllocFromOwner;
  if ( (unsigned int)Feature_3828576571__private_IsEnabledDeviceUsage() )
  {
    if ( !a5 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v19 + 368), 0);
      *(_QWORD *)(v19 + 376) = KeGetCurrentThread();
    }
    v20 = *(_QWORD *)v18;
    if ( *(char **)(*(_QWORD *)v18 + 8LL) == v18 )
    {
      v21 = (char **)p_Blink[6];
      if ( *v21 == v18 )
      {
        *v21 = (char *)v20;
        *(_QWORD *)(v20 + 8) = v21;
        *(_QWORD *)v18 = 0LL;
        if ( a5 )
        {
          goto LABEL_22;
        }
        goto LABEL_21;
      }
    }
LABEL_29:
    __fastfail(3u);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v19 + 368), 0);
  *(_QWORD *)(v19 + 376) = KeGetCurrentThread();
  v22 = *(_QWORD *)v18;
  if ( *(char **)(*(_QWORD *)v18 + 8LL) != v18 )
  {
    goto LABEL_29;
  }
  v23 = (char **)p_Blink[6];
  if ( *v23 != v18 )
  {
    goto LABEL_29;
  }
  *v23 = (char *)v22;
  *(_QWORD *)(v22 + 8) = v23;
  *(_QWORD *)v18 = 0LL;
LABEL_21:
  *(_QWORD *)(v19 + 376) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v19 + 368), 0);
  KeLeaveCriticalRegion();
LABEL_22:
  --HIDWORD(Blink[4].Blink);
  if ( a4 )
  {
    *p_Blink = 0LL;
  }
  VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference((VIDMM_MAPPED_VA_RANGE *)p_Blink);
  if ( a3 && ((__int64)Blink[4].Blink & 0xF) == 3 && !HIDWORD(Blink[4].Blink) )
  {
    CVirtualAddressAllocator::FreeVadVirtualAddressRangeInternal(this, (struct VIDMM_VAD *)Blink, v24);
  }
}
