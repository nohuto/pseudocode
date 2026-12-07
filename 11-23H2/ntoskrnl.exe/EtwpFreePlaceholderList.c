/*
 * XREFs of EtwpFreePlaceholderList
 * Callers:
 *     EtwpFreeCompression
 *     EtwpFreeTraceBufferPool
 *     EtwpInitializeCompression
 * Callees:
 *     ExFreePoolWithTag
 *     Feature_150895928__private_IsEnabledDeviceUsage
 *     RtlpInterlockedPopEntrySList
 */

void __fastcall EtwpFreePlaceholderList(__int64 a1)
{
  __int64 v2; // rbx
  PSLIST_ENTRY v3; // rcx

  if ( !(unsigned int)Feature_150895928__private_IsEnabledDeviceUsage() )
  {
    v2 = 0LL;
    goto LABEL_4;
  }
  v2 = 1LL;
  if ( (*(_DWORD *)(a1 + 12) & 0x4000000) != 0 )
  {
    while ( 1 )
    {
LABEL_4:
      if ( v2 )
      {
        v3 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)(a1 + 1200));
        if ( !v3 )
        {
          return;
        }
      }
      else
      {
        v3 = *(PSLIST_ENTRY *)(a1 + 1184);
        if ( !v3 )
        {
          return;
        }
        *(_QWORD *)(a1 + 1184) = v3->Next;
      }
      ExFreePoolWithTag(&v3[-2], 0);
    }
  }
}
