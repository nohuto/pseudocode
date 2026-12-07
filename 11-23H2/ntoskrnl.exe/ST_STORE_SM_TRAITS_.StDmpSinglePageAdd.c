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

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmpSinglePageAdd(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int v6; // edx
  unsigned int v8; // edx
  int v9; // eax
  int Space; // edi
  __int64 v11; // rdi
  struct _KTHREAD *CurrentThread; // rcx
  bool v13; // zf
  int v14; // ecx
  unsigned __int8 *v15; // r14
  void *v16; // rsi
  ULONG v17; // edx
  int v18; // eax
  int v19; // r13d
  unsigned int v20; // r15d
  size_t v21; // r8
  UCHAR *v22; // rdx
  UCHAR *v23; // rdi
  unsigned int v24; // ecx
  _WORD *v25; // rax
  unsigned __int64 v26; // rsi
  ULONG v27; // eax
  int v28; // eax
  __int64 v29; // rax
  ULONG v30; // r9d
  ULONG *v31; // rcx
  __int64 v32; // rcx
  ULONG32 v34; // eax
  ULONG UncompressedChunkSize; // [rsp+28h] [rbp-41h]
  PULONG FinalCompressedSize; // [rsp+30h] [rbp-39h]
  ULONG Length; // [rsp+40h] [rbp-29h] BYREF
  int v38; // [rsp+44h] [rbp-25h] BYREF
  unsigned __int8 v39[8]; // [rsp+48h] [rbp-21h] BYREF
  ULONG32 *v40; // [rsp+50h] [rbp-19h]
  _DWORD *v41; // [rsp+58h] [rbp-11h]
  __int64 v42; // [rsp+60h] [rbp-9h]
  __int64 v43; // [rsp+68h] [rbp-1h] BYREF
  int v44; // [rsp+70h] [rbp+7h]

  *(_QWORD *)v39 = 0LL;
  v38 = 0;
  v43 = 0LL;
  v6 = *(_DWORD *)a2;
  v44 = 0;
  v8 = v6 & 7;
  v9 = *(_DWORD *)(a1 + 776);
  v42 = a3;
  v41 = a4;
  if ( ((unsigned __int8)v9 == 0 ? 7 : 0) < v8 )
  {
    v8 = (unsigned __int8)v9 == 0 ? 7 : 0;
  }
  Space = ST_STORE<SM_TRAITS>::StDmpSinglePageFindSpace(a1, v8, *a4, v39, &v38);
  if ( Space >= 0 )
  {
    v11 = *(_QWORD *)(a1 + 800);
    if ( (*(_BYTE *)(v11 + 6021) & 4) != 0 )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 6024), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v11 + 6024));
      }
      KeAbPostRelease(v11 + 6024);
      CurrentThread = KeGetCurrentThread();
      v13 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v13
        && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
    v14 = *(_DWORD *)a2;
    v15 = (unsigned __int8 *)(*(_QWORD *)v39 + *(unsigned int *)(a1 + 824));
    v16 = *(void **)(a2 + 8);
    v40 = *(ULONG32 **)v39;
    if ( v14 >= 0 )
    {
      v18 = *(_DWORD *)(a1 + 776);
      if ( (v18 & 0x400) != 0 )
      {
        v17 = 4096;
      }
      else
      {
        if ( (v18 & 0x8000) != 0 )
        {
          memmove((void *)(*(_QWORD *)(a1 + 1784) + 4096LL), v16, 0x1000uLL);
          v14 = *(_DWORD *)a2;
          v16 = (void *)(*(_QWORD *)(a1 + 1784) + 4096LL);
        }
        v17 = 0;
      }
    }
    else
    {
      v17 = *(_DWORD *)(*(_QWORD *)(a3 + 16) + 40LL);
    }
    v19 = v38;
    v20 = *(_DWORD *)(a1 + 816) - (v38 & *(_DWORD *)(a1 + 808));
    Length = v17;
    if ( v14 < 0 )
    {
      v21 = v17;
      v22 = (UCHAR *)v16;
      goto LABEL_35;
    }
    if ( v20 >= *(_DWORD *)(a1 + 820) )
    {
      v23 = v15;
    }
    else
    {
      v23 = *(UCHAR **)(a1 + 1784);
    }
    if ( !v17 )
    {
      if ( RtlCompressBuffer(
             *(_WORD *)(a1 + 992),
             (PUCHAR)v16,
             0x1000u,
             v23,
             0x1000u,
             0x1000u,
             &Length,
             *(PVOID *)(a1 + 896)) >= 0 )
      {
        v17 = Length;
      }
      else
      {
        v17 = 4096;
        Length = 4096;
      }
    }
    if ( v23 != v15 )
    {
      v24 = (v17 + *(_DWORD *)(a1 + 824) + 15) >> 4;
      *v41 = v24;
      if ( v24 > v20 )
      {
        Space = -1073741267;
LABEL_38:
        SMKM_STORE<SM_TRAITS>::SmStAcquireStoreLockExclusive(*(_QWORD *)(a1 + 800));
        return (unsigned int)Space;
      }
    }
    if ( v17 > 0xFF0 )
    {
      if ( (*(_DWORD *)(a1 + 776) & 0x200) != 0 )
      {
        Space = -1073740762;
        goto LABEL_38;
      }
      v17 = 4096;
      v23 = (UCHAR *)v16;
      Length = 4096;
    }
    if ( v23 == v15 )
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
      v25 = SmHpChunkAlloc((_DWORD *)(a1 + 192));
      v26 = (unsigned __int64)v25;
      if ( !v25 )
      {
        return (unsigned int)-1073741670;
      }
      ST_STORE<SM_TRAITS>::StDmPageRecordUnprotect(a1, (__int64)v25);
      *(_QWORD *)(v26 + 4) = 0LL;
      *(_DWORD *)v26 = v19;
      v27 = Length;
      if ( Length < 0x1000 )
      {
        *(_DWORD *)(v26 + 4) ^= (*(_DWORD *)(v26 + 4) ^ Length) & 0xFFF;
        v27 = Length;
      }
      if ( *(int *)a2 >= 0 )
      {
        *(_QWORD *)v39 = 0LL;
        MetroHash64::Hash(v15, v27, v39);
        v28 = *(_DWORD *)v39;
      }
      else
      {
        v28 = *(_DWORD *)(v42 + 96);
      }
      *(_DWORD *)(v26 + 8) = v28;
      v29 = *(_QWORD *)(a1 + 1016);
      if ( *(_DWORD *)(v29 + 24) )
      {
        v30 = -*(_DWORD *)(v29 + 8) & (*(_DWORD *)(v29 + 8) + Length - 1);
        ++*(_QWORD *)(a1 + 1024);
        v31 = v40;
        *(_DWORD *)(v26 + 12) = *(_DWORD *)(a1 + 1024);
        *(_WORD *)(v26 + 6) = *(_WORD *)(a1 + 1028);
        LODWORD(v43) = Length;
        HIDWORD(v43) = *(_DWORD *)(v26 + 12);
        FinalCompressedSize = v31;
        v32 = *(_QWORD *)(a1 + 1016);
        v44 = *(unsigned __int16 *)(v26 + 6);
        if ( SmCrAuthEncrypt(v32, v15, v15, v30, (__int64)&v43, UncompressedChunkSize, (__int64)FinalCompressedSize) < 0 )
        {
          Space = -1073741174;
LABEL_49:
          SmHpChunkFree((_DWORD *)(a1 + 192), v26);
          return (unsigned int)Space;
        }
      }
      else if ( *(_BYTE *)(a1 + 776) )
      {
        v34 = RtlComputeCrc32(0, v15, Length);
        *v40 = v34;
      }
      Space = ST_STORE<SM_TRAITS>::StDmpSinglePageInsert(a1, a2, v26);
      if ( Space >= 0 )
      {
        return 0;
      }
      goto LABEL_49;
    }
    v21 = v17;
    v22 = v23;
LABEL_35:
    memmove(v15, v22, v21);
    goto LABEL_36;
  }
  return (unsigned int)Space;
}
