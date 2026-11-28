/*
 * XREFs of MakeLocHashNodeFromSystemLocale @ 0x18003C650
 * Callers:
 *     InternalLcidToName @ 0x18000BD30 (InternalLcidToName.c)
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     CompareStringW @ 0x18000EFA0 (CompareStringW.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     GetStringTypeExW @ 0x18003DD50 (GetStringTypeExW.c)
 *     GetLocHashNode @ 0x18003FE90 (GetLocHashNode.c)
 *     NlsValidateLocale @ 0x180040680 (NlsValidateLocale.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180013790 (GetNamedLocaleHashNode.c)
 *     InsertLocaleHashNode @ 0x18003C7C0 (InsertLocaleHashNode.c)
 *     GetTransientLCID @ 0x18003C9E8 (GetTransientLCID.c)
 *     GetLocaleNullStringFromArrayInPool @ 0x180055BE8 (GetLocaleNullStringFromArrayInPool.c)
 */

__int64 __fastcall MakeLocHashNodeFromSystemLocale(unsigned int *a1, unsigned int a2, __int64 a3, __int64 a4)
{
  _DWORD *Heap; // rax
  _QWORD *v8; // rbx
  STRSAFE_PCNZWCH v9; // r10
  __int64 LocaleNullStringFromArrayInPool; // rdx
  __int64 NamedLocaleHashNode; // rax

  if ( BasepIsSecureProcess )
    return 0LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x70uLL);
  v8 = Heap;
  if ( !Heap )
    return 0LL;
  *Heap = a2;
  *((_QWORD *)Heap + 5) = a1;
  *((_QWORD *)Heap + 7) = a1;
  *((_QWORD *)Heap + 6) = qword_1803AFCB0;
  v9 = qword_1803AFCB0;
  *((_QWORD *)Heap + 8) = qword_1803AFCB0;
  Heap[18] = dword_1803AFC94;
  LocaleNullStringFromArrayInPool = (__int64)&v9[*a1 + 1];
  *((_QWORD *)Heap + 2) = LocaleNullStringFromArrayInPool;
  *((_QWORD *)Heap + 3) = &v9[a1[46] + 1];
  *((_WORD *)Heap + 40) = *((_WORD *)a1 + 5);
  *((_WORD *)Heap + 41) = (unsigned __int8)*((_WORD *)a1 + 61);
  *((_WORD *)Heap + 42) = *((unsigned __int8 *)a1 + 123);
  if ( (a2 & 0xF0000) != 0 )
    LocaleNullStringFromArrayInPool = GetLocaleNullStringFromArrayInPool(
                                        qword_1803AFCB0,
                                        a1[54],
                                        (HIWORD(a2) & 0xF) - 1);
  v8[4] = LocaleNullStringFromArrayInPool;
  if ( !a4 )
    a4 = LocaleNullStringFromArrayInPool;
  v8[1] = a4;
  if ( (a1[6] & 1) != 0 )
  {
    *((_DWORD *)v8 + 19) = 33;
  }
  else
  {
    *((_DWORD *)v8 + 19) = 17;
    NamedLocaleHashNode = GetNamedLocaleHashNode(&v9[a1[73] + 1], 2);
    v8[13] = NamedLocaleHashNode;
    if ( NamedLocaleHashNode )
      goto LABEL_10;
  }
  v8[13] = v8;
LABEL_10:
  if ( a2 == 4096 )
    *(_DWORD *)v8 = GetTransientLCID(v8[2]);
  return InsertLocaleHashNode(v8);
}
