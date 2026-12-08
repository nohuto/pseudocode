/*
 * XREFs of ?DpiBrightnessIfSetBacklightOptimization@@YAJPEAXW4DXGK_BACKLIGHT_OPTIMIZATION_LEVEL@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiCallDrvSetBacklightOptimizationLevel
 *     DpiReleaseCoreSyncAccessSafe
 */

__int64 __fastcall DpiBrightnessIfSetBacklightOptimization(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx
  _KMUTANT *v7; // r14
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rdi
  __int64 v11; // rdx

  v2 = 0LL;
  v4 = a1[8];
  if ( *(_WORD *)(v4 + 4682) == 2 )
  {
    v2 = v4 + 4680;
  }
  if ( !v2 )
  {
    return 3221225659LL;
  }
  v7 = (_KMUTANT *)(v4 + 4408);
  v8 = -1073741661;
  KeWaitForSingleObject((PVOID)(v4 + 4408), Executive, 0, 0, 0LL);
  if ( *(_QWORD *)(v2 + 72) )
  {
    v8 = DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0);
    if ( v8 >= 0 )
    {
      v10 = a1[8];
      v11 = 0LL;
      if ( *(_WORD *)(v10 + 4682) == 2 )
      {
        v11 = v10 + 4680;
      }
      if ( v11 )
      {
        if ( !*(_QWORD *)(v11 + 72) || a2 == *(_DWORD *)(v10 + 4396) )
        {
          v8 = 0;
        }
        else
        {
          v8 = DpiCallDrvSetBacklightOptimizationLevel((struct _DEVICE_OBJECT *)a1, v11, a2);
          if ( v8 >= 0 )
          {
            *(_DWORD *)(v10 + 4396) = a2;
          }
        }
      }
      else
      {
        v8 = -1073741637;
      }
      DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0, v9);
    }
  }
  KeReleaseMutex(v7, 0);
  return (unsigned int)v8;
}
