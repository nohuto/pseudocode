/*
 * XREFs of ?ProcessSource@CBitmapResource@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_BITMAPRESOURCE_SOURCE@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??4?$com_ptr_t@VIBitmapRealization@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVIBitmapRealization@@@Z
 *     ?Create@CWICBitmapRealization@@SAJPEAUIWICBitmapSource@@PEAPEAVIBitmapRealization@@@Z
 *     ?GetDefaultDevice@CDeviceManager@@QEAAJPEAPEAVCD3DDevice@@@Z
 *     ?GetStockTransparentBitmap@CD3DDevice@@QEAAPEAVIBitmapRealization@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBitmapResource::ProcessSource(
        _RTL_CRITICAL_SECTION *this,
        struct CResourceTable *a2,
        struct IWICBitmapSource **a3)
{
  struct IBitmapRealization **p_SpinCount; // rdi
  ULONG_PTR SpinCount; // r8
  struct IBitmapRealization *v7; // rdx
  signed __int32 v8; // eax
  __int64 v9; // rcx
  unsigned __int32 v10; // ebx
  struct IWICBitmapSource *v11; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  signed __int32 DefaultDevice; // eax
  __int64 v16; // rcx
  struct IBitmapRealization *StockTransparentBitmap; // rax
  CD3DDevice *v18; // [rsp+48h] [rbp+10h] BYREF

  v18 = a2;
  p_SpinCount = (struct IBitmapRealization **)&this[1].SpinCount;
  SpinCount = this[1].SpinCount;
  this[1].SpinCount = 0LL;
  if ( SpinCount )
  {
    v13 = *(int *)(*(_QWORD *)(SpinCount + 8) + 4LL) + SpinCount + 8;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( a3[1] )
  {
    v7 = *p_SpinCount;
    *p_SpinCount = 0LL;
    if ( v7 )
    {
      v14 = (__int64)v7 + *(int *)(*((_QWORD *)v7 + 1) + 4LL) + 8;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v8 = CWICBitmapRealization::Create(a3[1], p_SpinCount);
    v10 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, v8, 0x18u, 0LL);
    }
  }
  else
  {
    v18 = 0LL;
    DefaultDevice = CDeviceManager::GetDefaultDevice(this, &v18);
    v10 = DefaultDevice;
    if ( DefaultDevice < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, DefaultDevice, 0x1Fu, 0LL);
    }
    else
    {
      StockTransparentBitmap = CD3DDevice::GetStockTransparentBitmap(v18);
      wil::com_ptr_t<IBitmapRealization,wil::err_returncode_policy>::operator=(
        (__int64 *)p_SpinCount,
        (__int64)StockTransparentBitmap);
    }
    if ( v18 )
    {
      CD3DDevice::Release(v18);
    }
  }
  v11 = a3[1];
  if ( v11 )
  {
    ((void (__fastcall *)(struct IWICBitmapSource *))v11->lpVtbl->Release)(v11);
  }
  ((void (__fastcall *)(_RTL_CRITICAL_SECTION *, _QWORD, _QWORD))this->DebugInfo[1].ProcessLocksList.Blink)(
    this,
    0LL,
    0LL);
  return v10;
}
