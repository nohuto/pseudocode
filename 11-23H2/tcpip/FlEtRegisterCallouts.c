/*
 * XREFs of FlEtRegisterCallouts @ 0x1C00CBB00
 * Callers:
 *     FlEtInitializeCallouts @ 0x1C00CB9AC (FlEtInitializeCallouts.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     FlEtUnregisterCallouts @ 0x1C01C4178 (FlEtUnregisterCallouts.c)
 */

__int64 FlEtRegisterCallouts()
{
  __int64 (__fastcall **v0)(int, int, int, int, __int64, int, __int64); // rdi
  unsigned __int64 v1; // rbx
  __int128 v2; // xmm0
  int v3; // esi
  __int128 v5; // [rsp+20h] [rbp-48h] BYREF
  int v6; // [rsp+30h] [rbp-38h]
  int v7; // [rsp+34h] [rbp-34h]
  __int64 (__fastcall *v8)(int, int, int, int, __int64, int, __int64); // [rsp+38h] [rbp-30h]
  __int64 (__fastcall *v9)(int, int, int, int, __int64, int, __int64); // [rsp+40h] [rbp-28h]
  __int64 v10; // [rsp+48h] [rbp-20h]

  v5 = 0uLL;
  v0 = &off_1C01DCD68;
  v7 = 0;
  v10 = 0LL;
  v1 = 0LL;
  while ( 1 )
  {
    v2 = *(_OWORD *)*(v0 - 1);
    v8 = *v0;
    v9 = v0[1];
    v6 = *((_DWORD *)v0 + 4);
    v5 = v2;
    v3 = FwpsCalloutRegisterWithoutDevice0(&v5, 0LL);
    if ( v3 < 0 )
      break;
    ++v1;
    v0 += 4;
    if ( v1 >= 4 )
      return (unsigned int)v3;
  }
  FlEtUnregisterCallouts(v1);
  return (unsigned int)v3;
}
