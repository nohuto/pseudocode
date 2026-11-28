/*
 * XREFs of sub_18013BFA4 @ 0x18013BFA4
 * Callers:
 *     SetIoRingCompletionEvent @ 0x18013D1F0 (SetIoRingCompletionEvent.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18013BDEC @ 0x18013BDEC (sub_18013BDEC.c)
 */

__int64 __fastcall sub_18013BFA4(void **a1, __int64 a2)
{
  void *v2; // rcx
  NTSTATUS v3; // eax
  signed int v4; // eax
  unsigned int v5; // ebx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 IoRingInformation; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  IoRingInformation = a2;
  v3 = NtSetInformationIoRing(v2, 1u, 8u, &IoRingInformation);
  v7[1] = 4LL;
  v7[0] = &unk_18034BD80;
  v4 = sub_18013BDEC(v3, (__int64)v7);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  sub_180013598((int)retaddr, 361, (int)"mincore\\ioringlib\\src\\um_ioring.cpp", v4);
  return v5;
}
