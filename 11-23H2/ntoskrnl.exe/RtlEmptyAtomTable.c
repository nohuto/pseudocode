/*
 * XREFs of RtlEmptyAtomTable
 * Callers:
 *     <none>
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     RtlpFreeAtom
 *     RtlpFreeHandleForAtom
 *     RtlpLockAtomTable
 */

NTSTATUS RtlEmptyAtomTable(PVOID AtomTableHandle, BOOLEAN IncludePinnedAtoms)
{
  __int64 v4; // r8
  unsigned int v6; // ebp
  __int64 *i; // r15
  __int64 *v8; // rsi
  __int64 v9; // rdx
  _QWORD **v10; // r14
  _QWORD *v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rbx

  if ( !RtlpLockAtomTable((__int64)AtomTableHandle) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v6 = 0;
  for ( i = (__int64 *)((char *)AtomTableHandle + 32); v6 < *((_DWORD *)AtomTableHandle + 7); ++v6 )
  {
    v8 = i++;
    while ( 1 )
    {
      v13 = *v8;
      if ( !*v8 )
      {
        break;
      }
      if ( IncludePinnedAtoms || (*(_BYTE *)(v13 + 38) & 1) == 0 )
      {
        v9 = *v8;
        *v8 = *(_QWORD *)v13;
        *(_QWORD *)v13 = 0LL;
        RtlpFreeHandleForAtom((__int64)AtomTableHandle, v9, v4);
        v10 = (_QWORD **)(v13 + 16);
        while ( 1 )
        {
          v11 = *v10;
          if ( *v10 == v10 )
          {
            break;
          }
          if ( (_QWORD **)v11[1] != v10 || (v12 = (_QWORD *)*v11, *(_QWORD **)(*v11 + 8LL) != v11) )
          {
            __fastfail(3u);
          }
          *v10 = v12;
          v12[1] = v10;
          RtlpFreeAtom((__int64)v11);
        }
        RtlpFreeAtom(v13);
      }
      else
      {
        v8 = (__int64 *)*v8;
      }
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)AtomTableHandle + 1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)AtomTableHandle + 1);
  }
  KeAbPostRelease((ULONG_PTR)AtomTableHandle + 8);
  KeLeaveCriticalRegion();
  return 0;
}
