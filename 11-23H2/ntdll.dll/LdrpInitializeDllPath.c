/*
 * XREFs of LdrpInitializeDllPath
 * Callers:
 *     AVrfpLoadAndInitializeProvider
 *     LdrGetDllHandleEx
 *     LdrLoadDll
 *     LdrLoadEnclaveModule
 *     LdrpCorInitialize
 *     LdrpGetDelayloadExportDll
 *     LdrpGetProcApphelpCheckModule
 *     LdrpInitializeImportRedirection
 *     LdrpInitializeProcess
 *     LdrpInitShimEngine
 *     LdrpLoadPatchImage
 *     LdrpLoadShimEngine
 *     LdrpLoadWow64
 *     LdrpMapDllSearchPath
 * Callees:
 *     LdrpLogDllStateEx2
 *     LdrpLogInternal
 *     memset$thunk$772440563353939046
 */

void __fastcall LdrpInitializeDllPath(const WCHAR *a1, const WCHAR *a2, const WCHAR **a3)
{
  __int64 v6; // rcx

  memset_thunk_772440563353939046(a3, 0, 0x80uLL);
  if ( ((unsigned __int8)a2 & 1) != 0 || !a2 )
  {
    a3[4] = a1;
    *((_DWORD *)a3 + 6) = (unsigned int)a2 & 0xFFFFFFFE;
  }
  else
  {
    *a3 = a2;
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrutil.c",
      1445LL,
      "LdrpInitializeDllPath",
      2,
      "DLL search path passed in externally: %ws\n",
      a2);
    LdrpLogDllStateEx2(v6, a1, *a3, 5312);
  }
}
