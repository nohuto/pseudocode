/*
 * XREFs of KeSetPagePrivilege
 * Callers:
 *     ExpRevokeBootLoaderPagePrivileges
 *     MiAllocateWsle
 *     MiClearPfnImageVerified
 *     MiCopyPage
 *     MiDbgWriteCheck
 *     MiDeletePerSessionProtos
 *     MiInsertPageInFreeOrZeroedList
 *     MiLockDriverPageRange
 *     MiMarkPfnVerified
 *     MiProtectDriverSectionPte
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslMakeProtectedPageExecutable
 *     VslMakeProtectedPageWritable
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall KeSetPagePrivilege(__int64 a1, __int128 *a2, __int16 a3)
{
  char v3; // bl
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int128 v8; // xmm0
  __int64 result; // rax
  _OWORD v10[7]; // [rsp+20h] [rbp-39h] BYREF

  v3 = a3;
  if ( (a3 & 0x100) != 0 )
  {
    memset(v10, 0, 0x68uLL);
    v7 = 245LL;
    goto LABEL_4;
  }
  if ( (a3 & 0x400) != 0 )
  {
    memset(v10, 0, 0x68uLL);
    v7 = 246LL;
LABEL_4:
    v8 = *a2;
    *((_QWORD *)&v10[0] + 1) = a1;
    LOBYTE(v6) = 2;
    v10[1] = v8;
    return VslpEnterIumSecureMode(v6, v7, 0LL, v10);
  }
  if ( (a3 & 6) == 0 )
  {
    memset(v10, 0, 0x68uLL);
    v7 = 243LL;
    goto LABEL_4;
  }
  result = 0LL;
  if ( (a3 & 2) == 0 || (result = VslMakeProtectedPageExecutable(a1, a2, a3 & 0x800), (int)result >= 0) )
  {
    if ( (v3 & 4) != 0 )
    {
      return VslMakeProtectedPageWritable(a1, a2);
    }
  }
  return result;
}
