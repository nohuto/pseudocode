/*
 * XREFs of ?_CreateWindowToTakeForeground@CSystemToastPrompt@@AEAAJXZ @ 0x1802EEC84
 * Callers:
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@PEAW4SystemToastPromptResult@@@Z @ 0x1802EE810 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
 */

HRESULT __fastcall CSystemToastPrompt::_CreateWindowToTakeForeground(CSystemToastPrompt *this)
{
  HWND v2; // rcx
  HANDLE EventW; // rax
  char *v4; // rcx
  HANDLE v5; // rsi
  HRESULT result; // eax
  DWORD dwindex; // [rsp+40h] [rbp+8h] BYREF

  v2 = (HWND)*((_QWORD *)this + 9);
  if ( v2 )
  {
    SendMessageW(v2, 0x10u, 0LL, 0LL);
    *((_QWORD *)this + 9) = 0LL;
  }
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  v4 = (char *)*((_QWORD *)this + 7);
  v5 = EventW;
  *((_QWORD *)this + 7) = 0LL;
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  *((_QWORD *)this + 7) = v5;
  if ( v5 || (result = ResultFromKnownLastError(), result >= 0) )
  {
    *((_DWORD *)this + 16) = 0;
    if ( SHCreateThread(CSystemToastPrompt::s_WindowToTakeForegroundThread, this, 4u, 0LL) )
    {
      result = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)this + 7, &dwindex);
      if ( result >= 0 )
        return *((_DWORD *)this + 16);
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
