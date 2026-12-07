/*
 * XREFs of NtfsFindInFileRecord
 * Callers:
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateAttributeWithValue
 *     NtfsFillStatInfoFromMftRecord
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 * Callees:
 *     memcmp
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCollateNames
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsFindInFileRecord(
        _LIST_ENTRY *a1,
        __int64 a2,
        unsigned int *a3,
        unsigned __int64 *a4,
        unsigned int a5,
        PCUNICODE_STRING ConstantNameB,
        BOOLEAN a7,
        void *Source1,
        unsigned int a9,
        _DWORD *a10)
{
  _LIST_ENTRY *Flink; // rax
  unsigned __int64 v11; // rbx
  const WCHAR *v15; // r15
  __int64 Blink_low; // rdx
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
  _DWORD *v28; // rax
  int v29; // esi
  UNICODE_STRING ConstantNameA; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v31; // [rsp+90h] [rbp+8h]
  const WCHAR *v32; // [rsp+A0h] [rbp+18h]

  Flink = a1[6].Flink;
  v11 = (unsigned __int64)a3;
  v15 = (const WCHAR *)Flink[49].Flink;
  LODWORD(Flink) = HIDWORD(Flink[48].Blink);
  *a4 = (unsigned __int64)a3;
  v32 = v15;
  v31 = (unsigned int)Flink;
  if ( a5 < *a3 )
  {
    return 0;
  }
  while ( 1 )
  {
    if ( !*(_DWORD *)(v11 + 4) )
    {
      v27 = (int)a10;
      if ( a2 )
      {
        v28 = (_DWORD *)(a2 + 8);
        v29 = a2 + 8;
      }
      else
      {
        v28 = a10;
        v29 = 8;
      }
      if ( !a2 )
      {
        v29 = 8;
      }
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x5100035555LL, (__int64)a4, v28, 0LL, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, v11, (_LIST_ENTRY *)0x5100035555LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35555u);
      }
      if ( a2 )
      {
        v27 = v29;
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, v27, 0, 218453LL);
      __debugbreak();
    }
    if ( a5 != *(_DWORD *)v11 )
    {
      goto LABEL_4;
    }
    if ( ConstantNameB )
    {
      break;
    }
    if ( !Source1 )
    {
      return 1;
    }
    v23 = *(_DWORD *)(v11 + 16);
    if ( a9 < v23 )
    {
      v23 = a9;
    }
    v24 = RtlCompareMemory(Source1, (const void *)(v11 + *(unsigned __int16 *)(v11 + 20)), v23);
    if ( v24 == v23 )
    {
      v26 = *(_DWORD *)(v11 + 16);
      if ( a9 == v26 )
      {
        return 1;
      }
      if ( a9 < v26 )
      {
        return 0;
      }
    }
    else if ( *((_BYTE *)Source1 + v24) < *(_BYTE *)(v24 + (unsigned __int64)*(unsigned __int16 *)(v11 + 20) + v11) )
    {
      return 0;
    }
    v15 = v32;
LABEL_4:
    v11 += *(unsigned int *)(v11 + 4);
    Blink_low = LODWORD(a1[6].Flink[22].Blink);
    v17 = *a4 & -LODWORD(a1[6].Flink[22].Blink);
    if ( a2 )
    {
      if ( v11 < v17 || v11 >= v17 + Blink_low )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0xA8000355FCLL, (__int64)a4, (_DWORD *)(a2 + 8), 0LL, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xA8000355FCLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x355FCu);
        }
        NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, a2 + 8, 0, 218620LL);
        __debugbreak();
      }
    }
    else if ( v11 < v17 || v11 >= v17 + Blink_low )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x2130003560FLL, (__int64)a4, a10, 0LL, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, v11, (_LIST_ENTRY *)0x2130003560FLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3560Fu);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, (_DWORD)a10, 0, 218639LL);
      __debugbreak();
    }
    *a4 = v11;
    if ( a5 < *(_DWORD *)v11 )
    {
      return 0;
    }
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
    {
      return 1;
    }
    goto LABEL_13;
  }
  if ( v20 != ConstantNameB->Length || memcmp(v21, ConstantNameB->Buffer, v20) )
  {
LABEL_13:
    v22 = NtfsCollateNames((__int64)v15, v31, &ConstantNameB->Length, &ConstantNameA.Length, 1u, 1);
    if ( v22 == -1 )
    {
      return 0;
    }
    if ( !v22 )
    {
      v25 = NtfsCollateNames((__int64)v15, v31, &ConstantNameB->Length, &ConstantNameA.Length, 1u, 0);
      if ( v25 == -1 )
      {
        return 0;
      }
    }
    goto LABEL_4;
  }
  return 1;
}
