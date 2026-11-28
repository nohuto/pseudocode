/*
 * XREFs of TcpPortPropertyEnumerateObjects @ 0x1C0142A94
 * Callers:
 *     TcpEnumerateAllPortPropertyObjects @ 0x1C0141CE0 (TcpEnumerateAllPortPropertyObjects.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 */

__int64 __fastcall TcpPortPropertyEnumerateObjects(unsigned int *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebp
  unsigned int v4; // ebx
  __int64 v8; // rdi
  unsigned int v9; // eax
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF

  v3 = *a1;
  v4 = 0;
  *a1 = 0;
  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&qword_1C0221840, &NewIrql);
  v8 = qword_1C0223280;
  if ( (__int64 *)qword_1C0223280 != &qword_1C0223280 )
  {
    v9 = *a1;
    do
    {
      if ( a2 )
      {
        *(_DWORD *)(a2 + 4LL * v9) = *(_DWORD *)(v8 + 16);
        v9 = *a1;
      }
      if ( a3 )
        *(_DWORD *)(a3 + 4LL * v9) = *(_DWORD *)(v8 + 20);
      v9 = *a1 + 1;
      *a1 = v9;
      if ( v3 && v9 >= v3 )
        break;
      v8 = *(_QWORD *)v8;
    }
    while ( (__int64 *)v8 != &qword_1C0223280 );
  }
  _InterlockedDecrement(&dword_1C0221848);
  KeLowerIrql(NewIrql);
  if ( v3 && (__int64 *)v8 != &qword_1C0223280 )
    return 261;
  return v4;
}
