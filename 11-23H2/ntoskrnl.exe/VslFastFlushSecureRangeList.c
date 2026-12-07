/*
 * XREFs of VslFastFlushSecureRangeList
 * Callers:
 *     HvlpFastFlushListTb
 *     HvlpFastFlushListTbEx
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslFastFlushSecureRangeList(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // rdi
  char v5; // bl
  _KPROCESS *Process; // rbp
  _QWORD *v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  bool v10; // cc
  _QWORD v11[14]; // [rsp+20h] [rbp-88h] BYREF

  v2 = a2;
  if ( KeGetCurrentIrql() > 2u )
  {
    return 255LL;
  }
  v5 = 0;
  Process = KeGetCurrentThread()->ApcState.Process;
  memset(v11, 0, 0x68uLL);
  if ( !(_DWORD)v2 )
  {
    return 0LL;
  }
  v7 = &v11[2];
  v8 = v2;
  do
  {
    v9 = 0x7FFFFFFEFFFFLL;
    v10 = *a1 <= 0x7FFFFFFEFFFFuLL;
    *v7 = *a1++;
    if ( v10 )
    {
      v5 = 1;
    }
    ++v7;
    --v8;
  }
  while ( v8 );
  if ( !v5 )
  {
    return 0LL;
  }
  v11[1] = Process->SecureState.SecureHandle;
  LOBYTE(v9) = 2;
  return VslpEnterIumSecureMode(v9, 241LL, 0LL, v11);
}
