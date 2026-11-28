/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f0f8de8e129237fe4f05e64a1c55d475___::Run @ 0x18054DAF0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     SHDeleteFile @ 0x180249718 (SHDeleteFile.c)
 *     ?SetTransferResult@CFSTransfer@@AEAAJPEBGJ@Z @ 0x18054DE60 (-SetTransferResult@CFSTransfer@@AEAAJPEBGJ@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f0f8de8e129237fe4f05e64a1c55d475___::Run(
        __int64 a1)
{
  signed int Error; // eax

  if ( (unsigned int)SHDeleteFile(*(LPCWSTR *)(a1 + 24)) )
    Error = 2555912;
  else
    Error = ResultFromKnownLastError();
  CFSTransfer::SetTransferResult(*(CFSTransfer **)(a1 + 16), *(const unsigned __int16 **)(a1 + 24), Error);
  return CFSTransfer::Release(*(CFSTransfer **)(a1 + 16));
}
