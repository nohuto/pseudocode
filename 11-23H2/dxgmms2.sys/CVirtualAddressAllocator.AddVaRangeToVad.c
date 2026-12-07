/*
 * XREFs of ?AddVaRangeToVad@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@PEAUVIDMM_MAPPED_VA_RANGE@@PEAU_LIST_ENTRY@@2@Z
 * Callers:
 *     ?AddVaRangeToVadRangeList@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAPEAU_LIST_ENTRY@@PEAUVIDMM_MAPPED_VA_RANGE@@@Z
 * Callees:
 *     ?CheckUniqueGpuVaMapping@@YAJPEAU_VIDMM_GLOBAL_ALLOC@@PEAUVIDMM_MAPPED_VA_RANGE@@@Z
 *     ?GetVidMmAllocFromOwner@@YAPEAUVIDMM_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CVirtualAddressAllocator::AddVaRangeToVad(
        CVirtualAddressAllocator *this,
        struct VIDMM_VAD *a2,
        struct VIDMM_MAPPED_VA_RANGE *a3,
        struct _LIST_ENTRY *a4,
        struct _LIST_ENTRY *a5)
{
  struct _VIDMM_GLOBAL_ALLOC ***VidMmAllocFromOwner; // rax
  struct _VIDMM_GLOBAL_ALLOC ***v9; // r14
  _LIST_ENTRY *v10; // rcx
  _LIST_ENTRY *Blink; // rdx
  int v13; // esi
  struct _VIDMM_GLOBAL_ALLOC ****v14; // rcx
  struct _VIDMM_GLOBAL_ALLOC **v15; // rdx
  struct _VIDMM_GLOBAL_ALLOC ***v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  _QWORD *v19; // rax
  _QWORD *v20; // rcx
  __int64 v21; // rdx

  VidMmAllocFromOwner = (struct _VIDMM_GLOBAL_ALLOC ***)GetVidMmAllocFromOwner(
                                                          (int)(*((_DWORD *)a3 + 16) << 28) >> 28,
                                                          *((_QWORD *)a3 + 7));
  v9 = VidMmAllocFromOwner;
  if ( !VidMmAllocFromOwner )
  {
    goto LABEL_2;
  }
  v13 = CheckUniqueGpuVaMapping(**VidMmAllocFromOwner, a3);
  if ( v13 >= 0 )
  {
    v14 = (struct _VIDMM_GLOBAL_ALLOC ****)(v9 + 16);
    v15 = v9[16];
    v16 = (struct _VIDMM_GLOBAL_ALLOC ***)((char *)a3 + 24);
    if ( v15[1] != (struct _VIDMM_GLOBAL_ALLOC *)(v9 + 16) )
    {
      goto LABEL_12;
    }
    *v16 = v15;
    *((_QWORD *)a3 + 4) = v14;
    v15[1] = (struct _VIDMM_GLOBAL_ALLOC *)v16;
    *v14 = v16;
LABEL_2:
    v10 = (_LIST_ENTRY *)((char *)a3 + 8);
    Blink = a5->Blink;
    if ( Blink->Flink == a5 )
    {
      v10->Flink = a5;
      *((_QWORD *)a3 + 2) = Blink;
      Blink->Flink = v10;
      a5->Blink = v10;
      ++*((_DWORD *)a2 + 19);
      if ( (*((_BYTE *)a3 + 88) & 4) == 0 )
      {
        return 0LL;
      }
      v19 = (_QWORD *)((char *)a2 + 56);
      if ( *((_QWORD *)a2 + 7) )
      {
        return 0LL;
      }
      v20 = (_QWORD *)((char *)this + 128);
      v21 = *((_QWORD *)this + 16);
      if ( *(CVirtualAddressAllocator **)(v21 + 8) == (CVirtualAddressAllocator *)((char *)this + 128) )
      {
        *v19 = v21;
        *((_QWORD *)a2 + 8) = v20;
        *(_QWORD *)(v21 + 8) = v19;
        *v20 = v19;
        return 0LL;
      }
    }
LABEL_12:
    __fastfail(3u);
  }
  WdLogSingleEntry1(1LL, 10566LL);
  DxgkLogInternalTriageEvent(v17, 0x40000LL, v18, (__int64)L"CheckUniqueGpuVaMapping failed", 10566LL, 0LL, 0LL, 0LL);
  return (unsigned int)v13;
}
