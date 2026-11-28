/*
 * XREFs of ?WaitForWindowToOpen@CWaitForWindow@@QEAAJK@Z @ 0x180324274
 * Callers:
 *     SHOpenOrGetWebBrowserApp @ 0x180324560 (SHOpenOrGetWebBrowserApp.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CWaitForWindow::WaitForWindowToOpen(CWaitForWindow *this)
{
  HANDLE *v1; // r14
  void *v3; // rcx
  DWORD v4; // edi
  DWORD TickCount; // ebp
  DWORD v6; // eax
  int v7; // eax
  APTTYPE pAptType; // [rsp+30h] [rbp-58h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+34h] [rbp-54h] BYREF
  DWORD dwindex; // [rsp+38h] [rbp-50h] BYREF
  MSG Msg; // [rsp+40h] [rbp-48h] BYREF

  v1 = (HANDLE *)((char *)this + 24);
  v3 = (void *)*((_QWORD *)this + 3);
  if ( !v3 || !*((_DWORD *)this + 3) )
    return 2147500037LL;
  if ( !*((_DWORD *)this + 8) )
    ResetEvent(v3);
  v4 = 20000;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0
    || pAptType
    || pAptQualifier != APTTYPEQUALIFIER_APPLICATION_STA )
  {
    TickCount = GetTickCount();
    do
    {
      if ( MsgWaitForMultipleObjects(1u, v1, 0, v4, 0x1CFFu) != 1 )
        break;
      while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
      v6 = GetTickCount();
      v4 = TickCount - v6 + 20000;
    }
    while ( TickCount - v6 >= 0xFFFFB1E0 || v4 == 20000 );
  }
  else
  {
    CoWaitForMultipleHandles(8u, 0x4E20u, 1u, v1, &dwindex);
  }
  v7 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 8) = 0;
  return v7 == 0 ? 0x80004005 : 0;
}
