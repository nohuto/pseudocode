/*
 * XREFs of ?TranslateAcceleratorW@CProperTreeHost@@QEAAJPEAUtagMSG@@@Z @ 0x18052DD84
 * Callers:
 *     ?TranslateAcceleratorIO@CProperTreeModuleInner@@UEAAJPEAUtagMSG@@@Z @ 0x180518C20 (-TranslateAcceleratorIO@CProperTreeModuleInner@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     EditBox_TranslateAcceleratorST @ 0x180650FBC (EditBox_TranslateAcceleratorST.c)
 */

__int64 __fastcall CProperTreeHost::TranslateAcceleratorW(CProperTreeHost *this, struct tagMSG *a2)
{
  unsigned int v4; // ebx
  HWND Focus; // rax
  WCHAR ClassName[264]; // [rsp+20h] [rbp-238h] BYREF

  v4 = 1;
  if ( !*((_QWORD *)this + 59) )
    *((_QWORD *)this + 59) = LoadAcceleratorsW(g_hinst, (LPCWSTR)5);
  if ( *((_QWORD *)this + 59) )
  {
    Focus = GetFocus();
    if ( !GetClassNameW(Focus, ClassName, 260) || StrCmpCW(ClassName, L"Edit") )
    {
      if ( TranslateAcceleratorW(*((HWND *)this + 50), *((HACCEL *)this + 59), a2) )
        return 0;
    }
    else
    {
      return (unsigned int)EditBox_TranslateAcceleratorST(a2);
    }
  }
  return v4;
}
