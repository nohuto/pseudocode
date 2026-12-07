/*
 * XREFs of ViDifCaptureIoCallbacks
 * Callers:
 *     IovAttachDeviceToDeviceStack
 *     VfDifCaptureIoCallbacks
 * Callees:
 *     ViDifFindIoCallbackContext
 */

char **__fastcall ViDifCaptureIoCallbacks(_QWORD *a1)
{
  __int64 v1; // r9
  _QWORD *v3; // r8
  char **IoCallbackContext; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  void *v7; // rax
  char **v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  char **result; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  void ***v16; // r10
  __int64 v17; // r8
  void **v18; // r9
  __int64 v19; // r11
  void *v20; // rcx
  __int64 v21; // r11
  signed __int64 v22; // r10
  _QWORD *v23; // rax
  __int64 v24; // r8
  void *v25; // rcx
  void *v26; // rax
  char ****v27; // r8
  char ***v28; // rdx

  v1 = a1[6];
  v3 = *(_QWORD **)(v1 + 64);
  if ( (VfRuleClasses & 0x800000000LL) != 0 )
  {
    IoCallbackContext = ViDifFindIoCallbackContext(268435485);
    if ( IoCallbackContext )
    {
      if ( ((_DWORD)IoCallbackContext[1] & 1) != 0 )
      {
        v7 = *(void **)(v5 + 96);
        if ( v7 )
        {
          if ( v7 != &IopInvalidDeviceRequest )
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
    v16 = (void ***)&off_140D671F0;
    v17 = v14 - v13;
    v18 = (void **)(v13 + 112);
    v19 = 28LL;
    do
    {
      v20 = *v18;
      if ( *v18 && v20 != &IopInvalidDeviceRequest )
      {
        result = (char **)*((unsigned int *)v16 - 2);
        if ( ((unsigned __int8)result & 1) != 0 )
        {
          *(void **)((char *)v18 + v17 - 80) = v20;
          result = (char **)*v16;
          *v18 = **v16;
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
    v3[1] = a1[12];
    v21 = 28LL;
    v3[2] = a1[13];
    v22 = (char *)a1 - (char *)v3;
    v3[3] = *(_QWORD *)(v1 + 8);
    v23 = v3 + 4;
    v24 = 28LL;
    do
    {
      v25 = *(void **)((char *)v23 + v22 + 80);
      if ( v25 && v25 != &IopInvalidDeviceRequest )
      {
        *v23 = v25;
      }
      ++v23;
      --v24;
    }
    while ( v24 );
    v26 = (void *)a1[12];
    if ( v26 && v26 != &IopInvalidDeviceRequest )
    {
      a1[12] = pXdvDriverStartIo;
    }
    if ( a1[13] )
    {
      a1[13] = pXdvDriverUnload;
    }
    if ( *(_QWORD *)(v1 + 8) )
    {
      *(_QWORD *)(v1 + 8) = pXdvAddDevice;
    }
    v27 = (char ****)&off_140D671F0;
    v28 = (char ***)(a1 + 14);
    do
    {
      result = *v28;
      if ( *v28 && result != (char **)&IopInvalidDeviceRequest )
      {
        result = (char **)*v27;
        *v28 = **v27;
      }
      ++v28;
      v27 += 4;
      --v21;
    }
    while ( v21 );
  }
  return result;
}
