/*
 * XREFs of Fl8pPCFUpdateUDPMulticastTriggeredFilters
 * Callers:
 *     Fl8pPCFSerializedControlUnderLock
 * Callees:
 *     Fl8pPCFSetUDPFilter
 *     FlpLookupGroup
 *     FlpPCFClearFilter
 *     RtlAcquireReadLock
 */

void __fastcall Fl8pPCFUpdateUDPMulticastTriggeredFilters(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // r14
  __int64 v3; // r15
  unsigned __int16 v4; // bp
  __int16 v6; // r13
  unsigned __int16 v7; // di
  bool *v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rdi
  unsigned int v11; // eax
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(_QWORD *)(a1 + 880);
  LOBYTE(v3) = 0;
  v4 = *(_WORD *)(a1 + 878);
  NewIrql = 0;
  v6 = *(_WORD *)(v1 + 92);
  v7 = 2;
  if ( v6 != 2 )
  {
    v7 = 0;
  }
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 40), &NewIrql);
  if ( v7 < v4 )
  {
    v8 = (bool *)(16LL * v7 + v2 + 14);
    v3 = (unsigned __int16)(v4 - v7);
    do
    {
      *v8 = FlpLookupGroup(a1 + 248, (unsigned __int8 *)v8 - 10, 6u) != 0LL;
      v8 += 16;
      --v3;
    }
    while ( v3 );
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
  KeLowerIrql(NewIrql);
  if ( v7 < v4 )
  {
    v9 = v2 + 16LL * v7;
    v10 = (unsigned __int16)(v4 - v7);
    do
    {
      v11 = *(_DWORD *)v9;
      if ( *(_BYTE *)(v9 + 14) == (_BYTE)v3 )
      {
        if ( v11 )
        {
          FlpPCFClearFilter(a1, (unsigned int *)v9, 0);
        }
      }
      else if ( !v11 )
      {
        Fl8pPCFSetUDPFilter(a1, 0, v6, *(_WORD *)(v9 + 10), *(unsigned __int16 *)(v9 + 12), (_DWORD *)v9);
      }
      v9 += 16LL;
      --v10;
    }
    while ( v10 );
  }
}
