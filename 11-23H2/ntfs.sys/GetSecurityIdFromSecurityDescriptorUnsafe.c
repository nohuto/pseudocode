/*
 * XREFs of GetSecurityIdFromSecurityDescriptorUnsafe
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor
 *     NtfsUpgradeSecurity
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedFcb
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsAddRecords
 *     NtOfsLookupSecurityDescriptorInIndex
 *     NtOfsPutData
 *     NtOfsQueryLength
 *     NtOfsSetLength
 */

__int64 __fastcall GetSecurityIdFromSecurityDescriptorUnsafe(_LIST_ENTRY *a1, __int64 a2)
{
  int Flink; // ebx
  _DWORD *v5; // r14
  _LIST_ENTRY *v6; // rdx
  __int64 Length; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rbx
  __int64 v10; // r9
  unsigned __int64 v11; // r8
  unsigned int v12; // ebx
  __int64 v13; // r8
  __int64 v14; // r8
  unsigned __int64 v15; // rdx
  _QWORD v17[4]; // [rsp+38h] [rbp-70h] BYREF
  _QWORD v18[10]; // [rsp+58h] [rbp-50h] BYREF

  NtfsAcquireSharedFcb((__int64)a1, (__int64)a1[6].Flink[6].Blink[11].Flink, (__int64)a1[6].Flink[6].Blink, 0);
  Flink = (int)a1[6].Flink[281].Flink;
  NtOfsLookupSecurityDescriptorInIndex(a1, (_DWORD *)a2);
  v5 = (_DWORD *)(a2 + 12);
  if ( !*(_DWORD *)(a2 + 12) )
  {
    v6 = a1[6].Flink;
    if ( (HIDWORD(v6->Flink) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x1F172Eu);
      }
      NtfsRaiseStatusInternal(a1, 0xC00000A2, 0LL, 0LL, 2037550LL);
    }
    NtfsReleaseFcbEx((__int64)a1, (__int64)v6[6].Blink[11].Flink, 0);
    NtfsAcquireExclusiveScbEx(a1, (__int64)a1[6].Flink[6].Blink, 0);
    if ( Flink == LODWORD(a1[6].Flink[281].Flink) || (NtOfsLookupSecurityDescriptorInIndex(a1, (_DWORD *)a2), !*v5) )
    {
      *v5 = LODWORD(a1[6].Flink[281].Flink)++;
      Length = NtOfsQueryLength((__int64)a1[6].Flink[6].Blink);
      v8 = Length & 0xFFFFFFFFFFFBFFFFuLL;
      v9 = ((Length & 0xFFFFFFFFFFFBFFFFuLL) + 15) & 0xFFFFFFFFFFFFFFF0uLL;
      *(_QWORD *)(a2 + 16) = v9;
      v10 = *(unsigned int *)(a2 + 24);
      v11 = v9;
      if ( 0x40000 - (((Length & 0xFFFBFFFF) + 15) & 0x3FFF0) < (((_DWORD)v10 + 15) & 0xFFFFFFF0) + 20 )
      {
        v15 = ((Length & 0xFFFFFFFFFFFBFFFFuLL) + 15) & 0xFFFFFFFFFFFC0000uLL;
        v11 = v15 + 0x80000;
        *(_QWORD *)(a2 + 16) = v15 + 0x80000;
        LODWORD(v9) = v15 + 0x40000;
      }
      NtOfsSetLength(a1, (__int64)a1[6].Flink[6].Blink, v10 + 0x40000 + v11);
      v12 = v9 - v8;
      NtOfsPutData((__int64)a1, (__int64)a1[6].Flink[6].Blink, v8 + 0x40000, v12, 0LL);
      NtOfsPutData((__int64)a1, (__int64)a1[6].Flink[6].Blink, v8, v12, 0LL);
      NtOfsPutData(
        (__int64)a1,
        (__int64)a1[6].Flink[6].Blink,
        *(_QWORD *)(a2 + 16),
        *(_DWORD *)(a2 + 24),
        (unsigned __int64 *)(a2 + 8));
      NtOfsPutData(
        (__int64)a1,
        (__int64)a1[6].Flink[6].Blink,
        *(_QWORD *)(a2 + 16) + 0x40000LL,
        *(_DWORD *)(a2 + 24),
        (unsigned __int64 *)(a2 + 8));
      v17[0] = 4LL;
      v17[1] = a2 + 12;
      v17[2] = 20LL;
      v17[3] = a2 + 8;
      NtOfsAddRecords(a1, (__int64)a1[6].Flink[7].Flink, v13, (__int64)v17);
      v18[0] = 8LL;
      v18[1] = a2 + 8;
      v18[2] = 20LL;
      v18[3] = a2 + 8;
      NtOfsAddRecords(a1, (__int64)a1[6].Flink[7].Blink, v14, (__int64)v18);
    }
  }
  NtfsReleaseFcbEx((__int64)a1, (__int64)a1[6].Flink[6].Blink[11].Flink, 0);
  return (unsigned int)*v5;
}
