/*
 * XREFs of NdisAllocateGenericObject
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qLL
 *     WPP_RECORDER_SF_qLLq
 */

// local variable allocation has failed, the output may be wrong!
PNDIS_GENERIC_OBJECT __stdcall NdisAllocateGenericObject(PDRIVER_OBJECT DriverObject, ULONG Tag, USHORT Size)
{
  _NDIS_GENERIC_OBJECT *Pool2; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  _NDIS_GENERIC_OBJECT *v10; // rbx
  int MessageGuid; // [rsp+20h] [rbp-58h]
  char v14[4]; // [rsp+38h] [rbp-40h]
  PVOID CallersCaller; // [rsp+50h] [rbp-28h] BYREF
  PVOID CallersAddress; // [rsp+98h] [rbp+20h] BYREF

  CallersAddress = 0LL;
  CallersCaller = 0LL;
  if ( traceInited && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v14 = Size;
    WPP_RECORDER_SF_qLL(
      WPP_GLOBAL_Control->AutoLogContext,
      *(__int64 *)&Tag,
      0x15u,
      0x89u,
      (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
      DriverObject,
      Tag,
      *(_DWORD *)v14);
  }
  RtlGetCallersAddress(&CallersAddress, &CallersCaller);
  if ( Size >= 0xFFE0u )
  {
    return 0LL;
  }
  Pool2 = (_NDIS_GENERIC_OBJECT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned __int16)(Size + 32), Tag);
  v10 = Pool2;
  if ( Pool2 )
  {
    Pool2->Caller = CallersAddress;
    Pool2->CallersCaller = CallersCaller;
    *(_WORD *)&Pool2->Header.Type = 257;
    Pool2->Header.Size = Size + 32;
    Pool2->DriverObject = DriverObject;
  }
  if ( traceInited )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qLLq(WPP_GLOBAL_Control->AutoLogContext, v7, v8, v9, MessageGuid);
    }
  }
  return v10;
}
