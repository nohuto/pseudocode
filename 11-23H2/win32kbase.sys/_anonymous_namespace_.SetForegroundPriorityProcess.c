/*
 * XREFs of _anonymous_namespace_::SetForegroundPriorityProcess
 * Callers:
 *     ?SetForegroundPriority@ForegroundBoost@@YAXPEBUtagTHREADINFO@@W4ForegroundPriorityClass@1@@Z
 *     ?UpdateProcessPriorityForSpinning@ForegroundBoost@@YAXPEAUtagTHREADINFO@@@Z
 * Callees:
 *     _anonymous_namespace_::SetProcessPriorityByClass
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall anonymous_namespace_::SetForegroundPriorityProcess(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rsi
  char v6; // di
  __int64 v7; // r8
  int v8; // edx
  __int64 v9; // rdx
  char ProcessPriorityClass; // al
  __int64 v11; // rdx

  result = *(unsigned int *)(a2 + 496);
  if ( (result & 0xC) != 0 || (result & 1) != 0 || (result & 0x40000) != 0 && (_DWORD)a3 != 1 )
  {
    return result;
  }
  v5 = *(_QWORD *)a1;
  if ( (*(_DWORD *)(a1 + 12) & 0x400000) != 0 )
  {
    ProcessPriorityClass = PsGetProcessPriorityClass(*(_QWORD *)a1);
    LOBYTE(v11) = 1;
    v6 = ProcessPriorityClass;
    PsSetProcessPriorityClass(v5, v11);
LABEL_9:
    if ( gppiScreenSaver && gppiScreenSaver != a1 && (struct tagDESKTOP *)grpdeskIODefault == grpdeskRitInput )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 258);
    }
    result = anonymous_namespace_::SetProcessPriorityByClass(a1, 0, a3);
    if ( v6 )
    {
      LOBYTE(v9) = v6;
      return PsSetProcessPriorityClass(v5, v9);
    }
    return result;
  }
  v6 = 0;
  if ( !(_DWORD)a3 )
  {
    goto LABEL_9;
  }
  v7 = (unsigned int)(a3 - 1);
  if ( !(_DWORD)v7 )
  {
    v8 = 1;
    return anonymous_namespace_::SetProcessPriorityByClass(a1, v8, v7);
  }
  if ( (_DWORD)v7 == 1 )
  {
    v8 = 2;
    return anonymous_namespace_::SetProcessPriorityByClass(a1, v8, v7);
  }
  return result;
}
