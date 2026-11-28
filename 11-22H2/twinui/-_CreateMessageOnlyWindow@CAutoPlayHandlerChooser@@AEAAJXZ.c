/*
 * XREFs of ?_CreateMessageOnlyWindow@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x18019B5C8
 * Callers:
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ @ 0x18019862C (-CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ.c)
 * Callees:
 *     ?_RegisterFrameClassName@CAutoPlayHandlerChooser@@CAXPEBGP6A_JPEAUHWND__@@I_K_J@Z@Z @ 0x18019BD54 (-_RegisterFrameClassName@CAutoPlayHandlerChooser@@CAXPEBGP6A_JPEAUHWND__@@I_K_J@Z@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CreateMessageOnlyWindow(
        LONG_PTR dwNewLong,
        __int64 (*a2)(HWND, unsigned int, unsigned __int64, __int64))
{
  unsigned int v2; // ebx
  HWND Window; // rax
  signed int LastError; // eax

  v2 = 0;
  if ( !*(_QWORD *)(dwNewLong + 224) )
  {
    CAutoPlayHandlerChooser::_RegisterFrameClassName((const unsigned __int16 *)dwNewLong, a2);
    Window = CreateWindowExW(
               0,
               L"AutoplayHandlerChooser",
               0LL,
               0,
               0,
               0,
               0,
               0,
               HWND_MESSAGE,
               0LL,
               (HINSTANCE)&_ImageBase,
               0LL);
    *(_QWORD *)(dwNewLong + 224) = Window;
    if ( Window )
    {
      SetWindowLongPtrW(Window, -21, dwNewLong);
    }
    else
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
      else
        return (unsigned int)LastError;
    }
  }
  return v2;
}
