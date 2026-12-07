/*
 * XREFs of rimCreateDev
 * Callers:
 *     RIMCreateDev
 *     RIMVirtCreateDev
 * Callees:
 *     memset
 *     RawInputManagerDeviceObjectCreate
 *     RawInputManagerDeviceObjectCreateKernelHandle
 *     RawInputManagerDeviceObjectResolveHandle
 */

_QWORD *__fastcall rimCreateDev(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  char *v8; // rdi
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF
  char *v11; // [rsp+48h] [rbp+10h] BYREF
  HANDLE v12; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0LL;
  v11 = 0LL;
  Handle = 0LL;
  v12 = 0LL;
  if ( (int)RawInputManagerDeviceObjectCreate(a1, a2, a3, a4, &Handle) >= 0 )
  {
    if ( (int)RawInputManagerDeviceObjectResolveHandle((char *)Handle, 3u, 1, (PVOID *)&v11) < 0 )
    {
      ObCloseHandle(Handle, 1);
    }
    else
    {
      v8 = v11;
      if ( (int)RawInputManagerDeviceObjectCreateKernelHandle(v11, v5, v6, v7, &v12) >= 0 )
      {
        if ( v8 )
        {
          v4 = v8 + 72;
        }
        memset(v4, 0, 0x918uLL);
        v4[4] = v8;
        v4[2] = Handle;
        v4[3] = v12;
        v4[14] = v4 + 13;
        v4[13] = v4 + 13;
        v4[16] = v4 + 15;
        v4[15] = v4 + 15;
        v4[18] = v4 + 17;
        v4[17] = v4 + 17;
      }
    }
  }
  return v4;
}
