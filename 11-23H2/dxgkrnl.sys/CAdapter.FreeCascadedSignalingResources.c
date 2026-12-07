/*
 * XREFs of ?FreeCascadedSignalingResources@CAdapter@@UEAAXPEAXI0II@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkCddDestroySynchronizationObject@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@@Z
 *     DxgkDestroyContextInternal
 */

void __fastcall CAdapter::FreeCascadedSignalingResources(
        CAdapter *this,
        void *a2,
        __int64 a3,
        void *a4,
        struct _D3DKMT_DESTROYSYNCHRONIZATIONOBJECT a5,
        D3DKMT_HANDLE a6)
{
  D3DKMT_HANDLE v7; // ebx
  struct _D3DKMT_DESTROYSYNCHRONIZATIONOBJECT v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  if ( a2 )
  {
    ObfDereferenceObject(a2);
  }
  if ( a4 )
  {
    ObfDereferenceObject(a4);
  }
  if ( v7 )
  {
    v8.hSyncObject = v7;
    DxgkCddDestroySynchronizationObject(&v8, (__int64)a2, a3);
  }
  if ( a5.hSyncObject )
  {
    DxgkCddDestroySynchronizationObject(&a5, (__int64)a2, a3);
  }
  if ( a6 )
  {
    a5.hSyncObject = a6;
    DxgkDestroyContextInternal((const struct _D3DKMT_DESTROYCONTEXT *)&a5, (__int64)a2, a3);
  }
}
