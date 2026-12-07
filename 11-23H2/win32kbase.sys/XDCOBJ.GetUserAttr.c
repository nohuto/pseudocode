/*
 * XREFs of ?GetUserAttr@XDCOBJ@@AEAAPEAU_DC_ATTR@@XZ
 * Callers:
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?bLock@DEVLOCKOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?SaveAttributes@XDCOBJ@@AEAAHXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     GreSelectBitmap
 * Callees:
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 */

struct _DC_ATTR *__fastcall XDCOBJ::GetUserAttr(XDCOBJ *this)
{
  __int64 v2; // rbx
  GdiHandleEntryDirectory **v3; // rcx
  struct _DC_ATTR *result; // rax
  __int64 v5; // rsi
  __int64 *CurrentProcessWin32Process; // rax
  __int64 *v7; // rdi
  __int64 ProcessWow64Process; // rax
  int v9; // ecx
  unsigned __int64 v10; // rbx
  __int64 v11; // [rsp+40h] [rbp-18h]

  v2 = 0LL;
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v3 = *(GdiHandleEntryDirectory ***)(*((_QWORD *)this + 2) + 8008LL);
  }
  else
  {
    v3 = *(GdiHandleEntryDirectory ***)(*(_QWORD *)(SGDGetSessionState() + 24) + 8008LL);
  }
  result = GdiHandleManager::GetEntryFromObject(v3, *(struct OBJECT **)this);
  if ( result )
  {
    v5 = *((_QWORD *)result + 2);
    if ( v5 )
    {
      CurrentProcessWin32Process = (__int64 *)PsGetCurrentProcessWin32Process();
      v7 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process && *CurrentProcessWin32Process )
      {
        ProcessWow64Process = PsGetProcessWow64Process(*CurrentProcessWin32Process);
        v9 = *((_DWORD *)v7 + 73);
        if ( ProcessWow64Process )
        {
          v10 = (unsigned int)__ROR4__(v5, 32 - (v9 & 0x1F));
        }
        else
        {
          v10 = __ROR8__(v5, 64 - (v9 & 0x3Fu));
        }
        return (struct _DC_ATTR *)(*((unsigned int *)v7 + 73) ^ v10);
      }
      else
      {
        LODWORD(v11) = 0;
        DbgkWerCaptureLiveKernelDump((__int64)L"win32kfull.sys", 356LL, 41LL, 0LL, 0LL, 0LL, 0LL, 0LL, v11);
      }
    }
    return (struct _DC_ATTR *)v2;
  }
  return result;
}
