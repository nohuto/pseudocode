/*
 * XREFs of NtfsFindInFileRecord @ 0x1C00FF040
 * Callers:
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0121AF4 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C0201350 (NtfsFillStatInfoFromMftRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C00378D0 (memcmp.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCollateNames @ 0x1C00D1E24 (NtfsCollateNames.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsFindInFileRecord(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        unsigned __int64 *a4,
        unsigned int a5,
        PCUNICODE_STRING ConstantNameB,
        BOOLEAN a7,
        void *Source1,
        unsigned int a9,
        __int64 a10)
{
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  const WCHAR *v15; // r15
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  __int64 v19; // r9
  USHORT v20; // cx
  WCHAR *v21; // r9
  int v22; // eax
  unsigned int v23; // r15d
  unsigned int v24; // eax
  int v25; // eax
  unsigned int v26; // eax
  int v27; // edi
  __int64 v28; // rax
  int v29; // esi
  UNICODE_STRING ConstantNameA; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v31; // [rsp+90h] [rbp+8h]
  const WCHAR *v32; // [rsp+A0h] [rbp+18h]

  v10 = *(_QWORD *)(a1 + 96);
  v11 = (unsigned __int64)a3;
  v15 = *(const WCHAR **)(v10 + 784);
  LODWORD(v10) = *(_DWORD *)(v10 + 780);
  *a4 = (unsigned __int64)a3;
  v32 = v15;
  v31 = v10;
  if ( a5 < *a3 )
    return 0;
  while ( 1 )
  {
    if ( !*(_DWORD *)(v11 + 4) )
    {
      v27 = a10;
      if ( a2 )
      {
        v28 = a2 + 8;
        v29 = a2 + 8;
      }
      else
      {
        v28 = a10;
        v29 = 8;
      }
      if ( !a2 )
        v29 = 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218439, (_DWORD)a4, v28, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v11, (_LIST_ENTRY *)0x5100035547LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35547u);
      if ( a2 )
        v27 = v29;
      NtfsRaiseStatusInternal(a1, -1073741566, v27, 0, 218439LL);
    }
    if ( a5 != *(_DWORD *)v11 )
      goto LABEL_4;
    if ( ConstantNameB )
      break;
    if ( !Source1 )
      return 1;
    v23 = *(_DWORD *)(v11 + 16);
    if ( a9 < v23 )
      v23 = a9;
    v24 = RtlCompareMemory(Source1, (const void *)(v11 + *(unsigned __int16 *)(v11 + 20)), v23);
    if ( v24 == v23 )
    {
      v26 = *(_DWORD *)(v11 + 16);
      if ( a9 == v26 )
        return 1;
      if ( a9 < v26 )
        return 0;
    }
    else if ( *((_BYTE *)Source1 + v24) < *(_BYTE *)(v24 + (unsigned __int64)*(unsigned __int16 *)(v11 + 20) + v11) )
    {
      return 0;
    }
    v15 = v32;
LABEL_4:
    v11 += *(unsigned int *)(v11 + 4);
    v16 = *(unsigned int *)(*(_QWORD *)(a1 + 96) + 360LL);
    v17 = *a4 & -*(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL);
    if ( a2 )
    {
      if ( v11 < v17 || v11 >= v17 + v16 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218606, (_DWORD)a4, a2 + 8, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA8000355EELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x355EEu);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, 0, 218606LL);
      }
    }
    else if ( v11 < v17 || v11 >= v17 + v16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218625, (_DWORD)a4, a10, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v11, (_LIST_ENTRY *)0x21300035601LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35601u);
      NtfsRaiseStatusInternal(a1, -1073741566, a10, 0, 218625LL);
    }
    *a4 = v11;
    if ( a5 < *(_DWORD *)v11 )
      return 0;
  }
  v19 = *(unsigned __int16 *)(v11 + 10);
  v20 = 2 * *(unsigned __int8 *)(v11 + 9);
  *(_DWORD *)(&ConstantNameA.MaximumLength + 1) = 0;
  v21 = (WCHAR *)(v11 + v19);
  ConstantNameA.Length = v20;
  ConstantNameA.MaximumLength = v20;
  ConstantNameA.Buffer = v21;
  if ( a7 )
  {
    if ( FsRtlAreNamesEqual(&ConstantNameA, ConstantNameB, a7, v15) )
      return 1;
    goto LABEL_13;
  }
  if ( v20 != ConstantNameB->Length || memcmp(v21, ConstantNameB->Buffer, v20) )
  {
LABEL_13:
    v22 = NtfsCollateNames((__int64)v15, v31, &ConstantNameB->Length, &ConstantNameA.Length, 1u, 1);
    if ( v22 == -1 )
      return 0;
    if ( !v22 )
    {
      v25 = NtfsCollateNames((__int64)v15, v31, &ConstantNameB->Length, &ConstantNameA.Length, 1u, 0);
      if ( v25 == -1 )
        return 0;
    }
    goto LABEL_4;
  }
  return 1;
}
