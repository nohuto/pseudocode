/*
 * XREFs of sub_1C0040EC0 @ 0x1C0040EC0
 * Callers:
 *     sub_1C0040F70 @ 0x1C0040F70 (sub_1C0040F70.c)
 *     sub_1C00410F8 @ 0x1C00410F8 (sub_1C00410F8.c)
 * Callees:
 *     sub_1C001E000 @ 0x1C001E000 (sub_1C001E000.c)
 */

_BYTE *sub_1C0040EC0()
{
  __int64 Pool2; // rax
  _BYTE *v1; // rbx
  struct _IO_WORKITEM *v2; // rax
  struct _IO_WORKITEM *v3; // rdi

  Pool2 = ExAllocatePool2(64LL, 32LL, 1885500277LL);
  v1 = 0LL;
  if ( Pool2 )
    v1 = (_BYTE *)Pool2;
  v2 = sub_1C001E000(0LL, 1);
  v3 = v2;
  if ( v1 )
  {
    if ( v2 )
    {
      *(_QWORD *)v1 = v2;
      v1[24] = 0;
    }
    else
    {
      ExFreePoolWithTag(v1, 0x70627375u);
      return 0LL;
    }
  }
  else if ( v2 )
  {
    IoUninitializeWorkItem(v2);
    ExFreePoolWithTag(v3, 0x70627375u);
  }
  return v1;
}
