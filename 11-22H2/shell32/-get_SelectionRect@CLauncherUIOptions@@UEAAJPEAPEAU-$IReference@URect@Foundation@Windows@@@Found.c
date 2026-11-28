/*
 * XREFs of ?get_SelectionRect@CLauncherUIOptions@@UEAAJPEAPEAU?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x180361D40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006927C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CLauncherUIOptions::get_SelectionRect(__int64 a1, _QWORD *a2)
{
  RTL_SRWLOCK *v4; // rdi

  *a2 = 0LL;
  v4 = (RTL_SRWLOCK *)(a1 + 144);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 144));
  if ( *(_QWORD *)(a1 + 88) )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 88));
    *a2 = *(_QWORD *)(a1 + 88);
  }
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return 0LL;
}
