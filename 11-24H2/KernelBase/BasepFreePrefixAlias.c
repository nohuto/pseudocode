/*
 * XREFs of BasepFreePrefixAlias @ 0x1800FC664
 * Callers:
 *     ClosePrivateNamespace @ 0x1800FC570 (ClosePrivateNamespace.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall BasepFreePrefixAlias(void *a1)
{
  void **v2; // rcx
  void **v3; // rax

  BasePrefixLastHint = 0LL;
  v2 = *(void ***)a1;
  if ( v2[1] != a1 || (v3 = (void **)*((_QWORD *)a1 + 1), *v3 != a1) )
    __fastfail(3u);
  *v3 = v2;
  v2[1] = v3;
  if ( BasePrefixList == (_UNKNOWN *)&BasePrefixList )
    BaseUsePrivateNamespaces = 0;
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)a1 + 3));
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
