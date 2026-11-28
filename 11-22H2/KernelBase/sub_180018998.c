/*
 * XREFs of sub_180018998 @ 0x180018998
 * Callers:
 *     CreateStateContainer @ 0x180018920 (CreateStateContainer.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180018A50 @ 0x180018A50 (sub_180018A50.c)
 */

__int64 __fastcall sub_180018998(__int64 **a1)
{
  __int64 v2; // rdx
  int v3; // r8d
  int v4; // ecx
  __int64 *v5; // rax
  int v6; // edi
  unsigned int v8; // ebx
  int v9; // edx
  int v10; // [rsp+28h] [rbp-48h]
  int v11; // [rsp+38h] [rbp-38h]
  __int64 *v12; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v13[5]; // [rsp+48h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]
  int v15; // [rsp+90h] [rbp+20h] BYREF
  int v16; // [rsp+98h] [rbp+28h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+38h] BYREF

  v2 = **a1;
  if ( !v2 )
  {
    v8 = -2147024890;
    v9 = 1217;
LABEL_8:
    sub_180013598((int)retaddr, v9, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v8);
    return v8;
  }
  v3 = *(_DWORD *)a1[1];
  if ( (unsigned int)(v3 - 1) > 3 )
  {
    v8 = -2147024809;
    v9 = 1218;
    goto LABEL_8;
  }
  v4 = *(_DWORD *)a1[2];
  if ( (unsigned int)(v4 - 1) > 1 )
  {
    v8 = -2147024809;
    v9 = 1219;
    goto LABEL_8;
  }
  v18 = 0LL;
  v12 = &v18;
  v5 = a1[3];
  v15 = v4;
  v16 = v3;
  v17 = *v5;
  v13[0] = v2;
  v13[1] = &v16;
  v13[2] = &v17;
  v13[3] = &v15;
  v13[4] = &v12;
  v6 = sub_180018A50(v13);
  if ( v6 < 0 )
  {
    v11 = v15;
    v10 = v16;
    sub_180015A00(
      (int)retaddr,
      83,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      v6,
      "Attrib %u %ws %u",
      v10,
      v17,
      v11);
    sub_180013598((int)retaddr, 1226, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v6);
    return (unsigned int)v6;
  }
  else
  {
    *a1[4] = v18;
    return 0LL;
  }
}
