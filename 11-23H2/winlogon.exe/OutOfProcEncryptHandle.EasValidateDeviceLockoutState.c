/*
 * XREFs of ?EasValidateDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HResultFromRpcException@OutOfProcEncryptHandle@@AEAAJJ@Z
 */

CLIENT_CALL_RETURN __fastcall OutOfProcEncryptHandle::EasValidateDeviceLockoutState(
        OutOfProcEncryptHandle *this,
        void *a2)
{
  CLIENT_CALL_RETURN result; // rax

  result.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B4850, 4u, 0LL, *((_QWORD *)this + 1)).Pointer;
  if ( SLODWORD(result.Simple) >= 0 )
  {
    return 0LL;
  }
  return result;
}
