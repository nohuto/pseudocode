/*
 * XREFs of ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x1803BA4E0
 * Callers:
 *     ?GetDeviceStageHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803B6C90 (-GetDeviceStageHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?_AddEventHandlerToListEx@@YAJPEAUHKEY__@@PEAVCAutoplayHandlerList@@PEBG2KHPEBU_FILETIME@@2@Z @ 0x1803BA394 (-_AddEventHandlerToListEx@@YAJPEAUHKEY__@@PEAVCAutoplayHandlerList@@PEBG2KHPEBU_FILETIME@@2@Z.c)
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x1803BAED0 (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLi.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x1803BB1A0 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??0CAutoplayHandler@@QEAA@XZ @ 0x18016D09C (--0CAutoplayHandler@@QEAA@XZ.c)
 *     ?Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z @ 0x1803B5710 (-Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?GetIndex@CAutoplayHandlerList@@UEAAJPEBGPEAH@Z @ 0x1803B72A0 (-GetIndex@CAutoplayHandlerList@@UEAAJPEBGPEAH@Z.c)
 *     ?InitializeDynamic@CAutoplayHandler@@UEAAJPEBG0K@Z @ 0x1803B80E0 (-InitializeDynamic@CAutoplayHandler@@UEAAJPEBG0K@Z.c)
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1803B85A0 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x1803B9780 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 *     ?SetDevicePath@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1803B9EC0 (-SetDevicePath@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?SetEventHandler@CAutoplayHandler@@QEAAJPEBG@Z @ 0x1803B9F60 (-SetEventHandler@CAutoplayHandler@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall _AddHandlerToList(
        struct CAutoplayHandlerList *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        int a5,
        FILETIME *lpFileTime2,
        unsigned __int16 *a7)
{
  int v11; // edi
  CAutoplayHandler *v12; // rax
  CAutoplayHandler *v13; // rax
  CAutoplayHandler *v14; // rbx
  int v16; // [rsp+20h] [rbp-68h] BYREF
  FILETIME FileTime1; // [rsp+28h] [rbp-60h] BYREF

  v11 = -2147024882;
  v12 = (CAutoplayHandler *)operator new(0xE0uLL);
  FileTime1 = (FILETIME)v12;
  if ( v12 )
  {
    v13 = CAutoplayHandler::CAutoplayHandler(v12);
    v14 = v13;
    if ( v13 )
    {
      if ( a5 )
      {
        v11 = CAutoplayHandler::InitializeStatic(v13, a2);
      }
      else
      {
        v11 = CAutoplayHandler::InitializeDynamic(v13, a2, a3, a4);
        if ( v11 >= 0 && *((_DWORD *)v14 + 51) )
          ++*((_DWORD *)this + 7);
      }
      if ( !v11 )
      {
        v11 = CAutoplayHandler::SetDevicePath((LPVOID *)v14, a3);
        if ( v11 >= 0 )
        {
          v11 = CAutoplayHandler::SetEventHandler((LPVOID *)v14, a7);
          if ( v11 >= 0 )
          {
            FileTime1 = (FILETIME)*((_QWORD *)v14 + 20);
            v11 = 0;
            if ( CompareFileTime(&FileTime1, lpFileTime2) >= 0 )
            {
              if ( *((_DWORD *)v14 + 50) && (int)CAutoplayHandlerList::GetIndex(this, a2, &v16) < 0 )
                ++*((_DWORD *)this + 6);
              v11 = CAutoplayHandlerList::Add(this, v14);
            }
          }
        }
      }
      CAutoplayHandler::Release(v14);
    }
  }
  return (unsigned int)v11;
}
