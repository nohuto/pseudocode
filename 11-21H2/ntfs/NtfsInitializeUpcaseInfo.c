/*
 * XREFs of NtfsInitializeUpcaseInfo @ 0x1C019F774
 * Callers:
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 * Callees:
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C006834C (NtfsPostVcbIsCorrupt.c)
 *     NtfsMapAttributeValue @ 0x1C00D36A0 (NtfsMapAttributeValue.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsInitializeUpcaseInfo(__int64 a1, __int64 a2)
{
  char v4; // di
  char v5; // si
  char v6; // r14
  __int64 v7; // r13
  char v8; // r12
  _OWORD *v9; // rcx
  _OWORD *v10; // rax
  WCHAR v11; // ax
  unsigned int i; // esi
  _OWORD *v13; // rax
  __int64 v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // rdx
  _OWORD *v17; // rax
  char v18; // al
  void *v19; // rcx
  size_t Size; // [rsp+28h] [rbp-E0h]
  size_t v21; // [rsp+38h] [rbp-D0h]
  char v22[8]; // [rsp+40h] [rbp-C8h]
  char v23[8]; // [rsp+40h] [rbp-C8h]
  PVOID Bcb; // [rsp+58h] [rbp-B0h] BYREF
  _OWORD *v25; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v26[19]; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v27; // [rsp+128h] [rbp+20h] BYREF

  Bcb = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = 1;
  v25 = 0LL;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 128) + 176LL);
  memset(v26, 0, 0x58uLL);
  *(_QWORD *)(a2 + 800) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, 0x6F4D744Eu);
  *(_DWORD *)v22 = 0;
  v8 = NtfsLookupInFileRecord(
         a1,
         v7,
         (_DWORD *)(v7 + 8),
         128,
         (PCUNICODE_STRING)&NtfsUpcaseInfoName,
         0LL,
         0,
         0LL,
         *(size_t *)v22,
         (__int64)v26);
  if ( v8 )
  {
    v27 = 0;
    NtfsMapAttributeValue(a1, v7, (PVOID *)&v25, &v27, &Bcb, v26);
    if ( v27 >= 0x20 )
    {
      v9 = v25;
      if ( *(_DWORD *)v25 == v27 )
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
      v26[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
  }
LABEL_8:
  if ( !v4 || (v14 = *(_QWORD *)(a2 + 800), *(_QWORD *)(v14 + 8) != *(_QWORD *)(a2 + 792)) )
  {
    v11 = 0;
    for ( i = 0; ; ++i )
    {
      if ( i >= *(_DWORD *)(a2 + 780) )
      {
        v13 = *(_OWORD **)(a2 + 800);
        *v13 = 0LL;
        v13[1] = 0LL;
        **(_DWORD **)(a2 + 800) = 32;
        *(_QWORD *)(*(_QWORD *)(a2 + 800) + 8LL) = *(_QWORD *)(a2 + 792);
        *(_DWORD *)(*(_QWORD *)(a2 + 800) + 16LL) = OSVersionInfo.dwMajorVersion;
        *(_DWORD *)(*(_QWORD *)(a2 + 800) + 20LL) = OSVersionInfo.dwMinorVersion;
        *(_DWORD *)(*(_QWORD *)(a2 + 800) + 24LL) = OSVersionInfo.dwBuildNumber;
        *(_WORD *)(*(_QWORD *)(a2 + 800) + 28LL) = word_1C00A3CF4;
        v14 = *(_QWORD *)(a2 + 800);
        *(_WORD *)(v14 + 30) = word_1C00A3CF6;
        goto LABEL_14;
      }
      if ( *(_WORD *)(*(_QWORD *)(a2 + 784) + 2LL * i) != RtlUpcaseUnicodeChar(v11) )
        break;
      v11 = i + 1;
    }
    v6 = 0;
    v14 = 0LL;
    v15 = 0;
    while ( NtfsKnownUpcaseInfoArray[8 * (unsigned int)v14] )
    {
      v16 = 8LL * v15;
      if ( *(_QWORD *)(a2 + 792) == *(_QWORD *)&NtfsKnownUpcaseInfoArray[v16 + 2] )
      {
        v17 = *(_OWORD **)(a2 + 800);
        *v17 = *(_OWORD *)&NtfsKnownUpcaseInfoArray[v16];
        v17[1] = *(_OWORD *)&NtfsKnownUpcaseInfoArray[v16 + 4];
        v6 = 1;
        break;
      }
      v14 = (unsigned int)(v14 + 1);
      v15 = v14;
    }
LABEL_14:
    v5 = v6;
  }
  if ( !v6 )
    NtfsPostVcbIsCorrupt(a1, 3221225522LL, (__int64 *)(v7 + 8), 0LL, 0x16300462932LL);
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
  {
    if ( v8 && (!v4 || v5) )
    {
      if ( *(_BYTE *)(v26[0] + 8) )
      {
        do
        {
          NtfsDeleteAttributeRecord(a1, v7, 7, (__int64)v26);
          if ( v26[5] )
          {
            LODWORD(v21) = 0;
            v18 = NtfsLookupExternalAttribute(
                    a1,
                    v7,
                    0x80u,
                    (const UNICODE_STRING *)&NtfsUpcaseInfoName,
                    0LL,
                    0,
                    0LL,
                    v21,
                    (__int64)v26);
          }
          else
          {
            *(_DWORD *)v23 = 0;
            v18 = NtfsLookupInFileRecord(
                    a1,
                    v7,
                    0LL,
                    128,
                    (PCUNICODE_STRING)&NtfsUpcaseInfoName,
                    0LL,
                    0,
                    0LL,
                    *(size_t *)v23,
                    (__int64)v26);
          }
        }
        while ( v18 );
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, v7, 7, (__int64)v26);
      }
      v4 = 0;
    }
    if ( v5 )
    {
      NtfsCleanupAttributeContext(v14, v26);
      memset(v26, 0, 0x58uLL);
      LODWORD(Size) = 32;
      NtfsCreateAttributeWithValue(
        a1,
        v7,
        0x80u,
        (const UNICODE_STRING *)&NtfsUpcaseInfoName,
        *(void **)(a2 + 800),
        Size,
        0,
        0LL,
        1,
        (PVOID *)v26);
      v4 = 1;
    }
  }
  NtfsCleanupAttributeContext(v14, v26);
  v19 = *(void **)(a2 + 800);
  if ( v19 )
  {
    if ( !v4 )
    {
      ExFreePoolWithTag(v19, 0);
      *(_QWORD *)(a2 + 800) = 0LL;
    }
  }
}
