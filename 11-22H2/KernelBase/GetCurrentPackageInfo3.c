/*
 * XREFs of GetCurrentPackageInfo3 @ 0x180012ED0
 * Callers:
 *     GetCurrentPackageInfo2 @ 0x180012E30 (GetCurrentPackageInfo2.c)
 *     GetCurrentPackageInfo @ 0x180012E80 (GetCurrentPackageInfo.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180013628 @ 0x180013628 (sub_180013628.c)
 *     sub_1800B6E30 @ 0x1800B6E30 (sub_1800B6E30.c)
 *     sub_1800B8C70 @ 0x1800B8C70 (sub_1800B8C70.c)
 *     sub_180138300 @ 0x180138300 (sub_180138300.c)
 */

__int64 __fastcall GetCurrentPackageInfo3(unsigned int a1, unsigned int a2, unsigned int *a3, _DWORD *a4, _DWORD *a5)
{
  unsigned int v5; // ebx
  _DWORD *v7; // rdi
  unsigned int v8; // ecx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  unsigned int v12; // esi
  bool v13; // cf
  int v14; // eax
  unsigned int v15; // edi
  char v17; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v18; // [rsp+24h] [rbp-5Ch] BYREF
  int v19; // [rsp+28h] [rbp-58h] BYREF
  unsigned int v20; // [rsp+2Ch] [rbp-54h] BYREF
  __int64 v21; // [rsp+30h] [rbp-50h] BYREF
  char v22[8]; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v23[8]; // [rsp+40h] [rbp-40h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]
  unsigned int v25; // [rsp+A0h] [rbp+20h] BYREF
  unsigned int *v26; // [rsp+B0h] [rbp+30h] BYREF
  _DWORD *v27; // [rsp+B8h] [rbp+38h] BYREF

  v27 = a4;
  v26 = a3;
  v25 = a1;
  v5 = 0;
  if ( a3 && (!*a3 || a4) )
  {
    v7 = a5;
    if ( a5 || !a4 || a2 == 16 )
    {
      sub_1800B8C70(v22);
      if ( qword_180383710 )
      {
        if ( a2 > 2 )
        {
          if ( a2 != 16 )
          {
            if ( a2 == 17 )
            {
              v5 = sub_180013628(v25, v26, v27, v7);
            }
            else
            {
              v5 = -2147024809;
              sub_180013598(
                retaddr,
                385LL,
                "onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                2147942487LL);
            }
            goto LABEL_31;
          }
          v8 = *v26;
          if ( v7 )
            *v7 = 0;
          if ( v8 >= 4 )
          {
            *v27 = dword_180385030;
            *v26 = 4;
LABEL_31:
            sub_180138300(v22);
            return v5;
          }
LABEL_28:
          v5 = -2147024774;
          goto LABEL_31;
        }
        v20 = a2;
        if ( qword_180383718 )
          v9 = *(_QWORD *)(qword_180383718 + 112);
        else
          v9 = 0LL;
        v21 = v9;
        v23[0] = &v25;
        v18 = 0;
        v23[1] = &v21;
        v19 = 0;
        v23[2] = &v20;
        v23[3] = &v19;
        v23[4] = &v26;
        v23[5] = &v27;
        v23[6] = &v18;
        v23[7] = &v17;
        v17 = 0;
        v10 = sub_1800B6E30(v23, 0LL);
        v12 = v10;
        if ( v10 < 0 )
        {
          sub_180013598(
            retaddr,
            347LL,
            "onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
            (unsigned int)v10);
          v5 = v12;
          goto LABEL_31;
        }
        if ( !v17 || v18 )
        {
          v13 = *v26 < v18;
          *v26 = v18;
          if ( v7 )
            *v7 = v19;
          if ( !v13 )
          {
            LOBYTE(v11) = 1;
            v14 = sub_1800B6E30(v23, v11);
            v15 = v14;
            if ( v14 < 0 )
            {
              sub_180013598(
                retaddr,
                364LL,
                "onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                (unsigned int)v14);
              v5 = v15;
            }
            goto LABEL_31;
          }
          goto LABEL_28;
        }
      }
      v5 = -2147009196;
      goto LABEL_31;
    }
  }
  return 2147942487LL;
}
