/*
 * XREFs of sub_18001BFF8 @ 0x18001BFF8
 * Callers:
 *     sub_18001BFA4 @ 0x18001BFA4 (sub_18001BFA4.c)
 *     sub_1800825C8 @ 0x1800825C8 (sub_1800825C8.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18001C160 @ 0x18001C160 (sub_18001C160.c)
 *     sub_18001CEC8 @ 0x18001CEC8 (sub_18001CEC8.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 *     sub_1801537B8 @ 0x1801537B8 (sub_1801537B8.c)
 */

__int64 __fastcall sub_18001BFF8(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rdx
  int v6; // edi
  __int64 v7; // rcx
  PVOID v8; // rax
  int v10; // [rsp+30h] [rbp-50h]
  int v11; // [rsp+38h] [rbp-48h]
  PVOID v12[2]; // [rsp+40h] [rbp-40h] BYREF
  int v13; // [rsp+50h] [rbp-30h]
  _QWORD v14[5]; // [rsp+58h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]
  PVOID P; // [rsp+A0h] [rbp+20h] BYREF
  int v17; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v18; // [rsp+B8h] [rbp+38h] BYREF

  v17 = a2;
  v3 = *(_QWORD *)(a1 + 16);
  P = 0LL;
  v13 = 0;
  *(_OWORD *)v12 = 0LL;
  v6 = sub_18001CEC8(6LL, v3, v12);
  if ( v6 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      1630,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v6,
      "GetUserProfileFolderPath %u",
      v17);
LABEL_13:
    sub_180088AD4(v12);
    sub_1801537B8(&P);
    return (unsigned int)v6;
  }
  v7 = *(unsigned int *)(a1 + 32);
  v18 = v7 + LODWORD(v12[0]) + 10LL;
  if ( v17 && *(_DWORD *)a1 )
    v18 = v7 + LODWORD(v12[0]) + 22LL;
  v14[3] = a1;
  v14[0] = &P;
  v14[1] = &v18;
  v14[2] = v12;
  v14[4] = &v17;
  v6 = sub_18001C160(v14);
  if ( v6 < 0 )
  {
    v11 = v18;
    v10 = v17;
    sub_180015A00(
      (int)retaddr,
      1667,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v6,
      "path %ws %u %u",
      v12[1],
      v10,
      v11);
    goto LABEL_13;
  }
  v8 = 0LL;
  *(_QWORD *)a3 = P;
  *(_DWORD *)(a3 + 8) = v18;
  P = 0LL;
  if ( v12[1] )
  {
    AppXFreeMemory_0(v12[1]);
    v8 = P;
  }
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return 0LL;
}
