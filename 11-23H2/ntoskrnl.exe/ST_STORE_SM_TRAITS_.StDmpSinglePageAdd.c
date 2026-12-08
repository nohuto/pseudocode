/*
 * XREFs of ?StDmpSinglePageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_WORK_ITEM@1@PEAK@Z
 * Callers:
 *     ?StDmPageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StNpLeafPageOut@?$ST_STORE@USM_TRAITS@@@@SA_KPEAUNP_CTX@NP_CONTEXT@@PEAX@Z
 * Callees:
 *     ?Hash@MetroHash64@@SAXPEBE_KQEAE1@Z
 *     ?SmStAcquireStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?StDmPageRecordUnprotect@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@@Z
 *     ?StDmpDummyPageRecordAllocate@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmpSinglePageFindSpace@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KKPEAPEADPEAK@Z
 *     ?StDmpSinglePageInsert@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_PAGE_RECORD@1@@Z
 *     __security_check_cookie
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     memmove
 *     RtlCompressBuffer
 *     RtlComputeCrc32
 *     SmCrAuthEncrypt
 *     SmHpChunkAlloc
 *     SmHpChunkFree
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmpSinglePageAdd(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  int v9; // edx
  unsigned int v11; // edx
  int v12; // eax
  int Space; // edi
  __int64 v14; // rdi
  struct _KTHREAD *CurrentThread; // rcx
  bool v16; // zf
  int v17; // ecx
  unsigned __int8 *v18; // r14
  void *v19; // rsi
  ULONG v20; // edx
  int v21; // eax
  int v22; // r13d
  unsigned int v23; // r15d
  size_t v24; // r8
  UCHAR *v25; // rdx
  UCHAR *v26; // rdi
  unsigned int v27; // ecx
  _WORD *v28; // rax
  unsigned __int64 v29; // rsi
  ULONG v30; // eax
  int v31; // eax
  __int64 v32; // rax
  ULONG v33; // r9d
  ULONG *v34; // rcx
  __int64 v35; // rcx
  ULONG32 v37; // eax
  ULONG UncompressedChunkSize; // [rsp+28h] [rbp-41h]
  PULONG FinalCompressedSize; // [rsp+30h] [rbp-39h]
  ULONG Length; // [rsp+40h] [rbp-29h] BYREF
  int v41; // [rsp+44h] [rbp-25h] BYREF
  unsigned __int8 v42[8]; // [rsp+48h] [rbp-21h] BYREF
  ULONG32 *v43; // [rsp+50h] [rbp-19h]
  int *v44; // [rsp+58h] [rbp-11h]
  __int64 v45; // [rsp+60h] [rbp-9h]
  __int64 v46; // [rsp+68h] [rbp-1h] BYREF
  int v47; // [rsp+70h] [rbp+7h]

  *(_QWORD *)v42 = 0LL;
  v41 = 0;
  v46 = 0LL;
  v9 = *(_DWORD *)a2;
  v47 = 0;
  v11 = v9 & 7;
  v12 = *(_DWORD *)(a1 + 776);
  v45 = a3;
  v44 = a4;
  if ( ((unsigned __int8)v12 == 0 ? 7 : 0) < v11 )
  {
    v11 = (unsigned __int8)v12 == 0 ? 7 : 0;
  }
  Space = ST_STORE<SM_TRAITS>::StDmpSinglePageFindSpace(a1, v11, *a4, v42, &v41);
  if ( Space >= 0 )
  {
    v14 = *(_QWORD *)(a1 + 800);
    if ( (*(_BYTE *)(v14 + 6021) & 4) != 0 )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 6024), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((_EX_RUNDOWN_REF *)(v14 + 6024));
      }
      KeAbPostRelease(v14 + 6024);
      CurrentThread = KeGetCurrentThread();
      v16 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v16
        && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
    v17 = *(_DWORD *)a2;
    v18 = (unsigned __int8 *)(*(_QWORD *)v42 + *(unsigned int *)(a1 + 824));
    v19 = *(void **)(a2 + 8);
    v43 = *(ULONG32 **)v42;
    if ( v17 >= 0 )
    {
      v21 = *(_DWORD *)(a1 + 776);
      if ( (v21 & 0x400) != 0 )
      {
        v20 = 4096;
      }
      else
      {
        if ( (v21 & 0x8000) != 0 )
        {
          memmove((void *)(*(_QWORD *)(a1 + 1784) + 4096LL), v19, 0x1000uLL);
          v17 = *(_DWORD *)a2;
          v19 = (void *)(*(_QWORD *)(a1 + 1784) + 4096LL);
        }
        v20 = 0;
      }
    }
    else
    {
      v20 = *(_DWORD *)(*(_QWORD *)(a3 + 16) + 40LL);
    }
    v22 = v41;
    v23 = *(_DWORD *)(a1 + 816) - (v41 & *(_DWORD *)(a1 + 808));
    Length = v20;
    if ( v17 < 0 )
    {
      v24 = v20;
      v25 = (UCHAR *)v19;
      goto LABEL_35;
    }
    if ( v23 >= *(_DWORD *)(a1 + 820) )
    {
      v26 = v18;
    }
    else
    {
      v26 = *(UCHAR **)(a1 + 1784);
    }
    if ( !v20 )
    {
      if ( RtlCompressBuffer(
             *(_WORD *)(a1 + 992),
             (PUCHAR)v19,
             0x1000u,
             v26,
             0x1000u,
             0x1000u,
             &Length,
             *(PVOID *)(a1 + 896)) >= 0 )
      {
        v20 = Length;
      }
      else
      {
        v20 = 4096;
        Length = 4096;
      }
    }
    if ( v26 != v18 )
    {
      v27 = (v20 + *(_DWORD *)(a1 + 824) + 15) >> 4;
      *v44 = v27;
      if ( v27 > v23 )
      {
        Space = -1073741267;
LABEL_38:
        SMKM_STORE<SM_TRAITS>::SmStAcquireStoreLockExclusive(*(_QWORD *)(a1 + 800));
        return (unsigned int)Space;
      }
    }
    if ( v20 > 0xFF0 )
    {
      if ( (*(_DWORD *)(a1 + 776) & 0x200) != 0 )
      {
        Space = -1073740762;
        goto LABEL_38;
      }
      v20 = 4096;
      v26 = (UCHAR *)v19;
      Length = 4096;
    }
    if ( v26 == v18 )
    {
LABEL_36:
      if ( !*(_QWORD *)(a1 + 760) )
      {
        Space = ST_STORE<SM_TRAITS>::StDmpDummyPageRecordAllocate(a1);
        if ( Space < 0 )
        {
          goto LABEL_38;
        }
      }
      SMKM_STORE<SM_TRAITS>::SmStAcquireStoreLockExclusive(*(_QWORD *)(a1 + 800));
      v28 = SmHpChunkAlloc((_DWORD *)(a1 + 192));
      v29 = (unsigned __int64)v28;
      if ( !v28 )
      {
        return (unsigned int)-1073741670;
      }
      ST_STORE<SM_TRAITS>::StDmPageRecordUnprotect(a1, (__int64)v28);
      *(_QWORD *)(v29 + 4) = 0LL;
      *(_DWORD *)v29 = v22;
      v30 = Length;
      if ( Length < 0x1000 )
      {
        *(_DWORD *)(v29 + 4) ^= (*(_DWORD *)(v29 + 4) ^ Length) & 0xFFF;
        v30 = Length;
      }
      if ( *(int *)a2 >= 0 )
      {
        *(_QWORD *)v42 = 0LL;
        MetroHash64::Hash(v18, v30, v42);
        v31 = *(_DWORD *)v42;
      }
      else
      {
        v31 = *(_DWORD *)(v45 + 96);
      }
      *(_DWORD *)(v29 + 8) = v31;
      v32 = *(_QWORD *)(a1 + 1016);
      if ( *(_DWORD *)(v32 + 24) )
      {
        v33 = -*(_DWORD *)(v32 + 8) & (*(_DWORD *)(v32 + 8) + Length - 1);
        ++*(_QWORD *)(a1 + 1024);
        v34 = v43;
        *(_DWORD *)(v29 + 12) = *(_DWORD *)(a1 + 1024);
        *(_WORD *)(v29 + 6) = *(_WORD *)(a1 + 1028);
        LODWORD(v46) = Length;
        HIDWORD(v46) = *(_DWORD *)(v29 + 12);
        FinalCompressedSize = v34;
        v35 = *(_QWORD *)(a1 + 1016);
        v47 = *(unsigned __int16 *)(v29 + 6);
        if ( SmCrAuthEncrypt(v35, v18, v18, v33, (__int64)&v46, UncompressedChunkSize, (__int64)FinalCompressedSize) < 0 )
        {
          Space = -1073741174;
LABEL_49:
          SmHpChunkFree((_DWORD *)(a1 + 192), v29);
          return (unsigned int)Space;
        }
      }
      else if ( *(_BYTE *)(a1 + 776) )
      {
        v37 = RtlComputeCrc32(0, v18, Length);
        *v43 = v37;
      }
      Space = ST_STORE<SM_TRAITS>::StDmpSinglePageInsert(a1, a2, v29);
      if ( Space >= 0 )
      {
        return 0;
      }
      goto LABEL_49;
    }
    v24 = v20;
    v25 = v26;
LABEL_35:
    memmove(v18, v25, v24);
    goto LABEL_36;
  }
  return (unsigned int)Space;
}
