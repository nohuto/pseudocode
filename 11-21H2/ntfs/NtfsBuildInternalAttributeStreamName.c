/*
 * XREFs of NtfsBuildInternalAttributeStreamName @ 0x1C00CC2CC
 * Callers:
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsSystemFileName @ 0x1C00CC494 (NtfsSystemFileName.c)
 */

char __fastcall NtfsBuildInternalAttributeStreamName(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // r8
  const UNICODE_STRING *v8; // rdi
  __int16 v9; // r9
  unsigned int v10; // edx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // r15
  __int64 v14; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF

  v6 = NtfsSystemFileName(*(_QWORD *)(a2 + 176));
  v8 = (const UNICODE_STRING *)v6;
  if ( v6 )
  {
    v9 = *(_WORD *)(a2 + 256);
    if ( v9 || ((*(_DWORD *)(a2 + 248) - 128) & 0xFFFFFFDF) != 0 )
    {
      v10 = *(_DWORD *)(a2 + 248);
      v11 = *(_QWORD *)(a2 + 184);
      v12 = (v10 >> 4) - 1;
      DestinationString = 0LL;
      if ( *(_DWORD *)(v11 + 4696) <= (unsigned int)v12
        || (v10 & 0xF) != 0
        || (v13 = *(_QWORD *)(v11 + 4688) + 160 * v12, *(_DWORD *)(v13 + 128) != v10) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000E5, 0x50202u);
        NtfsRaiseStatusInternal(a1, -1073741595, 0, *(_QWORD *)(a2 + 176), 328194LL);
      }
      v14 = -1LL;
      do
        ++v14;
      while ( *(_WORD *)(v13 + 2 * v14) );
      DestinationString.Length = v9 + v8->Length + 2 * (v14 + 2);
      DestinationString.MaximumLength = DestinationString.Length;
      DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag(PoolType, DestinationString.Length, 0x3066744Eu);
      if ( DestinationString.Buffer )
      {
        RtlCopyUnicodeString(&DestinationString, v8);
        RtlAppendUnicodeStringToString(&DestinationString, &NtfsColonString);
        RtlAppendUnicodeStringToString(&DestinationString, (PCUNICODE_STRING)(a2 + 256));
        RtlAppendUnicodeStringToString(&DestinationString, &NtfsColonString);
        RtlAppendUnicodeToString(&DestinationString, (PCWSTR)v13);
        *(_WORD *)(a3 + 2) = DestinationString.MaximumLength;
        *(_WORD *)a3 = DestinationString.Length;
        *(_QWORD *)(a3 + 8) = DestinationString.Buffer;
        return 1;
      }
    }
    else
    {
      *(_WORD *)(v7 + 2) = *(_WORD *)(v6 + 2);
      *(_WORD *)v7 = *(_WORD *)v6;
      *(_QWORD *)(v7 + 8) = *(_QWORD *)(v6 + 8);
    }
  }
  return 0;
}
