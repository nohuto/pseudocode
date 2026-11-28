/*
 * XREFs of ?EasIsDeviceLockable@OutOfProcEncryptHandle@@UEAAJPEAX@Z @ 0x1400B0330
 * Callers:
 *     <none>
 * Callees:
 *     ?HResultFromRpcException@OutOfProcEncryptHandle@@AEAAJJ@Z @ 0x1400B062C (-HResultFromRpcException@OutOfProcEncryptHandle@@AEAAJJ@Z.c)
 */

CLIENT_CALL_RETURN __fastcall OutOfProcEncryptHandle::EasIsDeviceLockable(OutOfProcEncryptHandle *this, void *a2)
{
  CLIENT_CALL_RETURN result; // rax

  result.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B4850, 1u, 0LL, *((_QWORD *)this + 1)).Pointer;
  if ( SLODWORD(result.Simple) >= 0 )
    return 0LL;
  return result;
}
