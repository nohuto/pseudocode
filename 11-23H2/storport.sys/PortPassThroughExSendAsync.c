/*
 * XREFs of PortPassThroughExSendAsync
 * Callers:
 *     RaidAdapterPassThrough
 * Callees:
 *     IsScsiPassThroughEx
 *     PortPassThroughBuildIrpEx
 *     PortPassThroughExBasicValidation
 *     PortPassThroughExBuildSrbEx
 *     PortPassThroughExFreeSrbEx
 *     PortPassThroughExGetDataBuffers
 *     PortPassThroughExValidate
 *     PortPassThroughFreeIrpEx
 *     PortPassThroughSendAsync
 *     PortpEnableCancel
 *     StorASyncScsiPassThroughCompletion
 */

__int64 __fastcall PortPassThroughExSendAsync(
        _DEVICE_OBJECT *a1,
        _IRP *a2,
        char a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        void *a7,
        __int64 a8)
{
  unsigned int *v9; // r15
  void *v10; // rsi
  _IRP *v13; // rdx
  char v14; // r8
  __int64 v15; // r9
  int v17; // ebx
  unsigned int v18; // ecx
  unsigned int *Pool2; // rbp
  KPROCESSOR_MODE RequestorMode; // r8
  __int64 v21; // rbx
  ULONG v22; // r10d
  void *v23; // rdx
  PIRP v24; // rax
  _MDL *v25; // r13
  _IRP *v26; // r14
  unsigned int *v27; // rax
  _QWORD *v28; // rax
  __int64 v29; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v31; // rdx
  int AccessMode; // [rsp+20h] [rbp-68h]
  int v33; // [rsp+30h] [rbp-58h]
  int v34[2]; // [rsp+50h] [rbp-38h] BYREF
  PMDL MemoryDescriptorList; // [rsp+58h] [rbp-30h] BYREF

  *(_QWORD *)v34 = 0LL;
  v9 = 0LL;
  a7 = 0LL;
  v10 = 0LL;
  MemoryDescriptorList = 0LL;
  if ( !IsScsiPassThroughEx((__int64)a2) )
  {
    return PortPassThroughSendAsync(a1, v13, v14, v15, a5, a6, v33, a8);
  }
  v17 = PortPassThroughExBasicValidation(a2);
  if ( v17 >= 0 )
  {
    v18 = LODWORD(a2->AssociatedIrp.MasterIrp->MdlAddress) + 63;
    if ( v18 < 0x40 )
    {
      v17 = -1073741675;
    }
    else
    {
      Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v18, 'iPlP');
      if ( Pool2 )
      {
        v17 = PortPassThroughExValidate((__int64)a1, a2, a3, a5, a6, Pool2);
        if ( v17 >= 0 )
        {
          PortPassThroughExGetDataBuffers((__int64)Pool2, (__int64)a2, a3, v34, &a7);
          if ( a3 )
          {
            RequestorMode = a2->RequestorMode;
          }
          else
          {
            RequestorMode = 0;
          }
          v21 = *(_QWORD *)v34;
          if ( *(_QWORD *)v34 )
          {
            v22 = Pool2[8];
          }
          else
          {
            v22 = Pool2[9];
          }
          v23 = a7;
          if ( *(_QWORD *)v34 )
          {
            v23 = *(void **)v34;
          }
          v24 = PortPassThroughBuildIrpEx(
                  (__int64)a1,
                  v23,
                  v22,
                  *((_BYTE *)Pool2 + 18) == 1,
                  RequestorMode,
                  a2,
                  *((_BYTE *)Pool2 + 18) == 3,
                  a7,
                  Pool2[9],
                  &MemoryDescriptorList);
          v25 = MemoryDescriptorList;
          v26 = v24;
          if ( v24
            && (v27 = PortPassThroughExBuildSrbEx(
                        a2,
                        (__int64)Pool2,
                        v21,
                        (__int64)a7,
                        AccessMode,
                        (__int64)MemoryDescriptorList),
                (v9 = v27) != 0LL)
            && (*((_QWORD *)v27 + 10) = v26,
                v26->Tail.Overlay.CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)v27,
                v28 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'iPlP'),
                (v10 = v28) != 0LL) )
          {
            v28[3] = v9;
            v28[1] = v26;
            v29 = (__int64)v28;
            *(_BYTE *)v28 = a3;
            v28[2] = a2;
            v28[4] = StorASyncScsiPassThroughCompletion;
            v28[5] = a8;
            CurrentStackLocation = v26->Tail.Overlay.CurrentStackLocation;
            CurrentStackLocation[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PortpAsyncCompletion;
            CurrentStackLocation[-1].Context = v10;
            CurrentStackLocation[-1].Control = -32;
            v17 = PortpEnableCancel((__int64)a2, v29);
            if ( v17 == 259 )
            {
              ExFreePoolWithTag(Pool2, 'iPlP');
              IofCallDriver(a1, v26);
              return 259LL;
            }
          }
          else
          {
            v17 = -1073741670;
          }
          if ( v25 )
          {
            MmUnlockPages(v25);
            IoFreeMdl(v25);
          }
          if ( v26 )
          {
            PortPassThroughFreeIrpEx(v26);
          }
          if ( v9 )
          {
            PortPassThroughExFreeSrbEx(v9);
          }
          if ( v10 )
          {
            ExFreePoolWithTag(v10, 'iPlP');
          }
        }
        ExFreePoolWithTag(Pool2, 'iPlP');
      }
      else
      {
        v17 = -1073741670;
      }
    }
  }
  v31 = a8;
  a2->IoStatus.Status = v17;
  StorASyncScsiPassThroughCompletion(a2, v31);
  return (unsigned int)v17;
}
