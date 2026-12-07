/*
 * XREFs of ?OpenSwapchainLocal@DXGSWAPCHAIN@@QEAAJIPEAVDXGDEVICE@@PEAXHH@Z
 * Callers:
 *     DxgkCreateSwapChain
 *     DxgkOpenSwapChain
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DestroySwapchainLocalClient@DXGSWAPCHAIN@@AEAAXPEAUSWAPCHAIN_CLIENT_INFO@1@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSWAPCHAIN::OpenSwapchainLocal(
        DXGSWAPCHAIN *this,
        __int64 a2,
        struct DXGDEVICE *a3,
        __int64 a4,
        int a5,
        int a6)
{
  unsigned int v6; // edi
  int v9; // r12d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 CurrentProcess; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  char *v17; // rbx
  __int64 v18; // rax
  const wchar_t *v19; // r13
  NTSTATUS v20; // eax
  __int64 v21; // rdx
  _KEVENT *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  PVOID Object; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v27[24]; // [rsp+58h] [rbp-40h] BYREF

  v6 = 0;
  v9 = a2;
  if ( !DXGPROCESS::GetCurrent((__int64)this, a2) )
  {
    CurrentProcess = PsGetCurrentProcess(v12, v11);
    WdLogSingleEntry1(3LL, CurrentProcess);
    return 3221225485LL;
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v27, this, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v27);
  if ( *((_DWORD *)this + 12) )
  {
    WdLogSingleEntry1(3LL, (__int64)this);
    v6 = -1073741738;
  }
  else
  {
    v17 = (char *)this + (a6 != 0 ? 144LL : 96LL);
    if ( *((_QWORD *)v17 + 2) )
    {
      WdLogSingleEntry2(3LL, (__int64)this, a6);
      v6 = -1073740008;
    }
    else
    {
      *((_QWORD *)v17 + 2) = PsGetCurrentProcess(v16, v15);
      *(_DWORD *)v17 = v9;
      if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 2) + 16LL) + 404LL) == *((_QWORD *)this + 25) )
      {
        *((_DWORD *)v17 + 6) = a5;
        if ( a4 )
        {
          if ( a5 )
          {
            a4 = 2059LL;
            WdLogSingleEntry1(2LL, 2059LL);
            v18 = 0LL;
            v19 = L"We not code currently to set event once busy surface is not busy";
            v6 = -1073741822;
          }
          else
          {
            Object = 0LL;
            v20 = ObReferenceObjectByHandle((HANDLE)a4, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
            v22 = (_KEVENT *)Object;
            v6 = v20;
            *((_QWORD *)v17 + 4) = Object;
            if ( v20 >= 0 )
            {
              if ( !a6 )
              {
                KeSetEvent(v22, 2, 0);
              }
              goto LABEL_17;
            }
            v23 = PsGetCurrentProcess(v22, v21);
            WdLogSingleEntry2(2LL, a4, v23);
            v19 = L"Failed to open CPU signal event 0x%I64x process 0x%I64x";
            v18 = PsGetCurrentProcess(v25, v24);
          }
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v19, a4, v18, 0LL, 0LL, 0LL);
          DXGSWAPCHAIN::DestroySwapchainLocalClient(this, (struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_INFO *)v17);
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, (__int64)this);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"SwapChain (0x%I64x) - Attempt to open with a device that is not from the swap-chain's adapter.",
          (__int64)this,
          0LL,
          0LL,
          0LL,
          0LL);
        v6 = -1073741811;
      }
    }
  }
LABEL_17:
  if ( v27[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v27);
  }
  return v6;
}
