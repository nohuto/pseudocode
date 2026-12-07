/*
 * XREFs of LdrpFindLoadedDll
 * Callers:
 *     LdrGetDllHandleEx
 *     LdrpInitializeProcess
 * Callees:
 *     __security_check_cookie
 *     LdrpDereferenceModule
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpFindLoadedDllInternal
 *     LdrpPreprocessDllName
 *     NtdllpFreeStringRoutine
 */

__int64 __fastcall LdrpFindLoadedDll(unsigned __int16 *a1, __int64 a2, volatile signed __int32 **a3)
{
  int LoadedDllInternal; // ebx
  int v7; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v8[3]; // [rsp+34h] [rbp-CCh] BYREF
  UNICODE_STRING v9; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v10[128]; // [rsp+50h] [rbp-B0h] BYREF

  *(_DWORD *)&v9.Length = 0x1000000;
  *a3 = 0LL;
  v7 = 0;
  v9.Buffer = v10;
  v10[0] = 0;
  LoadedDllInternal = LdrpPreprocessDllName(a1, &v9.Length, 0LL, &v7);
  if ( LoadedDllInternal >= 0 )
  {
    LoadedDllInternal = LdrpFindLoadedDllInternal(&v9, a2, a3, v8, v7);
    if ( LoadedDllInternal >= 0 && v8[0] < 6 && (NtCurrentTeb()->SameTebFlags & 0x1000) == 0 )
    {
      LdrpDereferenceModule((char *)*a3);
      *a3 = 0LL;
      LdrpDrainWorkQueue(0);
      LoadedDllInternal = LdrpFindLoadedDllInternal(&v9, a2, a3, v8, v7);
      LdrpDropLastInProgressCount();
      if ( LoadedDllInternal >= 0 && v8[0] != 9 )
      {
        LdrpDereferenceModule((char *)*a3);
        *a3 = 0LL;
        LoadedDllInternal = -1073741515;
      }
    }
  }
  if ( v10 != v9.Buffer )
  {
    NtdllpFreeStringRoutine(v9.Buffer);
  }
  return (unsigned int)LoadedDllInternal;
}
