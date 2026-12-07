/*
 * XREFs of ?OnDestroy@DeviceHierarchy@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?OnDestroy@FlowUIBase@@UEAAXXZ
 */

void __fastcall DeviceHierarchy::OnDestroy(DeviceHierarchy *this, __int64 a2)
{
  HWND v3; // rcx

  v3 = (HWND)*((_QWORD *)this + 56);
  if ( v3 )
  {
    DestroyWindow(v3);
  }
  FlowUIBase::OnDestroy(this, a2);
}
