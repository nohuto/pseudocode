/*
 * XREFs of NtfsAllocateAttribute @ 0x1C0145BA4
 * Callers:
 *     NtfsCreateAttribute @ 0x1C00E4C18 (NtfsCreateAttribute.c)
 *     PushIndexRoot @ 0x1C0132F44 (PushIndexRoot.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C01350BC (NtfsCreateNonresidentWithValue.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018E66C (NtfsInitializeDeletedDirectory.c)
 *     NtfsRenameAttributePriv @ 0x1C01FA468 (NtfsRenameAttributePriv.c)
 * Callees:
 *     NtfsSnapshotScbInternal @ 0x1C001B760 (NtfsSnapshotScbInternal.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsConditionallyUpdateQuota @ 0x1C001EB88 (NtfsConditionallyUpdateQuota.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0037A08 (McTemplateU0pp_EtwWriteTransfer.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAllocateClusters @ 0x1C0142948 (NtfsAllocateClusters.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C01454A4 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 */

char __fastcall NtfsAllocateAttribute(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        const UNICODE_STRING *a4,
        __int16 a5,
        char a6,
        unsigned __int8 a7,
        __int64 a8,
        void **a9)
{
  int v11; // edx
  void **v12; // r12
  char v13; // r14
  int *v14; // rdi
  int v15; // edx
  __int64 v16; // rdx
  __int64 v17; // r9
  __int64 v18; // rcx
  unsigned int v19; // r8d
  __int64 v20; // rdi
  char AttributeWithAllocation; // al
  __int64 v22; // rcx
  char v23; // si
  int v24; // ecx
  __int64 v25; // rax
  __int64 v26; // rcx
  signed __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  unsigned int v33; // r8d
  void *v34[12]; // [rsp+0h] [rbp-60h] BYREF
  char v35; // [rsp+60h] [rbp+0h]
  char v36; // [rsp+61h] [rbp+1h]
  unsigned int v37; // [rsp+64h] [rbp+4h]
  __int64 v38; // [rsp+68h] [rbp+8h] BYREF
  __int64 v39; // [rsp+70h] [rbp+10h]
  __int64 v40; // [rsp+78h] [rbp+18h] BYREF
  const UNICODE_STRING *v41; // [rsp+80h] [rbp+20h]

  v41 = a4;
  v37 = a3;
  v38 = 0LL;
  v39 = *(_QWORD *)(a2 + 176);
  v40 = *(int *)(*(_QWORD *)(v39 + 96) + 360LL);
  if ( a3 != 128 )
    goto LABEL_4;
  v11 = *(_DWORD *)(a2 + 436);
  if ( v11 )
  {
    v30 = v11 - 1;
    v31 = -v11;
  }
  else
  {
    if ( (a5 & 0x80FF) == 0 )
      goto LABEL_4;
    v32 = *(_QWORD *)(a2 + 184);
    v33 = *(_DWORD *)(v32 + 4792);
    if ( v33 >= 16 << *(_DWORD *)(v32 + 488) )
      v33 = 16 << *(_DWORD *)(v32 + 488);
    v30 = (int)(v33 - 1);
    v31 = -v33;
  }
  a8 = v31 & (a8 + v30);
LABEL_4:
  v12 = a9;
  if ( a9 )
  {
    v13 = 1;
    v35 = 1;
  }
  else
  {
    v35 = 0;
    v12 = v34;
    memset(v34, 0, 0x58uLL);
    v13 = 1;
  }
  v14 = (int *)(a2 + 192);
  v15 = *(_DWORD *)(a2 + 192);
  if ( (v15 & 0x200) != 0 )
    goto LABEL_7;
  if ( *(_BYTE *)(a2 + 444) != 0 || (*(_BYTE *)(a2 + 496) & 1) != 0 )
    *(_QWORD *)(a2 + 448) = 0LL;
  if ( (v15 & 0x20000) != 0 && *(__int64 *)(a2 + 24) > 0 && *(__int64 *)(a2 + 448) > 0 )
    *(_QWORD *)(a2 + 448) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  if ( (v15 & 0x20000) != 0 && *(__int64 *)(a2 + 32) < 0 )
  {
    v25 = *(_QWORD *)(a2 + 448);
    v26 = 0LL;
    if ( v25 <= 0 )
      v26 = *(_QWORD *)(a2 + 448);
    if ( v26 > *(_QWORD *)(a2 + 40) )
    {
      if ( (v15 & 0x20000) != 0 )
      {
        if ( v25 >= v26 )
        {
          if ( *(_QWORD *)(a2 + 40) <= v26 )
            goto LABEL_40;
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) )
          {
            if ( v26 == 0x7FFFFFFFFFFFFFFFLL )
            {
              *(_QWORD *)(a2 + 448) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v27 = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v27 < *(_QWORD *)(a2 + 448) )
                *(_QWORD *)(a2 + 448) = v27;
            }
            goto LABEL_40;
          }
        }
        *(_QWORD *)(a2 + 448) = v26;
      }
