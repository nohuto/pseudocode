/*
 * XREFs of OpenCommPort @ 0x18017AC60
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_18003FDAC @ 0x18003FDAC (sub_18003FDAC.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800B5A74 @ 0x1800B5A74 (sub_1800B5A74.c)
 *     sub_18017D5EC @ 0x18017D5EC (sub_18017D5EC.c)
 */

HANDLE __stdcall OpenCommPort(ULONG uPortNumber, DWORD dwDesiredAccess, DWORD dwFlagsAndAttributes)
{
  NTSTATUS v6; // eax
  HANDLE FileW; // rax
  void *v9; // rbx
  int v10; // [rsp+40h] [rbp-58h] BYREF
  WCHAR FileName[20]; // [rsp+48h] [rbp-50h] BYREF

  v10 = 0;
  v6 = sub_18003FDAC(FileName, 18LL, (__int64)L"\\\\.\\COM%u", uPortNumber);
  if ( (v6 & 0xC0000000) == 0xC0000000 || (v6 = sub_18017D5EC(&v10), (v6 & 0xC0000000) == 0xC0000000) )
  {
    sub_18002BF60(v6);
    return (HANDLE)-1LL;
  }
  else
  {
    FileW = CreateFileW(FileName, dwDesiredAccess, 0, 0LL, 3u, dwFlagsAndAttributes, 0LL);
    v9 = FileW;
    if ( v10 && FileW == (HANDLE)-1LL && GetLastError() == 5 )
    {
      if ( sub_1800B5A74() )
        return (HANDLE)BrokeredOpenCommPort(uPortNumber, dwDesiredAccess, dwFlagsAndAttributes);
    }
    return v9;
  }
}
