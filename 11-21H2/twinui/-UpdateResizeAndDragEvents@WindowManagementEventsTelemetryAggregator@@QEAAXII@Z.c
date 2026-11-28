/*
 * XREFs of ?UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z @ 0x1803E414C
 * Callers:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x1800722D4 (-OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_I.c)
 * Callees:
 *     ??A?$map@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@@std@@QEAAAEAUInputCount@WindowManagementEventsTelemetry@@AEBI@Z @ 0x1803E4004 (--A-$map@IUInputCount@WindowManagementEventsTelemetry@@U-$less@I@std@@V-$allocator@_ea_1803E4004.c)
 *     ?SendResizeDragEvent@WindowManagementEventsTelemetryAggregator@@AEAAXXZ @ 0x1803E4090 (-SendResizeDragEvent@WindowManagementEventsTelemetryAggregator@@AEAAXXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1803E550C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

void __fastcall WindowManagementEventsTelemetryAggregator::UpdateResizeAndDragEvents(
        WindowManagementEventsTelemetryAggregator *this,
        int a2,
        int a3)
{
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  _DWORD *v13; // rax
  LARGE_INTEGER PerformanceCount; // [rsp+30h] [rbp+8h] BYREF
  int v15; // [rsp+38h] [rbp+10h] BYREF

  v15 = a2;
  if ( (a2 & 0xFFFFFFFD) == 0 )
  {
    *((_BYTE *)this + 32) = 1;
    if ( a3 )
    {
      v4 = a3 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          v6 = v5 - 2;
          if ( v6 )
          {
            v7 = v6 - 4;
            if ( v7 )
            {
              if ( v7 == 2 )
              {
                v8 = std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::operator[](
                       (__int64 *)this,
                       &v15);
                ++*(_DWORD *)(v8 + 20);
              }
              else
              {
                MicrosoftTelemetryAssertTriggeredNoArgs();
              }
            }
            else
            {
              v9 = std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::operator[]((__int64 *)this, &v15);
              ++*(_DWORD *)(v9 + 16);
            }
          }
          else
          {
            v10 = std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::operator[]((__int64 *)this, &v15);
            ++*(_DWORD *)(v10 + 12);
          }
        }
        else
        {
          v11 = std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::operator[]((__int64 *)this, &v15);
          ++*(_DWORD *)(v11 + 8);
        }
      }
      else
      {
        v12 = std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::operator[]((__int64 *)this, &v15);
        ++*(_DWORD *)(v12 + 4);
      }
    }
    else
    {
      v13 = (_DWORD *)std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::operator[](
                        (__int64 *)this,
                        &v15);
      ++*v13;
    }
  }
  QueryPerformanceCounter(&PerformanceCount);
  if ( (double)(PerformanceCount.LowPart - *((_DWORD *)this + 4)) / (double)(int)*((_QWORD *)this + 3) > 3600.0 )
  {
    if ( *((_BYTE *)this + 32) )
      WindowManagementEventsTelemetryAggregator::SendResizeDragEvent((LARGE_INTEGER *)this);
  }
}
