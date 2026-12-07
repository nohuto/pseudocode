/*
 * XREFs of ??$_InitializeContract@UPrintFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z
 * Callers:
 *     ?_InitializePrintContract@CDevicesFlow@@AEAAJXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDevicesFlow::_InitializeContract<PrintFlow>(
        void *pData,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        HANDLE *pHandle)
{
  unsigned int v7; // ebx
  _OWORD *v8; // rax
  _OWORD *v9; // rbx
  __int64 v10; // rsi

  v7 = 0;
  if ( pHandle )
  {
    *pHandle = 0LL;
  }
  if ( *a2 )
  {
    *(_BYTE *)(*a2 + 12) = 0;
  }
  else
  {
    v8 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      *v8 = 0LL;
      v8[1] = 0LL;
      v8[2] = 0LL;
      *((_QWORD *)v8 + 4) = 0LL;
      *((_QWORD *)v8 + 5) = 0LL;
    }
    else
    {
      v9 = 0LL;
    }
    v10 = *a2;
    *a2 = 0LL;
    if ( v10 )
    {
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)(v10 + 40));
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)(v10 + 32));
      operator delete(v10);
    }
    *a2 = (__int64)v9;
    if ( v9 )
    {
      v7 = 0;
      if ( !SHCreateThreadWithHandle(CDevicesFlow::_InitPrintingThreadProc, pData, 0x1000u, 0LL, pHandle) )
      {
        *(_BYTE *)(*a2 + 12) = 1;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v7;
}
