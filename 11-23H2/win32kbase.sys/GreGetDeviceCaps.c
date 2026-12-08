/*
 * XREFs of GreGetDeviceCaps
 * Callers:
 *     ?SetMonitorData@@YAPEAUtagMONITOR@@PEAU1@K@Z
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     EnforceColorDependentSettings
 *     NtGdiGetDeviceCaps
 *     xxxSetSysColors
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?GreGetDeviceCapsInternal@@YAHAEAVPDEVOBJ@@H@Z
 *     EngSetLastError
 *     EtwTraceGreLockAcquireSemaphoreShared
 */

__int64 __fastcall GreGetDeviceCaps(struct HOBJ__ *a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // rcx
  unsigned int DeviceCapsInternal; // ebx
  _QWORD v9[8]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+80h] [rbp+20h] BYREF
  __int64 v11; // [rsp+88h] [rbp+28h] BYREF

  if ( (unsigned int)PsGetWin32KFilterSet() == 5 && a1 == (struct HOBJ__ *)-589410304LL )
  {
    DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v10);
    v10 = *((_QWORD *)gpDispInfo + 5);
    if ( v10 )
    {
      DeviceCapsInternal = GreGetDeviceCapsInternal((struct PDEVOBJ *)&v10, a2);
      DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v10);
      return DeviceCapsInternal;
    }
    DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v10);
  }
  else
  {
    DCOBJ::DCOBJ((DCOBJ *)v9, a1);
    v4 = v9[0];
    if ( v9[0] )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v9[0] + 48LL) + 40LL) & 0x8000) != 0 )
      {
        LOBYTE(v10) = 0;
      }
      else
      {
        LOBYTE(v10) = 1;
        v5 = *(_QWORD *)(SGDGetSessionState() + 24);
        v6 = *(_QWORD *)(v5 + 80);
        if ( v6 )
        {
          ExEnterPriorityRegionAndAcquireResourceShared(v6);
        }
        EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v5 + 80));
        v4 = v9[0];
      }
      v11 = *(_QWORD *)(v4 + 48);
      if ( v11 )
      {
        DeviceCapsInternal = GreGetDeviceCapsInternal((struct PDEVOBJ *)&v11, a2);
        NEEDDYNAMICMODECHANGESHARELOCK::~NEEDDYNAMICMODECHANGESHARELOCK((NEEDDYNAMICMODECHANGESHARELOCK *)&v10);
        DCOBJ::~DCOBJ((DCOBJ *)v9);
        return DeviceCapsInternal;
      }
      NEEDDYNAMICMODECHANGESHARELOCK::~NEEDDYNAMICMODECHANGESHARELOCK((NEEDDYNAMICMODECHANGESHARELOCK *)&v10);
    }
    else
    {
      EngSetLastError(6u);
    }
    DCOBJ::~DCOBJ((DCOBJ *)v9);
  }
  return 0LL;
}
