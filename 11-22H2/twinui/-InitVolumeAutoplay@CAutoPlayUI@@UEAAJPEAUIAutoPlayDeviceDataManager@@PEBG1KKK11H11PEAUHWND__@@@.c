/*
 * XREFs of ?InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x180196770
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x180199AD8 (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 *     ??0CAutoplayDialog@@QEAA@XZ @ 0x18019D4B4 (--0CAutoplayDialog@@QEAA@XZ.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x18019E2D0 (-InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND_.c)
 */

__int64 __fastcall CAutoPlayUI::InitVolumeAutoplay(
        CAutoPlayUI *this,
        struct IAutoPlayDeviceDataManager *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned __int16 *a8,
        unsigned __int16 *a9,
        int a10,
        unsigned __int16 *a11,
        unsigned __int16 *a12,
        HWND hWnd)
{
  const unsigned __int16 *v14; // rsi
  signed int inited; // ebx
  char v16; // r13
  CAutoPlayHandlerChooser *v17; // rcx
  bool v18; // si
  HANDLE EventW; // rax
  signed int LastError; // eax
  CAutoplayDialog *v21; // rax
  CAutoplayDialog *v22; // rax
  signed int v23; // eax

  v14 = a4;
  inited = -2147024882;
  v16 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v17 = (CAutoPlayHandlerChooser *)*((_QWORD *)this + 2);
  if ( v17 )
  {
    v18 = a5 != *((_DWORD *)v17 + 88) || a10 != *((_DWORD *)v17 + 96);
    CAutoPlayHandlerChooser::Release(v17);
    *((_QWORD *)this + 2) = 0LL;
    if ( !v18 )
    {
      inited = -2147024713;
      goto LABEL_24;
    }
    v14 = a4;
  }
  if ( ((*((_QWORD *)this + 8) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    goto LABEL_24;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  *((_QWORD *)this + 8) = EventW;
  if ( EventW )
  {
    inited = 0;
  }
  else
  {
    LastError = GetLastError();
    inited = LastError;
    if ( LastError > 0 )
      inited = (unsigned __int16)LastError | 0x80070000;
    if ( inited < 0 )
      goto LABEL_24;
  }
  v21 = (CAutoplayDialog *)operator new(0x1F8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v21 )
  {
LABEL_23:
    *((_QWORD *)this + 2) = 0LL;
    goto LABEL_24;
  }
  v22 = CAutoplayDialog::CAutoplayDialog(v21);
  *((_QWORD *)this + 2) = v22;
  if ( v22 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v22 + 42);
    inited = CAutoplayDialog::InitVolumeAutoplay(
               *((CAutoplayDialog **)this + 2),
               a2,
               a3,
               v14,
               a5,
               a6,
               a7,
               a8,
               a9,
               a10,
               a11,
               a12,
               hWnd);
    v16 = 1;
    if ( inited < 0 )
      goto LABEL_22;
    if ( !SHCreateThread(CAutoplayDialog::ThreadProc, *((void **)this + 2), 0x2Au, 0LL) )
    {
      v23 = GetLastError();
      inited = v23;
      if ( v23 > 0 )
        inited = (unsigned __int16)v23 | 0x80070000;
      if ( inited < 0 )
      {
LABEL_22:
        CAutoPlayHandlerChooser::Release(*((CAutoPlayHandlerChooser **)this + 2));
        goto LABEL_23;
      }
    }
  }
LABEL_24:
  if ( hWnd && !v16 )
    DestroyWindow(hWnd);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return (unsigned int)inited;
}
