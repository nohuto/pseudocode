/*
 * XREFs of sub_1C001E000 @ 0x1C001E000
 * Callers:
 *     sub_1C00350C0 @ 0x1C00350C0 (sub_1C00350C0.c)
 *     sub_1C0040EC0 @ 0x1C0040EC0 (sub_1C0040EC0.c)
 *     sub_1C0042700 @ 0x1C0042700 (sub_1C0042700.c)
 * Callees:
 *     <none>
 */

struct _IO_WORKITEM *__fastcall sub_1C001E000(PVOID IoObject, char a2)
{
  ULONG v4; // eax
  bool v5; // cf
  struct _IO_WORKITEM *v6; // rbx
  ULONG v7; // eax
  struct _IO_WORKITEM *Pool2; // rax

  v4 = IoSizeofWorkItem();
  v5 = a2 != 0;
  v6 = 0LL;
  v7 = (v5 ? 0x28 : 0) + v4;
  if ( v7 )
  {
    Pool2 = (struct _IO_WORKITEM *)ExAllocatePool2(64LL, v7, 1885500277LL);
    if ( Pool2 )
    {
      v6 = Pool2;
      if ( IoObject )
        IoInitializeWorkItem(IoObject, Pool2);
    }
  }
  return v6;
}
