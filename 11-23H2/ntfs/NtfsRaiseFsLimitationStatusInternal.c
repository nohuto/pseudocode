/*
 * XREFs of NtfsRaiseFsLimitationStatusInternal @ 0x1C024F2F4
 * Callers:
 *     NtfsMapAttributeValue @ 0x1C00F3710 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromMemory @ 0x1C0103450 (NtfsUpdateScbFromMemory.c)
 *     NtOfsSetLength @ 0x1C0119F9C (NtOfsSetLength.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     SplitFileRecord @ 0x1C013DED4 (SplitFileRecord.c)
 *     NtfsAddToAttributeList @ 0x1C0168E90 (NtfsAddToAttributeList.c)
 *     NtfsExtendBitmap @ 0x1C018716C (NtfsExtendBitmap.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 */

void __fastcall __noreturn NtfsRaiseFsLimitationStatusInternal(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v9; // edx
  void *v10; // rcx
  char *PoolWithTag; // rax
  __int64 v12; // rcx
  char *v13; // rbx
  _OWORD *ActivityIdThread; // rax
  _OWORD v15[3]; // [rsp+38h] [rbp-30h] BYREF

  v9 = *(_DWORD *)(a2 + 20);
  if ( ((int)(v9 + 0x80000000) < 0 || v9 == -1073740761) && *(_QWORD *)(a2 + 96) && a3 )
  {
    memset(v15, 0, 24);
    v10 = *(void **)(a2 + 480);
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0);
      *(_QWORD *)(a2 + 480) = 0LL;
    }
    PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, 0x28uLL, 0x4E46744Eu);
    v13 = PoolWithTag;
    if ( PoolWithTag )
    {
      *(_OWORD *)PoolWithTag = 0LL;
      *((_OWORD *)PoolWithTag + 1) = 0LL;
      *((_QWORD *)PoolWithTag + 4) = 0LL;
      ActivityIdThread = *(_OWORD **)(a2 + 112);
      if ( ActivityIdThread || (ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v12)) != 0LL )
      {
        *(_OWORD *)((char *)v15 + 8) = *ActivityIdThread;
        ActivityIdThread = (_OWORD *)((char *)v15 + 8);
      }
      if ( ActivityIdThread )
        *(_OWORD *)(v13 + 8) = *ActivityIdThread;
      *(_DWORD *)v13 = 2;
      *((_DWORD *)v13 + 1) = a1;
      *((_QWORD *)v13 + 3) = *(_QWORD *)(a3 + 8);
      *((_QWORD *)v13 + 4) = a4;
      *(_QWORD *)(a2 + 480) = v13;
      v13 = 0LL;
    }
    if ( v13 )
      ExFreePoolWithTag(v13, 0);
  }
  NtfsRaiseStatusInternal(a2, -1073740761, 0, a3, a5);
}
