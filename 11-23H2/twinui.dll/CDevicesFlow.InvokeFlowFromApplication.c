/*
 * XREFs of ?InvokeFlowFromApplication@CDevicesFlow@@UEAAJ_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z
 *     ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ
 */

__int64 __fastcall CDevicesFlow::InvokeFlowFromApplication(CDevicesFlow *this, HWND a2)
{
  __int64 result; // rax
  HWND Ancestor; // rax
  __int64 v6; // r8
  __int64 v7; // r9

  result = CDevicesFlow::_InitializeDevicesFlow(this);
  *((_BYTE *)this + 313) = (int)result >= 0;
  if ( (int)result >= 0 )
  {
    *((_QWORD *)this + 32) = a2;
    Ancestor = GetAncestor(a2, 2u);
    *((_QWORD *)this + 33) = Ancestor;
    if ( !Ancestor )
    {
      *((_QWORD *)this + 33) = *((_QWORD *)this + 32);
    }
    return CDevicesFlow::_CreateAndInitializeUIPage((__int64)this - 8, *((_DWORD *)this + 18), v6, v7);
  }
  return result;
}
