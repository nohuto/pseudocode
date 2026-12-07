/*
 * XREFs of PipHardwareConfigExists
 * Callers:
 *     PipHardwareConfigInit
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxRegEnumKey
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryValue
 *     ZwClose
 */

char __fastcall PipHardwareConfigExists(void *a1, int a2)
{
  ULONG v2; // edi
  char v3; // bl
  int v6; // eax
  unsigned int v8; // [rsp+38h] [rbp-D0h] BYREF
  int v9; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v10; // [rsp+40h] [rbp-C8h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR v12[264]; // [rsp+58h] [rbp-B0h] BYREF

  Handle = 0LL;
  v2 = 0;
  LODWORD(v10) = 0;
  v3 = 0;
  v9 = 0;
  do
  {
    v8 = 260;
    v6 = PnpCtxRegEnumKey((__int64)a1, a1, v2++, (char *)v12, &v8);
    if ( v6 < 0 )
    {
      break;
    }
    if ( (int)PnpCtxRegOpenKey(0LL, (__int64)a1, v12, 0, 1u, &Handle) >= 0 )
    {
      v8 = 4;
      if ( (int)PnpCtxRegQueryValue((__int64)a1, Handle, L"Id", &v9, &v10, &v8) >= 0
        && v9 == 4
        && v8 == 4
        && (_DWORD)v10 == a2 )
      {
        v3 = 1;
      }
      ZwClose(Handle);
      Handle = 0LL;
    }
  }
  while ( !v3 );
  return v3;
}
