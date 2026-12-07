/*
 * XREFs of ?GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z
 * Callers:
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFileDataRequestedCallback@@@Z
 * Callees:
 *     ?GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 */

__int64 __fastcall CallerIdentity::GetPsmKeyFromProcessId(DWORD dwProcessId, void **a2, unsigned __int16 **a3)
{
  CallerIdentity *v4; // rbx
  unsigned __int16 **v5; // r8
  int PsmKeyFromProcessHandle; // edi

  *a2 = 0LL;
  v4 = (CallerIdentity *)OpenProcess(0x1000u, 0, dwProcessId);
  if ( v4 || (PsmKeyFromProcessHandle = ResultFromKnownLastError(), PsmKeyFromProcessHandle >= 0) )
  {
    PsmKeyFromProcessHandle = CallerIdentity::GetPsmKeyFromProcessHandle(v4, a2, v5);
    if ( v4 && v4 != (CallerIdentity *)-1LL )
    {
      CloseHandle(v4);
    }
  }
  return (unsigned int)PsmKeyFromProcessHandle;
}
