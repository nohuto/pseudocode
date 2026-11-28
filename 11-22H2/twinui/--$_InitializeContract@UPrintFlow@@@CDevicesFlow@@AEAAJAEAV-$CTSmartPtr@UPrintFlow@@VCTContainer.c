/*
 * XREFs of ??$_InitializeContract@UPrintFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z @ 0x18037C4A4
 * Callers:
 *     ?_InitializePrintContract@CDevicesFlow@@AEAAJXZ @ 0x18037EBE0 (-_InitializePrintContract@CDevicesFlow@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDevicesFlow::_InitializeContract<PrintFlow>(
        void *pData,
        __int64 **a2,
        __int64 a3,
        __int64 a4,
        HANDLE *pHandle)
{
  unsigned int v7; // ebx
  __int64 *v8; // rax
  __int64 *v9; // rbx
  __int64 *v10; // rsi

  v7 = 0;
  if ( pHandle )
    *pHandle = 0LL;
  if ( *a2 )
  {
    *((_BYTE *)*a2 + 12) = 0;
  }
  else
  {
    v8 = (__int64 *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      *(_OWORD *)v8 = 0LL;
      *((_OWORD *)v8 + 1) = 0LL;
      *((_OWORD *)v8 + 2) = 0LL;
      v8[4] = 0LL;
      v8[5] = 0LL;
    }
    else
    {
      v9 = 0LL;
    }
    v10 = *a2;
    *a2 = 0LL;
    if ( v10 )
    {
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v10 + 5);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v10 + 4);
      operator delete(v10);
    }
    *a2 = v9;
    if ( v9 )
    {
      v7 = 0;
      if ( !SHCreateThreadWithHandle(CDevicesFlow::_InitPrintingThreadProc, pData, 0x1000u, 0LL, pHandle) )
        *((_BYTE *)*a2 + 12) = 1;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v7;
}
