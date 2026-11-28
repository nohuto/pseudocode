/*
 * XREFs of FlpAcceptPacket @ 0x1C01BF978
 * Callers:
 *     FlpValidateNetBufferListChain @ 0x1C005AAF0 (FlpValidateNetBufferListChain.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C005B330 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047B20 (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0047BA8 (RtlAcquireReadLockAtDpcLevel.c)
 *     FlpLookupGroup @ 0x1C009B9E0 (FlpLookupGroup.c)
 *     FlpLogPacketDiscardWithType @ 0x1C00A3EC0 (FlpLogPacketDiscardWithType.c)
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 */

bool __fastcall FlpAcceptPacket(const void *a1, int a2, __int64 a3, char a4, char a5, __int64 a6)
{
  size_t v6; // r15
  char v9; // r14
  bool v11; // bl
  bool v12; // zf
  volatile signed __int32 *v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rsi
  KIRQL NewIrql; // [rsp+68h] [rbp+10h] BYREF

  v6 = *(unsigned __int8 *)(a3 + 1002);
  v9 = a2;
  v11 = 1;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      v12 = a2 == 2;
LABEL_4:
      if ( v12 )
        return v11;
      v11 = 0;
      goto LABEL_16;
    }
  }
  else
  {
    if ( *(_DWORD *)(a3 + 236) != 32 )
      return v11;
    if ( *(_DWORD *)(a3 + 1008) != 3 )
    {
      v12 = memcmp(a1, (const void *)(a3 + 1316), v6) == 0;
      goto LABEL_4;
    }
  }
  if ( (*(_DWORD *)(a3 + 1032) & 4) == 0 )
  {
    NewIrql = 0;
    v13 = (volatile signed __int32 *)(a3 + 40);
    if ( a4 )
      RtlAcquireReadLockAtDpcLevel(v13);
    else
      RtlAcquireReadLock(v13, &NewIrql);
    v14 = FlpLookupGroup(a3 + 248, a1, v6);
    _InterlockedDecrement((volatile signed __int32 *)(a3 + 48));
    v15 = v14;
    if ( !a4 )
      KeLowerIrql(NewIrql);
    v11 = v15 != 0LL;
    if ( !v15 )
    {
LABEL_16:
      if ( !a5 )
        FlpLogPacketDiscardWithType(
          *(_QWORD *)(a3 + 208),
          a6,
          1LL,
          1,
          6u,
          v9,
          *(_DWORD *)(*(_QWORD *)(a3 + 208) + 164LL),
          -536854522);
    }
  }
  return v11;
}
