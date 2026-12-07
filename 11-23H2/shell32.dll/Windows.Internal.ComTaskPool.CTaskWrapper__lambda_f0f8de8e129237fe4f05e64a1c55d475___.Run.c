/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f0f8de8e129237fe4f05e64a1c55d475___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFSTransfer@@UEAAKXZ
 *     ?SetTransferResult@CFSTransfer@@AEAAJPEBGJ@Z
 *     ResultFromKnownLastError
 *     SHDeleteFile
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f0f8de8e129237fe4f05e64a1c55d475___::Run(
        __int64 a1)
{
  signed int Error; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  int *v5; // r9

  if ( SHDeleteFile(*(LPCWSTR *)(a1 + 24), *(_DWORD *)(a1 + 40)) )
  {
    Error = 2555912;
  }
  else
  {
    Error = ResultFromKnownLastError();
  }
  CFSTransfer::SetTransferResult(*(CFSTransfer **)(a1 + 16), *(unsigned __int16 **)(a1 + 24), Error);
  return CFSTransfer::Release(*(CFSTransfer **)(a1 + 16), v3, v4, v5);
}
