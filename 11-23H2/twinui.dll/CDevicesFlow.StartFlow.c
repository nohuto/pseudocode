/*
 * XREFs of ?StartFlow@CDevicesFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z
 *     ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ
 */

__int64 __fastcall CDevicesFlow::StartFlow(CDevicesFlow *this, struct IImmersiveMonitor *a2, HWND a3)
{
  __int64 result; // rax
  HWND Ancestor; // rax
  __int64 v8; // r8
  __int64 v9; // r9

  result = CDevicesFlow::_InitializeDevicesFlow(this);
  *((_BYTE *)this + 321) = (int)result >= 0;
  if ( (int)result >= 0 )
  {
    Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((__int64 *)this + 41, (__int64)a2);
    *((_QWORD *)this + 33) = a3;
    Ancestor = GetAncestor(a3, 2u);
    *((_QWORD *)this + 34) = Ancestor;
    if ( !Ancestor )
    {
      *((_QWORD *)this + 34) = *((_QWORD *)this + 33);
    }
    return CDevicesFlow::_CreateAndInitializeUIPage((__int64)this, *((_DWORD *)this + 20), v8, v9);
  }
  return result;
}
