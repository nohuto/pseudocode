/*
 * XREFs of ?SetCachedDpiScaleValue@DC@@QEAAXJ@Z
 * Callers:
 *     ?vUpdateCachedDPIScaleValue@DC@@QEAAXXZ
 * Callees:
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 */

void __fastcall DC::SetCachedDpiScaleValue(DC *this, int a2)
{
  char *v4; // r12
  __int64 v5; // rsi
  struct _ENTRY *EntryFromObject; // r15
  unsigned __int64 *v7; // rbx
  __int64 v8; // r15
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rsi
  __int64 ProcessWow64Process; // rax
  __int64 v12; // rdx
  int v13; // ecx
  __int64 v14; // rcx
  __int64 v15; // [rsp+40h] [rbp-38h]

  v4 = (char *)this + 976;
  if ( *(_DWORD *)(*((_QWORD *)this + 122) + 136LL) != a2 )
  {
    v5 = *(_QWORD *)(SGDGetSessionState() + 24);
    EntryFromObject = GdiHandleManager::GetEntryFromObject(*(GdiHandleEntryDirectory ***)(v5 + 8008), this);
    if ( EntryFromObject )
    {
      v7 = (unsigned __int64 *)(v5 + 2336);
      if ( v5 != -2336 )
      {
        KeEnterCriticalRegion();
        ExAcquirePushLockSharedEx((PULONG_PTR)(v5 + 2336), 0);
      }
      if ( ((*((_DWORD *)EntryFromObject + 2) ^ (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFD) & 0xFFFFFFFE) == 0 )
      {
        v8 = *((_QWORD *)EntryFromObject + 2);
        if ( v8 )
        {
          CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
          v10 = CurrentProcessWin32Process;
          if ( CurrentProcessWin32Process )
          {
            v10 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
          }
          if ( v10 )
          {
            ProcessWow64Process = PsGetProcessWow64Process(*(_QWORD *)v10);
            v12 = *(unsigned int *)(v10 + 292);
            v13 = *(_DWORD *)(v10 + 292);
            if ( ProcessWow64Process )
            {
              v14 = v12 ^ (unsigned int)__ROR4__(v8, 32 - (v13 & 0x1F));
            }
            else
            {
              v14 = __ROR8__(v8, 64 - (v13 & 0x3Fu)) ^ v12;
            }
            if ( v14 )
            {
              *(_DWORD *)(v14 + 136) = a2;
            }
          }
          else
          {
            LODWORD(v15) = 0;
            DbgkWerCaptureLiveKernelDump((__int64)L"win32kfull.sys", 356LL, 41LL, 0LL, 0LL, 0LL, 0LL, 0LL, v15);
          }
        }
      }
      if ( v7 )
      {
        ExReleasePushLockSharedEx(v7, 0);
        KeLeaveCriticalRegion();
      }
    }
    *(_DWORD *)(*(_QWORD *)v4 + 136LL) = a2;
  }
}
