/*
 * XREFs of ?InitializeCompleted@CFlipToken@@IEAAJAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@_NW4TokenState@CTokenBase@@@Z
 * Callers:
 *     ?CreateCompleted@CFlipToken@@SAJ_KPEAVCompositionSurfaceObject@@AEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEAPEAV1@@Z
 * Callees:
 *     ?Initialize@CToken@@MEAAJW4TokenState@CTokenBase@@@Z
 *     ?NotifyTokenCompleted@CompositionSurfaceObject@@QEAAJAEBVCFlipToken@@@Z
 *     ?NotifyTokenInFrame@CompositionSurfaceObject@@QEAAJAEBVCToken@@PEA_N@Z
 *     ?TraceStateChanged@CFlipToken@@AEBAXXZ
 *     ?ValidateDXGIAlphaMode@@YAJW4DXGI_ALPHA_MODE@@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall CFlipToken::InitializeCompleted(
        __int64 a1,
        const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *a2,
        char a3,
        int a4)
{
  int v7; // esi
  _DWORD *v8; // rcx
  __int64 v9; // rdx
  struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKENFLAGS::$999A3466B180106FECC6453D6FF00F87::$CDA7573B07EF0A4513B0E43B6C419F7F Value; // eax
  UINT NumRects; // eax
  UINT v12; // ebp
  D3DDDI_HDR_METADATA_TYPE HDRMetaDataType; // ecx
  __int32 v14; // ecx
  int v16; // [rsp+48h] [rbp+20h] BYREF

  v16 = a4;
  v7 = CToken::Initialize(a1, 2);
  if ( v7 >= 0 )
  {
    v7 = ValidateDXGIAlphaMode((a2->Flags.Value >> 7) & 3);
    if ( v7 >= 0 )
    {
      *(_QWORD *)(a1 + 96) = a2->FenceValue;
      if ( a2->ScrollRect.left < a2->ScrollRect.right && a2->ScrollRect.top < a2->ScrollRect.bottom )
      {
        *(_DWORD *)(a1 + 52) = 1;
        *(RECT *)(a1 + 56) = a2->ScrollRect;
        *(POINT *)(a1 + 72) = a2->ScrollOffset;
      }
      v8 = (_DWORD *)(a1 + 188);
      *(_DWORD *)(a1 + 112) = a2->FlipInterval;
      v9 = 6LL;
      *(_DWORD *)(a1 + 108) = a2->PresentCount;
      *(_DWORD *)(a1 + 104) = a2->SwapChainIndex;
      *(_DWORD *)(a1 + 212) = a2->CustomDuration;
      *(_BYTE *)(a1 + 116) = (a2->Flags.Value & 0x800000) != 0;
      *(_BYTE *)(a1 + 118) = (a2->Flags.Value & 2) != 0;
      *(_BYTE *)(a1 + 136) = (a2->Flags.Value & 8) != 0;
      *(_BYTE *)(a1 + 137) = (a2->Flags.Value & 0x10) != 0;
      *(_BYTE *)(a1 + 117) = (a2->Flags.Value & 0x20) != 0;
      *(_BYTE *)(a1 + 138) = (a2->Flags.Value & 0x40) != 0;
      *(_DWORD *)(a1 + 140) = (a2->Flags.Value >> 7) & 3;
      *(FLOAT *)(a1 + 120) = a2->RevealColor[0];
      *(FLOAT *)(a1 + 124) = a2->RevealColor[1];
      *(FLOAT *)(a1 + 128) = a2->RevealColor[2];
      *(FLOAT *)(a1 + 132) = a2->RevealColor[3];
      *(_DWORD *)(a1 + 144) = a2->Rotation;
      *(RECT *)(a1 + 148) = a2->SourceRect;
      *(RECT *)(a1 + 164) = a2->TargetRect;
      *(_DWORD *)(a1 + 180) = a2->DestWidth;
      *(_DWORD *)(a1 + 184) = a2->DestHeight;
      *(_DWORD *)(a1 + 556) = a2->Reserved;
      *(_BYTE *)(a1 + 560) = (a2->Flags.Value & 0x2000) != 0;
      *(_QWORD *)(a1 + 568) = a2->dxgContext;
      *(_DWORD *)(a1 + 584) = a2->VidPnSourceId;
      *(_DWORD *)(a1 + 216) = a2->ColorSpace;
      *(_DWORD *)(a1 + 588) = a2->PlaneIndex;
      *(_BYTE *)(a1 + 565) = (a2->Flags.Value & 0x8000000) != 0;
      do
      {
        *v8 = *(_DWORD *)((char *)v8 + (_QWORD)a2 - a1 + 576);
        ++v8;
        --v9;
      }
      while ( v9 );
      if ( !a2->PresentLimitSemaphoreId )
      {
        *(_BYTE *)(a1 + 89) = 1;
      }
      *(_BYTE *)(a1 + 563) = a3;
      Value = (struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKENFLAGS::$999A3466B180106FECC6453D6FF00F87::$CDA7573B07EF0A4513B0E43B6C419F7F)a2->Flags.Value;
      if ( (*(_DWORD *)&Value & 0x100000) != 0 )
      {
        *(_QWORD *)(a1 + 576) = a2->confirmationCookie;
        *(_BYTE *)(a1 + 561) = 1;
      }
      else if ( (*(_DWORD *)&Value & 0x1000000) != 0 )
      {
        *(_BYTE *)(a1 + 562) = 1;
      }
      NumRects = a2->DirtyRegions.NumRects;
      if ( NumRects )
      {
        if ( NumRects > 0x10 )
        {
          v7 = -1073741811;
        }
        else
        {
          v12 = 0;
          for ( *(_DWORD *)(a1 + 296) = NumRects; v12 < a2->DirtyRegions.NumRects; ++v12 )
          {
            *(RECT *)(16LL * v12 + a1 + 300) = a2->DirtyRegions.Rects[v12];
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 40LL))(*(_QWORD *)(a1 + 80));
          }
        }
      }
      if ( *(_BYTE *)(a1 + 138) )
      {
        HDRMetaDataType = a2->HDRMetaDataType;
        *(_DWORD *)(a1 + 220) = HDRMetaDataType;
        v14 = HDRMetaDataType - 1;
        if ( v14 )
        {
          if ( v14 == 1 )
          {
            *(_OWORD *)(a1 + 224) = *(_OWORD *)a2->HDRMetaDataHDR10.RedPrimary;
            *(_OWORD *)(a1 + 240) = *(_OWORD *)&a2->HDRMetaDataHDR10Plus.Data[16];
            *(_OWORD *)(a1 + 256) = *(_OWORD *)&a2->HDRMetaDataHDR10Plus.Data[32];
            *(_OWORD *)(a1 + 272) = *(_OWORD *)&a2->HDRMetaDataHDR10Plus.Data[48];
            *(_QWORD *)(a1 + 288) = *(_QWORD *)&a2->HDRMetaDataHDR10Plus.Data[64];
          }
        }
        else
        {
          *(_OWORD *)(a1 + 224) = *(_OWORD *)a2->HDRMetaDataHDR10.RedPrimary;
          *(_QWORD *)(a1 + 240) = *(_QWORD *)&a2->HDRMetaDataHDR10Plus.Data[16];
          *(_DWORD *)(a1 + 248) = a2->ScatterBlts.Blts[0].SourceRect.top;
        }
      }
    }
  }
  CFlipToken::TraceStateChanged((CFlipToken *)a1);
  if ( v7 >= 0 )
  {
    v7 = CompositionSurfaceObject::NotifyTokenCompleted(
           *(CompositionSurfaceObject **)(a1 + 32),
           (const struct CFlipToken *)a1);
    if ( v7 >= 0 && !*(_BYTE *)(a1 + 563) )
    {
      LOBYTE(v16) = 0;
      *(_DWORD *)(a1 + 24) = 3;
      CFlipToken::TraceStateChanged((CFlipToken *)a1);
      return (unsigned int)CompositionSurfaceObject::NotifyTokenInFrame(
                             *(CompositionSurfaceObject **)(a1 + 32),
                             (const struct CToken *)a1,
                             (bool *)&v16);
    }
  }
  return (unsigned int)v7;
}
