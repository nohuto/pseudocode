/*
 * XREFs of IppDestroyMulticastSessionState @ 0x1C007B594
 * Callers:
 *     IppModifyMulticastSessionState @ 0x1C007A624 (IppModifyMulticastSessionState.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C007A874 (IppCreateMulticastSessionStateComplete.c)
 *     IppCreateMulticastSessionState @ 0x1C007AE60 (IppCreateMulticastSessionState.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDestroyMulticastSessionState(char *P)
{
  char *v1; // rdi
  char *v3; // rbx
  char *v4; // rcx

  v1 = P + 32;
  v3 = (char *)*((_QWORD *)P + 4);
  while ( v3 != v1 )
  {
    v4 = v3;
    v3 = *(char **)v3;
    ExFreePoolWithTag(v4, 0);
  }
  ExFreePoolWithTag(P, 0x73735049u);
}
