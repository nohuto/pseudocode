/*
 * XREFs of NtOpenCompositionSurfaceRealizationInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSwapChainRealizationInfo@CCompositionSurface@@QEBAJ_KPEAIPEAUCSM_REALIZATION_INFO@@@Z
 *     ?LockForRead@CompositionSurfaceObject@@QEBAJPEAPEBVCCompositionSurface@@@Z
 *     ?ResolveHandle@DxgkCompositionObject@@SAJPEAXKDW4DxgkCompositionObjectType@@PEAPEAV1@@Z
 *     ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memmove
 */

__int64 __fastcall NtOpenCompositionSurfaceRealizationInfo(
        struct CCompositionSurface *a1,
        unsigned __int64 *a2,
        unsigned int *a3,
        void *a4)
{
  int SwapChainRealizationInfo; // edi
  struct CSM_REALIZATION_INFO *v7; // rsi
  struct CSM_REALIZATION_INFO *Pool2; // r13
  unsigned int *v9; // rcx
  SIZE_T v10; // r12
  struct DXGGLOBAL *Global; // rax
  CompositionSurfaceObject *v12; // rax
  int v13; // eax
  void *v14; // rcx
  char v15; // al
  __int64 i; // r14
  unsigned int v18; // [rsp+34h] [rbp-574h] BYREF
  int v19; // [rsp+38h] [rbp-570h]
  struct CCompositionSurface *v20; // [rsp+40h] [rbp-568h] BYREF
  struct CSM_REALIZATION_INFO *v21; // [rsp+48h] [rbp-560h]
  CompositionSurfaceObject *v22; // [rsp+50h] [rbp-558h] BYREF
  unsigned __int64 v23; // [rsp+58h] [rbp-550h]
  struct CSM_REALIZATION_INFO *v24; // [rsp+60h] [rbp-548h]
  PVOID Object; // [rsp+68h] [rbp-540h]
  void *v26; // [rsp+70h] [rbp-538h]
  unsigned __int64 v27; // [rsp+78h] [rbp-530h]
  void *v28; // [rsp+80h] [rbp-528h]
  _BYTE v29[1248]; // [rsp+90h] [rbp-518h] BYREF

  v28 = a4;
  v20 = a1;
  v22 = a1;
  Object = a3;
  v26 = a4;
  SwapChainRealizationInfo = 0;
  v23 = 0LL;
  v27 = 0LL;
  v7 = 0LL;
  v21 = 0LL;
  Pool2 = 0LL;
  v24 = 0LL;
  v18 = 0;
  v19 = 0;
  if ( a2 && a3 )
  {
    if ( a2 + 1 < a2 || (unsigned __int64)(a2 + 1) > MmUserProbeAddress )
    {
      a2 = (unsigned __int64 *)MmUserProbeAddress;
    }
    v23 = *a2;
    v27 = v23;
    v9 = a3;
    if ( a3 + 1 < a3 || (unsigned __int64)(a3 + 1) > MmUserProbeAddress )
    {
      v9 = (unsigned int *)MmUserProbeAddress;
    }
    v18 = *v9;
  }
  else
  {
    SwapChainRealizationInfo = -1073741811;
  }
  KeEnterCriticalRegion();
  v10 = 0LL;
  if ( SwapChainRealizationInfo >= 0 )
  {
    if ( a4 && v18 )
    {
      v26 = (void *)((v18 * (unsigned __int128)0x28u) >> 64);
      v10 = 40LL * v18;
      if ( is_mul_ok(v18, 0x28uLL) )
      {
        SwapChainRealizationInfo = 0;
      }
      else
      {
        v10 = -1LL;
        SwapChainRealizationInfo = -1073741675;
      }
      if ( SwapChainRealizationInfo < 0 )
      {
        goto LABEL_28;
      }
      if ( v10 > 0x4D8 )
      {
        Pool2 = (struct CSM_REALIZATION_INFO *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v10, 'iMSC');
        v24 = Pool2;
        v7 = Pool2;
        v21 = Pool2;
        if ( !Pool2 )
        {
          SwapChainRealizationInfo = -1073741801;
        }
      }
      else
      {
        v7 = (struct CSM_REALIZATION_INFO *)v29;
        v21 = (struct CSM_REALIZATION_INFO *)v29;
      }
    }
    if ( SwapChainRealizationInfo >= 0 )
    {
      Global = DXGGLOBAL::GetGlobal();
      if ( (*(unsigned int (**)(void))(*((_QWORD *)Global + 38069) + 560LL))() )
      {
        v22 = 0LL;
        SwapChainRealizationInfo = DxgkCompositionObject::ResolveHandle(v20, 1u, 1, 1, &v22);
        v12 = 0LL;
        if ( SwapChainRealizationInfo >= 0 )
        {
          v12 = v22;
        }
        Object = v12;
        if ( SwapChainRealizationInfo < 0 )
        {
          goto LABEL_42;
        }
        v20 = 0LL;
        SwapChainRealizationInfo = CompositionSurfaceObject::LockForRead(v12, &v20);
        if ( SwapChainRealizationInfo >= 0 )
        {
          SwapChainRealizationInfo = CCompositionSurface::GetSwapChainRealizationInfo(v20, v23, &v18, v7);
          v13 = (unsigned __int8)v19;
          if ( SwapChainRealizationInfo >= 0 )
          {
            v13 = 1;
          }
          v19 = v13;
          CCompositionSurface::UnlockAndRelease(v20);
        }
        ObfDereferenceObject(Object);
      }
      else
      {
        SwapChainRealizationInfo = -1073741790;
      }
    }
  }
LABEL_28:
  if ( SwapChainRealizationInfo < 0 )
  {
LABEL_42:
    v15 = v19;
    goto LABEL_38;
  }
  if ( a3 + 1 < a3 || (unsigned __int64)(a3 + 1) > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  *a3 = v18;
  if ( v7 )
  {
    v14 = v28;
    if ( (unsigned __int64)v28 + v10 > MmUserProbeAddress || (char *)v28 + v10 <= v28 )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v14, v7, v10);
  }
  v15 = v19;
LABEL_38:
  if ( SwapChainRealizationInfo < 0 )
  {
    if ( v15 )
    {
      if ( v7 )
      {
        for ( i = 0LL; (unsigned int)i < v18; i = (unsigned int)(i + 1) )
        {
          ObCloseHandle(*((HANDLE *)v7 + 5 * i + 1), 1);
        }
      }
    }
  }
  if ( Pool2 )
  {
    ExFreePool2(Pool2, 'iMSC', 0LL, 0);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)SwapChainRealizationInfo;
}
