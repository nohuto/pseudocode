/*
 * XREFs of IovUnloadDrivers
 * Callers:
 *     IoShutdownSystem
 * Callees:
 *     ExFreePoolWithTag
 *     IovpUnloadDriver
 *     ObEnumerateObjectsByType
 *     ObfDereferenceObject
 *     ZwDelayExecution
 */

__int64 IovUnloadDrivers()
{
  _QWORD *v1; // rbx
  unsigned int v2; // ebp
  _QWORD **v3; // rdi
  char v4; // dl
  _QWORD *v5; // rdi
  _QWORD *v6; // rsi
  _DWORD *v7; // rcx
  void *v8; // rdi
  void *v9; // rcx
  LARGE_INTEGER DelayInterval; // [rsp+40h] [rbp+8h] BYREF

  if ( !PopShutdownCleanly )
  {
    return 3221225473LL;
  }
  IovDriverListHead = 0LL;
  v1 = 0LL;
  v2 = ObEnumerateObjectsByType();
  while ( 1 )
  {
    v3 = (_QWORD **)IovDriverListHead;
    if ( !IovDriverListHead )
    {
      break;
    }
    IovDriverListHead = *(PVOID *)IovDriverListHead;
    if ( (unsigned int)IovpUnloadDriver(v3[1]) == 259 )
    {
      *v3 = v1;
      v1 = v3;
    }
    else
    {
      ObfDereferenceObject(v3[1]);
      ExFreePoolWithTag(v3, 0);
    }
  }
  while ( 1 )
  {
    v4 = 0;
    v5 = 0LL;
    while ( 1 )
    {
      v6 = v1;
      if ( !v1 )
      {
        break;
      }
      v7 = (_DWORD *)v1[1];
      v1 = (_QWORD *)*v1;
      if ( (v7[4] & 1) != 0 )
      {
        ObfDereferenceObject(v7);
        ExFreePoolWithTag(v6, 0);
        v4 = 1;
      }
      else
      {
        *v6 = v5;
        v5 = v6;
      }
    }
    if ( !v4 )
    {
      break;
    }
    DelayInterval.QuadPart = -100000000LL;
    ZwDelayExecution(0, &DelayInterval);
    v1 = v5;
    if ( !v5 )
    {
      goto LABEL_17;
    }
  }
  v1 = v5;
LABEL_17:
  while ( 1 )
  {
    v8 = v1;
    if ( !v1 )
    {
      break;
    }
    v9 = (void *)v1[1];
    v1 = (_QWORD *)*v1;
    ObfDereferenceObject(v9);
    ExFreePoolWithTag(v8, 0);
  }
  return v2;
}
