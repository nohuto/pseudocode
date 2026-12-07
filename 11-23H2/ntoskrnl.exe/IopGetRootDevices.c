/*
 * XREFs of IopGetRootDevices
 * Callers:
 *     IopPnPDispatch
 * Callees:
 *     _CmGetMatchingFilteredDeviceList
 *     _CmOpenDeviceRegKey
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IopInitializeDeviceInstanceKey
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     ObfDereferenceObject
 *     RtlInitUnicodeStringEx
 *     ZwClose
 */

__int64 __fastcall IopGetRootDevices(_QWORD *a1)
{
  PVOID Pool2; // rsi
  struct _KTHREAD *CurrentThread; // rax
  int inited; // ebx
  unsigned int v5; // r14d
  const wchar_t *v6; // rdi
  int MatchingFilteredDeviceList; // eax
  __int64 v8; // rax
  __int64 v9; // rdi
  _DWORD *v10; // rax
  _DWORD *v11; // r14
  void *v12; // rdx
  PVOID *v14; // r14
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-30h] BYREF
  __int128 v16; // [rsp+60h] [rbp-20h] BYREF
  void *Src; // [rsp+70h] [rbp-10h]
  unsigned int v18; // [rsp+C0h] [rbp+40h] BYREF
  HANDLE Handle; // [rsp+C8h] [rbp+48h] BYREF

  *a1 = 0LL;
  Handle = 0LL;
  v16 = 0LL;
  Pool2 = 0LL;
  DestinationString = 0LL;
  Src = ExAllocatePool2(POOL_FLAG_PAGED, 0x400uLL, 'ddpP');
  if ( !Src )
  {
    return 3221225626LL;
  }
  CurrentThread = KeGetCurrentThread();
  *(_QWORD *)((char *)&v16 + 4) = 128LL;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
  v18 = 2048;
  inited = -1073741789;
  v5 = 0;
  do
  {
    if ( v5 >= 5 )
    {
      goto LABEL_22;
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v18, 'ddpP');
    v6 = (const wchar_t *)Pool2;
    if ( !Pool2 )
    {
      inited = -1073741670;
      goto LABEL_22;
    }
    MatchingFilteredDeviceList = CmGetMatchingFilteredDeviceList(
                                   *(__int64 *)&PiPnpRtlCtx,
                                   L"Root",
                                   1,
                                   0LL,
                                   0LL,
                                   (const WCHAR *)Pool2,
                                   v18,
                                   (const WCHAR *)&v18);
    ++v5;
    inited = MatchingFilteredDeviceList;
  }
  while ( MatchingFilteredDeviceList == -1073741789 );
  if ( MatchingFilteredDeviceList >= 0 )
  {
    LODWORD(v16) = 0;
    while ( *v6 )
    {
      inited = CmOpenDeviceRegKey(*(__int64 *)&PiPnpRtlCtx, v6, 16, 0, 983103, 0, (__int64)&Handle, 0LL);
      if ( inited < 0 )
      {
        goto LABEL_29;
      }
      inited = RtlInitUnicodeStringEx(&DestinationString, v6);
      if ( inited >= 0 && !(unsigned int)IopInitializeDeviceInstanceKey(Handle, &DestinationString, (__int64)&v16) )
      {
        ZwClose(Handle);
        break;
      }
      ZwClose(Handle);
      if ( inited < 0 )
      {
        goto LABEL_29;
      }
      v8 = -1LL;
      do
      {
        ++v8;
      }
      while ( v6[v8] );
      v6 += v8 + 1;
    }
    inited = v16;
    if ( (int)v16 >= 0 )
    {
      v9 = DWORD2(v16);
      if ( DWORD2(v16) )
      {
        v10 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * DWORD2(v16) + 16, 'ddpP');
        v11 = v10;
        if ( v10 )
        {
          v12 = Src;
          *v10 = v9;
          memmove(v10 + 2, v12, 8 * v9);
          *a1 = v11;
          goto LABEL_22;
        }
        inited = -1073741670;
        goto LABEL_31;
      }
LABEL_30:
      inited = -1073741823;
      goto LABEL_31;
    }
LABEL_29:
    v9 = DWORD2(v16);
    if ( !DWORD2(v16) )
    {
      goto LABEL_30;
    }
    if ( inited >= 0 )
    {
      goto LABEL_22;
    }
LABEL_31:
    if ( (_DWORD)v9 )
    {
      v14 = (PVOID *)Src;
      do
      {
        ObfDereferenceObject(*v14++);
        --v9;
      }
      while ( v9 );
    }
  }
LABEL_22:
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  ExFreePoolWithTag(Src, 0);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)inited;
}
