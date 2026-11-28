/*
 * XREFs of sub_1800B1D60 @ 0x1800B1D60
 * Callers:
 *     sub_1800F6AE0 @ 0x1800F6AE0 (sub_1800F6AE0.c)
 * Callees:
 *     sub_1800DF37C @ 0x1800DF37C (sub_1800DF37C.c)
 */

void *__fastcall sub_1800B1D60(__int64 a1)
{
  void *v2; // rcx
  void *result; // rax

  EventUnregister_0(*(_QWORD *)(a1 + 24));
  v2 = *(void **)(a1 + 32);
  result = &unk_1802CAECC;
  if ( v2 != &unk_1802CAECC )
    return (void *)sub_1800DF37C(v2);
  return result;
}
