/*
 * XREFs of BasepGetPersistedRegistryValue @ 0x180143D48
 * Callers:
 *     AreShortNamesEnabled @ 0x180143C30 (AreShortNamesEnabled.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     wcscmp_0 @ 0x1800EBC37 (wcscmp_0.c)
 *     BasepRegGetValue @ 0x180143F18 (BasepRegGetValue.c)
 */

__int64 __fastcall BasepGetPersistedRegistryValue(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int *a7)
{
  WCHAR *Heap; // rdi
  int PersistedStateLocation; // eax
  ULONG Value; // ebx
  WCHAR *v10; // rsi
  int v12; // [rsp+48h] [rbp-C0h] BYREF
  ULONG BufferLengthOut[3]; // [rsp+4Ch] [rbp-BCh] BYREF
  WCHAR TargetPath[264]; // [rsp+58h] [rbp-B0h] BYREF

  Heap = 0LL;
  PersistedStateLocation = RtlGetPersistedStateLocation(
                             L"FileSystem",
                             L"TargetNtPath",
                             L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem",
                             LocationTypeRegistry,
                             TargetPath,
                             0x20Au,
                             BufferLengthOut);
  if ( PersistedStateLocation == -2147483643 )
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, BufferLengthOut[0]);
    if ( !Heap )
      return 8;
    PersistedStateLocation = RtlGetPersistedStateLocation(
                               L"FileSystem",
                               L"TargetNtPath",
                               L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem",
                               LocationTypeRegistry,
                               Heap,
                               BufferLengthOut[0],
                               BufferLengthOut);
  }
  if ( PersistedStateLocation >= 0 )
  {
    v10 = TargetPath;
    v12 = *a7;
    if ( Heap )
      v10 = Heap;
    Value = BasepRegGetValue(v10, (__int64)&v12);
    if ( Value - 2 <= 1 && wcscmp_0(L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem", v10) )
    {
      v12 = *a7;
      Value = BasepRegGetValue(v10, (__int64)&v12);
    }
    *a7 = v12;
  }
  else
  {
    Value = RtlNtStatusToDosError(PersistedStateLocation);
  }
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return Value;
}
