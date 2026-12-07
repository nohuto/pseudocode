/*
 * XREFs of LdrpLogDllState
 * Callers:
 *     _LdrpInitialize
 *     ApiSetQueryApiSetPresence
 *     AvrfMiniLoadDll
 *     LdrpAllocatePlaceHolder
 *     LdrpApplyFileNameRedirection
 *     LdrpCorProcessImports
 *     LdrpInitializeNode
 *     LdrpInitializeNtdllDataTableEntry
 *     LdrpInitializeProcess
 *     LdrpLoadDependentModuleInternal
 *     LdrpLoadDll
 *     LdrpLoadKnownDll
 *     LdrpMapDllNtFileName
 *     LdrpMapDllWithSectionHandle
 *     LdrpProcessMappedModule
 *     LdrpSendPostSnapNotifications
 *     LdrpSnapKernelBaseExtensions
 *     LdrpSnapModule
 * Callees:
 *     LdrpLogEtwEvent
 *     RtlGetCurrentServiceSessionId
 */

int __fastcall LdrpLogDllState(__int64 a1, unsigned __int16 *a2, __int16 a3)
{
  struct _PEB *v3; // rax
  _DWORD *SharedData; // r9
  _BYTE *v8; // r8
  _BYTE *v9; // rcx

  v3 = NtCurrentPeb();
  SharedData = v3->SharedData;
  if ( SharedData && *SharedData )
  {
    v3 = NtCurrentPeb();
    v8 = (char *)v3->SharedData + 554;
  }
  else
  {
    v8 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( *v8 )
  {
    v3 = NtCurrentPeb();
    if ( (v3->TracingFlags & 4) != 0 )
    {
      LODWORD(v3) = RtlGetCurrentServiceSessionId();
      if ( (_DWORD)v3 )
      {
        v3 = NtCurrentPeb();
        v9 = (char *)v3->SharedData + 555;
      }
      else
      {
        v9 = (_BYTE *)(&SharedUserData + 901);
      }
      if ( (*v9 & 0x20) != 0 )
      {
        LODWORD(v3) = LdrpLogEtwEvent(a3, a1, 0, 0, a2, 0LL);
      }
    }
  }
  return (int)v3;
}
