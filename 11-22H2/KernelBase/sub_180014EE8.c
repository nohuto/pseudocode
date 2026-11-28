/*
 * XREFs of sub_180014EE8 @ 0x180014EE8
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 *     sub_18006E648 @ 0x18006E648 (sub_18006E648.c)
 *     AddPackageDependency @ 0x1801574A0 (AddPackageDependency.c)
 *     RefreshPackageInfo @ 0x180157E50 (RefreshPackageInfo.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18001D5E8 @ 0x18001D5E8 (sub_18001D5E8.c)
 *     sub_18001DAF4 @ 0x18001DAF4 (sub_18001DAF4.c)
 *     sub_18001E21C @ 0x18001E21C (sub_18001E21C.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     SetCurrentDirectoryW @ 0x180089160 (SetCurrentDirectoryW.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_180014EE8(unsigned int *Src, __int64 a2, __int64 a3)
{
  void *v6; // rax
  void *v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // ebx
  signed int LastError; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v6 = (void *)sub_18001E21C(Src[2]);
  v7 = v6;
  if ( !v6 )
  {
    v9 = -2147024882;
LABEL_8:
    sub_18001D5E8(v7);
    return v9;
  }
  memcpy(v6, Src, Src[2]);
  NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, Src);
  v8 = sub_18001DAF4(a3, v7, a2, 3LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_180013598((int)retaddr, 184, (int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp", v8);
    goto LABEL_8;
  }
  if ( (NtCurrentPeb()->BitField & 2) == 0
    || SetCurrentDirectoryW((LPCWSTR)(*(unsigned int *)(*(_QWORD *)(a3 + 96) + 24LL) + *(_QWORD *)(a3 + 96) + 24LL)) )
  {
    v10 = 0;
  }
  else
  {
    LastError = GetLastError();
    v10 = LastError;
    if ( LastError > 0 )
      v10 = (unsigned __int16)LastError | 0x80070000;
  }
  sub_18001D5E8(0LL);
  return v10;
}
