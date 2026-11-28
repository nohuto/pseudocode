/*
 * XREFs of sub_18013C02C @ 0x18013C02C
 * Callers:
 *     CreateIoRing @ 0x18013CE70 (CreateIoRing.c)
 * Callees:
 *     sub_1800057E4 @ 0x1800057E4 (sub_1800057E4.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800B6B94 @ 0x1800B6B94 (sub_1800B6B94.c)
 *     sub_18013BDEC @ 0x18013BDEC (sub_18013BDEC.c)
 */

__int64 __fastcall sub_18013C02C(PHANDLE IoRingHandle, int a2, int a3, __int64 a4, int a5)
{
  int v7; // edx
  int v8; // r8^4
  int v9; // r9d
  NTSTATUS IoRing; // eax
  signed int v11; // eax
  unsigned int v12; // ebx
  _QWORD v13[2]; // [rsp+30h] [rbp-38h] BYREF
  _DWORD CreateParameters[6]; // [rsp+40h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  if ( a3 )
    return 2152071169LL;
  if ( !sub_1800B6B94(a2) )
    return 2152071171LL;
  CreateParameters[3] = 0;
  CreateParameters[0] = v7;
  CreateParameters[4] = v8;
  CreateParameters[1] = v9;
  CreateParameters[2] = a5;
  sub_1800057E4(IoRingHandle, 0LL);
  IoRing = NtCreateIoRing(IoRingHandle, 0x14u, CreateParameters, 0x30u, IoRingHandle + 1);
  v13[1] = 5LL;
  v13[0] = &unk_1802C9F38;
  v11 = sub_18013BDEC(IoRing, (__int64)v13);
  v12 = v11;
  if ( v11 >= 0 )
    return 0LL;
  sub_180013598((int)retaddr, 139, (int)"mincore\\ioringlib\\src\\um_ioring.cpp", v11);
  return v12;
}
