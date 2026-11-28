/*
 * XREFs of ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x18043BC74
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x18043C4EC (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLi.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??0CAutoplayHandler@@QEAA@XZ @ 0x1801C0A28 (--0CAutoplayHandler@@QEAA@XZ.c)
 *     ?Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z @ 0x180436B50 (-Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?GetCommand@CAutoplayHandler@@UEAAJPEAPEAG@Z @ 0x180437AA0 (-GetCommand@CAutoplayHandler@@UEAAJPEAPEAG@Z.c)
 *     ?InitializeLegacy@CAutoplayHandler@@UEAAJK@Z @ 0x180439700 (-InitializeLegacy@CAutoplayHandler@@UEAAJK@Z.c)
 *     ?IsDuplicateCommand@CAutoplayHandlerList@@QEAAJPEBGPEAH@Z @ 0x18043A6F8 (-IsDuplicateCommand@CAutoplayHandlerList@@QEAAJPEBGPEAH@Z.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x18043ADD0 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 *     ?SetDevicePath@CAutoplayHandler@@UEAAJPEBG@Z @ 0x18043B500 (-SetDevicePath@CAutoplayHandler@@UEAAJPEBG@Z.c)
 */

__int64 __fastcall CAutoplayContentHandler::_AddLegacyHandlerToList(
        CAutoplayContentHandler *this,
        struct CAutoplayHandlerList *a2,
        char a3,
        const struct _FILETIME *a4)
{
  int Command; // ebx
  void *v9; // rax
  CAutoplayHandler *v10; // rax
  FILETIME *v11; // rdi
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  FILETIME FileTime1; // [rsp+28h] [rbp-40h] BYREF

  Command = -2147024809;
  if ( (a3 & 6) != 0 )
  {
    v9 = operator new(0xE0uLL);
    pv = v9;
    if ( v9 )
    {
      v10 = CAutoplayHandler::CAutoplayHandler((CAutoplayHandler *)v9);
      v11 = (FILETIME *)v10;
      if ( v10 )
      {
        Command = CAutoplayHandler::InitializeLegacy(v10, a3);
        if ( Command >= 0 )
        {
          Command = CAutoplayHandler::GetCommand((CAutoplayHandler *)v11, (char **)&pv);
          if ( Command >= 0 )
          {
            Command = CAutoplayHandlerList::IsDuplicateCommand(a2, (const unsigned __int16 *)pv, (int *)&FileTime1);
            if ( !FileTime1.dwLowDateTime )
            {
              Command = CAutoplayHandler::SetDevicePath((LPVOID *)v11, (const unsigned __int16 *)this + 10);
              if ( Command >= 0 )
              {
                FileTime1 = v11[20];
                Command = 0;
                if ( CompareFileTime(&FileTime1, a4) >= 0 )
                  CAutoplayHandlerList::Add(a2, (struct IAutoplayHandler *)v11);
              }
            }
            CoTaskMemFree(pv);
          }
        }
        CAutoplayHandler::Release((CAutoplayHandler *)v11);
      }
    }
  }
  return (unsigned int)Command;
}
