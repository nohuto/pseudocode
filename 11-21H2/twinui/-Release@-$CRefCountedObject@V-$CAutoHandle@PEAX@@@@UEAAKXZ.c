/*
 * XREFs of ?Release@?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@UEAAKXZ @ 0x1802FDD50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRefCountedObject<CAutoHandle<void *>>::Release(__int64 a1)
{
  unsigned __int32 v2; // edi
  char *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v2 && a1 )
  {
    v3 = *(char **)(a1 + 8);
    *(_QWORD *)(a1 + 8) = 0LL;
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v3);
    operator delete((void *)a1);
  }
  return v2;
}
