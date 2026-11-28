/*
 * XREFs of RegKrnInitialize @ 0x1800341C4
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x180033C84 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     DisableRegCachingForConstrainedImpersonation @ 0x180034E8C (DisableRegCachingForConstrainedImpersonation.c)
 *     EnumTableClear @ 0x18006E6F8 (EnumTableClear.c)
 *     CleanupPredefinedHandles @ 0x180114C88 (CleanupPredefinedHandles.c)
 */

bool __fastcall RegKrnInitialize(__int64 a1, int a2, __int64 a3)
{
  int v3; // edx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // ebx

  if ( a2 )
  {
    v3 = a2 - 1;
    if ( v3 )
    {
      if ( v3 == 2 && dword_18033AD60 )
      {
        RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
        return (int)EnumTableClear(v5, 1LL) >= 0;
      }
    }
    else
    {
      if ( !g_Initialized )
      {
        g_Win64Registry = 1;
        DisableRegCachingForConstrainedImpersonation();
      }
      _InterlockedIncrement(&g_Initialized);
    }
    return 1;
  }
  if ( _InterlockedDecrement(&g_Initialized) )
    return 1;
  if ( a3 || (unsigned int)CleanupPredefinedHandles() )
  {
    if ( Handle )
    {
      NtClose(Handle);
      Handle = 0LL;
    }
    if ( g_ProcessAppKeyEvent )
    {
      NtClose(g_ProcessAppKeyEvent);
      g_ProcessAppKeyEvent = 0LL;
    }
    RtlRunOnceInitialize(&g_ProcessAppKeyEventInit);
    RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
    v7 = EnumTableClear(v6, 2LL);
    RtlRunOnceInitialize(&gClassesEnumTableInit);
    if ( v7 >= 0 )
      return 1;
  }
  return 0;
}
