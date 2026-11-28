/*
 * XREFs of NtfsBuildEaList @ 0x1C01497A4
 * Callers:
 *     NtfsAddEa @ 0x1C01179E4 (NtfsAddEa.c)
 *     NtfsCommonSetEa @ 0x1C0149060 (NtfsCommonSetEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteEa @ 0x1C0146690 (NtfsDeleteEa.c)
 *     NtfsAppendEa @ 0x1C0148DB8 (NtfsAppendEa.c)
 *     NtfsLocateEaByName @ 0x1C0148F14 (NtfsLocateEaByName.c)
 *     NtfsIsEaNameValid @ 0x1C0149930 (NtfsIsEaNameValid.c)
 */

__int64 __fastcall NtfsBuildEaList(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _QWORD *a6, _DWORD *a7)
{
  int v7; // edi
  unsigned int i; // r14d
  __int64 v12; // rbx
  _WORD *v13; // rsi
  unsigned int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // rcx
  signed int v17; // ebx
  unsigned int v19; // r8d
  STRING String2; // [rsp+20h] [rbp-38h] BYREF
  __int64 v21; // [rsp+60h] [rbp+8h] BYREF

  v21 = a1;
  String2 = 0LL;
  v7 = 0;
  for ( i = 0; ; i += *(_DWORD *)v12 )
  {
    v12 = i + a4;
    String2.Length = *(unsigned __int8 *)(v12 + 5);
    String2.MaximumLength = String2.Length;
    String2.Buffer = (PCHAR)(v12 + 8);
    if ( !(unsigned __int8)NtfsIsEaNameValid(&String2) )
    {
      v17 = -2147483629;
      *a6 = i;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_14;
      v19 = 919968;
      goto LABEL_30;
    }
    if ( (*(_BYTE *)(v12 + 4) & 0x7F) != 0 )
    {
      v17 = -2147483629;
      *a6 = i;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_14;
      v19 = 919980;
      goto LABEL_30;
    }
    if ( RtlPrefixString(&KernelEaNamePrefix, &String2, 1u) )
    {
      if ( !a5 )
        goto LABEL_12;
      v13 = (_WORD *)(v12 + 6);
      if ( *(_WORD *)(v12 + 6) )
        v7 |= RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) != 0 ? 4 : 2;
    }
    else
    {
      v7 |= 1u;
      v13 = (_WORD *)(v12 + 6);
    }
    v14 = *(_DWORD *)(a3 + 8);
    v15 = *(_QWORD *)(a3 + 16);
    LODWORD(v21) = 0;
    if ( NtfsLocateEaByName(v15, v14, &String2, &v21) )
      NtfsDeleteEa(v16, a3, v21);
    if ( *v13 )
      NtfsAppendEa(v16, a3, i + a4, a2);
LABEL_12:
    if ( !*(_DWORD *)v12 )
      break;
  }
  v17 = 0;
  if ( *(_DWORD *)a3 > 0xFFFBu )
  {
    v17 = -1073741744;
    if ( NtfsStatusDebugFlags )
    {
      v19 = 920077;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, v17, v19);
    }
  }
LABEL_14:
  if ( a7 )
  {
    if ( v17 < 0 )
      v7 = 0;
    *a7 = v7;
  }
  if ( NtfsStatusDebugFlags && v17 )
    NtfsStatusTraceAndDebugInternal(0LL, v17, 0xE0A1Au);
  return (unsigned int)v17;
}
