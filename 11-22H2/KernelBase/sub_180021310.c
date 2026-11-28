/*
 * XREFs of sub_180021310 @ 0x180021310
 * Callers:
 *     sub_1800242AC @ 0x1800242AC (sub_1800242AC.c)
 *     sub_18005B6F0 @ 0x18005B6F0 (sub_18005B6F0.c)
 * Callees:
 *     sub_18002195C @ 0x18002195C (sub_18002195C.c)
 *     sub_180022C04 @ 0x180022C04 (sub_180022C04.c)
 *     sub_180022CAC @ 0x180022CAC (sub_180022CAC.c)
 *     sub_180023618 @ 0x180023618 (sub_180023618.c)
 *     sub_18002427C @ 0x18002427C (sub_18002427C.c)
 */

__int64 __fastcall sub_180021310(__int64 a1, unsigned int a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rdi
  __int64 v7; // r13
  int v8; // r12d
  int v9; // r15d
  int v10; // ebx
  const WCHAR *v11; // rsi
  unsigned int v12; // ebx
  __int64 v14; // r15
  const WCHAR *v15; // rsi
  unsigned int v16; // [rsp+30h] [rbp-10h] BYREF
  _BYTE v17[4]; // [rsp+34h] [rbp-Ch] BYREF
  __int64 v18; // [rsp+38h] [rbp-8h] BYREF

  v6 = a4;
  v7 = a1;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = (const WCHAR *)sub_18002427C(a1, v17, a2);
  if ( v11 )
  {
    do
    {
      if ( *v11 == 8 )
        break;
      if ( (unsigned int)sub_180023618(v11) )
        v10 = 1;
      v9 += v16;
      v11 = (const WCHAR *)sub_180022CAC(v11);
    }
    while ( v11 );
    v6 = a4;
    v7 = a1;
  }
  v12 = v10 != 0 ? v9 : 0;
  if ( v12 )
  {
    v8 = sub_180022C04(a5, v12);
    if ( v8 >= 0 )
    {
      v14 = *(_QWORD *)(a5 + 136);
      *(_DWORD *)(v6 + 40) = 0;
      v18 = v14;
      *(_QWORD *)(v6 + 32) = v14;
      v16 = v12;
      v15 = (const WCHAR *)sub_18002427C(v7, v17, a2);
      if ( v15 )
      {
        while ( *v15 != 8 )
        {
          sub_18002195C((_DWORD)v15, a3, v14, v12, (__int64)&v18, (__int64)&v16);
          ++*(_DWORD *)(v6 + 40);
          v15 = (const WCHAR *)sub_180022CAC(v15);
          if ( !v15 )
            break;
          LODWORD(v14) = v18;
          v12 = v16;
        }
      }
    }
  }
  else
  {
    *(_DWORD *)(v6 + 40) = a2;
    *(_QWORD *)(v6 + 32) = v7;
  }
  return (unsigned int)v8;
}
