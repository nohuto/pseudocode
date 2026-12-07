/*
 * XREFs of ??1CAdapter@@IEAA@XZ
 * Callers:
 *     ??_GCAdapter@@IEAAPEAXI@Z
 * Callees:
 *     ?DxgkCddDestroySynchronizationObject@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@@Z
 *     DxgkCloseAdapterInternal
 *     DxgkDestroyContextInternal
 *     DxgkDestroyDeviceInternal
 */

void __fastcall CAdapter::~CAdapter(CAdapter *this, __int64 a2, __int64 a3)
{
  void *v4; // rcx
  void *v5; // rcx
  struct _D3DKMT_DESTROYSYNCHRONIZATIONOBJECT v6; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &CAdapter::`vftable';
  v4 = (void *)*((_QWORD *)this + 6);
  if ( v4 != (void *)-1LL )
  {
    ObCloseHandle(v4, 1);
  }
  v5 = (void *)*((_QWORD *)this + 8);
  if ( v5 )
  {
    ObfDereferenceObject(v5);
  }
  if ( *((_DWORD *)this + 14) )
  {
    v6.hSyncObject = *((_DWORD *)this + 14);
    DxgkCddDestroySynchronizationObject(&v6, a2, a3);
  }
  if ( *((_DWORD *)this + 18) )
  {
    v6.hSyncObject = *((_DWORD *)this + 18);
    DxgkDestroyContextInternal((const struct _D3DKMT_DESTROYCONTEXT *)&v6, a2, a3);
  }
  if ( *((_DWORD *)this + 11) )
  {
    v6.hSyncObject = *((_DWORD *)this + 11);
    DxgkDestroyDeviceInternal((const struct _D3DKMT_DESTROYDEVICE *)&v6);
  }
  if ( *((_DWORD *)this + 10) )
  {
    v6.hSyncObject = *((_DWORD *)this + 10);
    DxgkCloseAdapterInternal((__int64)&v6, a2, a3);
  }
  *((_QWORD *)this + 4) = 0LL;
}
