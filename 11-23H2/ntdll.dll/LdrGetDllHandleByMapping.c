/*
 * XREFs of LdrGetDllHandleByMapping
 * Callers:
 *     <none>
 * Callees:
 *     LdrpDereferenceModule
 *     LdrpFatalExceptionFilter
 *     LdrpFindLoadedDllByMapping
 *     LdrpIncrementModuleLoadCount
 *     RtlImageNtHeaderEx
 */

NTSTATUS LdrGetDllHandleByMapping(PVOID BaseAddress, PVOID *DllHandle)
{
  NTSTATUS LoadedDllByMapping; // ebx
  PVOID v5; // rdi
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+28h] [rbp-10h] BYREF
  int v8; // [rsp+50h] [rbp+18h] BYREF
  PVOID BaseAddressa; // [rsp+58h] [rbp+20h] BYREF

  LoadedDllByMapping = RtlImageNtHeaderEx(1u, BaseAddress, 0LL, &OutHeaders);
  if ( LoadedDllByMapping >= 0 )
  {
    LoadedDllByMapping = LdrpFindLoadedDllByMapping(
                           BaseAddress,
                           OutHeaders,
                           (volatile signed __int32 **)&BaseAddressa,
                           &v8);
    if ( LoadedDllByMapping >= 0 )
    {
      if ( v8 >= 7 )
      {
        v5 = BaseAddressa;
        LoadedDllByMapping = LdrpIncrementModuleLoadCount((__int64)BaseAddressa);
        if ( LoadedDllByMapping >= 0 )
        {
          *DllHandle = (PVOID)*((_QWORD *)v5 + 6);
        }
      }
      else
      {
        LoadedDllByMapping = STATUS_DLL_NOT_FOUND;
        v5 = BaseAddressa;
      }
      LdrpDereferenceModule((char *)v5);
    }
  }
  return LoadedDllByMapping;
}
