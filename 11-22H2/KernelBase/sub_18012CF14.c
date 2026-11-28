/*
 * XREFs of sub_18012CF14 @ 0x18012CF14
 * Callers:
 *     sub_18004F380 @ 0x18004F380 (sub_18004F380.c)
 *     sub_180050104 @ 0x180050104 (sub_180050104.c)
 *     sub_18012E294 @ 0x18012E294 (sub_18012E294.c)
 * Callees:
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_180018604 @ 0x180018604 (sub_180018604.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

void __fastcall sub_18012CF14(GUID *a1)
{
  __int64 v2; // rcx
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( a1 && !a1[2].Data1 )
  {
    EventActivityIdControl_0(5u, a1);
    EventActivityIdControl_0(1u, a1 + 1);
    if ( (unsigned int)dword_180380190 > 5 )
    {
      if ( sub_18000AE20((__int64)&dword_180380190, 0x400000000000LL) )
        sub_180018604(v2, (unsigned __int8 *)dword_180343FD0, a1 + 1, a1, 2u, (PEVENT_DATA_DESCRIPTOR)v3);
    }
    a1[2].Data1 = 1;
  }
}
