/*
 * XREFs of DxgkShutdownBootGraphics
 * Callers:
 *     ?DxgkCddDestroy@@YAJIIIQEAXE@Z
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DpiPowerArbiterThread
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DxgkShutdownBootGraphics(struct DXGDEVICE *a1, unsigned int a2)
{
  struct DXGGLOBAL *Global; // rax
  void *v5; // rcx
  __int64 v6; // rdx
  void *v7; // rcx
  struct DXGDEVICE *v8; // rbx
  __int64 v9; // rdi
  struct _KTHREAD **Current; // rax
  _BYTE v12[16]; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v13[8]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h]
  char v15; // [rsp+50h] [rbp-10h]
  struct DXGDEVICE *v16; // [rsp+80h] [rbp+20h] BYREF
  struct DXGDEVICE *v17; // [rsp+90h] [rbp+30h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, (struct DXGGLOBAL *)((char *)Global + 1632), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 405) != 4 && *((_DWORD *)DXGGLOBAL::GetGlobal() + 405) )
  {
    InbvNotifyDisplayOwnershipChange(0LL, 0LL);
  }
  v5 = (void *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 189);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'KgxD');
    *((_QWORD *)DXGGLOBAL::GetGlobal() + 189) = 0LL;
  }
  v7 = (void *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 203);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'KgxD');
    *((_QWORD *)DXGGLOBAL::GetGlobal() + 203) = 0LL;
  }
  v16 = 0LL;
  if ( a1 )
  {
    v8 = a1;
    v16 = a1;
  }
  else
  {
    if ( !a2 )
    {
      goto LABEL_16;
    }
    Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent((__int64)v7, v6);
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v17, a2, Current, &v16);
    v8 = v16;
    if ( v16 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v16 + 8);
      v8 = v16;
    }
    if ( v17 )
    {
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v17 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v17 + 2), v17);
      }
      v8 = v16;
    }
  }
  if ( v8 )
  {
    v9 = *((_QWORD *)v8 + 235);
    if ( v9 )
    {
      v14 = *((_QWORD *)v8 + 235);
      v15 = 0;
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v13);
      v8 = v16;
      if ( *(_DWORD *)(v9 + 200) == 1 && *((_BYTE *)v16 + 1936) )
      {
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 2928) + 736LL)
                                                                             + 8LL)
                                                                 + 560LL))(
          *((_QWORD *)v16 + 100),
          3LL,
          0LL,
          4294967293LL);
        *((_BYTE *)v8 + 1936) = 0;
      }
      if ( v15 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v13);
      }
    }
    if ( !a1 && _InterlockedExchangeAdd64((volatile signed __int64 *)v8 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v16 + 2), v16);
    }
  }
LABEL_16:
  *((_DWORD *)DXGGLOBAL::GetGlobal() + 405) = 4;
  if ( v12[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v12);
  }
  return 0LL;
}
