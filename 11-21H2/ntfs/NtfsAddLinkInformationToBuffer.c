/*
 * XREFs of NtfsAddLinkInformationToBuffer @ 0x1C022031C
 * Callers:
 *     NtfsAddFileEntryToBuffer @ 0x1C01CF93C (NtfsAddFileEntryToBuffer.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00CBED8 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsAddLinkInformationToBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  char v7; // r13
  char v8; // al
  __int64 v9; // rcx
  unsigned int v10; // edx
  unsigned int v11; // r14d
  const void *v12; // r9
  unsigned int v13; // eax
  __int64 v14; // rbx
  char v15; // cl
  int v16; // eax
  size_t Size; // [rsp+38h] [rbp-C0h]
  size_t v19; // [rsp+40h] [rbp-B8h]
  size_t v20; // [rsp+40h] [rbp-B8h]
  unsigned int v21; // [rsp+50h] [rbp-A8h]
  _DWORD *v22; // [rsp+58h] [rbp-A0h]
  void *Src[2]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v24[12]; // [rsp+70h] [rbp-88h] BYREF
  char v25; // [rsp+118h] [rbp+20h] BYREF

  memset(v24, 0, 0x58uLL);
  v6 = 0LL;
  v22 = 0LL;
  *(_OWORD *)Src = 0LL;
  v7 = 0;
  v25 = 0;
  v21 = 0;
  LODWORD(v19) = 0;
  v8 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 48, 0LL, 0LL, 0, 0LL, v19, (__int64)v24);
  while ( v8 )
  {
    v6 = v24[0] + *(unsigned __int16 *)(v24[0] + 20);
    v10 = 2 * *(unsigned __int8 *)(v6 + 64);
    v11 = (v10 + 31) & 0xFFFFFFF8;
    v9 = **(unsigned int **)(a2 + 64);
    if ( (v9 & 0x40) == 0
      || (LOBYTE(v9) = (*(_BYTE *)(v6 + 65) & 1) == 0,
          ((unsigned __int8)-((*(_BYTE *)(v6 + 65) & 3) != 0) & (unsigned __int8)v9) != 0) )
    {
      v12 = (const void *)(v6 + 66);
    }
    else
    {
      v21 = NtfsBuildNormalizedNameWithSystemSpecialCases(a1, a3, (_UNICODE_STRING *)Src, &v25, 0, v6);
      v10 = LOWORD(Src[0]);
      v11 += (LOWORD(Src[0]) + 7) & 0xFFFFFFF8;
      v12 = Src[1];
      v7 = v25;
    }
    v13 = *(_DWORD *)(a2 + 44);
    if ( v13 < v11 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x124D6Bu);
      v21 = -1073741789;
      goto LABEL_28;
    }
    v14 = *(_QWORD *)(a2 + 24);
    *(_DWORD *)(a2 + 48) += v11;
    *(_DWORD *)(a2 + 44) = v13 - v11;
    *(_QWORD *)(a2 + 24) = v14 + v11;
    *(_BYTE *)(a2 + 33) = 1;
    *(_DWORD *)v14 = 0;
    *(_DWORD *)(v14 + 20) = 0;
    *(_QWORD *)(v14 + 8) = *(_QWORD *)v6;
    *(_DWORD *)(v14 + 16) = v10;
    *(_DWORD *)(v14 + 4) = 0;
    v15 = *(_BYTE *)(v6 + 65);
    v16 = 0;
    if ( (v15 & 2) != 0 )
    {
      *(_DWORD *)(v14 + 4) = 2;
      v15 = *(_BYTE *)(v6 + 65);
      v16 = 2;
    }
    if ( (v15 & 1) != 0 )
      *(_DWORD *)(v14 + 4) = v16 | 1;
    memmove((void *)(v14 + 24), v12, v10);
    *(_BYTE *)(a2 + 33) = 0;
    if ( v22 )
      *v22 = v14 - (_DWORD)v22;
    else
      *(_DWORD *)(*(_QWORD *)a2 + 24LL) = v14 - *(_QWORD *)a2;
    v22 = (_DWORD *)v14;
    if ( v7 )
      RtlFreeUnicodeString((PUNICODE_STRING)Src);
    v7 = 0;
    v25 = 0;
    if ( v24[5] )
    {
      LODWORD(Size) = 0;
      v8 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v24);
    }
    else
    {
      LODWORD(v20) = 0;
      v8 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, v20, (__int64)v24);
    }
  }
  if ( !v6 )
  {
    v9 = 0xFFFFFFFFFFFFLL;
    if ( (*(_QWORD *)(a3 + 8) & 0xFFFFFFFFFFFFuLL) >= 0x10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x124DC5u);
      NtfsRaiseStatusInternal(a1, -1073741566, 0, a3, 1199557LL);
    }
  }
LABEL_28:
  NtfsCleanupAttributeContext(v9, v24);
  if ( NtfsStatusDebugFlags
    && v21 != 294
    && v21
    && v21 - 298 > 1
    && v21 < 0xFFFFFFED
    && v21 != -1073741608
    && v21 != -1073741802
    && v21 != -1073741807
    && v21 + 2147483643 > 1
    && v21 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v21, 0x124DCEu);
  }
  return v21;
}