LABEL_40:
      *(_QWORD *)(a2 + 40) = v26;
    }
  }
  *(_QWORD *)(a2 + 32) = 0LL;
  v24 = *v14;
  if ( (*v14 & 0x200) != 0 )
    v24 = *v14;
  if ( (v24 & 0x20000) != 0 )
  {
    v28 = *(_QWORD *)(a2 + 448);
    if ( v28 < 0 || *(__int64 *)(a2 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) || v28 > 0) )
      *(_QWORD *)(a2 + 448) = 0LL;
  }
  *(_QWORD *)(a2 + 40) = 0LL;
LABEL_7:
  NtfsSnapshotScbInternal((_QWORD *)a1, a2, 1);
  SetFlagInterlocked((unsigned int *)(a2 + 192), 0x220u);
  v16 = v39;
  v17 = *(_QWORD *)(v39 + 96);
  v18 = v17;
  v19 = v37;
  if ( v39 == *(_QWORD *)(*(_QWORD *)(v17 + 48) + 176LL) && v37 == 32 )
  {
    a8 = 0x40000LL;
    if ( !a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      v18 = *(_QWORD *)(v39 + 96);
      if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 2) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v17, &allocsup_c1693, a1, a2);
        v16 = v39;
        v18 = *(_QWORD *)(v39 + 96);
        v19 = v37;
      }
    }
  }
  v20 = (a8 + *(unsigned int *)(v18 + 480)) >> *(_BYTE *)(v18 + 488);
  v38 = v20;
  *(_QWORD *)(a2 + 456) = 0LL;
  if ( a8 )
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 480) + 64LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a2 + 480) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
    NtfsAllocateClusters(a1, *(_QWORD *)(v16 + 96), a2, 0LL, v19 != 128, v38, 0LL, 0, 0, 0, &v38);
    v16 = v39;
    v40 += v38 << *(_BYTE *)(*(_QWORD *)(v39 + 96) + 488LL);
  }
  if ( (*(_DWORD *)(a2 + 496) & 0x80u) != 0 )
    NtfsConditionallyUpdateQuota(a1, v16, (__int64)&v40, a7, 1);
  AttributeWithAllocation = NtfsCreateAttributeWithAllocation(a1, a2, v37, v41, a5, a7, v35, v12);
  v23 = AttributeWithAllocation;
  v36 = AttributeWithAllocation;
  if ( a6 && (!AttributeWithAllocation || v38 < v20) )
  {
    NtfsAddAllocation(a1, *(_FILE_OBJECT **)(a2 + 272), a2, v38, v20 - v38, 0, 0LL);
    v38 = v20;
    v23 = 1;
    v36 = 1;
  }
  if ( !v35 )
    NtfsCleanupAttributeContext(v22, v12);
  if ( !v23 || v20 > v38 )
    return 0;
  return v13;
}
