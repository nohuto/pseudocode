/*
 * XREFs of PfSnAppLaunchScenarioControl
 * Callers:
 *     PfSnSetPrefetcherInformation
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PfSnBeginAppLaunch
 */

__int64 __fastcall PfSnAppLaunchScenarioControl(__int64 a1, char a2)
{
  int v2; // esi
  bool v3; // zf
  int v4; // edi
  PVOID v5; // rbx
  PVOID Object; // [rsp+40h] [rbp-48h] BYREF
  _OWORD v8[3]; // [rsp+48h] [rbp-40h] BYREF

  Object = 0LL;
  v2 = 0;
  v3 = *(_DWORD *)a1 == 1;
  memset(v8, 0, sizeof(v8));
  if ( v3 )
  {
    if ( *(_DWORD *)(a1 + 4) )
    {
      v4 = ObpReferenceObjectByHandleWithTag(
             *(_QWORD *)(a1 + 8),
             8,
             (__int64)PsProcessType,
             a2,
             'sWfP',
             &Object,
             0LL,
             0LL);
      if ( v4 < 0 )
      {
        v5 = Object;
      }
      else
      {
        v5 = Object;
        if ( KeGetCurrentThread()->ApcState.Process != Object )
        {
          v2 = 1;
          KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v8);
        }
        PfSnBeginAppLaunch((ULONG_PTR)v5, 0LL, 17);
        v4 = 0;
        if ( v2 )
        {
          KiUnstackDetachProcess((__int64 *)v8, 0);
        }
      }
      if ( v5 )
      {
        ObfDereferenceObjectWithTag(v5, 'sWfP');
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741735;
  }
  return (unsigned int)v4;
}
