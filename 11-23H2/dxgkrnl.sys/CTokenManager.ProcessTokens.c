/*
 * XREFs of ?ProcessTokens@CTokenManager@@IEAAJPEAX0PEAUCSM_TOKEN_ADAPTER_INFO@@I@Z
 * Callers:
 *     ?TokenThread@CTokenManager@@UEAAJPEAXPEAUCSM_TOKEN_ADAPTER_INFO@@I@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?InitAdapterCollection@CTokenManager@@IEAAJPEAUCSM_TOKEN_ADAPTER_INFO@@PEAPEAXI@Z
 *     ?ProcessDxgkAdapterTokens@CTokenManager@@IEAAJI@Z
 *     ?ProcessGdiSysmemTokens@CTokenManager@@IEAAJXZ
 *     ?SetTokenThreadProcess@CTokenManager@@IEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CTokenManager::ProcessTokens(
        CTokenManager *this,
        HANDLE Handle,
        void *a3,
        struct CSM_TOKEN_ADAPTER_INFO *a4,
        unsigned int a5)
{
  ULONG v9; // r12d
  HANDLE *v10; // rsi
  NTSTATUS inited; // ebx
  __int64 v12; // rbx
  int v13; // r14d
  NTSTATUS v14; // eax
  int v15; // eax
  unsigned __int32 v16; // ebp
  CTokenManager *v17; // rdx
  SIZE_T v19; // rax
  LARGE_INTEGER Timeout; // [rsp+30h] [rbp-88h] BYREF
  HANDLE Object[2]; // [rsp+38h] [rbp-80h] BYREF
  __int128 v22; // [rsp+48h] [rbp-70h]
  __int128 v23; // [rsp+58h] [rbp-60h]
  __int64 v24; // [rsp+68h] [rbp-50h]

  v24 = 0LL;
  v9 = a5 + 2;
  *(_OWORD *)Object = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  if ( a5 > 5 )
  {
    v19 = 8LL * v9;
    if ( !is_mul_ok(v9, 8uLL) )
    {
      v19 = -1LL;
    }
    v10 = (HANDLE *)operator new[](v19, 0x62634D54u, POOL_FLAG_PAGED);
    if ( !v10 )
    {
      return 3221225495LL;
    }
  }
  else
  {
    v10 = Object;
  }
  *v10 = Handle;
  v10[1] = a3;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)this + 4, (signed __int64)KeGetCurrentThread(), 0LL) )
  {
    inited = STATUS_DEVICE_BUSY;
  }
  else
  {
    CTokenManager::SetTokenThreadProcess(this, (__int64)Handle);
    inited = CTokenManager::InitAdapterCollection(this, a4, v10 + 2, a5);
    if ( inited >= 0 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v14 = ZwWaitForMultipleObjects(v9, v10, WaitAny, 1u, 0LL);
          inited = v14;
          if ( v14 >= 0 )
          {
            break;
          }
          if ( v14 == STATUS_NO_MEMORY || v14 == STATUS_BUFFER_TOO_SMALL )
          {
            Timeout.QuadPart = -160000LL;
            inited = ZwWaitForSingleObject(Handle, 0, &Timeout);
            if ( inited == STATUS_TIMEOUT )
            {
              continue;
            }
          }
          goto LABEL_25;
        }
        if ( !v14 || v14 == STATUS_ALERTED || v14 == STATUS_USER_APC )
        {
          break;
        }
        if ( v14 == STATUS_WAIT_1 )
        {
          CTokenManager::ProcessGdiSysmemTokens(this);
        }
        else
        {
          v15 = *((_DWORD *)this + 22);
          if ( v15 && inited <= (unsigned int)(v15 + 1) )
          {
            v16 = inited - 2;
            v12 = 0LL;
            v13 = -1073741275;
            ExAcquirePushLockSharedEx((PULONG_PTR)this + 19, 0);
            *((_BYTE *)this + 160) = 0;
            if ( v16 < *((_DWORD *)this + 29) )
            {
              v17 = (CTokenManager *)*((_QWORD *)this + 17);
              while ( v17 != (CTokenManager *)((char *)this + 136) )
              {
                v12 = ((unsigned __int64)v17 - 8) & -(__int64)(v17 != 0LL);
                if ( !v16 )
                {
                  v13 = 0;
                  break;
                }
                v17 = *(CTokenManager **)v17;
                --v16;
              }
            }
            ExReleasePushLockSharedEx((PULONG_PTR)this + 19, 0);
            if ( v13 >= 0 )
            {
              CTokenManager::ProcessDxgkAdapterTokens(this, *(_DWORD *)(v12 + 40));
            }
          }
        }
      }
      inited = 0;
    }
LABEL_25:
    *((_QWORD *)this + 4) = 0LL;
  }
  if ( v10 != Object )
  {
    ExFreePoolWithTag(v10, 0);
  }
  return (unsigned int)inited;
}
