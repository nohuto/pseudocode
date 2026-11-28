/*
 * XREFs of sub_18007A3A0 @ 0x18007A3A0
 * Callers:
 *     sub_1800208D8 @ 0x1800208D8 (sub_1800208D8.c)
 *     sub_180023A70 @ 0x180023A70 (sub_180023A70.c)
 *     sub_180023E48 @ 0x180023E48 (sub_180023E48.c)
 *     sub_180023F38 @ 0x180023F38 (sub_180023F38.c)
 *     sub_180135C24 @ 0x180135C24 (sub_180135C24.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_18007A3A0(__int64 a1, __int16 a2)
{
  int v3; // ecx
  unsigned int v4; // edx
  __int64 result; // rax
  HLOCAL v6; // rdi
  int v7; // eax

  if ( *(_DWORD *)(a1 + 44) && a2 == 92 )
    a2 = 47;
  *(_WORD *)(*(_QWORD *)(a1 + 576) + 2LL * (unsigned int)(*(_DWORD *)(a1 + 4) - 1)) = a2;
  v3 = *(_DWORD *)(a1 + 4);
  v4 = *(_DWORD *)(a1 + 24);
  result = (unsigned int)(v3 + 1);
  *(_DWORD *)(a1 + 4) = result;
  if ( (unsigned int)result > v4 )
  {
    if ( *(_DWORD *)(a1 + 52) )
    {
      *(_DWORD *)(a1 + 4) = v3;
    }
    else
    {
      v6 = LocalAlloc(0x40u, 4LL * v4);
      v7 = *(_DWORD *)(a1 + 4);
      if ( v6 )
      {
        memcpy(v6, *(const void **)(a1 + 576), 2LL * (unsigned int)(v7 - 1));
        if ( *(_DWORD *)(a1 + 24) > 0x100u )
          LocalFree(*(HLOCAL *)(a1 + 576));
        result = (unsigned int)(2 * *(_DWORD *)(a1 + 24));
        *(_QWORD *)(a1 + 576) = v6;
        *(_DWORD *)(a1 + 24) = result;
      }
      else
      {
        result = (unsigned int)(v7 - 1);
        *(_DWORD *)(a1 + 52) = 1;
        *(_DWORD *)(a1 + 4) = result;
      }
    }
  }
  return result;
}
