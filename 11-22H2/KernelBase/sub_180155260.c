/*
 * XREFs of sub_180155260 @ 0x180155260
 * Callers:
 *     sub_180154818 @ 0x180154818 (sub_180154818.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     CloseStateContainer @ 0x180032D20 (CloseStateContainer.c)
 *     sub_180154C88 @ 0x180154C88 (sub_180154C88.c)
 *     sub_180154FD8 @ 0x180154FD8 (sub_180154FD8.c)
 *     sub_1801556E4 @ 0x1801556E4 (sub_1801556E4.c)
 */

__int64 __fastcall sub_180155260(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  int v6; // ebx
  __int64 v7; // r12
  HKEY *v8; // rsi
  __int64 v9; // rbp
  __int64 v10; // r14
  int v11; // edi
  int v12; // eax
  int v13; // eax
  int v14; // eax
  PVOID P[13]; // [rsp+20h] [rbp-68h] BYREF
  HKEY *v17; // [rsp+90h] [rbp+8h] BYREF
  __int64 v18; // [rsp+98h] [rbp+10h]
  __int64 v19; // [rsp+A0h] [rbp+18h]
  __int64 v20; // [rsp+A8h] [rbp+20h]

  v20 = a4;
  v19 = a3;
  v18 = a2;
  v4 = a4;
  v6 = 0;
  memset(P, 0, 24);
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  do
  {
    v11 = v6;
    v12 = sub_1801556E4(a1, a2, a3, v4);
    if ( v6 >= 0 )
      v6 = v12;
    v13 = sub_180154C88((__int64)P, a1);
    if ( v11 < 0 )
      v8 = (HKEY *)v7;
    if ( v6 >= 0 )
    {
      v8 = (HKEY *)v10;
      v6 = v13;
      if ( v11 < 0 )
        v8 = (HKEY *)v9;
    }
    if ( v8 )
      CloseStateContainer(v8);
    v17 = 0LL;
    v14 = sub_180154FD8(P, (__int64 *)&v17);
    a1 = (__int64)v17;
    a3 = v19;
    v7 = (__int64)v17;
    a2 = v18;
    if ( v6 >= 0 )
      v6 = v14;
    v4 = v20;
    v8 = v17;
    v9 = (__int64)v17;
    v10 = (__int64)v17;
  }
  while ( v17 );
  AppXFreeMemory_0(P[0]);
  return (unsigned int)v6;
}
