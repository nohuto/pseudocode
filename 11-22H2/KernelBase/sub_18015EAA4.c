/*
 * XREFs of sub_18015EAA4 @ 0x18015EAA4
 * Callers:
 *     sub_18015EB78 @ 0x18015EB78 (sub_18015EB78.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall sub_18015EAA4(PCEVENT_DESCRIPTOR EventDescriptor, int a2, const WCHAR *a3)
{
  const WCHAR *v4; // rcx
  __int64 v5; // rax
  NTSTATUS result; // eax
  ULONGLONG RegHandle; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v8[3]; // [rsp+28h] [rbp-28h] BYREF
  int v9; // [rsp+40h] [rbp-10h]
  int v10; // [rsp+44h] [rbp-Ch]
  int v11; // [rsp+68h] [rbp+18h] BYREF

  v11 = a2;
  v8[1] = 4LL;
  v8[0] = &v11;
  v4 = &localAppDataRelativePath;
  if ( a3 )
    v4 = a3;
  v5 = -1LL;
  v8[2] = v4;
  do
    ++v5;
  while ( v4[v5] );
  v10 = 0;
  v9 = 2 * v5 + 2;
  result = EtwEventRegister(&stru_18029C3E8, 0LL, 0LL, &RegHandle);
  if ( !result )
  {
    EtwEventWrite(RegHandle, EventDescriptor, 2u, (PEVENT_DATA_DESCRIPTOR)v8);
    return EtwEventUnregister(RegHandle);
  }
  return result;
}
