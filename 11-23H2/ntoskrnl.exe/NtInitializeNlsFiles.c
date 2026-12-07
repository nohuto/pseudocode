/*
 * XREFs of NtInitializeNlsFiles
 * Callers:
 *     <none>
 * Callees:
 *     ExpGetGlobalLocaleSection
 *     MmMapViewOfSection
 *     ObfDereferenceObject
 *     ZwQueryDefaultLocale
 */

NTSTATUS NtInitializeNlsFiles(
        PVOID *BaseAddress,
        PLCID DefaultLocaleId,
        PLARGE_INTEGER DefaultCasingTableSize,
        PULONG CurrentNLSVersion)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  NTSTATUS result; // eax
  void *v9; // rdx
  NTSTATUS v10; // ebx
  PVOID Object; // [rsp+58h] [rbp-30h] BYREF
  unsigned int v12[2]; // [rsp+60h] [rbp-28h] BYREF
  void *v13; // [rsp+68h] [rbp-20h] BYREF
  __int64 v14; // [rsp+70h] [rbp-18h] BYREF
  ULONG DefaultLocaleIda; // [rsp+A8h] [rbp+20h] BYREF

  DefaultLocaleIda = 0;
  Object = 0LL;
  if ( !KeGetCurrentThread()->PreviousMode )
  {
    return STATUS_NOT_SUPPORTED;
  }
  v6 = 0x7FFFFFFF0000LL;
  v7 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)BaseAddress < 0x7FFFFFFF0000LL )
  {
    v7 = (__int64)BaseAddress;
  }
  *(_QWORD *)v7 = *(_QWORD *)v7;
  if ( (unsigned __int64)DefaultLocaleId < 0x7FFFFFFF0000LL )
  {
    v6 = (__int64)DefaultLocaleId;
  }
  *(_DWORD *)v6 = *(_DWORD *)v6;
  result = ZwQueryDefaultLocale(0, &DefaultLocaleIda);
  if ( result >= 0 )
  {
    result = ExpGetGlobalLocaleSection(&Object, v9);
    if ( result >= 0 )
    {
      v13 = 0LL;
      v12[0] = 0;
      v12[1] = 0;
      v14 = 0LL;
      v10 = MmMapViewOfSection(
              (__int64)Object,
              (__int64)KeGetCurrentThread()->ApcState.Process,
              (__int64 *)&v13,
              0LL,
              0LL,
              v12,
              &v14,
              1,
              0x400000,
              2);
      ObfDereferenceObject(Object);
      if ( v10 >= 0 )
      {
        *BaseAddress = v13;
        *DefaultLocaleId = DefaultLocaleIda;
      }
      return v10;
    }
  }
  return result;
}
