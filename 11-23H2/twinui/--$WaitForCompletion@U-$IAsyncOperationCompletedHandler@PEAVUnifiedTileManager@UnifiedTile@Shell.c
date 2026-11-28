/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@23@@@YAJPEAU?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1803A9E30
 * Callers:
 *     ?GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z @ 0x1803AC690 (-GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x180065598 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@23@@@YAJPEAU?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@V1?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@23@@@YAJ012@Z@$$V@Details@WRL@Microsoft@@YAJPEAPEAVFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@23@@@YAJPEAU?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@@Z @ 0x1803A9C54 (--$MakeAndInitialize@VFTMEventDelegate@-1---$WaitForCompletion@U-$IAsyncOperationCo_ea_1803A9C54.c)
 */

__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *>,Windows::Foundation::IAsyncOperation<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *>>(
        int (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        int a2,
        __int64 a3)
{
  unsigned int v4; // edi
  __int64 v5; // rbx
  HWND v6; // rcx
  void *v7; // rax
  int v8; // eax
  int (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  DWORD v11; // [rsp+20h] [rbp-28h]
  void *v12[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v13; // [rsp+70h] [rbp+28h] BYREF
  int v14; // [rsp+78h] [rbp+30h] BYREF
  __int64 v15; // [rsp+80h] [rbp+38h] BYREF
  int (__fastcall ***v16)(_QWORD, _QWORD, _QWORD); // [rsp+88h] [rbp+40h] BYREF

  v15 = a3;
  v14 = a2;
  v16 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))a1;
  if ( a1 )
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*a1)[1])(a1);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  v14 = ___MakeAndInitialize_VFTMEventDelegate__1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAVUnifiedTileManager_UnifiedTile_Shell_WindowsInternal___Foundation_Windows__U__IAsyncOperation_PEAVUnifiedTileManager_UnifiedTile_Shell_WindowsInternal___23___YAJPEAU__IAsyncOperation_PEAVUnifiedTileManager_UnifiedTile_Shell_WindowsInternal___Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z_V1_1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAVUnifiedTileManager_UnifiedTile_Shell_WindowsInternal___Foundation_Windows__U__IAsyncOperation_PEAVUnifiedTileManager_UnifiedTile_Shell_WindowsInternal___23___YAJ012_Z___V_Details_WRL_Microsoft__YAJPEAPEAVFTMEventDelegate__1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAVUnifiedTileManager_UnifiedTile_Shell_WindowsInternal___Foundation_Windows__U__IAsyncOperation_PEAVUnifiedTileManager_UnifiedTile_Shell_WindowsInternal___23___YAJPEAU__IAsyncOperation_PEAVUnifiedTileManager_UnifiedTile_Shell_WindowsInternal___Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z__Z(&v13);
  v4 = v14;
  if ( v14 >= 0 )
  {
    v5 = v13;
    v14 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*a1)[6])(a1, v13);
    v4 = v14;
    if ( v14 >= 0 )
    {
      v7 = *(void **)(v5 + 56);
      v12[1] = 0LL;
      v12[0] = v7;
      v8 = SHProcessMessagesUntilEventsEx(v6, v12, 1u, 0xFFFFFFFF, v11, 0);
      v15 = 0LL;
      if ( v8 == -1 )
      {
        v14 = -2147467259;
      }
      else if ( v14 >= 0 && *(_DWORD *)(v5 + 48) != 1 )
      {
        v9 = **a1;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
        if ( v9(a1, &GUID_00000036_0000_0000_c000_000000000046, &v15) >= 0 )
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 64LL))(v15, &v14);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
      v4 = v14;
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  return v4;
}
