/*
 * XREFs of ?LW_LoadResources@@YAXPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     __security_check_cookie
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall LW_LoadResources(struct _UNICODE_STRING *a1)
{
  BOOL v2; // edx
  __int64 v3; // [rsp+28h] [rbp-30h]
  __int64 v4; // [rsp+28h] [rbp-30h]
  __int64 v5; // [rsp+28h] [rbp-30h]
  __int64 v6; // [rsp+30h] [rbp-28h]
  __int64 v7; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF

  LODWORD(v6) = 0;
  LODWORD(v3) = 4;
  FastGetProfileStringFromIDW((__int64)a1, 12LL, 5LL, (__int64)L"N", (__int64)&v9, v3, v6);
  v2 = (_WORD)v9 == 49 || (_WORD)v9 == 89 || (_WORD)v9 == 121;
  LODWORD(v7) = 0;
  LODWORD(v4) = 4;
  *(_DWORD *)(gpsi + 1988LL) = v2;
  FastGetProfileStringFromIDW((__int64)a1, 11LL, 9LL, (__int64)L"Y", (__int64)&v9, v4, v7);
  if ( (((_WORD)v9 - 89) & 0xFFDF) != 0 )
  {
    gdwPUDFlags &= ~0x80000u;
  }
  else
  {
    gdwPUDFlags |= 0x80000u;
  }
  LODWORD(v8) = 0;
  LODWORD(v5) = 4;
  FastGetProfileStringFromIDW((__int64)a1, 11LL, 220LL, (__int64)L"N", (__int64)&v9, v5, v8);
  if ( (((_WORD)v9 - 89) & 0xFFDF) != 0 )
  {
    gdwPUDFlags &= ~0x1000000u;
  }
  else
  {
    gdwPUDFlags |= 0x1000000u;
  }
}
