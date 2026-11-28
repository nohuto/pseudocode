/*
 * XREFs of VmProxyDuplicatePaths @ 0x1C005B920
 * Callers:
 *     PciScanBus @ 0x1C004D2F0 (PciScanBus.c)
 * Callees:
 *     memmove @ 0x1C000E180 (memmove.c)
 *     VmProxyDestroyDuplicatePaths @ 0x1C005C488 (VmProxyDestroyDuplicatePaths.c)
 */

__int64 __fastcall VmProxyDuplicatePaths(_QWORD *a1)
{
  unsigned int v2; // ebx
  _QWORD *Pool2; // rax
  _QWORD *v4; // r14
  _QWORD *v5; // rbp
  char *DeviceExtension; // rdi
  struct _KEVENT *v7; // r13
  __int64 v8; // rcx
  char *v9; // r15
  char *v10; // rdi
  __int64 v12; // rax
  void *v13; // rax
  __int64 v14; // rsi
  void *v15; // rax
  __int64 *v16; // rax

  v2 = 0;
  Pool2 = (_QWORD *)ExAllocatePool2(256LL, 24LL, 1114202960LL);
  v4 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = 0LL;
    v5 = Pool2 + 1;
    Pool2[2] = 0LL;
    Pool2[2] = Pool2 + 1;
    Pool2[1] = Pool2 + 1;
    DeviceExtension = (char *)PciControlDevice->DeviceExtension;
    KeEnterCriticalRegion();
    v7 = (struct _KEVENT *)(DeviceExtension + 8);
    KeWaitForSingleObject(DeviceExtension + 8, Executive, 0, 0, 0LL);
    v8 = *((_QWORD *)DeviceExtension + 7);
    if ( v8 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( *(_WORD *)(v8 + 2 * v12) );
      if ( v12 )
      {
        v13 = (void *)ExAllocatePool2(256LL, *((unsigned int *)DeviceExtension + 12), 1114202960LL);
        *v4 = v13;
        if ( !v13 )
          goto LABEL_18;
        memmove(v13, *((const void **)DeviceExtension + 7), *((unsigned int *)DeviceExtension + 12));
      }
    }
    v9 = DeviceExtension + 32;
    v10 = (char *)*((_QWORD *)DeviceExtension + 4);
    if ( v10 == v9 )
    {
LABEL_4:
      *a1 = v4;
LABEL_5:
      KeSetEvent(v7, 0, 0);
      KeLeaveCriticalRegion();
      return v2;
    }
    while ( 1 )
    {
      v14 = ExAllocatePool2(256LL, 40LL, 1114202960LL);
      if ( !v14 )
        break;
      *(_QWORD *)(v14 + 32) = *((_QWORD *)v10 + 4);
      v15 = (void *)ExAllocatePool2(256LL, *((unsigned int *)v10 + 6), 1114202960LL);
      *(_QWORD *)(v14 + 16) = v15;
      if ( !v15 )
        break;
      memmove(v15, *((const void **)v10 + 2), *((unsigned int *)v10 + 6));
      *(_DWORD *)(v14 + 24) = *((_DWORD *)v10 + 6);
      v16 = (__int64 *)v5[1];
      if ( (_QWORD *)*v16 != v5 )
        __fastfail(3u);
      *(_QWORD *)v14 = v5;
      *(_QWORD *)(v14 + 8) = v16;
      *v16 = v14;
      v5[1] = v14;
      v10 = *(char **)v10;
      if ( v10 == v9 )
        goto LABEL_4;
    }
LABEL_18:
    v2 = -1073741670;
    VmProxyDestroyDuplicatePaths(v4);
    goto LABEL_5;
  }
  return 3221225626LL;
}
