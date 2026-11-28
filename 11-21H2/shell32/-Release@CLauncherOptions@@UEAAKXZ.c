/*
 * XREFs of ?Release@CLauncherOptions@@UEAAKXZ @ 0x18030A990
 * Callers:
 *     ?Release@CLauncherOptions@@W7EAAKXZ @ 0x18013BD60 (-Release@CLauncherOptions@@W7EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WBA@EAAKXZ @ 0x18013BD80 (-Release@CLauncherOptions@@WBA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WBI@EAAKXZ @ 0x18013BDA0 (-Release@CLauncherOptions@@WBI@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WCA@EAAKXZ @ 0x18013BDC0 (-Release@CLauncherOptions@@WCA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WCI@EAAKXZ @ 0x18013BDE0 (-Release@CLauncherOptions@@WCI@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WDA@EAAKXZ @ 0x18013BE00 (-Release@CLauncherOptions@@WDA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WHA@EAAKXZ @ 0x18013BE20 (-Release@CLauncherOptions@@WHA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WHI@EAAKXZ @ 0x18013BE40 (-Release@CLauncherOptions@@WHI@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WIA@EAAKXZ @ 0x18013BE60 (-Release@CLauncherOptions@@WIA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WII@EAAKXZ @ 0x18013BE80 (-Release@CLauncherOptions@@WII@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WJA@EAAKXZ @ 0x18013BEA0 (-Release@CLauncherOptions@@WJA@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WJI@EAAKXZ @ 0x18013BEC0 (-Release@CLauncherOptions@@WJI@EAAKXZ.c)
 *     ?Release@CLauncherOptions@@WKA@EAAKXZ @ 0x18013BEE0 (-Release@CLauncherOptions@@WKA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CLauncherOptions::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherOptions,LauncherViewOptions,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Windows::System::ILauncherOptions5,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherOptionsInternal>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::FtmBase>::Release(
           this,
           a2);
}
