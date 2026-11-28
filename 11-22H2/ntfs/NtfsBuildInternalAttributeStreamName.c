/*
 * XREFs of NtfsBuildInternalAttributeStreamName @ 0x1C00EE8CC
 * Callers:
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSystemFileName @ 0x1C00EEA9C (NtfsSystemFileName.c)
 */

char __fastcall NtfsBuildInternalAttributeStreamName(__int64 a1, __int64 a2, __int64 a3)
{
  const UNICODE_STRING *v6; // rbx
  __int64 v7; // r8
  __int16 v8; // r9
  int *v9; // rax
  int v10; // edx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // r14
  __int64 v14; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF

  v6 = (const UNICODE_STRING *)NtfsSystemFileName(*(_QWORD *)(a2 + 176));
  if ( v6 )
  {
    v8 = *(_WORD *)(a2 + 256);
    v9 = (int *)(a2 + 248);
    if ( !v8 && (*v9 == 128 || *v9 == 160) )
    {
      *(_WORD *)(v7 + 2) = v6->MaximumLength;
      *(_WORD *)v7 = v6->Length;
      *(_QWORD *)(v7 + 8) = v6->Buffer;
    }
    else
    {
      v10 = *v9;
      v11 = *(_QWORD *)(a2 + 184);
      v12 = ((unsigned int)*v9 >> 4) - 1;
      DestinationString = 0LL;
      if ( *(_DWORD *)(v11 + 4712) <= (unsigned int)v12
        || (v10 & 0xF) != 0
        || (v13 = *(_QWORD *)(v11 + 4704) + 160 * v12, *(_DWORD *)(v13 + 128) != v10) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000E5, 0x50202u);
        NtfsRaiseStatusInternal(a1, -1073741595, 0, *(_QWORD *)(a2 + 176), 328194LL);
      }
      v14 = -1LL;
      do
        ++v14;
      while ( *(_WORD *)(v13 + 2 * v14) );
      DestinationString.Length = v8 + v6->Length + 2 * (v14 + 2);
      DestinationString.MaximumLength = DestinationString.Length;
      DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag(PoolType, DestinationString.Length, 0x3066744Eu);
      if ( DestinationString.Buffer )
      {
        RtlCopyUnicodeString(&DestinationString, v6);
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
  }
  return 0;
}
