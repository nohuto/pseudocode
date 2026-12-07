/*
 * XREFs of ?ndisExpandStackTrace@@YAEPEAPEAU_NDIS_STACK_TRACE@@PEAU_RTL_DYNAMIC_HASH_TABLE_CONTEXT@@PEA_K@Z
 * Callers:
 *     ?ndisCaptureStackTrace@@YAKK@Z
 * Callees:
 *     memmove
 */

unsigned __int8 __fastcall ndisExpandStackTrace(
        _RTL_DYNAMIC_HASH_TABLE_ENTRY **a1,
        struct _RTL_DYNAMIC_HASH_TABLE_CONTEXT *a2,
        unsigned __int64 *a3)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v3; // rsi
  unsigned int v7; // ebx
  _OWORD *Pool2; // rdi
  __int128 v9; // xmm1
  int v10; // eax

  v3 = *a1;
  v7 = (LODWORD((*a1)[1].Linkage.Flink) >> 30) + 1;
  if ( LODWORD((*a1)[1].Linkage.Flink) >> 30 == 3
    || (Pool2 = ExAllocatePool2(
                  POOL_FLAG_NON_PAGED,
                  (unsigned int)(32 * ((LODWORD((*a1)[1].Linkage.Flink) >> 30) + 4)),
                  'ksDN')) == 0LL )
  {
    unk_1C00F55AA = 1;
    return 0;
  }
  else
  {
    v9 = *((_OWORD *)a3 + 1);
    v10 = LODWORD(v3[1].Linkage.Flink) + 0x40000000;
    Pool2[2] = *(_OWORD *)a3;
    Pool2[3] = v9;
    *((_DWORD *)Pool2 + 6) = v10;
    memmove(Pool2 + 4, &v3[1].Linkage.Blink, 32LL * v7);
    RtlRemoveEntryHashTable(&unk_1C00F55B0, v3, a2);
    RtlInsertEntryHashTable(&unk_1C00F55B0, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)Pool2, v3->Signature, a2);
    *a1 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Pool2;
    ExFreePoolWithTag(v3, 0);
    return 1;
  }
}
