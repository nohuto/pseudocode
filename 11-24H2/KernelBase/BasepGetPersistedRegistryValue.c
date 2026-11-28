/*
 * XREFs of BasepGetPersistedRegistryValue @ 0x1801382F8
 * Callers:
 *     AreShortNamesEnabled @ 0x1801381D0 (AreShortNamesEnabled.c)
 * Callees:
 *     BasepRegGetValue @ 0x1801384CC (BasepRegGetValue.c)
 *     wcscmp_0 @ 0x180199DEB (wcscmp_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall BasepGetPersistedRegistryValue(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        _DWORD *a7)
{
  WCHAR *Heap; // rdi
  int PersistedStateLocation; // eax
  ULONG Value; // ebx
  WCHAR *v10; // rsi
  ULONG BufferLengthOut; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+4Ch] [rbp-BCh] BYREF
  WCHAR TargetPath[264]; // [rsp+58h] [rbp-B0h] BYREF

  BufferLengthOut = 0;
  Heap = 0LL;
  PersistedStateLocation = RtlGetPersistedStateLocation(
                             L"FileSystem",
                             L"TargetNtPath",
                             L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem",
                             LocationTypeRegistry,
                             TargetPath,
                             0x20Au,
                             &BufferLengthOut);
  if ( PersistedStateLocation == -2147483643 )
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, BufferLengthOut);
    if ( !Heap )
      return 8;
    PersistedStateLocation = RtlGetPersistedStateLocation(
                               L"FileSystem",
                               L"TargetNtPath",
                               L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem",
                               LocationTypeRegistry,
                               Heap,
                               BufferLengthOut,
                               &BufferLengthOut);
  }
  if ( PersistedStateLocation >= 0 )
  {
    v10 = TargetPath;
    LODWORD(v13) = *a7;
    if ( Heap )
      v10 = Heap;
    Value = BasepRegGetValue(v10, (__int64)&v13);
    if ( Value - 2 <= 1 && wcscmp_0(L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem", v10) )
    {
      LODWORD(v13) = *a7;
      Value = BasepRegGetValue(v10, (__int64)&v13);
    }
    *a7 = v13;
  }
  else
  {
    Value = RtlNtStatusToDosError(PersistedStateLocation);
  }
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return Value;
}
