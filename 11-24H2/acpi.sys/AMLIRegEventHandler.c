/*
 * XREFs of AMLIRegEventHandler
 * Callers:
 *     OSInitializeCallbacks
 *     RegisterOperationRegionHandler
 *     UnRegisterOperationRegionHandler
 * Callees:
 *     AcpiDiagTraceAmlError
 *     LogError
 *     PrintDebugMessage
 *     RegEventHandler
 *     RegOpcodeHandler
 *     RegRSAccess
 *     Simulator_Free_Arguments
 *     Simulator_Pre_RegEventHandler
 *     Simulator_TestNotifyRet
 */

__int64 AMLIRegEventHandler(unsigned int a1, __int64 a2, ...)
{
  __int64 v2; // rsi
  const void *v3; // rdi
  __int64 v4; // r10
  __int64 v5; // r11
  unsigned int v6; // ebx
  __int64 result; // rax
  __int64 *v8; // rcx
  unsigned int v9; // eax
  int v10; // r9d
  char v11; // r9
  unsigned int v12; // ebx
  void *v13; // r8
  __int64 v14[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF
  __int64 v16; // [rsp+68h] [rbp+20h] BYREF
  va_list va2; // [rsp+70h] [rbp+28h] BYREF
  va_list va; // [rsp+60h] [rbp+18h]
  va_list va1; // [rsp+68h] [rbp+20h]

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  v2 = 0LL;
  v3 = (const void *)a1;
  dword_140089668 = 0;
  v4 = v16;
  v5 = v15;
  v6 = a2;
  v14[0] = 0LL;
  pszDest[0] = 0;
  if ( g_SimulatorCallbackObject )
  {
    result = Simulator_Pre_RegEventHandler(a1, a2, (__int64 *)va, (__int64 *)va1, v14);
    if ( (_DWORD)result )
    {
      return result;
    }
    v4 = v16;
    v5 = v15;
    v2 = v14[0];
  }
  if ( (unsigned int)v3 > 0xB )
  {
    if ( (_DWORD)v3 != 12 )
    {
      switch ( (_DWORD)v3 )
      {
        case 0xD:
          v8 = (__int64 *)&ghMapTable;
          goto LABEL_14;
        case 0xE:
          v8 = (__int64 *)&ghGetAcpiTableVersion;
          goto LABEL_14;
        case 0xF:
          v8 = (__int64 *)&ghCheckOsiString;
          goto LABEL_14;
        case 0x10:
          v8 = &ghMutexObject;
          goto LABEL_14;
        case 0x11:
          v8 = (__int64 *)&ghQueryDLMSupportHandler;
          goto LABEL_14;
        case 0x12:
          v8 = &ghLoadTable;
          goto LABEL_14;
        case 0x13:
          v8 = &ghUnloadTable;
          goto LABEL_14;
        case 0x14:
          v8 = (__int64 *)&ghNativeMethodEvalObject;
          goto LABEL_14;
      }
      goto LABEL_38;
    }
    v10 = 0x80000000;
    goto LABEL_48;
  }
  if ( (_DWORD)v3 == 11 )
  {
    v8 = &ghDestroyObj;
    goto LABEL_14;
  }
  if ( (unsigned int)v3 > 6 )
  {
    if ( (_DWORD)v3 != 7 )
    {
      if ( (_DWORD)v3 == 8 )
      {
        v8 = (__int64 *)&qword_140089648;
      }
      else if ( (_DWORD)v3 == 9 )
      {
        v8 = &qword_140089658;
      }
      else
      {
        v8 = (__int64 *)&ghCreate;
      }
      goto LABEL_14;
    }
    v11 = 1;
    goto LABEL_20;
  }
  switch ( (_DWORD)v3 )
  {
    case 6:
      v11 = 0;
LABEL_20:
      v9 = RegRSAccess(v6, v5, v4, v11);
      goto LABEL_49;
    case 1:
      v10 = 0;
LABEL_48:
      v9 = RegOpcodeHandler(v6, v5, v4, v10);
LABEL_49:
      v12 = v9;
      if ( v9 == 32772 )
      {
        v12 = 259;
      }
      goto LABEL_51;
    case 2:
      v8 = (__int64 *)&ghNotify;
      goto LABEL_14;
    case 3:
      v8 = (__int64 *)&ghFatal;
      goto LABEL_14;
    case 4:
      v8 = (__int64 *)&ghValidateTable;
      goto LABEL_14;
    case 5:
      v8 = (__int64 *)&ghGlobalLock;
LABEL_14:
      v9 = RegEventHandler(v8, v5, v4);
      goto LABEL_49;
  }
LABEL_38:
  v12 = -1072431091;
  LogError(-1072431091);
  AcpiDiagTraceAmlError(0LL, -1072431091);
  PrintDebugMessage(0xA4u, v3, 0LL, 0LL, 0LL);
LABEL_51:
  if ( g_SimulatorCallbackObject )
  {
    if ( v2 )
    {
      v12 = Simulator_TestNotifyRet((_DWORD *)v2, v12);
      if ( (unsigned int)(*(_DWORD *)(v2 + 4) - 1) <= 2 )
      {
        Simulator_Free_Arguments(*(_DWORD *)(v2 + 32), *(_QWORD **)(v2 + 40), v13);
      }
      ExFreePoolWithTag((PVOID)v2, 0);
    }
    else
    {
      return (unsigned int)-1073741823;
    }
  }
  return v12;
}
