/*
 * XREFs of ?SniffComplete@CAutoPlayUI@@UEAAXK@Z @ 0x180196F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAutoPlayUI::SniffComplete(CAutoPlayUI *this, unsigned int a2)
{
  __int64 v4; // rsi
  HWND v5; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v4 = *((_QWORD *)this + 2);
  if ( !WaitForSingleObject(*(HANDLE *)(v4 + 360), 0x1388u) )
  {
    v5 = *(HWND *)(v4 + 224);
    if ( v5 )
      PostMessageW(v5, 0x402u, 0LL, a2);
  }
  SetEvent(*((HANDLE *)this + 8));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
