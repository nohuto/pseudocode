/*
 * XREFs of StringFromGUID2 @ 0x180003824
 * Callers:
 *     ?Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z @ 0x180002DC4 (-Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z.c)
 *     ?OpenTestKey@TipRegistryStorage@details@tip@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x1800034AC (-OpenTestKey@TipRegistryStorage@details@tip@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     ?CreateLock@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@AEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@5@AEAW4TestFlags@@@Z @ 0x1800036E8 (-CreateLock@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA-AV-$unique_.c)
 * Callees:
 *     ?wStringFromUUID@@YAJAEBU_GUID@@PEAG@Z @ 0x180003870 (-wStringFromUUID@@YAJAEBU_GUID@@PEAG@Z.c)
 */

int __stdcall StringFromGUID2(const GUID *const rguid, LPOLESTR lpsz, int cchMax)
{
  int v3; // ebx
  __int64 v4; // r10

  v3 = 0;
  if ( rguid && cchMax && lpsz && cchMax >= 39 )
  {
    *lpsz = 123;
    wStringFromUUID(rguid, lpsz + 1);
    *(_DWORD *)(v4 + 72) = 125;
    return 39;
  }
  return v3;
}
