/*
 * XREFs of ?_SetTimeRemaining@CCDBurn@@AEAAXJ@Z @ 0x18026B888
 * Callers:
 *     ?OnBurnUpdate@CCDBurn@@QEAAJPEAUIDispatch@@0@Z @ 0x18025F8A4 (-OnBurnUpdate@CCDBurn@@QEAAJPEAUIDispatch@@0@Z.c)
 *     ?Update@CEraseEventHandler@@UEAAJPEAUIDispatch@@JJ@Z @ 0x180260D40 (-Update@CEraseEventHandler@@UEAAJPEAUIDispatch@@JJ@Z.c)
 *     ?_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z @ 0x180261E0C (-_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z.c)
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x180262110 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z @ 0x1802632F4 (-_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z.c)
 *     ?_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z @ 0x1802651A8 (-_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_ConstructTimeString@CCDBurn@@AEAAXKPEAGI@Z @ 0x180262BD4 (-_ConstructTimeString@CCDBurn@@AEAAXKPEAGI@Z.c)
 */

void __fastcall CCDBurn::_SetTimeRemaining(HWND *this, signed int a2)
{
  WCHAR String[128]; // [rsp+20h] [rbp-118h] BYREF

  String[0] = 0;
  if ( a2 > 0 )
    CCDBurn::_ConstructTimeString((CCDBurn *)this, a2, String);
  SetDlgItemTextW(this[87], 14681, String);
}
