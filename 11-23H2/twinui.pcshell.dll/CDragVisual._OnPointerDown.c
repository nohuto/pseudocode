/*
 * XREFs of ?_OnPointerDown@CDragVisual@@AEAAXIUtagPOINT@@@Z
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??I?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_OnPressDown@CDragVisual@@AEAAJUtagPOINT@@@Z
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDragVisual::_OnPointerDown(CDragVisual *this, UINT32 pointerId, struct tagPOINT a3)
{
  __int64 *v6; // rbx
  POINT v7; // rax
  POINTER_INFO pointerInfo; // [rsp+20h] [rbp-68h] BYREF
  POINT ptHimetricLocation; // [rsp+90h] [rbp+8h] BYREF
  __int64 v10; // [rsp+A8h] [rbp+20h] BYREF

  if ( *((_QWORD *)this + 21) )
  {
    ptHimetricLocation = 0LL;
    v6 = (__int64 *)*Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::operator&(
                       (__int64)&ptHimetricLocation,
                       &v10);
    Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease(v6);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 2),
           &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
           &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
           (void **)v6) >= 0 )
    {
      (*(void (__fastcall **)(POINT))(**(_QWORD **)&ptHimetricLocation + 48LL))(ptHimetricLocation);
    }
    Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)&ptHimetricLocation);
  }
  else if ( GetCapture() != *((HWND *)this + 19) && !*((_DWORD *)this + 82) )
  {
    if ( GetPointerInfo(pointerId, &pointerInfo) )
    {
      ptHimetricLocation = pointerInfo.ptHimetricLocation;
      v7 = pointerInfo.ptHimetricLocation;
      *(POINT *)((char *)this + 316) = pointerInfo.ptHimetricLocation;
      *(POINT *)((char *)this + 308) = v7;
      *((_DWORD *)this + 82) = pointerId;
      *(struct tagPOINT *)((char *)this + 300) = a3;
    }
    if ( *((_DWORD *)this + 37) == 6 )
    {
      CDragVisual::_OnPressDown(this, a3);
    }
  }
}
