/*
 * XREFs of ??_GShellImmersiveComponentCreator@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

ShellImmersiveComponentCreator *__fastcall ShellImmersiveComponentCreator::`scalar deleting destructor'(
        ShellImmersiveComponentCreator *this,
        char a2)
{
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 4);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
