/*
 * XREFs of AppXGetPackageCapabilities @ 0x18000E610
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000E7F0 @ 0x18000E7F0 (sub_18000E7F0.c)
 *     sub_18000E844 @ 0x18000E844 (sub_18000E844.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_180021CC4 @ 0x180021CC4 (sub_180021CC4.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 */

__int64 __fastcall AppXGetPackageCapabilities(__int64 a1, BOOL *a2, _QWORD *a3, unsigned int *a4)
{
  PVOID v4; // rbx
  int v6; // eax
  int v7; // edi
  int v8; // eax
  int v9; // esi
  BOOL v10; // r15d
  unsigned int v11; // r12d
  HLOCAL v12; // rdi
  int v13; // esi
  int v14; // r14d
  unsigned int v16; // [rsp+68h] [rbp-29h] BYREF
  unsigned int v17; // [rsp+6Ch] [rbp-25h] BYREF
  unsigned int v18; // [rsp+70h] [rbp-21h] BYREF
  int v19; // [rsp+74h] [rbp-1Dh] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp-19h] BYREF
  HLOCAL v21; // [rsp+80h] [rbp-11h] BYREF
  HLOCAL v22; // [rsp+88h] [rbp-9h] BYREF
  unsigned int v23; // [rsp+90h] [rbp-1h]
  unsigned int v24; // [rsp+94h] [rbp+3h]
  unsigned int v25; // [rsp+98h] [rbp+7h]
  PVOID P[9]; // [rsp+A0h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+F0h] [rbp+5Fh]

  v4 = 0LL;
  if ( !a3 || !a1 || !a4 || !a2 )
    return 2147942487LL;
  *(_OWORD *)P = 0LL;
  v6 = sub_18000E7F0(a1, P);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_180015C60(retaddr, 244LL, "onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp", (unsigned int)v6);
  }
  else
  {
    v22 = 0LL;
    v16 = 0;
    v21 = 0LL;
    v17 = 0;
    hMem = 0LL;
    v18 = 0;
    v19 = 0;
    v8 = QueryApplicationCapabilitiesEx(P[1], &v22, &v16, &v21, &v17, &hMem, &v18, 0LL, &v19, 0LL, 0LL);
    v7 = -2147024444;
    v9 = v8;
    if ( v8 != -2147024444 )
    {
      if ( v8 < 0 )
      {
        sub_180015C60(retaddr, 272LL, "onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp", (unsigned int)v8);
        v7 = v9;
      }
      else
      {
        v10 = v19 == 2;
        P[0] = 0LL;
        v23 = v18;
        v24 = v17;
        v25 = v16;
        v11 = v16 + v18 + v17;
        if ( !v11 )
        {
LABEL_11:
          *a2 = v10;
          *a3 = v4;
          *a4 = v11;
          AppXFreeMemory_0(0LL);
          LocalFree(hMem);
          LocalFree(v21);
          LocalFree(v22);
          return 0LL;
        }
        v12 = hMem;
        v13 = (int)v21;
        v14 = (int)v22;
        AppXFreeMemory_0(0LL);
        v7 = sub_18000E844((unsigned int)P, v14, v25, v13, v24, (__int64)v12, v23, 0);
        sub_180021CC4(v22, v16);
        sub_180021CC4(v21, v17);
        sub_180021CC4(hMem, v18);
        if ( v7 >= 0 )
        {
          v4 = P[0];
          goto LABEL_11;
        }
        sub_180015C60(retaddr, 307LL, "onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp", (unsigned int)v7);
        AppXFreeMemory_0(P[0]);
      }
    }
    LocalFree(hMem);
    LocalFree(v21);
    LocalFree(v22);
  }
  return (unsigned int)v7;
}
