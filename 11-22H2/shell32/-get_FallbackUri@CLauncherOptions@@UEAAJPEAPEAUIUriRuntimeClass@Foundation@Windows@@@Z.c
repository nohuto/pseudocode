/*
 * XREFs of ?get_FallbackUri@CLauncherOptions@@UEAAJPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180361AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006927C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLauncherOptions::get_FallbackUri(
        CLauncherOptions *this,
        struct Windows::Foundation::IUriRuntimeClass **a2)
{
  RTL_SRWLOCK *v4; // rsi

  v4 = (RTL_SRWLOCK *)((char *)this + 224);
  AcquireSRWLockShared((PSRWLOCK)this + 28);
  *a2 = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 34);
  *a2 = (struct Windows::Foundation::IUriRuntimeClass *)*((_QWORD *)this + 34);
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return 0LL;
}
