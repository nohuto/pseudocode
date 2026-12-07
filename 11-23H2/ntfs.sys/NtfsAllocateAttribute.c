/*
 * XREFs of NtfsAllocateAttribute
 * Callers:
 *     NtfsCreateAttribute
 *     NtfsCreateNonresidentWithValue
 *     NtfsInitializeDeletedDirectory
 *     NtfsRenameAttributePriv
 *     PushIndexRoot
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0pp_EtwWriteTransfer
 *     memset
 *     NtfsAddAllocation
 *     NtfsAllocateClusters
 *     NtfsCleanupAttributeContext
 *     NtfsConditionallyUpdateQuota
 *     NtfsCreateAttributeWithAllocation
 *     NtfsSnapshotScbInternal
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
        __int64 *a9)
{
  __int64 v11; // rdi
  int v12; // edx
  __int64 *v13; // r12
  char v14; // r14
  int v15; // edx
  __int64 v16; // rcx
  unsigned int v17; // r8d
  __int64 v18; // rdi
  __int64 v19; // rsi
  char AttributeWithAllocation; // al
  __int64 v21; // rcx
  char v22; // si
  int v23; // edx
  __int64 v24; // rax
  __int64 v25; // rcx
  signed __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  unsigned int v32; // r8d
  _QWORD v33[12]; // [rsp+0h] [rbp-60h] BYREF
  char v34; // [rsp+60h] [rbp+0h]
  char v35; // [rsp+61h] [rbp+1h]
  unsigned int v36; // [rsp+64h] [rbp+4h]
  __int64 v37; // [rsp+68h] [rbp+8h] BYREF
  __int64 v38; // [rsp+70h] [rbp+10h] BYREF
  __int64 v39; // [rsp+78h] [rbp+18h]
  const UNICODE_STRING *v40; // [rsp+80h] [rbp+20h]

  v40 = a4;
  v36 = a3;
  v37 = 0LL;
  v11 = *(_QWORD *)(a2 + 176);
  v39 = v11;
  v38 = *(int *)(*(_QWORD *)(v11 + 96) + 360LL);
  if ( a3 != 128 )
  {
    goto LABEL_4;
  }
  v12 = *(_DWORD *)(a2 + 436);
  if ( v12 )
  {
    v29 = v12 - 1;
    v30 = -v12;
  }
  else
  {
    if ( (a5 & 0x80FF) == 0 )
    {
      goto LABEL_4;
    }
    v31 = *(_QWORD *)(a2 + 184);
    v32 = *(_DWORD *)(v31 + 4808);
    if ( v32 >= 16 << *(_DWORD *)(v31 + 488) )
    {
      v32 = 16 << *(_DWORD *)(v31 + 488);
    }
    v29 = (int)(v32 - 1);
    v30 = -v32;
  }
  a8 = v30 & (a8 + v29);
LABEL_4:
  v13 = a9;
  if ( a9 )
  {
    v14 = 1;
    v34 = 1;
  }
  else
  {
    v34 = 0;
    v13 = v33;
    memset(v33, 0, 0x58uLL);
    v14 = 1;
  }
  v15 = *(_DWORD *)(a2 + 192);
  if ( (v15 & 0x200) != 0 )
  {
    goto LABEL_7;
  }
  if ( *(_BYTE *)(a2 + 444) != 0 || (*(_BYTE *)(a2 + 496) & 1) != 0 )
  {
    *(_QWORD *)(a2 + 448) = 0LL;
  }
  v23 = v15 & 0x20000;
  if ( v23 && *(__int64 *)(a2 + 24) > 0 && *(__int64 *)(a2 + 448) > 0 )
  {
    *(_QWORD *)(a2 + 448) = 0LL;
  }
  *(_QWORD *)(a2 + 24) = 0LL;
  if ( v23 && *(__int64 *)(a2 + 32) < 0 )
  {
    v24 = *(_QWORD *)(a2 + 448);
    v25 = 0LL;
    if ( v24 <= 0 )
    {
      v25 = *(_QWORD *)(a2 + 448);
    }
    if ( v25 > *(_QWORD *)(a2 + 40) )
    {
      if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
      {
        if ( v24 >= v25 )
        {
          if ( *(_QWORD *)(a2 + 40) <= v25 )
          {
            goto LABEL_41;
          }
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) )
          {
            if ( v25 == 0x7FFFFFFFFFFFFFFFLL )
            {
              *(_QWORD *)(a2 + 448) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v26 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v26 < *(_QWORD *)(a2 + 448) )
              {
                *(_QWORD *)(a2 + 448) = v26;
              }
            }
            goto LABEL_41;
          }
        }
        *(_QWORD *)(a2 + 448) = v25;
      }
LABEL_41:
      *(_QWORD *)(a2 + 40) = v25;
    }
  }
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_DWORD *)(a2 + 192) = *(_DWORD *)(a2 + 192);
  if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
  {
    v27 = *(_QWORD *)(a2 + 448);
    if ( v27 < 0 || *(__int64 *)(a2 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) || v27 > 0) )
    {
      *(_QWORD *)(a2 + 448) = 0LL;
    }
  }
  *(_QWORD *)(a2 + 40) = 0LL;
LABEL_7:
  NtfsSnapshotScbInternal((_QWORD *)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 192) & 0x220) != 0x220 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 192), 0x220u);
  }
  v16 = *(_QWORD *)(*(_QWORD *)(v11 + 96) + 48LL);
  v17 = v36;
  if ( v11 == *(_QWORD *)(v16 + 176) && v36 == 32 )
  {
    a8 = 0x40000LL;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(v16, &allocsup_c1693, a1, a2);
      v17 = v36;
    }
  }
  v18 = (a8 + *(unsigned int *)(*(_QWORD *)(v11 + 96) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(v11 + 96) + 488LL);
  v37 = v18;
  *(_QWORD *)(a2 + 456) = 0LL;
  if ( a8 )
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 480) + 64LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a2 + 480) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
    v33[10] = &v37;
    LOBYTE(v33[9]) = 0;
    LOBYTE(v33[8]) = 0;
    LOBYTE(v33[7]) = 0;
    v33[6] = 0LL;
    v33[5] = v37;
    LOBYTE(v33[4]) = v17 != 128;
    v19 = v39;
    NtfsAllocateClusters(a1, *(_QWORD *)(v39 + 96), a2, 0LL, v17 != 128, v37, 0LL, 0, 0, 0, &v37);
    v38 += v37 << *(_BYTE *)(*(_QWORD *)(v19 + 96) + 488LL);
  }
  else
  {
    LODWORD(v19) = v39;
  }
  if ( (*(_DWORD *)(a2 + 496) & 0x80u) != 0 )
  {
    NtfsConditionallyUpdateQuota(a1, v19, (unsigned int)&v38, a7, 1);
  }
  AttributeWithAllocation = NtfsCreateAttributeWithAllocation(a1, a2, v36, v40, a5, a7, v34, v13);
  v22 = AttributeWithAllocation;
  v35 = AttributeWithAllocation;
  if ( a6 && (!AttributeWithAllocation || v37 < v18) )
  {
    NtfsAddAllocation(a1, *(_FILE_OBJECT **)(a2 + 272), a2, v37, v18 - v37, 0, 0LL);
    v37 = v18;
    v22 = 1;
    v35 = 1;
  }
  if ( !v34 )
  {
    NtfsCleanupAttributeContext(v21, v13);
  }
  if ( !v22 || v18 > v37 )
  {
    return 0;
  }
  return v14;
}
