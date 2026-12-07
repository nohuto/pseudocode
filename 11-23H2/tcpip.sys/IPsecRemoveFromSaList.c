/*
 * XREFs of IPsecRemoveFromSaList
 * Callers:
 *     IPsecDeleteAllSasOffloadedOnInterface
 *     IPsecDeleteLeastActiveEntry
 *     IPsecFindAndDeleteSaFromSaList
 *     IPSecPlumbSa
 * Callees:
 *     IPSecAcquireLockItomIf
 *     RtlReleaseScalableWriteLock
 *     WfpNamedPoolFree
 */

void __fastcall IPsecRemoveFromSaList(__int64 a1, _QWORD *a2, char a3)
{
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  __int64 v7; // rcx
  _KLOCK_QUEUE_HANDLE v8; // [rsp+20h] [rbp-28h] BYREF
  PVOID v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = a2;
  memset(&v8, 0, sizeof(v8));
  if ( !a3 )
  {
    IPSecAcquireLockItomIf(a1, &v8);
  }
  v5 = a2[1];
  if ( *(_QWORD **)(v5 + 8) != a2 + 1 || (v6 = (_QWORD *)a2[2], (_QWORD *)*v6 != a2 + 1) )
  {
    __fastfail(3u);
  }
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  WfpNamedPoolFree('eLSI', &v9);
  if ( !a3 )
  {
    RtlReleaseScalableWriteLock(v7, &v8);
  }
}
