/*
 * XREFs of CleanupListeningSocketContext @ 0x1C01C6690
 * Callers:
 *     <none>
 * Callees:
 *     FseFreePreAllocatedSocketOpContext @ 0x1C01C6C3C (FseFreePreAllocatedSocketOpContext.c)
 */

void __fastcall CleanupListeningSocketContext(__int64 a1)
{
  void *v1; // rsi
  __int64 v2; // rdi
  PVOID *v3; // rbx

  v1 = (void *)(a1 - 8);
  v2 = 2LL;
  v3 = (PVOID *)(a1 - 8 + 80);
  do
  {
    FseFreePreAllocatedSocketOpContext(*v3++);
    --v2;
  }
  while ( v2 );
  ExFreePoolWithTag(v1, 0x63537346u);
}
