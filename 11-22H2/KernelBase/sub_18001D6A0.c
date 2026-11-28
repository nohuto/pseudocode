/*
 * XREFs of sub_18001D6A0 @ 0x18001D6A0
 * Callers:
 *     sub_180009410 @ 0x180009410 (sub_180009410.c)
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 *     sub_18001B5F8 @ 0x18001B5F8 (sub_18001B5F8.c)
 *     sub_18006E480 @ 0x18006E480 (sub_18006E480.c)
 *     sub_1800FD3E4 @ 0x1800FD3E4 (sub_1800FD3E4.c)
 *     AddPackageDependency @ 0x1801574A0 (AddPackageDependency.c)
 *     RefreshPackageInfo @ 0x180157E50 (RefreshPackageInfo.c)
 * Callees:
 *     sub_18001D80C @ 0x18001D80C (sub_18001D80C.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     sub_180156CF4 @ 0x180156CF4 (sub_180156CF4.c)
 */

signed int __fastcall sub_18001D6A0(const WCHAR *a1, _QWORD *a2, __int64 *a3, _QWORD *a4)
{
  int v7; // r12d
  HANDLE FileHandle; // rax
  void *v9; // rsi
  int v10; // edi
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // edi
  signed int result; // eax
  HANDLE SectionHandle; // [rsp+50h] [rbp-20h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-18h] BYREF
  ULONG_PTR ViewSize[2]; // [rsp+60h] [rbp-10h] BYREF

  v7 = (int)a1;
  FileHandle = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0x8000080u, 0LL);
  v9 = FileHandle;
  if ( FileHandle == (HANDLE)-1LL )
  {
    result = GetLastError();
  }
  else
  {
    v10 = NtCreateSection(&SectionHandle, 4u, 0LL, 0LL, 2u, 0x8000000u, FileHandle);
    NtClose(v9);
    if ( v10 >= 0 )
    {
      BaseAddress = 0LL;
      ViewSize[0] = 0LL;
      v10 = NtMapViewOfSection(
              SectionHandle,
              (HANDLE)0xFFFFFFFFFFFFFFFFLL,
              &BaseAddress,
              0LL,
              0LL,
              0LL,
              ViewSize,
              ViewUnmap,
              0,
              2u);
      if ( v10 >= 0 )
      {
        if ( !a4 )
        {
          NtClose(SectionHandle);
          SectionHandle = 0LL;
        }
        v11 = sub_18001D80C(BaseAddress, ViewSize[0]);
        v15 = v11;
        if ( v11 < 0 )
        {
          sub_180156CF4(v7, v11, v12, 0, 944329281, v13);
          NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
          if ( SectionHandle )
            NtClose(SectionHandle);
          return v15;
        }
        else
        {
          *a3 = v13;
          *a2 = v12;
          if ( a4 )
            *a4 = v14;
          return 0;
        }
      }
      NtClose(SectionHandle);
    }
    result = RtlNtStatusToDosErrorNoTeb(v10);
  }
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
