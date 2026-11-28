/*
 * XREFs of ?EasQueryProtectionStatus@OutOfProcEncryptHandle@@UEAAJPEAW4_EasEncryptProvProtectionStatus_@@PEAJ@Z @ 0x140098B40
 * Callers:
 *     <none>
 * Callees:
 *     ?HResultFromRpcException@OutOfProcEncryptHandle@@AEAAJJ@Z @ 0x140098D0C (-HResultFromRpcException@OutOfProcEncryptHandle@@AEAAJJ@Z.c)
 */

CLIENT_CALL_RETURN __fastcall OutOfProcEncryptHandle::EasQueryProtectionStatus(
        OutOfProcEncryptHandle *this,
        enum _EasEncryptProvProtectionStatus_ *a2,
        int *a3)
{
  CLIENT_CALL_RETURN result; // rax
  int v5; // [rsp+68h] [rbp+20h] BYREF

  result.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14009E7E8, 0, 0LL, *((_QWORD *)this + 1), &v5, a3).Pointer;
  if ( SLODWORD(result.Simple) >= 0 )
  {
    *(_DWORD *)a2 = v5;
    return 0LL;
  }
  return result;
}
