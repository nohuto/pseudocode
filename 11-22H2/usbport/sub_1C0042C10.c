/*
 * XREFs of sub_1C0042C10 @ 0x1C0042C10
 * Callers:
 *     DllUnload @ 0x1C003B230 (DllUnload.c)
 *     sub_1C0042C74 @ 0x1C0042C74 (sub_1C0042C74.c)
 * Callees:
 *     <none>
 */

void sub_1C0042C10()
{
  PVOID *v0; // rbx
  __int64 v1; // rdi

  v0 = (PVOID *)qword_1C00495C0;
  v1 = 8LL;
  do
  {
    if ( *v0 )
    {
      ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)*v0 + 16));
      ExFreePoolWithTag(*v0, 0x4C627375u);
      *v0 = 0LL;
    }
    ++v0;
    --v1;
  }
  while ( v1 );
}
