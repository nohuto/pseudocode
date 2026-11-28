/*
 * XREFs of ?Release@CLauncherUIOptions@@UEAAKXZ @ 0x18030A9A0
 * Callers:
 *     ?Release@CLauncherUIOptions@@W7EAAKXZ @ 0x18013BF00 (-Release@CLauncherUIOptions@@W7EAAKXZ.c)
 *     ?Release@CLauncherUIOptions@@WBA@EAAKXZ @ 0x18013BF20 (-Release@CLauncherUIOptions@@WBA@EAAKXZ.c)
 *     ?Release@CLauncherUIOptions@@WBI@EAAKXZ @ 0x18013BF40 (-Release@CLauncherUIOptions@@WBI@EAAKXZ.c)
 *     ?Release@CLauncherUIOptions@@WCA@EAAKXZ @ 0x18013BF60 (-Release@CLauncherUIOptions@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CLauncherUIOptions::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::Release(
           this,
           a2);
}
