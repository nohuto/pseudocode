/*
 * XREFs of BasepCopyFileCallback @ 0x180050020
 * Callers:
 *     BasepCopyFileExW @ 0x18004D4F0 (BasepCopyFileExW.c)
 *     sub_18004F380 @ 0x18004F380 (sub_18004F380.c)
 *     sub_18004F884 @ 0x18004F884 (sub_18004F884.c)
 *     sub_180050104 @ 0x180050104 (sub_180050104.c)
 *     sub_1800B009C @ 0x1800B009C (sub_1800B009C.c)
 *     sub_18012DB04 @ 0x18012DB04 (sub_18012DB04.c)
 *     sub_18012EAE4 @ 0x18012EAE4 (sub_18012EAE4.c)
 * Callees:
 *     sub_1800AF25C @ 0x1800AF25C (sub_1800AF25C.c)
 */

__int64 __fastcall BasepCopyFileCallback(unsigned int a1, __int64 a2)
{
  __int64 v3; // r8
  __int64 result; // rax
  unsigned int v5; // ecx
  _DWORD *i; // rdx
  int v7; // r9d
  __int64 v8; // rdx
  __int64 v9; // rcx

  v3 = a1;
  result = 1LL;
  if ( a2 )
  {
    v5 = 0;
    for ( i = dword_180381280; *i != (_DWORD)v3; i += 5 )
    {
      if ( ++v5 >= 0x15 )
        return result;
    }
    if ( *(_QWORD *)(a2 + 144) && dword_180381280[5 * v5 + 3] )
    {
      v7 = dword_180381280[5 * v5 + 4];
      v8 = *(unsigned int *)(a2 + 24);
      v9 = *(unsigned int *)(a2 + 20);
      *(_DWORD *)(a2 + 28) = v7;
      return sub_1800AF25C(v9, v8, a2);
    }
    else if ( *(_QWORD *)(a2 + 152) )
    {
      if ( dword_180381280[5 * v5 + 1] )
      {
        *(_DWORD *)(a2 + 52) = dword_180381280[5 * v5 + 2];
        return sub_18012D520(a2, v5, v3, 0LL);
      }
    }
  }
  return result;
}
