/*
 * XREFs of NtfsQueryAlternateNameInfo @ 0x1C00CA0A4
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00F4B00 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsQueryAlternateNameInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int *a5)
{
  int v7; // r15d
  unsigned int v8; // ebx
  __int64 v9; // rsi
  unsigned int v10; // r8d
  unsigned int v12; // esi
  __int64 v13; // rcx
  char i; // dl
  __int64 v15; // rcx
  __int64 v16; // rdx
  char v17; // al
  size_t Size; // [rsp+38h] [rbp-A0h]
  size_t v19; // [rsp+40h] [rbp-98h]
  void *Src[2]; // [rsp+50h] [rbp-88h]
  __int64 v21[12]; // [rsp+60h] [rbp-78h] BYREF

  v7 = a1;
  v8 = 0;
  if ( !a3 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v10 = 988004;
      goto LABEL_5;
    }
    return (unsigned int)-1073741772;
  }
  v9 = *(_QWORD *)(a3 + 72);
  if ( (*(_BYTE *)(*(_QWORD *)(v9 + 192) + 65LL) & 3) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v10 = 988014;
LABEL_5:
      v8 = -1073741772;
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, v10);
      return v8;
    }
    return (unsigned int)-1073741772;
  }
  if ( *a5 < 6 )
  {
    *a5 = 0;
    NtfsRaiseStatusInternal(a1, -2147483643, 0, 0, 988024LL);
  }
  *(_DWORD *)a4 = 0;
  *(_WORD *)(a4 + 4) = 0;
  *a5 -= 4;
  memset(v21, 0, 0x58uLL);
  if ( (*(_BYTE *)(*(_QWORD *)(v9 + 192) + 65LL) & 2) != 0 )
  {
    *(_OWORD *)Src = *(_OWORD *)(v9 + 72);
LABEL_10:
    v12 = LOWORD(Src[0]);
    if ( *a5 < LOWORD(Src[0]) )
    {
      v8 = -2147483643;
      v12 = *a5;
    }
    memmove((void *)(a4 + 4), Src[1], v12);
    *(_DWORD *)a4 = v12;
    *a5 -= v12;
  }
  else
  {
    for ( i = NtfsLookupInFileRecord(v7, *(_QWORD *)(a2 + 176), 0LL, 0LL, 0, 0LL, 0, (__int64)v21); i; i = v17 )
    {
      v15 = v21[0] + *(unsigned __int16 *)(v21[0] + 20);
      if ( (*(_BYTE *)(v15 + 65) & 2) != 0 )
      {
        LOWORD(Src[0]) = 2 * *(unsigned __int8 *)(v15 + 64);
        Src[1] = (void *)(v15 + 66);
        goto LABEL_10;
      }
      v16 = *(_QWORD *)(a2 + 176);
      if ( v21[5] )
      {
        LODWORD(Size) = 0;
        v17 = NtfsLookupExternalAttribute(v7, v16, 0LL, 0, 0LL, Size, (__int64)v21);
      }
      else
      {
        LODWORD(v19) = 0;
        v17 = NtfsLookupInFileRecord(v7, v16, 0LL, 0LL, 0, 0LL, v19, (__int64)v21);
      }
    }
    v8 = -1073741772;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xF13BFu);
  }
  NtfsCleanupAttributeContext(v13, v21);
  return v8;
}
