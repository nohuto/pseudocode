/*
 * XREFs of ?Initialize@CAdapter@@IEAAJAEBUCSM_TOKEN_ADAPTER_INFO@@@Z
 * Callers:
 *     ?Create@CAdapter@@SAJAEBUCSM_TOKEN_ADAPTER_INFO@@IPEAPEAV1@@Z
 * Callees:
 *     ?UpdateRenderFence@CAdapter@@QEAAJPEAX@Z
 *     __security_check_cookie
 *     DxgkGetPresentHistoryReadyEvent
 *     DxgkOpenAdapterFromLuidInternal
 */

__int64 __fastcall CAdapter::Initialize(CAdapter *this, const struct CSM_TOKEN_ADAPTER_INFO *a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  int PresentHistoryReadyEvent; // ebx
  __int64 v7; // r8
  void *v8; // rdx
  __int64 v9; // rcx
  HANDLE *Handle; // rax
  void *AdapterLuid; // rdi
  struct _D3DKMT_OPENADAPTERFROMLUID Object; // [rsp+40h] [rbp-28h] BYREF

  *((_QWORD *)this + 4) = PsGetCurrentProcess(this, a2);
  *((_QWORD *)this + 3) = *(_QWORD *)a2;
  Object.hAdapter = 0;
  v4 = (_QWORD *)(((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
  v4[1] = v4;
  *v4 = v4;
  Object.AdapterLuid = (LUID)*((_QWORD *)this + 3);
  PresentHistoryReadyEvent = DxgkOpenAdapterFromLuidInternal(&Object, v5, (__int64)this + 8);
  if ( PresentHistoryReadyEvent >= 0 )
  {
    *((_DWORD *)this + 10) = Object.hAdapter;
    v8 = (void *)*((_QWORD *)a2 + 1);
    if ( !v8 || (PresentHistoryReadyEvent = CAdapter::UpdateRenderFence(this, v8, v7), PresentHistoryReadyEvent >= 0) )
    {
      v9 = *((unsigned int *)this + 10);
      Object.AdapterLuid = 0LL;
      PresentHistoryReadyEvent = DxgkGetPresentHistoryReadyEvent(v9, &Object);
      if ( PresentHistoryReadyEvent >= 0 )
      {
        Handle = (HANDLE *)((char *)this + 48);
        AdapterLuid = (void *)Object.AdapterLuid;
        PresentHistoryReadyEvent = ObOpenObjectByPointer(
                                     *(PVOID *)&Object.AdapterLuid,
                                     0x80u,
                                     0LL,
                                     0x100000u,
                                     (POBJECT_TYPE)ExEventObjectType,
                                     1,
                                     Handle);
        if ( AdapterLuid )
        {
          ObfDereferenceObject(AdapterLuid);
        }
      }
    }
  }
  return (unsigned int)PresentHistoryReadyEvent;
}
