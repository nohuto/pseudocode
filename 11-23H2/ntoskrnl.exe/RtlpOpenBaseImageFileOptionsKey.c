/*
 * XREFs of RtlpOpenBaseImageFileOptionsKey
 * Callers:
 *     RtlpOpenImageFileOptionsKeyEx
 *     RtlQueryImageFileExecutionOptions
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlpOpenBaseImageFileOptionsKeyEx
 *     ZwClose
 */

NTSTATUS __fastcall RtlpOpenBaseImageFileOptionsKey(_QWORD *a1)
{
  void *CurrentServerSiloGlobals; // rbx
  HANDLE v3; // rdx
  NTSTATUS result; // eax
  HANDLE Handle; // [rsp+38h] [rbp+10h] BYREF

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v3 = (HANDLE)*((_QWORD *)CurrentServerSiloGlobals + 156);
  Handle = v3;
  if ( v3 )
  {
LABEL_2:
    *a1 = v3;
    return 0;
  }
  result = RtlpOpenBaseImageFileOptionsKeyEx(&Handle);
  if ( result >= 0 )
  {
    if ( !RtlpDisableIFEOCaching
      && _InterlockedCompareExchange64(
           (volatile signed __int64 *)CurrentServerSiloGlobals + 156,
           (signed __int64)Handle,
           0LL) )
    {
      ZwClose(Handle);
      v3 = (HANDLE)*((_QWORD *)CurrentServerSiloGlobals + 156);
    }
    else
    {
      v3 = Handle;
    }
    goto LABEL_2;
  }
  return result;
}
