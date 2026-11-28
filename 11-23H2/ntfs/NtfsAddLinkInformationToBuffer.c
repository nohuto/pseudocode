/*
 * XREFs of NtfsAddLinkInformationToBuffer @ 0x1C01DC1AC
 * Callers:
 *     NtfsAddFileEntryToBuffer @ 0x1C01DBF9A (NtfsAddFileEntryToBuffer.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C01031F4 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsAddLinkInformationToBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rsi
  char v6; // r12
  char v7; // al
  __int64 v8; // rcx
  size_t v9; // r8
  unsigned int v10; // r14d
  _BYTE *v11; // rdi
  __int64 v12; // rdx
  const void *v13; // r10
  unsigned int v14; // r9d
  __int64 v15; // rbx
  int v16; // ecx
  size_t v18; // [rsp+38h] [rbp-C0h]
  unsigned int v19; // [rsp+50h] [rbp-A8h]
  _DWORD *v20; // [rsp+58h] [rbp-A0h]
  void *Src[2]; // [rsp+60h] [rbp-98h] BYREF
  _QWORD v22[12]; // [rsp+70h] [rbp-88h] BYREF
  char v24; // [rsp+118h] [rbp+20h] BYREF

  memset(v22, 0, 0x58uLL);
  v5 = 0LL;
  v20 = 0LL;
  *(_OWORD *)Src = 0LL;
  v6 = 0;
  v24 = 0;
  v19 = 0;
  v7 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v22);
  while ( v7 )
  {
    v5 = v22[0] + *(unsigned __int16 *)(v22[0] + 20LL);
    v9 = 2 * (unsigned int)*(unsigned __int8 *)(v5 + 64);
    v10 = (v9 + 31) & 0xFFFFFFF8;
    v11 = (_BYTE *)(v5 + 65);
    v12 = a2;
    v8 = **(unsigned int **)(a2 + 64);
    if ( (v8 & 0x40) == 0
      || (LOBYTE(v8) = (*v11 & 1) == 0, ((unsigned __int8)-((*v11 & 3) != 0) & (unsigned __int8)v8) != 0) )
    {
      v13 = (const void *)(v5 + 66);
    }
    else
    {
      v19 = NtfsBuildNormalizedNameWithSystemSpecialCases(a1, a3, (_UNICODE_STRING *)Src, &v24, 0, v5);
      v9 = LOWORD(Src[0]);
      v10 += (LOWORD(Src[0]) + 7) & 0xFFFFFFF8;
      v13 = Src[1];
      v6 = v24;
      v12 = a2;
    }
    v14 = *(_DWORD *)(v12 + 44);
    if ( v14 < v10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x124D16u);
      v19 = -1073741789;
      goto LABEL_28;
    }
    v15 = *(_QWORD *)(v12 + 24);
    *(_DWORD *)(v12 + 48) += v10;
    *(_DWORD *)(v12 + 44) = v14 - v10;
    *(_QWORD *)(v12 + 24) = v15 + v10;
    *(_BYTE *)(v12 + 33) = 1;
    *(_DWORD *)v15 = 0;
    *(_DWORD *)(v15 + 20) = 0;
    *(_QWORD *)(v15 + 8) = *(_QWORD *)v5;
    *(_DWORD *)(v15 + 16) = v9;
    *(_DWORD *)(v15 + 4) = 0;
    v16 = 0;
    if ( (*v11 & 2) != 0 )
    {
      *(_DWORD *)(v15 + 4) = 2;
      v16 = 2;
    }
    if ( (*v11 & 1) != 0 )
      *(_DWORD *)(v15 + 4) = v16 | 1;
    memmove((void *)(v15 + 24), v13, v9);
    *(_BYTE *)(a2 + 33) = 0;
    if ( v20 )
      *v20 = v15 - (_DWORD)v20;
    else
      *(_DWORD *)(*(_QWORD *)a2 + 24LL) = v15 - *(_QWORD *)a2;
    v20 = (_DWORD *)v15;
    if ( v6 )
      RtlFreeUnicodeString((PUNICODE_STRING)Src);
    v6 = 0;
    v24 = 0;
    if ( v22[5] )
    {
      LODWORD(v18) = 0;
      v7 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, v18, (__int64)v22);
    }
    else
    {
      v7 = NtfsLookupInFileRecord(a1, a3, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v22);
    }
  }
  if ( !v5 )
  {
    v8 = 0xFFFFFFFFFFFFLL;
    if ( (*(_QWORD *)(a3 + 8) & 0xFFFFFFFFFFFFuLL) >= 0x10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x124D70u);
      NtfsRaiseStatusInternal(a1, -1073741566, 0, a3, 1199472LL);
    }
  }
LABEL_28:
  NtfsCleanupAttributeContext(v8, v22);
  if ( NtfsStatusDebugFlags
    && v19 != 294
    && v19
    && v19 - 298 > 1
    && v19 < 0xFFFFFFED
    && v19 != -1073741608
    && v19 != -1073741802
    && v19 != -1073741807
    && v19 + 2147483643 > 1
    && v19 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v19, 0x124D79u);
  }
  return v19;
}
