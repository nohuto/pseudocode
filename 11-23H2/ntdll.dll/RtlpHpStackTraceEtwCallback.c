/*
 * XREFs of RtlpHpStackTraceEtwCallback
 * Callers:
 *     <none>
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlpHpMetadataAlloc
 *     RtlpHpMetadataFree
 *     RtlQueryHeapInformation
 */

void __fastcall RtlpHpStackTraceEtwCallback(LPCGUID SourceId, ULONG IsEnabled, UCHAR Level, ULONGLONG MatchAnyKeyword)
{
  signed __int32 *v4; // rax
  signed __int32 *v5; // rdi
  signed __int32 v6; // ebx
  __int128 v7; // [rsp+30h] [rbp-48h] BYREF
  int HeapInformation; // [rsp+40h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-30h]
  __int64 (__fastcall *v10)(char *, size_t, int *); // [rsp+50h] [rbp-28h]
  signed __int32 *v11; // [rsp+58h] [rbp-20h]

  if ( IsEnabled == 2 )
  {
    v7 = RtlpHpEnvHandle;
    v4 = (signed __int32 *)RtlpHpMetadataAlloc(0x4010uLL, 0x4010uLL, 0, &v7);
    v5 = v4;
    if ( v4 )
    {
      v6 = _InterlockedIncrement(&RtlpHpStackTraceLogInstance);
      memset_thunk_772440563353939046(v4 + 1, 0, 0x400CuLL);
      *v5 = v6;
      v9 = -1LL;
      HeapInformation = 2;
      v11 = v5;
      v10 = RtlpHpStackTraceEventWriter;
      RtlQueryHeapInformation(0LL, (HEAP_INFORMATION_CLASS)5, &HeapInformation, 0x28uLL, 0LL);
      v7 = RtlpHpEnvHandle;
      RtlpHpMetadataFree((__int64)v5, &v7);
    }
  }
}
