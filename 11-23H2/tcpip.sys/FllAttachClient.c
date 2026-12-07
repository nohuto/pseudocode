/*
 * XREFs of FllAttachClient
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FllAttachClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6, _QWORD *a7)
{
  __int64 v7; // rbx
  _QWORD *Pool2; // rax
  __int64 v11; // r9
  void *v12; // rdi
  int v13; // esi

  v7 = a2 - 8;
  if ( *(_WORD *)(a5 + 4) != *(_WORD *)(a2 - 8 + 92) )
  {
    return 3221226169LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'CplF');
  v12 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 216), (signed __int64)Pool2, 0LL) )
  {
    v13 = -1073741823;
  }
  else
  {
    Pool2[1] = a5;
    *Pool2 = a4;
    Pool2[3] = a1;
    LOBYTE(v11) = 1;
    Pool2[5] = v7;
    *(_DWORD *)(*(_QWORD *)(v7 + 216) + 32LL) = 2;
    *a7 = v7 + 104;
    *a6 = *(_QWORD *)(v7 + 216);
    v13 = NsiRegisterChangeNotification(
            (__int64)&NPI_MS_NDIS_MODULEID,
            7LL,
            (__int64)FlCompartmentChangeNotificationHandler,
            v11,
            v7,
            v7 + 664);
    if ( v13 >= 0 )
    {
      return 0LL;
    }
    *(_QWORD *)(v7 + 216) = 0LL;
  }
  ExFreePoolWithTag(v12, 0);
  return (unsigned int)v13;
}
