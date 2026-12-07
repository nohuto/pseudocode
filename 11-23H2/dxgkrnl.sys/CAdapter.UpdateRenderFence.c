/*
 * XREFs of ?UpdateRenderFence@CAdapter@@QEAAJPEAX@Z
 * Callers:
 *     ?Initialize@CAdapter@@IEAAJAEBUCSM_TOKEN_ADAPTER_INFO@@@Z
 *     ?UpdateCollection@CAdapterCollection@@QEAA_NPEAUCSM_TOKEN_ADAPTER_INFO@@PEAPEAXI@Z
 * Callees:
 *     ?DxgkCddDestroySynchronizationObject@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@@Z
 *     DxgkCreateContextVirtualInternal
 *     DxgkCreateDeviceInternal
 *     DxgkDestroyContextInternal
 *     DxgkDestroyDeviceInternal
 *     DxgkGetSharedSyncObjectType
 *     DxgkOpenSyncObjectFromNtHandle2Internal
 *     memset
 */

__int64 __fastcall CAdapter::UpdateRenderFence(CAdapter *this, void *a2, __int64 a3)
{
  int DeviceInternal; // edi
  D3DKMT_HANDLE hSyncObject; // r14d
  PVOID v5; // rsi
  struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS::$3C5DE337AE066ABB2671F6BD60EC95FB::$363714554E8B1FDEDD2ECFF06774C94E Value; // eax
  _OBJECT_TYPE *SharedSyncObjectType; // rax
  NTSTATUS v10; // eax
  D3DKMT_HANDLE v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r9
  void *v17; // rcx
  D3DKMT_HANDLE v18; // eax
  int v19; // eax
  struct _D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2 v20; // [rsp+30h] [rbp-29h] BYREF
  struct _D3DKMT_DESTROYSYNCHRONIZATIONOBJECT v21; // [rsp+C8h] [rbp+6Fh] BYREF
  PVOID Object; // [rsp+D0h] [rbp+77h] BYREF

  DeviceInternal = 0;
  hSyncObject = 0;
  v5 = 0LL;
  if ( !a2 )
  {
    goto LABEL_11;
  }
  Value = (struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS::$3C5DE337AE066ABB2671F6BD60EC95FB::$363714554E8B1FDEDD2ECFF06774C94E)*((_DWORD *)this + 11);
  if ( !*(_DWORD *)&Value )
  {
    memset(&v20, 0, 0x40uLL);
    v19 = *((_DWORD *)this + 10);
    v20.hDevice |= 4u;
    LODWORD(v20.hNtHandle) = v19;
    DeviceInternal = DxgkCreateDeviceInternal((struct _D3DKMT_CREATEDEVICE *)&v20);
    if ( DeviceInternal < 0 )
    {
      return (unsigned int)DeviceInternal;
    }
    Value = (struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS::$3C5DE337AE066ABB2671F6BD60EC95FB::$363714554E8B1FDEDD2ECFF06774C94E)v20.Flags.Value;
    *((_DWORD *)this + 11) = v20.Flags.0;
  }
  if ( !*((_DWORD *)this + 18) )
  {
    memset(&v20, 0, 40);
    v20.Flags.Value = 8;
    LODWORD(v20.hNtHandle) = Value;
    DeviceInternal = DxgkCreateContextVirtualInternal((struct _D3DKMT_CREATECONTEXTVIRTUAL *)&v20, (__int64)a2, a3);
    if ( DeviceInternal < 0 )
    {
      return (unsigned int)DeviceInternal;
    }
    *((_DWORD *)this + 18) = v20.Reserved[1];
  }
  SharedSyncObjectType = DxgkGetSharedSyncObjectType();
  Object = 0LL;
  v10 = ObReferenceObjectByHandle(a2, 0x1F0000u, SharedSyncObjectType, 1, &Object, 0LL);
  v5 = Object;
  DeviceInternal = v10;
  if ( v10 < 0 )
  {
    goto LABEL_8;
  }
  if ( Object == *((PVOID *)this + 8) )
  {
    goto LABEL_8;
  }
  memset(&v20, 0, sizeof(v20));
  v11 = *((_DWORD *)this + 11);
  v20.Flags.Value |= 0x83u;
  v20.hDevice = v11;
  v20.hNtHandle = a2;
  DeviceInternal = DxgkOpenSyncObjectFromNtHandle2Internal(&v20, v12, v13, v14);
  if ( DeviceInternal < 0 )
  {
    v20.Flags.Value &= ~0x80u;
    DeviceInternal = DxgkOpenSyncObjectFromNtHandle2Internal(&v20, (__int64)a2, a3, v15);
    if ( DeviceInternal < 0 )
    {
      goto LABEL_8;
    }
  }
  hSyncObject = v20.hSyncObject;
  if ( !v20.hSyncObject )
  {
LABEL_8:
    if ( v5 )
    {
      ObfDereferenceObject(v5);
    }
  }
  else
  {
LABEL_11:
    v17 = (void *)*((_QWORD *)this + 8);
    if ( v17 )
    {
      ObfDereferenceObject(v17);
    }
    v18 = *((_DWORD *)this + 14);
    *((_QWORD *)this + 8) = v5;
    if ( v18 )
    {
      v21.hSyncObject = v18;
      DxgkCddDestroySynchronizationObject(&v21, (__int64)a2, a3);
    }
    *((_DWORD *)this + 14) = hSyncObject;
    if ( !hSyncObject )
    {
      if ( *((_DWORD *)this + 18) )
      {
        v21.hSyncObject = *((_DWORD *)this + 18);
        DxgkDestroyContextInternal((const struct _D3DKMT_DESTROYCONTEXT *)&v21, (__int64)a2, a3);
        *((_DWORD *)this + 18) = 0;
      }
      if ( *((_DWORD *)this + 11) )
      {
        v21.hSyncObject = *((_DWORD *)this + 11);
        DxgkDestroyDeviceInternal((const struct _D3DKMT_DESTROYDEVICE *)&v21);
        *((_DWORD *)this + 11) = 0;
      }
    }
  }
  return (unsigned int)DeviceInternal;
}
