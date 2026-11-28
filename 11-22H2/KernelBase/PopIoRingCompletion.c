/*
 * XREFs of PopIoRingCompletion @ 0x18013D060
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_18013BEC0 @ 0x18013BEC0 (sub_18013BEC0.c)
 *     sub_18013C620 @ 0x18013C620 (sub_18013C620.c)
 */

__int64 __fastcall PopIoRingCompletion(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // esi
  __int64 v6; // xmm1_8
  __int128 v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+30h] [rbp-28h]
  char v9; // [rsp+38h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  if ( !a2 )
    return 2147500035LL;
  v5 = sub_18013C620(a1);
  if ( v5 >= 0 )
  {
    sub_18013BEC0(a1, (__int64)&v7);
    if ( v9 )
    {
      result = 0LL;
      v6 = v8;
      *(_OWORD *)a2 = v7;
      *(_QWORD *)(a2 + 16) = v6;
    }
    else
    {
      return 1LL;
    }
  }
  else
  {
    *(_OWORD *)a2 = 0LL;
    v8 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    sub_180013598((int)retaddr, 187, (int)"mincore\\ioringlib\\src\\ioring.cpp", v5);
    return (unsigned int)v5;
  }
  return result;
}
