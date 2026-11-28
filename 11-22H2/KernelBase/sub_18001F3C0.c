/*
 * XREFs of sub_18001F3C0 @ 0x18001F3C0
 * Callers:
 *     sub_18001F460 @ 0x18001F460 (sub_18001F460.c)
 * Callees:
 *     sub_18001F8D0 @ 0x18001F8D0 (sub_18001F8D0.c)
 *     sub_1800203F0 @ 0x1800203F0 (sub_1800203F0.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 */

char __fastcall sub_18001F3C0(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rax
  __int64 v6; // rdx
  int v7; // eax

  v4 = 0LL;
  while ( 1 )
  {
    v5 = *(unsigned int *)((char *)&unk_180229C10 + v4);
    v6 = *(_QWORD *)((char *)&unk_180229C10 + v4 + 8);
    if ( a1 >= v5 )
    {
      if ( !a2 || !v6 )
      {
LABEL_10:
        RtlSetLastWin32Error(0x57u);
        goto LABEL_8;
      }
      if ( (v5 & 0x80000000) != 0LL )
      {
        if ( (_DWORD)v5 != -1 )
          goto LABEL_10;
        v7 = sub_18001F8D0(a2, v6, 1LL);
      }
      else
      {
        v7 = sub_1800203F0(a2, v5, *(_QWORD *)((char *)&unk_180229C10 + v4 + 8), v5, 1);
      }
      if ( v7 == 2 )
        return 1;
    }
LABEL_8:
    v4 += 16LL;
    if ( v4 >= 0x170 )
      return 0;
  }
}
