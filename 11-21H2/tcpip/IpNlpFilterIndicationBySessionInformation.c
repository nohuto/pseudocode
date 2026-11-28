/*
 * XREFs of IpNlpFilterIndicationBySessionInformation @ 0x1C017F410
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     IN6_IS_ADDR_TEREDO @ 0x1C017F3C8 (IN6_IS_ADDR_TEREDO.c)
 */

__int64 __fastcall IpNlpFilterIndicationBySessionInformation(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rdi
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rdx
  int v4; // esi
  __int64 v5; // rcx
  int v6; // edx

  v1 = a1[2];
  v2 = *a1;
  if ( (unsigned int)(*((_DWORD *)v1 + 6) - 3) <= 1 )
  {
    v3 = a1[1];
    if ( v3 )
    {
      if ( *((_QWORD *)v3 + 1) != *((_QWORD *)v1 + 1) )
        return 0LL;
    }
  }
  if ( v2 )
  {
    if ( !a1[1] && *(_QWORD *)v2 )
    {
      v4 = *(_DWORD *)(*((_QWORD *)v1 + 1) + 8LL);
      RtlAcquireReadLockAtDpcLevel(v2 + 28);
      v5 = 0LL;
      v6 = **(_DWORD **)v2;
      if ( !v6 )
      {
LABEL_10:
        _InterlockedDecrement(v2 + 30);
        return 0LL;
      }
      while ( *(_DWORD *)(*(_QWORD *)v2 + 4 * v5 + 4) != v4 )
      {
        v5 = (unsigned int)(v5 + 1);
        if ( (_DWORD)v5 == v6 )
          goto LABEL_10;
      }
      _InterlockedDecrement(v2 + 30);
    }
    if ( *((_BYTE *)v2 + 48) == 10 || !IN6_IS_ADDR_TEREDO(**((_DWORD ***)v1 + 2)) )
      return 2LL;
    return 0LL;
  }
  return 2LL;
}
