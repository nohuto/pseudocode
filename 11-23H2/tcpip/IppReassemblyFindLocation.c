/*
 * XREFs of IppReassemblyFindLocation @ 0x1C019CD20
 * Callers:
 *     IppFindLocationInFragmentGroup @ 0x1C01A124C (IppFindLocationInFragmentGroup.c)
 *     Ipv4pReceiveFragment @ 0x1C01B285C (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C01B8A90 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppLogThrottledEvent @ 0x1C0190E1C (IppLogThrottledEvent.c)
 *     IppDeleteFromReassemblySet @ 0x1C019C7B8 (IppDeleteFromReassemblySet.c)
 */

__int64 __fastcall IppReassemblyFindLocation(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        KIRQL NewIrql,
        _DWORD *a6)
{
  unsigned int v7; // edx
  int v9; // r10d
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v13; // rdx
  unsigned int v14; // eax
  int v15; // r9d
  __int64 v16; // rcx

  v7 = *(unsigned __int16 *)(a2 + 84);
  v9 = a4;
  *a6 = 16;
  if ( a3 == (_WORD)v7 )
  {
    v10 = *(_QWORD *)(a2 + 112);
    if ( !v10 || a4 + (unsigned int)a3 <= *(unsigned __int16 *)(v10 + 10) )
      return *(_QWORD *)(a2 + 104);
    goto LABEL_20;
  }
  if ( a3 <= (unsigned __int16)v7 )
  {
    if ( a4 + (unsigned int)a3 <= v7 )
    {
LABEL_18:
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 48), NewIrql);
      *a6 = 10;
      return 0LL;
    }
LABEL_20:
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(a1 + 22320), (_DWORD *)a2);
    *a6 = 12;
    return 0LL;
  }
  v11 = a2 + 112;
  v13 = *(_QWORD *)(a2 + 112);
  if ( v13 )
  {
    while ( 1 )
    {
      v14 = *(unsigned __int16 *)(v13 + 10);
      if ( a3 < (unsigned __int16)v14 )
        break;
      v15 = *(unsigned __int16 *)(v13 + 8);
      if ( a3 <= (unsigned __int16)v14 )
      {
        if ( (_WORD)v9 != (_WORD)v15 )
          goto LABEL_20;
        goto LABEL_18;
      }
      if ( v15 + v14 > a3 )
        goto LABEL_20;
      v11 = v13;
      v13 = *(_QWORD *)v13;
      if ( !v13 )
        goto LABEL_14;
    }
    if ( (unsigned int)a3 + v9 <= v14 )
      goto LABEL_14;
    goto LABEL_20;
  }
LABEL_14:
  v16 = (unsigned int)*(unsigned __int16 *)(a2 + 88) + 1;
  if ( (unsigned int)v16 <= *(unsigned __int16 *)(a1 + 22440) )
    return v11;
  IppLogThrottledEvent(v16, v13, (volatile signed __int64 *)(a1 + 22432));
  IppDeleteFromReassemblySet((KSPIN_LOCK *)(a1 + 22320), (_DWORD *)a2);
  *a6 = 14;
  return 0LL;
}
