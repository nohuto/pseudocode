/*
 * XREFs of ?DeleteHandle@CResourceTable@@QEAAJI@Z
 * Callers:
 *     ?Channel_CreateResource@CComposition@@AEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_CREATERESOURCE@@@Z
 *     ?ReleaseHandleTableEntries@CResourceTable@@QEAA_NPEAVCComposition@@PEAVCChannelContext@@@Z
 * Callees:
 *     ?AddToResourceCount@@YAXAEAUProcessAttributionResourceCounters@@W4MIL_RESOURCE_TYPE@@H@Z
 *     ?ValidEntry@HANDLE_TABLE@@QEBAHI@Z
 *     _anonymous_namespace_::AddToResourceCount
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall CResourceTable::DeleteHandle(CResourceTable *this, unsigned int a2)
{
  int v4; // eax
  unsigned int v5; // r8d
  __int64 v6; // rbx
  unsigned int v7; // eax
  int v8; // r8d

  LOBYTE(v4) = HANDLE_TABLE::ValidEntry((CResourceTable *)((char *)this + 16), a2);
  if ( v4 )
  {
    v6 = *((_QWORD *)this + 5) + *((_DWORD *)this + 6) * a2;
    if ( v6 )
    {
      if ( *(_DWORD *)v6 )
      {
        if ( *(_QWORD *)(v6 + 8) )
        {
          AddToResourceCount((_DWORD *)(*((_QWORD *)this + 7) + 44LL), *(_DWORD *)v6, -1);
          anonymous_namespace_::AddToResourceCount(v7, v8);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v6 + 8) + 16LL))(*(_QWORD *)(v6 + 8));
          *(_QWORD *)(v6 + 8) = 0LL;
        }
        memset_0((void *)(*((_QWORD *)this + 5) + a2 * *((_DWORD *)this + 6)), 0, *((unsigned int *)this + 6));
        return 0;
      }
    }
  }
  return v5;
}
