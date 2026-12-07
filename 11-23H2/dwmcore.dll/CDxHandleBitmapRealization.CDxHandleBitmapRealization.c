/*
 * XREFs of ??0CDxHandleBitmapRealization@@IEAA@W4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@_N4PEAVCDecodeBitmap@@@Z
 * Callers:
 *     ??0CDxHandleAdvancedDirectFlipBitmapRealization@@IEAA@W4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@PEAVCDecodeBitmap@@@Z
 *     ??0CDxHandleStereoBitmapRealization@@IEAA@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@@Z
 *     ??0CGDIBitmapRealization@@IEAA@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@@Z
 *     ?Create@CDxHandleBitmapRealization@@SAJW4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@_NPEAPEAVISwapChainRealization@@@Z
 * Callees:
 *     ??0CBitmapRealization@@IEAA@W4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@PEAVCDecodeBitmap@@_N@Z
 *     ??0CDeviceResource@@IEAA@XZ
 *     ?CalcDisplayRestriction@CBitmapRealization@@KA?AVDisplayId@@_NPEAUHMONITOR__@@@Z
 */

__int64 __fastcall CDxHandleBitmapRealization::CDxHandleBitmapRealization(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        __int64 a8,
        int a9)
{
  __int64 v9; // rdi
  _QWORD *v12; // r9
  char v13; // al
  int *v14; // rax
  int v15; // ecx

  v9 = a1 + 16;
  if ( a9 )
  {
    *(_QWORD *)v9 = &CDxHandleBitmapRealization::`vbtable';
    *(_QWORD *)(a1 + 328) = &CDxHandleBitmapRealization::`vbtable'{for `CDeviceResource'};
    *(_QWORD *)(a1 + 368) = &CDxHandleBitmapRealization::`vbtable'{for `ISwapChainRealization'};
    *(_QWORD *)(a1 + 448) = &CGDIBitmapRealization::`vbtable'{for `IPixelFormat'};
    *(_QWORD *)(a1 + 472) = &CGDISectionBitmapRealization::`vbtable'{for `IBitmapRealization'};
    *(_QWORD *)(a1 + 496) = &CDxHandleBitmapRealization::`vbtable'{for `IDeviceResource'};
  }
  CBitmapRealization::CBitmapRealization(a1, a2, a3, (_OWORD *)a4, a5, a8, a6);
  CDeviceResource::CDeviceResource((CDeviceResource *)(a1 + 320));
  *v12 = &CDxHandleBitmapRealization::`vftable'{for `CDeviceResource'};
  *(_QWORD *)a1 = &CDxHandleBitmapRealization::`vftable'{for `CMILCOMBaseT<IUnknown>'};
  *(_QWORD *)(a1 + 360) = &CDxHandleBitmapRealization::`vftable'{for `ISwapChainRealization'};
  *(_QWORD *)(*(int *)(*(_QWORD *)v9 + 4LL) + a1 + 16) = &CDxHandleBitmapRealization::`vftable'{for `IDeviceResourceNotify'};
  *(_QWORD *)(*(int *)(*(_QWORD *)v9 + 8LL) + a1 + 16) = &CDxHandleBitmapRealization::`vftable'{for `IUnknown'};
  *(_QWORD *)(*(int *)(*(_QWORD *)v9 + 12LL) + a1 + 16) = &CDxHandleBitmapRealization::`vftable'{for `IPixelFormat'};
  *(_QWORD *)(*(int *)(*(_QWORD *)v9 + 16LL) + a1 + 16) = &CDxHandleBitmapRealization::`vftable'{for `CBitmapRealization'};
  *(_QWORD *)(*(int *)(*(_QWORD *)v9 + 20LL) + a1 + 16) = &CDxHandleBitmapRealization::`vftable'{for `IDeviceResource'};
  *(_DWORD *)(*(int *)(*(_QWORD *)v9 + 4LL) + a1 + 12) = *(_DWORD *)(*(_QWORD *)v9 + 4LL) - 392;
  *(_DWORD *)(*(int *)(*(_QWORD *)v9 + 8LL) + a1 + 12) = *(_DWORD *)(*(_QWORD *)v9 + 8LL) - 408;
  *(_DWORD *)(*(int *)(*(_QWORD *)v9 + 12LL) + a1 + 12) = *(_DWORD *)(*(_QWORD *)v9 + 12LL) - 424;
  *(_DWORD *)(*(int *)(*(_QWORD *)v9 + 16LL) + a1 + 12) = *(_DWORD *)(*(_QWORD *)v9 + 16LL) - 448;
  v13 = a7;
  *(_DWORD *)(*(int *)(*(_QWORD *)v9 + 20LL) + a1 + 12) = *(_DWORD *)(*(_QWORD *)v9 + 20LL) - 472;
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_QWORD *)(a1 + 384) = 0LL;
  *(_BYTE *)(a1 + 392) = v13;
  *(_BYTE *)(a1 + 393) = 1;
  v14 = CBitmapRealization::CalcDisplayRestriction(&a7, *(_BYTE *)(a4 + 136) & 1, *(_QWORD *)(a4 + 8));
  v15 = *v14;
  *(_DWORD *)(a1 + 280) = *v14;
  if ( v15 != DisplayId::None && v15 != DisplayId::All )
  {
    ++*((_DWORD *)g_pComposition + 108);
  }
  return a1;
}
