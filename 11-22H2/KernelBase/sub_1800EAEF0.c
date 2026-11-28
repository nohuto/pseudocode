/*
 * XREFs of sub_1800EAEF0 @ 0x1800EAEF0
 * Callers:
 *     sub_1800EAE0C @ 0x1800EAE0C (sub_1800EAE0C.c)
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 */

BOOL __fastcall sub_1800EAEF0(void **a1)
{
  void *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return CloseHandle(v1);
  return result;
}
