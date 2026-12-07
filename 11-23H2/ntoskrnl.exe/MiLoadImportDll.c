/*
 * XREFs of MiLoadImportDll
 * Callers:
 *     MiResolveImageReferences
 * Callees:
 *     MiFreeDriverInitialization
 *     MmCallDllInitialize
 *     MmLoadSystemImageEx
 *     MmUnloadSystemImage
 */

__int64 __fastcall MiLoadImportDll(int a1, int a2, int a3, ULONG_PTR *a4, _QWORD *a5)
{
  char v5; // si
  int SystemImage; // edi
  ULONG_PTR v8; // rbx
  ULONG_PTR v9; // rcx
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp-18h] BYREF
  __int64 v12; // [rsp+48h] [rbp-10h] BYREF

  BugCheckParameter2 = 0LL;
  v12 = 0LL;
  v5 = a3;
  SystemImage = MmLoadSystemImageEx(a1, a2, 0, 0, a3 | 8u, (__int64)&BugCheckParameter2, (__int64)&v12);
  if ( SystemImage >= 0 )
  {
    v8 = BugCheckParameter2;
    v9 = BugCheckParameter2;
    *(_DWORD *)(BugCheckParameter2 + 104) |= 0x4000000u;
    SystemImage = MmCallDllInitialize(v9, (__int64 *)&PsLoadedModuleList);
    if ( SystemImage < 0 )
    {
      MmUnloadSystemImage(v8);
    }
    else
    {
      if ( (v5 & 1) == 0 )
      {
        MiFreeDriverInitialization(v8);
      }
      *a4 = BugCheckParameter2;
      *a5 = v12;
    }
  }
  return (unsigned int)SystemImage;
}
