/*
 * XREFs of sub_180138344 @ 0x180138344
 * Callers:
 *     sub_180041F54 @ 0x180041F54 (sub_180041F54.c)
 *     sub_1800829BC @ 0x1800829BC (sub_1800829BC.c)
 *     AddPackageDependency @ 0x1801574A0 (AddPackageDependency.c)
 *     TryCreatePackageDependency @ 0x1801582B0 (TryCreatePackageDependency.c)
 * Callees:
 *     sub_18008A718 @ 0x18008A718 (sub_18008A718.c)
 */

char __fastcall sub_180138344(void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LOBYTE(v1) = sub_18008A718(v1);
  return (char)v1;
}
