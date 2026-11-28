/*
 * XREFs of NtfsBuildEaList @ 0x1C010F4FC
 * Callers:
 *     NtfsCommonSetEa @ 0x1C010EE20 (NtfsCommonSetEa.c)
 *     NtfsAddEa @ 0x1C01465B4 (NtfsAddEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteEa @ 0x1C010D910 (NtfsDeleteEa.c)
 *     NtfsAppendEa @ 0x1C010F684 (NtfsAppendEa.c)
 *     NtfsLocateEaByName @ 0x1C011B55C (NtfsLocateEaByName.c)
 *     NtfsIsEaNameValid @ 0x1C011B608 (NtfsIsEaNameValid.c)
 */

__int64 __fastcall NtfsBuildEaList(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _QWORD *a6, _DWORD *a7)
{
  int v7; // edi
  signed int v8; // ebx
  unsigned int i; // ebp
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  unsigned int v18; // r8d
  STRING String2; // [rsp+20h] [rbp-38h] BYREF
  __int64 v20; // [rsp+60h] [rbp+8h] BYREF

  v20 = a1;
  String2 = 0LL;
  v7 = 0;
  v8 = 0;
  for ( i = 0; ; i += *(_DWORD *)v13 )
  {
    v13 = a4 + i;
    String2.Length = *(unsigned __int8 *)(v13 + 5);
    String2.MaximumLength = String2.Length;
    String2.Buffer = (PCHAR)(v13 + 8);
    if ( !(unsigned __int8)NtfsIsEaNameValid(&String2) )
    {
      v8 = -2147483629;
      *a6 = i;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_14;
      v18 = 919962;
      goto LABEL_30;
    }
    if ( (*(_BYTE *)(v13 + 4) & 0x7F) != 0 )
    {
      v8 = -2147483629;
      *a6 = i;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_14;
      v18 = 919974;
      goto LABEL_30;
    }
    if ( RtlPrefixString(&KernelEaNamePrefix, &String2, 1u) )
    {
      if ( !a5 )
        goto LABEL_12;
      if ( *(_WORD *)(v13 + 6) )
        v7 |= RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) != 0 ? 4 : 2;
    }
    else
    {
      v7 |= 1u;
    }
    v14 = *(unsigned int *)(a3 + 8);
    v15 = *(_QWORD *)(a3 + 16);
    LODWORD(v20) = 0;
    if ( (unsigned __int8)NtfsLocateEaByName(v15, v14, &String2, &v20) )
      NtfsDeleteEa(v16, a3, v20);
    if ( *(_WORD *)(v13 + 6) )
      NtfsAppendEa(v16, a3, a4 + i, a2);
LABEL_12:
    if ( !*(_DWORD *)v13 )
      break;
  }
  if ( *(_DWORD *)a3 > 0xFFFBu )
  {
    v8 = -1073741744;
    if ( NtfsStatusDebugFlags )
    {
      v18 = 920071;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v18);
    }
  }
LABEL_14:
  if ( a7 )
  {
    if ( v8 < 0 )
      v7 = 0;
    *a7 = v7;
  }
  if ( NtfsStatusDebugFlags && v8 )
    NtfsStatusTraceAndDebugInternal(0LL, v8, 0xE0A14u);
  return (unsigned int)v8;
}
