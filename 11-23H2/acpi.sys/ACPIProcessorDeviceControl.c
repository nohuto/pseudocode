/*
 * XREFs of ACPIProcessorDeviceControl
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDispatchPowerIrpInvalid
 *     ACPIInternalGetDeviceExtension
 *     ACPIIoctlAsyncEvalControlMethod
 *     ACPIIoctlEnumChildren
 *     ACPIIoctlEvalControlMethod
 *     ACPIProcessorContainerGetLpiStatesIoctl
 *     AMLIEvalNameSpaceObject
 *     AMLIFreeDataBuffs
 *     AMLIGetNSObjectType
 */

__int64 __fastcall ACPIProcessorDeviceControl(ULONG_PTR a1, __int64 a2)
{
  __int64 DeviceExtension; // rax
  __int64 v6; // rsi
  __int64 v7; // rbp
  __int64 v8; // r14
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  int v15; // ebx
  __int64 *v16; // rcx
  __int64 v17; // rdx
  void *v18; // r8
  __int64 v19; // rcx
  int v20; // eax
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  _OWORD v25[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v26; // [rsp+40h] [rbp-18h]

  memset(v25, 0, sizeof(v25));
  v26 = 0LL;
  if ( *(_BYTE *)(a2 + 64) )
  {
    return ACPIDispatchPowerIrpInvalid(a1, (_IRP *)a2);
  }
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v6 = *(_QWORD *)(a2 + 184);
  v7 = DeviceExtension;
  v8 = *(_QWORD *)(a2 + 24);
  v9 = *(_DWORD *)(v6 + 24);
  if ( v9 > 0x32C01C )
  {
    v21 = v9 - 3325984;
    if ( !v21 )
    {
      return (unsigned int)ACPIIoctlEnumChildren(a1, (_IRP *)a2, *(_IO_STACK_LOCATION **)(a2 + 184));
    }
    v22 = v21 - 28;
    if ( !v22 )
    {
      return (unsigned int)ACPIIoctlEvalControlMethod(a1, (_IRP *)a2, *(_IO_STACK_LOCATION **)(a2 + 184));
    }
    v23 = v22 - 4;
    if ( v23 )
    {
      v24 = v23 - 4;
      if ( !v24 )
      {
        return (unsigned int)ACPIIoctlEvalControlMethod(a1, (_IRP *)a2, *(_IO_STACK_LOCATION **)(a2 + 184));
      }
      if ( v24 != 4 )
      {
        goto LABEL_28;
      }
    }
    return (unsigned int)ACPIIoctlAsyncEvalControlMethod(a1, (_IRP *)a2, *(_IO_STACK_LOCATION **)(a2 + 184));
  }
  if ( v9 == 3325980 )
  {
    return (unsigned int)ACPIIoctlAsyncEvalControlMethod(a1, (_IRP *)a2, *(_IO_STACK_LOCATION **)(a2 + 184));
  }
  v10 = v9 - 2703744;
  if ( v10 )
  {
    v11 = v10 - 4;
    if ( !v11 )
    {
      return (unsigned int)ACPIProcessorContainerGetLpiStatesIoctl((PIRP)a2, *(_QWORD *)(a2 + 184));
    }
    v12 = v11 - 622204;
    if ( v12 )
    {
      v13 = v12 - 4;
      if ( !v13 || v13 == 20 )
      {
        return (unsigned int)ACPIIoctlEvalControlMethod(a1, (_IRP *)a2, *(_IO_STACK_LOCATION **)(a2 + 184));
      }
LABEL_28:
      v15 = -1073741637;
      *(_DWORD *)(a2 + 48) = -1073741637;
      goto LABEL_22;
    }
    return (unsigned int)ACPIIoctlAsyncEvalControlMethod(a1, (_IRP *)a2, *(_IO_STACK_LOCATION **)(a2 + 184));
  }
  if ( *(_DWORD *)(v6 + 8) >= 0xCu )
  {
    if ( (unsigned int)AMLIGetNSObjectType(*(_QWORD *)(DeviceExtension + 760)) == 12 )
    {
      v15 = AMLIEvalNameSpaceObject(v16, (__int64)v25, 0, 0LL);
      if ( v15 < 0 )
      {
        goto LABEL_21;
      }
      v19 = v26;
      *(_DWORD *)v8 = *(unsigned __int8 *)(v26 + 8);
      *(_DWORD *)(v8 + 4) = *(_DWORD *)v19;
      *(_BYTE *)(v8 + 8) = *(_BYTE *)(v19 + 4);
      AMLIFreeDataBuffs((__int64)v25, v17, v18);
    }
    else
    {
      v20 = *(_DWORD *)(v7 + 196);
      *(_DWORD *)(v8 + 4) = 0;
      v15 = 0;
      *(_DWORD *)v8 = v20;
      *(_BYTE *)(v8 + 8) = 0;
    }
    if ( *(_DWORD *)(v6 + 8) == 16 )
    {
      *(_DWORD *)(v8 + 12) = *(_DWORD *)(v7 + 192);
      *(_QWORD *)(a2 + 56) = 16LL;
    }
    else
    {
      *(_QWORD *)(a2 + 56) = 12LL;
    }
    goto LABEL_21;
  }
  *(_QWORD *)(a2 + 56) = 0LL;
  v15 = -1073741820;
LABEL_21:
  *(_DWORD *)(a2 + 48) = v15;
LABEL_22:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v15;
}
