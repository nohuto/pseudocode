/*
 * XREFs of IppFindListEntry @ 0x1C007B340
 * Callers:
 *     IppFindAdaptiveTableEntry @ 0x1C007B304 (IppFindAdaptiveTableEntry.c)
 * Callees:
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 */

_QWORD *__fastcall IppFindListEntry(_QWORD **a1, const void *a2, int a3, unsigned int a4, _QWORD *a5, _DWORD *a6)
{
  _QWORD *v6; // rbx
  size_t v9; // rdi
  __int64 v10; // rsi

  v6 = *a1;
  if ( *a1 == a1 )
  {
LABEL_6:
    *a5 = a1;
    *a6 = 2;
    return 0LL;
  }
  else
  {
    v9 = a4;
    v10 = a3;
    while ( memcmp((char *)v6 + v10, a2, v9) )
    {
      v6 = (_QWORD *)*v6;
      if ( v6 == a1 )
        goto LABEL_6;
    }
    *a5 = v6;
    *a6 = 1;
    return v6;
  }
}
