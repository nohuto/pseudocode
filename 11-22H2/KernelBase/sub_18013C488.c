/*
 * XREFs of sub_18013C488 @ 0x18013C488
 * Callers:
 *     sub_18013C664 @ 0x18013C664 (sub_18013C664.c)
 * Callees:
 *     sub_180136E3C @ 0x180136E3C (sub_180136E3C.c)
 *     sub_18013C550 @ 0x18013C550 (sub_18013C550.c)
 */

void __fastcall __noreturn sub_18013C488(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        unsigned int a7)
{
  __int64 v8; // rax
  __int64 v9; // xmm0_8
  int v10; // r9d
  int v11; // [rsp+20h] [rbp-58h]
  __int64 v12; // [rsp+50h] [rbp-28h] BYREF
  int v13; // [rsp+58h] [rbp-20h]
  _BYTE v14[24]; // [rsp+60h] [rbp-18h] BYREF

  v8 = sub_18013C550(v14, a7);
  v9 = *(_QWORD *)v8;
  v13 = *(_DWORD *)(v8 + 8);
  v12 = v9;
  sub_180136E3C(a1, 42, (int)"mincore\\ioringlib\\src\\ioring.cpp", v10, v11, a6, (__int64)&v12, 0LL);
}
