/*
 * XREFs of sub_18013DBE8 @ 0x18013DBE8
 * Callers:
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 * Callees:
 *     sub_1800365C0 @ 0x1800365C0 (sub_1800365C0.c)
 *     sub_180081F44 @ 0x180081F44 (sub_180081F44.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800B1F80 (__report_rangecheckfailure.c)
 */

__int64 __fastcall sub_18013DBE8(__int64 a1)
{
  unsigned __int16 v1; // bx
  __int64 v2; // rdx
  unsigned __int64 v3; // rcx
  unsigned __int16 *v4; // r12
  int v5; // edi
  int v6; // r14d
  int v7; // r13d
  wchar_t **v8; // rsi
  int v9; // eax
  int v10; // ecx
  int v12; // r14d
  int v13; // edi
  int v14; // r13d
  int v15; // eax
  int v16; // ecx
  int v17; // [rsp+48h] [rbp-C0h] BYREF
  int v18[3]; // [rsp+4Ch] [rbp-BCh] BYREF
  __int16 v19[88]; // [rsp+58h] [rbp-B0h] BYREF

  v1 = 0;
  v17 = 0;
  v18[0] = 0;
  if ( (unsigned int)sub_180081F44(a1, v19, 85, &v17, v18, 0LL, 0LL) )
  {
    if ( v18[0] <= 0 )
    {
      if ( v17 <= 0 )
        return v1;
      if ( (unsigned __int64)(2LL * v17) < 0xAA )
      {
        v12 = 8;
        v19[v17] = 0;
        v13 = 0;
        while ( 1 )
        {
          v14 = (v12 + v13) / 2;
          v8 = &(&off_180285260)[2 * v14];
          v15 = sub_1800365C0((unsigned __int16 *)v19, *v8, 4, 1);
          if ( !v15 )
            break;
          v16 = v14 - 1;
          if ( v15 >= 0 )
            v16 = v12;
          v12 = v16;
          if ( v15 >= 0 )
            v13 = v14 + 1;
          if ( v13 > v16 )
            return v1;
        }
        return *((unsigned __int16 *)v8 + 4);
      }
    }
    else
    {
      v2 = v17;
      v3 = 2LL * (v17 + v18[0]) + 2;
      if ( v3 < 0xAA )
      {
        *(__int16 *)((char *)v19 + v3) = 0;
        v4 = (unsigned __int16 *)&v19[v2 + 1];
        v5 = 0;
        v6 = 30;
        while ( 1 )
        {
          v7 = (v6 + v5) / 2;
          v8 = &(&off_1802852F0)[2 * v7];
          v9 = sub_1800365C0(v4, *v8, 4, 1);
          if ( !v9 )
            break;
          v10 = v7 - 1;
          if ( v9 >= 0 )
            v10 = v6;
          v6 = v10;
          if ( v9 >= 0 )
            v5 = v7 + 1;
          if ( v5 > v10 )
            return v1;
        }
        return *((unsigned __int16 *)v8 + 4);
      }
    }
    _report_rangecheckfailure();
  }
  return v1;
}
