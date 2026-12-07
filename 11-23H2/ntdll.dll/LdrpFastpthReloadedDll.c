/*
 * XREFs of LdrpFastpthReloadedDll
 * Callers:
 *     LdrpLoadDllInternal
 * Callees:
 *     LdrpBuildForwarderLink
 *     LdrpDecrementModuleLoadCountEx
 *     LdrpDereferenceModule
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpFindLoadedDllByName
 *     LdrpIncrementModuleLoadCount
 *     LdrpLogEtwHotPatchStatus
 */

__int64 __fastcall LdrpFastpthReloadedDll(UNICODE_STRING *a1, __int16 a2, __int64 a3, __int64 *a4)
{
  int LoadedDllByName; // ebx
  const UNICODE_STRING *v7; // rax
  __int64 v8; // rax
  char v10; // si
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(v11) = 0;
  LoadedDllByName = -1073741275;
  if ( (a2 & 0x20) != 0 )
  {
    v7 = a1;
    a1 = 0LL;
  }
  else
  {
    if ( (a2 & 0x200) == 0 )
    {
      return (unsigned int)LoadedDllByName;
    }
    v7 = 0LL;
  }
  LoadedDllByName = LdrpFindLoadedDllByName(v7, a1, a2, (__int64)a4, &v11);
  if ( LoadedDllByName >= 0 )
  {
    v8 = *a4;
    if ( *(_DWORD *)(*a4 + 268) == 9 )
    {
      LoadedDllByName = -1073740608;
      LdrpLogEtwHotPatchStatus((unsigned __int16 *)(LdrpImageEntry + 88), v8, 0LL, -1073740608, 2);
    }
    else
    {
      LoadedDllByName = -1073741275;
      if ( (_DWORD)v11 == 9 )
      {
        LoadedDllByName = LdrpIncrementModuleLoadCount(v8);
        if ( LoadedDllByName >= 0 )
        {
          LoadedDllByName = LdrpBuildForwarderLink(a3, *a4);
          if ( LoadedDllByName >= 0 )
          {
            return (unsigned int)LoadedDllByName;
          }
          if ( (NtCurrentTeb()->SameTebFlags & 0x1000) != 0 )
          {
            v10 = 1;
          }
          else
          {
            v10 = 0;
            LdrpDrainWorkQueue(0);
          }
          LdrpDecrementModuleLoadCountEx(*a4, 0);
          if ( !v10 )
          {
            LdrpDropLastInProgressCount();
          }
        }
      }
    }
    LdrpDereferenceModule((char *)*a4);
    *a4 = 0LL;
  }
  return (unsigned int)LoadedDllByName;
}
