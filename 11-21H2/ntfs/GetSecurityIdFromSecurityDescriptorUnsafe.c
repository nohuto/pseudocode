/*
 * XREFs of GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C0131820
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00E381C (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsUpgradeSecurity @ 0x1C01A3E08 (NtfsUpgradeSecurity.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtOfsQueryLength @ 0x1C0130FF4 (NtOfsQueryLength.c)
 *     NtOfsAddRecords @ 0x1C01315F4 (NtOfsAddRecords.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C0131B10 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtOfsSetLength @ 0x1C0132678 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C013F120 (NtOfsPutData.c)
 */

__int64 __fastcall GetSecurityIdFromSecurityDescriptorUnsafe(_QWORD *a1, __int64 a2)
{
  int v4; // ebx
  unsigned int *v5; // r14
  __int64 v6; // rdx
  __int64 Length; // rax
  int v8; // r15d
  unsigned __int64 v9; // rbx
  int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // r8
  _QWORD v14[4]; // [rsp+38h] [rbp-70h] BYREF
  _QWORD v15[10]; // [rsp+58h] [rbp-50h] BYREF

  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a1[12] + 104LL) + 176LL), *(_QWORD *)(a1[12] + 104LL), 0);
  v4 = *(_DWORD *)(a1[12] + 4480LL);
  NtOfsLookupSecurityDescriptorInIndex((_DWORD)a1);
  v5 = (unsigned int *)(a2 + 12);
  if ( !*(_DWORD *)(a2 + 12) )
  {
    v6 = a1[12];
    if ( (*(_DWORD *)(v6 + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x1F16CDu);
      NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 2037453LL);
    }
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v6 + 104) + 176LL), 0);
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a1[12] + 104LL), 0);
    if ( v4 == *(_DWORD *)(a1[12] + 4480LL) || (NtOfsLookupSecurityDescriptorInIndex((_DWORD)a1), !*v5) )
    {
      *v5 = (*(_DWORD *)(a1[12] + 4480LL))++;
      Length = NtOfsQueryLength(*(_QWORD *)(a1[12] + 104LL));
      v8 = Length & 0xFFFBFFFF;
      v9 = ((Length & 0xFFFFFFFFFFFBFFFFuLL) + 15) & 0xFFFFFFFFFFFFFFF0uLL;
      *(_QWORD *)(a2 + 16) = v9;
      if ( 0x40000 - (((Length & 0xFFFBFFFF) + 15) & 0x3FFF0) < ((*(_DWORD *)(a2 + 24) + 15) & 0xFFFFFFF0) + 20 )
      {
        v9 = ((Length & 0xFFFFFFFFFFFBFFFFuLL) + 15) & 0xFFFFFFFFFFFC0000uLL;
        *(_QWORD *)(a2 + 16) = v9 + 0x80000;
        LODWORD(v9) = v9 + 0x40000;
      }
      NtOfsSetLength((_DWORD)a1);
      v10 = v9 - v8;
      NtOfsPutData((_DWORD)a1, *(_QWORD *)(a1[12] + 104LL), v8 + 0x40000, v10, 0LL);
      NtOfsPutData((_DWORD)a1, *(_QWORD *)(a1[12] + 104LL), v8, v10, 0LL);
      NtOfsPutData((_DWORD)a1, *(_QWORD *)(a1[12] + 104LL), *(_QWORD *)(a2 + 16), *(_DWORD *)(a2 + 24), a2 + 8);
      NtOfsPutData(
        (_DWORD)a1,
        *(_QWORD *)(a1[12] + 104LL),
        *(_QWORD *)(a2 + 16) + 0x40000,
        *(_DWORD *)(a2 + 24),
        a2 + 8);
      v14[0] = 4LL;
      v14[1] = a2 + 12;
      v14[2] = 20LL;
      v14[3] = a2 + 8;
      NtOfsAddRecords(a1, *(_QWORD *)(a1[12] + 112LL), v11, (__int64)v14);
      v15[0] = 8LL;
      v15[1] = a2 + 8;
      v15[2] = 20LL;
      v15[3] = a2 + 8;
      NtOfsAddRecords(a1, *(_QWORD *)(a1[12] + 120LL), v12, (__int64)v15);
    }
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a1[12] + 104LL) + 176LL), 0);
  return *v5;
}
