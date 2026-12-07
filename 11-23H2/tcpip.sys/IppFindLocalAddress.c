/*
 * XREFs of IppFindLocalAddress
 * Callers:
 *     IpNlpReferenceLocalAddress
 *     IppFindOrSpoofLocalAddressForRawSend
 *     IppInspectReferenceLocalAddress
 *     IppJoinPath
 * Callees:
 *     CarAcquireCacheAwareReference
 *     IppCanonicalizeScopeId
 *     IppDereferenceLocalAddress
 *     IppFindAddressOnInterfaceEx
 *     IppFindAddressOnInterfaceExUnderLock
 *     RtlAcquireReadLockAtDpcLevel
 */

char *__fastcall IppFindLocalAddress(__int64 a1, __int64 *a2)
{
  __int64 v2; // r9
  const IN6_ADDR *v5; // rdx
  __int64 v6; // r12
  char *v7; // rdi
  _QWORD *v8; // r14
  unsigned int v9; // ecx
  int v10; // r15d
  _QWORD *v11; // rbp
  unsigned int v12; // eax
  KIRQL v13; // bl
  char *AddressOnInterface; // rax
  bool v16; // zf
  __int64 v17; // r9
  KIRQL NewIrql; // [rsp+68h] [rbp+10h]
  unsigned int v19; // [rsp+70h] [rbp+18h] BYREF
  char *v20; // [rsp+78h] [rbp+20h]

  v2 = *a2;
  if ( *a2 )
  {
    if ( *(_DWORD *)(v2 + 24) != 1 || *(int *)(v2 + 104) >= 3 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v2 + 32), 1);
      return (char *)v17;
    }
    return 0LL;
  }
  v5 = (const IN6_ADDR *)a2[2];
  if ( !v5 )
  {
    return 0LL;
  }
  v19 = *((_DWORD *)a2 + 2);
  if ( !IppCanonicalizeScopeId(a1, v5, (int *)&v19) )
  {
    return 0LL;
  }
  v20 = (char *)a2[2];
  v6 = 0LL;
  v7 = 0LL;
  NewIrql = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 144));
  v8 = *(_QWORD **)(a1 + 160);
  if ( v8 == (_QWORD *)(a1 + 160) )
  {
    goto LABEL_11;
  }
  v9 = v19;
  v10 = v19 & 0xFFFFFFF;
  do
  {
    v11 = v8 - 22;
    if ( !v10 )
    {
      goto LABEL_9;
    }
    v12 = v9 >> 28;
    if ( v9 >> 28 <= 1 )
    {
      v16 = v10 == *((_DWORD *)v11 + 2);
LABEL_22:
      if ( !v16 )
      {
        goto LABEL_17;
      }
      goto LABEL_9;
    }
    if ( v12 < 0xE )
    {
      v16 = v9 == *((_DWORD *)v11 + v12 + 196);
      goto LABEL_22;
    }
LABEL_9:
    if ( *(_DWORD *)(v11[6] + 20LL) == 24 )
    {
      v6 = (__int64)(v8 - 22);
    }
    else
    {
      v13 = KfRaiseIrql(2u);
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v11 + 98);
      AddressOnInterface = IppFindAddressOnInterfaceExUnderLock((__int64)(v8 - 22), v20);
      _InterlockedDecrement((volatile signed __int32 *)v11 + 100);
      v7 = AddressOnInterface;
      KeLowerIrql(v13);
      if ( v7 )
      {
        goto LABEL_11;
      }
      v9 = v19;
    }
LABEL_17:
    v8 = (_QWORD *)*v8;
  }
  while ( v8 != (_QWORD *)(a1 + 160) );
  if ( v6 )
  {
    v7 = IppFindAddressOnInterfaceEx(v6, v20);
  }
LABEL_11:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  KeLowerIrql(NewIrql);
  if ( v7 && *((_DWORD *)v7 + 6) == 1 && *((int *)v7 + 26) < 3 )
  {
    IppDereferenceLocalAddress((__int64)v7);
    return 0LL;
  }
  return v7;
}
