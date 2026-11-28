/*
 * XREFs of sub_18014B458 @ 0x18014B458
 * Callers:
 *     AreShortNamesEnabled @ 0x18014B340 (AreShortNamesEnabled.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     wcscmp @ 0x1800F3307 (wcscmp.c)
 *     sub_18014B628 @ 0x18014B628 (sub_18014B628.c)
 */

__int64 __fastcall sub_18014B458(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, int *a7)
{
  WCHAR *Heap; // rdi
  int PersistedStateLocation; // eax
  ULONG v9; // ebx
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
    v9 = sub_18014B628(v10, (__int64)&v12);
    if ( v9 - 2 <= 1 && wcscmp(L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem", v10) )
    {
      v12 = *a7;
      v9 = sub_18014B628(v10, (__int64)&v12);
    }
    *a7 = v12;
  }
  else
  {
    v9 = RtlNtStatusToDosError(PersistedStateLocation);
  }
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return v9;
}
