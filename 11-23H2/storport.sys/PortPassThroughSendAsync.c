/*
 * XREFs of PortPassThroughSendAsync
 * Callers:
 *     PortPassThroughExSendAsync
 * Callees:
 *     __security_check_cookie
 *     PortPassThroughBuildIrpEx
 *     PortPassThroughBuildSrb
 *     PortPassThroughFreeIrpEx
 *     PortPassThroughFreeSrb
 *     PortPassThroughGetDataBuffer
 *     PortPassThroughValidate
 *     PortpEnableCancel
 *     StorASyncScsiPassThroughCompletion
 */

__int64 __fastcall PortPassThroughSendAsync(
        _DEVICE_OBJECT *a1,
        PIRP a2,
        char a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        __int64 a8)
{
  void *v11; // rdi
  int v12; // ebx
  void *DataBuffer; // rax
  __int64 v14; // rbx
  KPROCESSOR_MODE AccessMode; // cl
  PIRP v16; // rbp
  _QWORD *v17; // r14
  _QWORD *Pool2; // rax
  __int64 v19; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v22[4]; // [rsp+50h] [rbp-78h] BYREF
  __int128 v23; // [rsp+60h] [rbp-68h]
  __int128 v24; // [rsp+70h] [rbp-58h]
  __int64 v25; // [rsp+80h] [rbp-48h]

  *(_OWORD *)v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v11 = 0LL;
  v12 = PortPassThroughValidate((__int64)a1, a2, a3, a5, a6, (unsigned __int16 *)v22);
  if ( v12 >= 0 )
  {
    DataBuffer = (void *)PortPassThroughGetDataBuffer((__int64)v22, (__int64)a2, a3);
    v14 = (__int64)DataBuffer;
    if ( a3 )
    {
      AccessMode = a2->RequestorMode;
    }
    else
    {
      AccessMode = 0;
    }
    v16 = PortPassThroughBuildIrpEx(
            (__int64)a1,
            DataBuffer,
            v22[3],
            LOBYTE(v22[2]) != 0,
            AccessMode,
            a2,
            0,
            0LL,
            0,
            0LL);
    if ( v16 )
    {
      v17 = PortPassThroughBuildSrb((__int64)v22, v14);
      if ( v17
        && (v16->Tail.Overlay.CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)v17,
            v17[6] = v16,
            Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'iPlP'),
            (v11 = Pool2) != 0LL) )
      {
        Pool2[3] = v17;
        Pool2[1] = v16;
        v19 = (__int64)Pool2;
        *(_BYTE *)Pool2 = a3;
        Pool2[2] = a2;
        Pool2[4] = StorASyncScsiPassThroughCompletion;
        Pool2[5] = a8;
        CurrentStackLocation = v16->Tail.Overlay.CurrentStackLocation;
        CurrentStackLocation[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PortpAsyncCompletion;
        CurrentStackLocation[-1].Context = v11;
        CurrentStackLocation[-1].Control = -32;
        v12 = PortpEnableCancel((__int64)a2, v19);
        if ( v12 == 259 )
        {
          IofCallDriver(a1, v16);
          return 259LL;
        }
      }
      else
      {
        v12 = -1073741670;
      }
      PortPassThroughFreeIrpEx(v16);
      if ( v17 )
      {
        PortPassThroughFreeSrb(v17);
      }
      if ( v11 )
      {
        ExFreePoolWithTag(v11, 'iPlP');
      }
    }
    else
    {
      v12 = -1073741670;
    }
  }
  a2->IoStatus.Status = v12;
  StorASyncScsiPassThroughCompletion(a2, a8);
  return (unsigned int)v12;
}
