/*
 * XREFs of ?InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x180196500
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x180199AD8 (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 *     ??0CAutoplayDialog@@QEAA@XZ @ 0x18019D4B4 (--0CAutoplayDialog@@QEAA@XZ.c)
 *     ?InitDirectAutoPlay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x18019DD00 (-InitDirectAutoPlay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CAutoPlayUI::InitDirectAutoPlay(
        CAutoPlayUI *this,
        struct IAutoPlayDeviceDataManager *a2,
        const unsigned __int16 *a3,
        HWND a4)
{
  signed int inited; // edi
  volatile signed __int32 *v9; // rax
  signed int LastError; // eax

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  inited = -2147024882;
  v9 = (volatile signed __int32 *)operator new(0x1F8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
    v9 = (volatile signed __int32 *)CAutoplayDialog::CAutoplayDialog((CAutoplayDialog *)v9);
  *((_QWORD *)this + 2) = v9;
  if ( v9 )
  {
    _InterlockedIncrement(v9 + 42);
    inited = CAutoplayDialog::InitDirectAutoPlay(*((CAutoplayDialog **)this + 2), a2, a3, a4);
    if ( inited < 0 )
      goto LABEL_9;
    if ( !SHCreateThread(CAutoplayDialog::ThreadProc, *((void **)this + 2), 0x28u, 0LL) )
    {
      LastError = GetLastError();
      inited = LastError;
      if ( LastError > 0 )
        inited = (unsigned __int16)LastError | 0x80070000;
      if ( inited < 0 )
      {
LABEL_9:
        CAutoPlayHandlerChooser::Release(*((CAutoPlayHandlerChooser **)this + 2));
        *((_QWORD *)this + 2) = 0LL;
      }
    }
  }
  else if ( a4 )
  {
    DestroyWindow(a4);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return (unsigned int)inited;
}
