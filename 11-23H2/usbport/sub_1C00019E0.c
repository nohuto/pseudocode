/*
 * XREFs of sub_1C00019E0 @ 0x1C00019E0
 * Callers:
 *     sub_1C0004030 @ 0x1C0004030 (sub_1C0004030.c)
 *     sub_1C001A500 @ 0x1C001A500 (sub_1C001A500.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C00019E0(__int64 a1)
{
  __int64 v1; // rbx

  if ( a1 )
  {
    v1 = *(_QWORD *)(a1 - 12);
    if ( v1 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v1 + 4));
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v1 + 16), (PVOID)(a1 - 12));
      if ( MEMORY[0xFFFFF78000000008] - *(_QWORD *)(v1 + 112) > 0x47868C00uLL )
      {
        ExFlushLookasideListEx((PLOOKASIDE_LIST_EX)(v1 + 16));
        *(_QWORD *)(v1 + 112) = MEMORY[0xFFFFF78000000008];
      }
    }
    else
    {
      ExFreePoolWithTag((PVOID)(a1 - 12), 0x70627375u);
    }
  }
}
