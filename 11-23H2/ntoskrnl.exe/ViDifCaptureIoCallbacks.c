/*
 * XREFs of ViDifCaptureIoCallbacks
 * Callers:
 *     IovAttachDeviceToDeviceStack
 *     VfDifCaptureIoCallbacks
 * Callees:
 *     ViDifFindIoCallbackContext
 */

char **__fastcall ViDifCaptureIoCallbacks(struct _DRIVER_OBJECT *a1)
{
  PDRIVER_EXTENSION DriverExtension; // r9
  _QWORD *v3; // r8
  char **IoCallbackContext; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 (__fastcall *v7)(__int64, IRP *); // rax
  char **v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  char **result; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  char ***v16; // r10
  __int64 v17; // r8
  __int64 (__fastcall **v18)(__int64, IRP *); // r9
  __int64 v19; // r11
  __int64 (__fastcall *v20)(__int64, IRP *); // rcx
  __int64 v21; // r11
  char *v22; // r10
  __int64 (__fastcall **v23)(__int64, IRP *); // rax
  __int64 v24; // r8
  __int64 (__fastcall *v25)(__int64, IRP *); // rcx
  __int64 (__fastcall *DriverStartIo)(__int64, IRP *); // rax
  char ***v27; // r8
  char ***MajorFunction; // rdx

  DriverExtension = a1->DriverExtension;
  v3 = *(_QWORD **)&DriverExtension[1].ServiceKeyName.Length;
  if ( (VfRuleClasses & 0x800000000LL) != 0 )
  {
    IoCallbackContext = ViDifFindIoCallbackContext(268435485);
    if ( IoCallbackContext )
    {
      if ( ((_DWORD)IoCallbackContext[1] & 1) != 0 )
      {
        v7 = *(__int64 (__fastcall **)(__int64, IRP *))(v5 + 96);
        if ( v7 )
        {
          if ( v7 != IopInvalidDeviceRequest )
          {
            *(_QWORD *)(v6 + 8) = v7;
            *(_QWORD *)(v5 + 96) = pXdvDriverStartIo;
          }
        }
      }
    }
    v8 = ViDifFindIoCallbackContext(268435487);
    if ( v8 )
    {
      if ( ((_DWORD)v8[1] & 1) != 0 )
      {
        v11 = *(_QWORD *)(v9 + 104);
        if ( v11 )
        {
          *(_QWORD *)(v10 + 16) = v11;
          *(_QWORD *)(v9 + 104) = pXdvDriverUnload;
        }
      }
    }
    result = ViDifFindIoCallbackContext(268435486);
    if ( result )
    {
      result = (char **)*((unsigned int *)result + 2);
      if ( ((unsigned __int8)result & 1) != 0 )
      {
        result = *(char ***)(v15 + 8);
        if ( result )
        {
          *(_QWORD *)(v14 + 24) = result;
          result = (char **)pXdvAddDevice;
          *(_QWORD *)(v15 + 8) = pXdvAddDevice;
        }
      }
    }
    v16 = (char ***)&off_140D671F0;
    v17 = v14 - v13;
    v18 = (__int64 (__fastcall **)(__int64, IRP *))(v13 + 112);
    v19 = 28LL;
    do
    {
      v20 = *v18;
      if ( *v18 && v20 != IopInvalidDeviceRequest )
      {
        result = (char **)*((unsigned int *)v16 - 2);
        if ( ((unsigned __int8)result & 1) != 0 )
        {
          *(__int64 (__fastcall **)(__int64, IRP *))((char *)v18 + v17 - 80) = v20;
          result = *v16;
          *v18 = (__int64 (__fastcall *)(__int64, IRP *))**v16;
        }
      }
      ++v18;
      v16 += 4;
      --v19;
    }
    while ( v19 );
  }
  else
  {
    v3[1] = a1->DriverStartIo;
    v21 = 28LL;
    v3[2] = a1->DriverUnload;
    v22 = (char *)((char *)a1 - (char *)v3);
    v3[3] = DriverExtension->AddDevice;
    v23 = (__int64 (__fastcall **)(__int64, IRP *))(v3 + 4);
    v24 = 28LL;
    do
    {
      v25 = *(__int64 (__fastcall **)(__int64, IRP *))((char *)v23 + (_QWORD)v22 + 80);
      if ( v25 && v25 != IopInvalidDeviceRequest )
      {
        *v23 = v25;
      }
      ++v23;
      --v24;
    }
    while ( v24 );
    DriverStartIo = (__int64 (__fastcall *)(__int64, IRP *))a1->DriverStartIo;
    if ( DriverStartIo && DriverStartIo != IopInvalidDeviceRequest )
    {
      a1->DriverStartIo = (PDRIVER_STARTIO)pXdvDriverStartIo;
    }
    if ( a1->DriverUnload )
    {
      a1->DriverUnload = (PDRIVER_UNLOAD)pXdvDriverUnload;
    }
    if ( DriverExtension->AddDevice )
    {
      DriverExtension->AddDevice = (PDRIVER_ADD_DEVICE)pXdvAddDevice;
    }
    v27 = (char ***)&off_140D671F0;
    MajorFunction = (char ***)a1->MajorFunction;
    do
    {
      result = *MajorFunction;
      if ( *MajorFunction && result != (char **)IopInvalidDeviceRequest )
      {
        result = *v27;
        *MajorFunction = (char **)**v27;
      }
      ++MajorFunction;
      v27 += 4;
      --v21;
    }
    while ( v21 );
  }
  return result;
}
