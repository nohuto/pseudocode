/*
 * XREFs of ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@@@Z
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z
 * Callees:
 *     ??0CAutoplayHandler@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z
 *     ?Release@CAutoplayHandler@@UEAAKXZ
 *     ?SetDevicePath@CAutoplayHandler@@UEAAJPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAutoplayContentHandler::_AddAutorunHandlerToList(
        WCHAR *this,
        struct CAutoplayHandlerList *a2,
        const struct _FILETIME *a3)
{
  int v6; // edi
  CAutoplayHandler *v7; // rax
  char **v8; // rax
  char **v9; // rbx
  FILETIME FileTime1; // [rsp+20h] [rbp-38h] BYREF

  v6 = -2147024882;
  v7 = (CAutoplayHandler *)operator new(0xE0uLL);
  FileTime1 = (FILETIME)v7;
  if ( v7 )
  {
    v8 = (char **)CAutoplayHandler::CAutoplayHandler(v7);
    v9 = v8;
    if ( v8 )
    {
      v6 = CAutoplayHandler::InitializeAutorun(v8, this + 10, *((_DWORD *)this + 4));
      if ( v6 >= 0 )
      {
        v6 = CAutoplayHandler::SetDevicePath((LPVOID *)v9, this + 10);
        if ( v6 >= 0 )
        {
          FileTime1 = (FILETIME)v9[20];
          v6 = 0;
          if ( CompareFileTime(&FileTime1, a3) >= 0 )
          {
            CAutoplayHandlerList::Add(a2, (struct IAutoplayHandler *)v9);
          }
        }
      }
      CAutoplayHandler::Release((CAutoplayHandler *)v9);
    }
  }
  return (unsigned int)v6;
}
