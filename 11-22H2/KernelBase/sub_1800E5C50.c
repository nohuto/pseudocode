/*
 * XREFs of sub_1800E5C50 @ 0x1800E5C50
 * Callers:
 *     sub_1800DF76C @ 0x1800DF76C (sub_1800DF76C.c)
 *     sub_1800E5B64 @ 0x1800E5B64 (sub_1800E5B64.c)
 * Callees:
 *     sub_1800E6D60 @ 0x1800E6D60 (sub_1800E6D60.c)
 */

__int64 __fastcall sub_1800E5C50(__int64 a1)
{
  int v1; // eax
  __int64 v2; // r8

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_QWORD *)(a1 + 2064) = 0LL;
    *(_QWORD *)(a1 + 2072) = 0LL;
    *(_QWORD *)(a1 + 2080) = 0LL;
    return 2147942414LL;
  }
  else
  {
    v1 = sub_1800E6D60((unsigned int)(*(_DWORD *)(a1 + 2072) - *(_DWORD *)(a1 + 2064)));
    **(_DWORD **)(v2 + 2064) = v1;
    return 0LL;
  }
}
