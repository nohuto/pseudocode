/*
 * XREFs of ?DpiClaimPersistedMemoryBlock@@YAJPEAU_FDO_CONTEXT@@_KPEBU_GUID@@@Z
 * Callers:
 *     DpiKsrRestore
 *     DpiKsrRestoreAdapterDriverState
 * Callees:
 *     ?DpiDxgkDdiRestoreMemoryForHotUpdate@@YAJPEAU_FDO_CONTEXT@@PEBU_DXGKARG_RESTOREMEMORYFORHOTUPDATE@@@Z
 */

__int64 __fastcall DpiClaimPersistedMemoryBlock(struct _FDO_CONTEXT *a1, __int64 a2, const struct _GUID *a3)
{
  PVOID Pool2; // r15
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rdx
  int Metadata; // eax
  _QWORD *v10; // r13
  int v11; // eax
  unsigned __int64 v12; // r14
  __int64 v13; // r8
  unsigned __int64 v14; // rcx
  _MDL *v15; // rax
  unsigned __int64 v16; // r8
  _MDL *v17; // rdi
  __int64 v18; // rdx
  unsigned int v19; // r11d
  unsigned int v20; // edx
  unsigned int v21; // r10d
  unsigned __int64 v22; // r9
  unsigned int v23; // r11d
  __int64 v24; // r9
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  _QWORD *MappedSystemVa; // rcx
  int v29; // eax
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-68h]
  __int64 BugCheckOnFailurea; // [rsp+20h] [rbp-68h]
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v34; // [rsp+38h] [rbp-50h]
  _QWORD v35[2]; // [rsp+40h] [rbp-48h] BYREF
  int v36; // [rsp+50h] [rbp-38h]
  int v37; // [rsp+54h] [rbp-34h]
  PVOID v38; // [rsp+58h] [rbp-30h]
  unsigned int v40; // [rsp+A8h] [rbp+20h] BYREF

  v40 = 0;
  NumberOfBytes = 0LL;
  Pool2 = 0LL;
  KsrQueryMetadata((__int64)a3, a2, 0LL, 0LL, (__int64)&NumberOfBytes);
  if ( !(_DWORD)NumberOfBytes )
  {
    goto LABEL_4;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'drpD');
  if ( !Pool2 )
  {
    WdLogSingleEntry1(2LL, -1073741801LL);
    goto LABEL_4;
  }
  Metadata = KsrQueryMetadata((__int64)a3, a2, (__int64)Pool2, (unsigned int)NumberOfBytes, (__int64)&NumberOfBytes);
  v7 = Metadata;
  if ( Metadata >= 0 )
  {
LABEL_4:
    LODWORD(BugCheckOnFailure) = 0;
    v6 = KsrClaimPersistedMemory((__int64)a3, a2, 0LL, 0LL, BugCheckOnFailure, (__int64)&v40);
    if ( (int)(v6 + 0x80000000) >= 0 && v6 != -1073741789 || !v40 )
    {
      v7 = -1073741811;
      v8 = -1073741811LL;
LABEL_8:
      WdLogSingleEntry1(2LL, v8);
      goto LABEL_47;
    }
    v10 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v40, 'trpD');
    if ( !v10 )
    {
      v7 = -1073741801;
      v8 = -1073741801LL;
      goto LABEL_8;
    }
    LODWORD(BugCheckOnFailurea) = 1;
    v11 = KsrClaimPersistedMemory((__int64)a3, a2, (__int64)v10, v40, BugCheckOnFailurea, (__int64)&NumberOfBytes + 4);
    v7 = v11;
    if ( v11 < 0 || v40 != HIDWORD(NumberOfBytes) )
    {
      v18 = v11;
      goto LABEL_45;
    }
    v12 = 0LL;
    v13 = 0LL;
    if ( !v40 )
    {
      goto LABEL_43;
    }
    do
    {
      v14 = v10[v13];
      v13 = (unsigned int)(v13 + 1);
      v12 += v14 >> 40 << 12;
    }
    while ( (unsigned int)v13 < v40 );
    if ( !v12 )
    {
LABEL_43:
      v7 = -1073741811;
      v18 = -1073741811LL;
      goto LABEL_45;
    }
    v15 = (_MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v12 + 48, a1 != 0LL ? 1953656900 : 1836216388);
    v17 = v15;
    if ( !v15 )
    {
      v18 = -1073741801LL;
      v7 = -1073741801;
LABEL_45:
      WdLogSingleEntry1(2LL, v18);
      goto LABEL_46;
    }
    v19 = v40;
    v15->Next = 0LL;
    v15->StartVa = 0LL;
    v15->Size = 8 * (((v12 + 4095) >> 12) + 6);
    v15->ByteOffset = 0;
    v15->ByteCount = v12;
    v15->MdlFlags = 2;
    if ( v19 )
    {
      v34 = 0;
      v20 = 0;
      if ( v7 >= 0 )
      {
        do
        {
          v21 = 0;
          v22 = v10[v20];
          v16 = v22 >> 40;
          if ( v22 >> 40 )
          {
            v23 = v34;
            v24 = v22 & 0xFFFFFFFFFFLL;
            v25 = 0LL;
            do
            {
              v26 = v25 + v24;
              ++v21;
              v27 = v23++;
              *((_QWORD *)&v17[1].Next + v27) = v26;
              v25 = v21;
            }
            while ( v21 < v16 );
            v34 = v23;
            v19 = v40;
          }
          ++v20;
        }
        while ( v20 < v19 );
      }
    }
    if ( a1 )
    {
      v35[0] = 0LL;
      v37 = 0;
      v36 = NumberOfBytes;
      v35[1] = v17;
      v38 = Pool2;
      v29 = DpiDxgkDdiRestoreMemoryForHotUpdate(a1, (const struct _DXGKARG_RESTOREMEMORYFORHOTUPDATE *)v35, v16);
      v7 = v29;
      if ( v29 >= 0 )
      {
LABEL_46:
        ExFreePoolWithTag(v10, 0);
LABEL_47:
        if ( !Pool2 )
        {
          goto LABEL_49;
        }
        goto LABEL_48;
      }
      WdLogSingleEntry1(2LL, v29);
    }
    else
    {
      if ( qword_1C01409A0 )
      {
        v7 = -1073741823;
      }
      else
      {
        if ( (v17->MdlFlags & 5) != 0 )
        {
          MappedSystemVa = v17->MappedSystemVa;
        }
        else
        {
          MappedSystemVa = MmMapLockedPagesSpecifyCache(v17, 0, MmCached, 0LL, 0, 0x40000010u);
        }
        qword_1C01409A0 = (__int64)MappedSystemVa;
        if ( MappedSystemVa )
        {
          if ( *(unsigned int *)MappedSystemVa <= v12 )
          {
            MappedSystemVa[2] = v17;
            v17 = 0LL;
          }
          else
          {
            v7 = -1073741811;
            MmUnmapLockedPages(MappedSystemVa, v17);
            qword_1C01409A0 = 0LL;
          }
        }
        else
        {
          v7 = -1073741823;
          WdLogSingleEntry1(2LL, -1073741823LL);
        }
      }
      if ( !v17 )
      {
        goto LABEL_46;
      }
    }
    MmFreePagesFromMdl(v17);
    ExFreePoolWithTag(v17, 0);
    goto LABEL_46;
  }
  WdLogSingleEntry1(2LL, Metadata);
LABEL_48:
  ExFreePoolWithTag(Pool2, 0);
LABEL_49:
  if ( qword_1C01409A0 )
  {
    *(_DWORD *)(qword_1C01409A0 + 24) = v7;
  }
  return (unsigned int)v7;
}
