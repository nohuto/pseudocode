/*
 * XREFs of NtfsQueryAlternateNameInfo @ 0x1C01687C0
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00D8E70 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsQueryAlternateNameInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int *a5)
{
  unsigned int v8; // ebx
  __int64 v9; // rsi
  unsigned int v10; // esi
  __int64 v11; // rcx
  char i; // dl
  unsigned __int8 *v13; // rcx
  __int64 v14; // rdx
  char v15; // al
  unsigned int v17; // r8d
  size_t v18; // [rsp+38h] [rbp-A0h]
  void *Src[2]; // [rsp+50h] [rbp-88h]
  _QWORD v20[12]; // [rsp+60h] [rbp-78h] BYREF

  v8 = 0;
  if ( !a3 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v17 = 988003;
      goto LABEL_23;
    }
    return (unsigned int)-1073741772;
  }
  v9 = *(_QWORD *)(a3 + 72);
  if ( (*(_BYTE *)(*(_QWORD *)(v9 + 192) + 65LL) & 3) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v17 = 988013;
LABEL_23:
      v8 = -1073741772;
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, v17);
      return v8;
    }
    return (unsigned int)-1073741772;
  }
  if ( *a5 < 6 )
  {
    *a5 = 0;
    NtfsRaiseStatusInternal(a1, -2147483643, 0, 0, 988023LL);
  }
  *(_DWORD *)a4 = 0;
  *(_WORD *)(a4 + 4) = 0;
  *a5 -= 4;
  memset(v20, 0, 0x58uLL);
  if ( (*(_BYTE *)(*(_QWORD *)(v9 + 192) + 65LL) & 2) != 0 )
  {
    *(_OWORD *)Src = *(_OWORD *)(v9 + 72);
LABEL_6:
    v10 = LOWORD(Src[0]);
    if ( *a5 < LOWORD(Src[0]) )
    {
      v8 = -2147483643;
      v10 = *a5;
    }
    memmove((void *)(a4 + 4), Src[1], v10);
    *(_DWORD *)a4 = v10;
    *a5 -= v10;
  }
  else
  {
    for ( i = NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(a2 + 176),
                (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
                0x30u,
                0LL,
                0LL,
                0,
                0LL,
                0,
                (unsigned __int64)v20); i; i = v15 )
    {
      v13 = (unsigned __int8 *)(v20[0] + *(unsigned __int16 *)(v20[0] + 20LL));
      if ( (v13[65] & 2) != 0 )
      {
        LOWORD(Src[0]) = 2 * v13[64];
        Src[1] = v13 + 66;
        goto LABEL_6;
      }
      v14 = *(_QWORD *)(a2 + 176);
      if ( v20[5] )
      {
        LODWORD(v18) = 0;
        v15 = NtfsLookupExternalAttribute(a1, v14, 0x30u, 0LL, 0LL, 0, 0LL, v18, (__int64)v20);
      }
      else
      {
        v15 = NtfsLookupInFileRecord(a1, v14, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v20);
      }
    }
    v8 = -1073741772;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xF13BEu);
  }
  NtfsCleanupAttributeContext(v11, v20);
  return v8;
}
