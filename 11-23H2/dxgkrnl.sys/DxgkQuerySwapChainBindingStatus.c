/*
 * XREFs of ?DxgkQuerySwapChainBindingStatus@@YAJHPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callers:
 *     ?QuerySwapChainBindingStatus@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@QEAAJIPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?SubmitPresentHistoryTokenPreparation@@YAJPEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTER@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAX_N@Z
 * Callees:
 *     ?AcquireLockShared@CPushLock@@QEBAJXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsTokenManagerReady@@YAHXZ
 *     ?NotifyPendingFlipManagerPresent@@YAJHPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?NotifyPendingFlipPresent@@YAJHPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?OpenDwmHandle@DxgkCompositionObject@@QEBAJPEAPEAX@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DxgkQuerySwapChainBindingStatus(int a1, struct _D3DKMT_PRESENTHISTORYTOKEN *a2)
{
  unsigned int v2; // ebx
  void *FenceValue; // rbp
  int v6; // edi
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v8; // rax
  int v9; // eax
  struct DXGGLOBAL *v10; // rax
  struct DXGGLOBAL *v11; // rax
  unsigned __int64 *v12; // rsi
  NTSTATUS v13; // eax
  unsigned __int64 *v14; // rbp
  UINT64 CompositionSyncKey; // rsi
  struct DXGGLOBAL *v16; // rax
  PVOID Object; // [rsp+58h] [rbp+10h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  if ( a2->Model == D3DKMT_PM_REDIRECTED_COMPOSITION )
  {
    FenceValue = (void *)a2->Token.Flip.FenceValue;
    if ( FenceValue )
    {
      v6 = 0;
      Handle = 0LL;
      Global = DXGGLOBAL::GetGlobal();
      (*(void (**)(void))(*((_QWORD *)Global + 38069) + 472LL))();
      v8 = DXGGLOBAL::GetGlobal();
      v9 = (*(__int64 (**)(void))(*((_QWORD *)v8 + 38069) + 504LL))();
      if ( !a1
        || v9
        || !(unsigned int)IsTokenManagerReady()
        || (v10 = DXGGLOBAL::GetGlobal(), !(*(unsigned int (**)(void))(*((_QWORD *)v10 + 38069) + 488LL))()) )
      {
        v6 = -1071775730;
      }
      v11 = DXGGLOBAL::GetGlobal();
      (*(void (**)(void))(*((_QWORD *)v11 + 38069) + 520LL))();
      if ( v6 < 0 )
      {
        goto LABEL_23;
      }
      Object = 0LL;
      v12 = 0LL;
      v13 = ObReferenceObjectByHandle(FenceValue, 2u, g_pDxgkCompositionObjectType, 1, &Object, 0LL);
      v14 = (unsigned __int64 *)Object;
      v6 = v13;
      if ( v13 >= 0 )
      {
        if ( (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) == 2 )
        {
          v12 = v14;
        }
        else
        {
          ObfDereferenceObject(v14);
          v6 = -1073741788;
        }
      }
      if ( v6 < 0 )
      {
        goto LABEL_23;
      }
      v6 = CPushLock::AcquireLockShared(v12 + 9);
      if ( v6 >= 0 )
      {
        if ( *((_DWORD *)v12 + 16) )
        {
          v6 = -1073741823;
        }
        else
        {
          (*(void (__fastcall **)(unsigned __int64 *))(v12[5] + 16))(v12 + 5);
        }
        CPushLock::ReleaseLock((CPushLock *)(v12 + 9));
      }
      if ( v6 >= 0 )
      {
        v6 = DxgkCompositionObject::OpenDwmHandle(v12, &Handle);
        if ( v6 >= 0 )
        {
          a2->Token.Flip.FenceValue = (UINT64)Handle;
        }
      }
      ObfDereferenceObject(v12);
      if ( v6 < 0 )
      {
LABEL_23:
        CompositionSyncKey = a2->Token.Flip.CompositionSyncKey;
        if ( CompositionSyncKey )
        {
          v16 = DXGGLOBAL::GetGlobal();
          (*(void (__fastcall **)(UINT64, __int64))(*((_QWORD *)v16 + 38069) + 48LL))(CompositionSyncKey, 1LL);
        }
      }
      return (unsigned int)v6;
    }
  }
  else if ( a2->Model == D3DKMT_PM_FLIPMANAGER )
  {
    return (unsigned int)NotifyPendingFlipManagerPresent(a1, a2);
  }
  else
  {
    return (unsigned int)NotifyPendingFlipPresent(a1, a2);
  }
  return v2;
}
