/*
 * XREFs of sub_1C003D39C @ 0x1C003D39C
 * Callers:
 *     sub_1C002E2D0 @ 0x1C002E2D0 (sub_1C002E2D0.c)
 *     sub_1C00300CC @ 0x1C00300CC (sub_1C00300CC.c)
 *     sub_1C003E8C0 @ 0x1C003E8C0 (sub_1C003E8C0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001F740 @ 0x1C001F740 (sub_1C001F740.c)
 */

__int64 __fastcall sub_1C003D39C(__int64 a1, __int64 a2, _UNICODE_STRING *a3)
{
  unsigned int v5; // esi
  unsigned int v6; // edi
  __int64 v7; // rbx
  _WORD *v8; // rbp
  char *Pool2; // r14
  __int16 *v11; // rdi
  __int16 v12; // ax

  v5 = 0;
  v6 = 0;
  sub_1C00117B0(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v7 = *(_QWORD *)(a2 + 64);
  v8 = *(_WORD **)(v7 + 968);
  if ( !v8 )
    return 3221225473LL;
  if ( *(_WORD *)(v7 + 960)
    && (Pool2 = (char *)ExAllocatePool2(256LL, *(unsigned __int16 *)(v7 + 960), 1885500277LL)) != 0LL )
  {
    if ( *v8 == 92 )
    {
      v11 = v8 + 1;
      if ( v8[1] == 92 )
        goto LABEL_11;
      v12 = *v11;
      do
      {
        if ( !v12 )
          break;
        v12 = *++v11;
      }
      while ( *v11 != 92 );
      if ( *v11 == 92 )
LABEL_11:
        LODWORD(v11) = (_DWORD)v11 + 2;
      v6 = (_DWORD)v11 - *(_DWORD *)(v7 + 968);
    }
    sub_1C001F740(
      Pool2,
      (char *)(*(_QWORD *)(v7 + 968) + 2 * ((unsigned __int64)v6 >> 1)),
      *(unsigned __int16 *)(v7 + 960) - v6);
    RtlInitUnicodeString(a3, (PCWSTR)Pool2);
  }
  else
  {
    RtlInitUnicodeString(a3, 0LL);
    return (unsigned int)-1073741670;
  }
  return v5;
}
