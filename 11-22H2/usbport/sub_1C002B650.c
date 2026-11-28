/*
 * XREFs of sub_1C002B650 @ 0x1C002B650
 * Callers:
 *     sub_1C002AD4C @ 0x1C002AD4C (sub_1C002AD4C.c)
 * Callees:
 *     sub_1C002B6F4 @ 0x1C002B6F4 (sub_1C002B6F4.c)
 */

__int64 __fastcall sub_1C002B650(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v6; // edx
  int v7; // ecx
  int v8; // eax
  bool v9; // zf
  __int64 v10; // rax
  __int64 v11; // rdx

  v6 = (int)(*(_DWORD *)(a2 + 8) << 28) >> 28;
  if ( a1 )
  {
    if ( v6 == 3 )
    {
      v7 = (unsigned __int16)*(_DWORD *)(a1 + 24);
      v8 = *(unsigned __int16 *)(a1 + 26);
      return (unsigned int)(v8 + v7);
    }
    v9 = a3 == *(_QWORD *)(32LL * (int)a4 + *(_QWORD *)(a2 + 16) + 2072);
LABEL_10:
    if ( v9 )
      return (unsigned int)sub_1C002B6F4(a2, a4);
    v7 = (unsigned __int16)*(_DWORD *)(a3 + 24);
    v8 = *(unsigned __int16 *)(a3 + 26);
    return (unsigned int)(v8 + v7);
  }
  v10 = *(_QWORD *)(a2 + 16) + 32LL * (int)a4;
  if ( v6 != 3 )
  {
    v9 = a3 == *(_QWORD *)(v10 + 2072);
    goto LABEL_10;
  }
  v11 = *(_QWORD *)(v10 + 2056);
  if ( v11 )
  {
    v7 = (unsigned __int16)*(_DWORD *)(v11 + 24);
    v8 = *(unsigned __int16 *)(v11 + 26);
    return (unsigned int)(v8 + v7);
  }
  return 6;
}
