/*
 * XREFs of sub_180012618 @ 0x180012618
 * Callers:
 *     sub_18001007C @ 0x18001007C (sub_18001007C.c)
 *     sub_1800AE7EC @ 0x1800AE7EC (sub_1800AE7EC.c)
 *     sub_180175C24 @ 0x180175C24 (sub_180175C24.c)
 * Callees:
 *     sub_180011F48 @ 0x180011F48 (sub_180011F48.c)
 *     sub_180012578 @ 0x180012578 (sub_180012578.c)
 */

int __fastcall sub_180012618(PVOID *a1, unsigned int a2, __int64 a3, _QWORD *a4, _DWORD *a5)
{
  PVOID v9; // rax
  PVOID v10; // rsi
  int v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+28h] [rbp-20h] BYREF
  __int64 v14[3]; // [rsp+30h] [rbp-18h] BYREF

  v12 = 0;
  LODWORD(v9) = LdrLoadAlternateResourceModule(*a1, (PWSTR)v14);
  if ( (int)v9 >= 0 )
  {
    v9 = sub_180011F48(v14[0], 1);
    v10 = v9;
    if ( (a2 & 0x10) == 0 )
    {
      LODWORD(v9) = sub_180012578((__int64)v9, (a2 >> 3) & 1, (__int64)&v13);
      if ( (int)v9 >= 0 )
      {
        if ( a3 )
        {
          LODWORD(v9) = LdrRscIsTypeExist(v13, a3, 0LL, &v12);
          if ( (int)v9 >= 0 )
          {
            LODWORD(v9) = v13;
            *a4 = v13;
            if ( a5 )
            {
              LODWORD(v9) = v12;
              *a5 = v12;
            }
          }
        }
        else
        {
          LODWORD(v9) = v13;
          *a4 = v13;
        }
      }
    }
    *a1 = v10;
  }
  return (int)v9;
}
