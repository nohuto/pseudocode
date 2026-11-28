/*
 * XREFs of UnregisterApplicationRestart @ 0x18012BD30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_180018604 @ 0x180018604 (sub_180018604.c)
 *     sub_1800649E4 @ 0x1800649E4 (sub_1800649E4.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

HRESULT __stdcall UnregisterApplicationRestart()
{
  HRESULT v0; // ebx
  __int64 v1; // rcx
  HRESULT v3; // [rsp+30h] [rbp-68h] BYREF
  __int64 v4; // [rsp+38h] [rbp-60h] BYREF
  char v5[32]; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v6; // [rsp+60h] [rbp-38h]
  int v7; // [rsp+68h] [rbp-30h]
  int v8; // [rsp+6Ch] [rbp-2Ch]
  HRESULT *v9; // [rsp+70h] [rbp-28h]
  int v10; // [rsp+78h] [rbp-20h]
  int v11; // [rsp+7Ch] [rbp-1Ch]

  v0 = sub_1800649E4(0LL, 0);
  if ( (unsigned int)dword_180380190 > 5 && sub_18000AE20((__int64)&dword_180380190, 0x400000000000LL) )
  {
    v8 = 0;
    v11 = 0;
    v6 = &v4;
    v10 = 4;
    v9 = &v3;
    v4 = 0x2000000LL;
    v7 = 8;
    v3 = v0;
    sub_180018604(v1, (unsigned __int8 *)dword_180343E97, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v5);
  }
  return v0;
}
