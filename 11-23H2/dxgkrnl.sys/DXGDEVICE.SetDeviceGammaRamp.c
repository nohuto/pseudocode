/*
 * XREFs of ?SetDeviceGammaRamp@DXGDEVICE@@QEAAXIPEBUDXGK_GAMMA_RAMP@@@Z
 * Callers:
 *     DxgkSetGammaRamp
 * Callees:
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DXGDEVICE::SetDeviceGammaRamp(DXGDEVICE *this, unsigned int a2, const struct DXGK_GAMMA_RAMP *a3)
{
  __int64 v4; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  ReferenceCounted *v9; // rcx

  v4 = a2;
  if ( !*((_BYTE *)this + 72) && !ExIsResourceAcquiredExclusiveLite(*((PERESOURCE *)this + 17)) )
  {
    WdLogSingleEntry1(1LL, 614LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v7, v6, v8, 0LL, 2, -1, L"IsDeviceLockExclusiveOwner()", 102, 0, 0, 0, 0);
      }
    }
  }
  if ( a3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)a3 + 2);
  }
  v9 = (ReferenceCounted *)*((_QWORD *)this + v4 + 195);
  if ( v9 )
  {
    ReferenceCounted::Release(v9);
  }
  *((_QWORD *)this + v4 + 195) = a3;
}
