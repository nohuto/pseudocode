/*
 * XREFs of FlpCreateGroup @ 0x1C009BBDC
 * Callers:
 *     Fl8AddGroup @ 0x1C009B840 (Fl8AddGroup.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 */

char *__fastcall FlpCreateGroup(__int64 a1, const void *a2)
{
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  char *v5; // rax
  __int64 v6; // r8
  char *v7; // rbx

  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)FlpGroupBlockPool,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  v5 = (char *)ExAllocateFromLookasideListEx(ListIndex);
  v7 = v5;
  if ( v5 )
  {
    *(_QWORD *)v5 = a1;
    v5[8] = 1;
    *((_WORD *)v5 + 16) = 1;
    memmove(v5 + 34, a2, *(unsigned __int8 *)(a1 + 1002));
    return v7;
  }
  else
  {
    if ( byte_1C0222703 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v6,
        L"multicast group (FLNG)");
    return 0LL;
  }
}
