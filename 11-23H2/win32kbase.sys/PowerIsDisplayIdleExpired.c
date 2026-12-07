/*
 * XREFs of PowerIsDisplayIdleExpired
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTimeFromLastInputEvent@CInputGlobals@@QEBA_NK@Z
 *     PowerIsDisplayBurstActive
 *     PowerIsDisplayRequired
 */

_BOOL8 __fastcall PowerIsDisplayIdleExpired(int a1, int *a2)
{
  PULONG_PTR v3; // rbx
  unsigned __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  _BOOL8 result; // rax
  int v10; // edx
  int v11; // ecx
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // [rsp+38h] [rbp+10h] BYREF

  v14 = 0;
  v3 = gpInputGlobals;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v3, 0);
  v5 = v3[3];
  ExReleasePushLockSharedEx(v3, 0);
  KeLeaveCriticalRegion();
  if ( v5 >= *(_QWORD *)(SGDGetUserSessionState(v6) + 3040) )
  {
    result = 0;
    if ( *(_DWORD *)(SGDGetUserSessionState(v7) + 2864) > a1 )
    {
      v12 = SGDGetUserSessionState(v8);
      if ( CInputGlobals::IsTimeFromLastInputEvent(gpInputGlobals, *(_DWORD *)(v12 + 2864) - a1)
        && !(unsigned int)PowerIsDisplayRequired(v13)
        && !(unsigned int)PowerIsDisplayBurstActive(0LL) )
      {
        result = 1;
      }
    }
    v10 = 12;
    goto LABEL_5;
  }
  if ( (unsigned int)PowerIsDisplayBurstActive(&v14) )
  {
    v10 = v14;
    result = 0LL;
LABEL_5:
    v11 = result ? v10 : 0;
    goto LABEL_6;
  }
  v11 = v14;
  result = 1LL;
LABEL_6:
  if ( a2 )
  {
    *a2 = v11;
  }
  return result;
}
