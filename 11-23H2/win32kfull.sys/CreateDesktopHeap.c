/*
 * XREFs of CreateDesktopHeap
 * Callers:
 *     ?xxxCreateDesktopEx2@@YAJPEAUtagWINDOWSTATION@@PEAU_ACCESS_STATE@@DPEAU_UNICODE_STRING@@KPEAPEAX@Z
 * Callees:
 *     UserSetLastError
 *     Win32CreateSection
 */

PVOID __fastcall CreateDesktopHeap(__int64 *a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v4; // rdi
  unsigned int v5; // esi
  NTSTATUS v6; // eax
  int v7; // eax
  __int64 Heap; // rax
  ULONG v10; // eax
  ULONG v11; // eax
  ULONG_PTR v12; // [rsp+50h] [rbp-10h] BYREF
  ULONG_PTR ViewSize; // [rsp+58h] [rbp-8h] BYREF
  PVOID Section; // [rsp+90h] [rbp+30h] BYREF
  PVOID MappedBase; // [rsp+98h] [rbp+38h] BYREF

  Section = 0LL;
  v4 = (unsigned int)a2 + 4096LL;
  v5 = a2;
  v12 = v4;
  v6 = Win32CreateSection((__int64 *)&Section, a2, a3, (__int64)&v12);
  if ( v6 < 0 )
  {
    v10 = RtlNtStatusToDosError(v6);
    UserSetLastError(v10);
  }
  else
  {
    MappedBase = 0LL;
    ViewSize = v4;
    v7 = MmMapViewInSessionSpace(Section, &MappedBase, &ViewSize);
    if ( v7 < 0 )
    {
      v11 = RtlNtStatusToDosError(v7);
      UserSetLastError(v11);
    }
    else
    {
      Heap = UserCreateHeap((__int64)Section, 0LL, (__int64)MappedBase, v5, (__int64)UserCommitDesktopMemory);
      if ( Heap )
      {
        *a1 = Heap;
        return Section;
      }
      UserSetLastError(8);
      MmUnmapViewInSessionSpace(MappedBase);
    }
    ObfDereferenceObject(Section);
    *a1 = 0LL;
  }
  return 0LL;
}
