/*
 * XREFs of sub_180163D5C @ 0x180163D5C
 * Callers:
 *     sub_180164178 @ 0x180164178 (sub_180164178.c)
 * Callees:
 *     sub_180007940 @ 0x180007940 (sub_180007940.c)
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_18001C654 @ 0x18001C654 (sub_18001C654.c)
 *     sub_180163F00 @ 0x180163F00 (sub_180163F00.c)
 */

__int64 __fastcall sub_180163D5C(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v5; // rbx
  char *v6; // rdi
  char *v7; // rcx
  __int64 v8; // r8
  signed __int64 v9; // r9
  __int16 v10; // ax
  bool v11; // zf
  __int64 v12; // r8
  signed __int64 v13; // r9
  __int16 v14; // ax
  char *v15; // rax
  char *v16; // rcx
  char v17; // [rsp+30h] [rbp-10h] BYREF
  char *v18; // [rsp+38h] [rbp-8h] BYREF
  char v19; // [rsp+80h] [rbp+40h] BYREF
  char v20; // [rsp+88h] [rbp+48h] BYREF

  result = sub_180163F00(a2, (unsigned int)&v18, (unsigned int)&v19, (unsigned int)&v17, (__int64)&v20);
  if ( !(_DWORD)result )
  {
    v5 = (unsigned __int64)v18;
    if ( !v19 )
    {
      if ( v20 )
        v5 = (unsigned __int64)(v18 + 6);
      else
        v5 = (unsigned __int64)(v18 + 4);
    }
    if ( v5 <= 0x7FFF )
    {
      v18 = 0LL;
      sub_18000EB5C(0x10000LL, &v18);
      v6 = v18;
      if ( v18 )
      {
        v7 = v18;
        if ( v19 )
        {
          sub_180007940(v18, 0x8000LL, a2);
        }
        else
        {
          v8 = 0x8000LL;
          if ( v20 )
          {
            v9 = (char *)L"\\\\?\\UNC\\" - v18;
            do
            {
              if ( v8 == -2147450878 )
                break;
              v10 = *(_WORD *)&v7[v9];
              if ( !v10 )
                break;
              *(_WORD *)v7 = v10;
              v7 += 2;
              --v8;
            }
            while ( v8 );
            v11 = v8 == 0;
            v12 = a2 + 4;
          }
          else
          {
            v13 = (char *)L"\\\\?\\" - v18;
            do
            {
              if ( v8 == -2147450878 )
                break;
              v14 = *(_WORD *)&v7[v13];
              if ( !v14 )
                break;
              *(_WORD *)v7 = v14;
              v7 += 2;
              --v8;
            }
            while ( v8 );
            v11 = v8 == 0;
            v12 = a2;
          }
          v15 = v7 - 2;
          if ( !v11 )
            v15 = v7;
          *(_WORD *)v15 = 0;
          sub_18001C654(v6, 0x8000LL, v12);
        }
        if ( *(_WORD *)&v6[2 * v5 - 2] == 92 )
          *(_WORD *)&v6[2 * v5-- - 2] = 0;
        v16 = (char *)a1[1];
        if ( v16 != v6 )
        {
          AppXFreeMemory_0(v16);
          a1[1] = v6;
        }
        a1[2] = v5;
        result = 0LL;
        a1[3] = v5;
      }
      else
      {
        return 14LL;
      }
    }
    else
    {
      return 206LL;
    }
  }
  return result;
}
