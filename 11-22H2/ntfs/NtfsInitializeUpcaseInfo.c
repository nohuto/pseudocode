/*
 * XREFs of NtfsInitializeUpcaseInfo @ 0x1C0197A30
 * Callers:
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 * Callees:
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C006B5A0 (NtfsPostVcbIsCorrupt.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsMapAttributeValue @ 0x1C00F3710 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 */

void __fastcall NtfsInitializeUpcaseInfo(__int64 a1, __int64 a2)
{
  char v4; // di
  char v5; // r12
  char v6; // r14
  __int64 v7; // r15
  char v8; // r13
  _OWORD *v9; // rcx
  _OWORD *v10; // rax
  WCHAR v11; // ax
  unsigned int v12; // ecx
  unsigned int v13; // r12d
  int i; // r13d
  _OWORD *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // edx
  _OWORD *v19; // rax
  char v20; // al
  void *v21; // rcx
  size_t v22; // [rsp+38h] [rbp-D0h]
  unsigned int v23; // [rsp+54h] [rbp-B4h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-B0h] BYREF
  _OWORD *v25; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int *v26[19]; // [rsp+70h] [rbp-98h] BYREF
  char v27; // [rsp+120h] [rbp+18h]

  Bcb = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = 1;
  v25 = 0LL;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 128) + 176LL);
  memset(v26, 0, 0x58uLL);
  *(_QWORD *)(a2 + 800) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, 0x6F4D744Eu);
  v8 = NtfsLookupInFileRecord(
         a1,
         v7,
         (_DWORD *)(v7 + 8),
         0x80u,
         (PCUNICODE_STRING)&NtfsUpcaseInfoName,
         0LL,
         0,
         0LL,
         0,
         (unsigned __int64)v26);
  v27 = v8;
  if ( v8 )
  {
    v23 = 0;
    NtfsMapAttributeValue(a1, v7, &v25, &v23, &Bcb, v26);
    if ( v23 >= 0x20 )
    {
      v9 = v25;
      if ( *(_DWORD *)v25 == v23 )
      {
        v10 = *(_OWORD **)(a2 + 800);
        *v10 = *v25;
        v10[1] = v9[1];
        v4 = 1;
      }
    }
    if ( v26[2] )
    {
      if ( !Bcb )
        goto LABEL_8;
      CcUnpinData(Bcb);
    }
    else
    {
      v26[2] = (unsigned int *)Bcb;
    }
    Bcb = 0LL;
  }
LABEL_8:
  if ( !v4 || (v16 = *(_QWORD *)(a2 + 800), *(_QWORD *)(v16 + 8) != *(_QWORD *)(a2 + 792)) )
  {
    v11 = 0;
    v12 = 0;
    v13 = 0;
    for ( i = 0; ; ++i )
    {
      if ( v12 >= *(_DWORD *)(a2 + 780) )
      {
        v15 = *(_OWORD **)(a2 + 800);
        *v15 = 0LL;
        v15[1] = 0LL;
        **(_DWORD **)(a2 + 800) = 32;
        *(_QWORD *)(*(_QWORD *)(a2 + 800) + 8LL) = *(_QWORD *)(a2 + 792);
        *(_DWORD *)(*(_QWORD *)(a2 + 800) + 16LL) = OSVersionInfo.dwMajorVersion;
        *(_DWORD *)(*(_QWORD *)(a2 + 800) + 20LL) = OSVersionInfo.dwMinorVersion;
        *(_DWORD *)(*(_QWORD *)(a2 + 800) + 24LL) = OSVersionInfo.dwBuildNumber;
        *(_WORD *)(*(_QWORD *)(a2 + 800) + 28LL) = word_1C00A7CD4;
        v16 = *(_QWORD *)(a2 + 800);
        *(_WORD *)(v16 + 30) = word_1C00A7CD6;
        goto LABEL_14;
      }
      if ( *(_WORD *)(*(_QWORD *)(a2 + 784) + 2LL * v13) != RtlUpcaseUnicodeChar(v11) )
        break;
      v11 = i + 1;
      v12 = i + 1;
      v13 = i + 1;
    }
    v6 = 0;
    v17 = 0LL;
    v18 = 0;
    v16 = 0LL;
    while ( NtfsKnownUpcaseInfoArray[8 * v17] )
    {
      v16 *= 32LL;
      if ( *(_QWORD *)(a2 + 792) == *(_QWORD *)((char *)&NtfsKnownUpcaseInfoArray[2] + v16) )
      {
        v19 = *(_OWORD **)(a2 + 800);
        *v19 = *(_OWORD *)((char *)NtfsKnownUpcaseInfoArray + v16);
        v19[1] = *(_OWORD *)((char *)&NtfsKnownUpcaseInfoArray[4] + v16);
        v6 = 1;
        break;
      }
      v17 = (unsigned int)(v18 + 1);
      v16 = (unsigned int)v17;
      ++v18;
    }
LABEL_14:
    *(_DWORD *)(*(_QWORD *)(a2 + 800) + 16LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a2 + 800) + 20LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a2 + 800) + 24LL) = 0;
    *(_WORD *)(*(_QWORD *)(a2 + 800) + 28LL) = 0;
    *(_WORD *)(*(_QWORD *)(a2 + 800) + 30LL) = 0;
    v5 = v6;
    v8 = v27;
  }
  if ( !v6 )
    NtfsPostVcbIsCorrupt(a1, 3221225522LL, (__int64 *)(v7 + 8), 0LL, 0x1630046296DLL);
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
  {
    if ( v8 && (!v4 || v5) )
    {
      if ( *((_BYTE *)v26[0] + 8) )
      {
        do
        {
          NtfsDeleteAttributeRecord(a1, v7, 7, (__int64)v26);
          if ( v26[5] )
          {
            LODWORD(v22) = 0;
            v20 = NtfsLookupExternalAttribute(
                    a1,
                    v7,
                    0x80u,
                    (PCUNICODE_STRING)&NtfsUpcaseInfoName,
                    0LL,
                    0,
                    0LL,
                    v22,
                    (__int64)v26);
          }
          else
          {
            v20 = NtfsLookupInFileRecord(
                    a1,
                    v7,
                    0LL,
                    0x80u,
                    (PCUNICODE_STRING)&NtfsUpcaseInfoName,
                    0LL,
                    0,
                    0LL,
                    0,
                    (unsigned __int64)v26);
          }
        }
        while ( v20 );
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, v7, 7, (__int64)v26);
      }
      v4 = 0;
    }
    if ( v5 )
    {
      NtfsCleanupAttributeContext(v16, v26);
      memset(v26, 0, 0x58uLL);
      NtfsCreateAttributeWithValue(
        a1,
        v7,
        0x80u,
        (const UNICODE_STRING *)&NtfsUpcaseInfoName,
        *(void **)(a2 + 800),
        0x20u,
        0,
        0LL,
        1,
        v26);
      v4 = 1;
    }
  }
  NtfsCleanupAttributeContext(v16, v26);
  v21 = *(void **)(a2 + 800);
  if ( v21 )
  {
    if ( !v4 )
    {
      ExFreePoolWithTag(v21, 0);
      *(_QWORD *)(a2 + 800) = 0LL;
    }
  }
}
