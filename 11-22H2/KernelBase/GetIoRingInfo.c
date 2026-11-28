/*
 * XREFs of GetIoRingInfo @ 0x18013CF90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18013C620 @ 0x18013C620 (sub_18013C620.c)
 */

__int64 __fastcall GetIoRingInfo(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 result; // rax
  int v7; // edx
  int v8; // r8d
  __int64 v9; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = sub_18013C620(a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = *(_DWORD *)(a1 + 20);
    v8 = *(_DWORD *)(a1 + 28);
    v9 = *(_QWORD *)(a1 + 12);
    *(_DWORD *)a2 = *(_DWORD *)(a1 + 8);
    result = 0LL;
    *(_QWORD *)(a2 + 4) = v9;
    *(_DWORD *)(a2 + 12) = v7;
    *(_DWORD *)(a2 + 16) = v8;
  }
  else
  {
    sub_180013598((int)retaddr, 155, (int)"mincore\\ioringlib\\src\\ioring.cpp", v4);
    return v5;
  }
  return result;
}
