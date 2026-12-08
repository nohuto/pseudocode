/*
 * XREFs of ?SetMode@CDragVisual@@UEAAXW4DragVisualMode@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall CDragVisual::SetMode(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // rdx
  int v6; // ebx
  char v7; // r13
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // r12d
  int v11; // ecx
  __int128 v12; // xmm0
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  GUID v14; // [rsp+38h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+48h] [rbp-18h] BYREF

  v4 = *(unsigned int *)(a1 + 124);
  if ( a2 != (_DWORD)v4 )
  {
    v6 = 4;
    v7 = 0;
    if ( (_DWORD)v4 != 6 )
    {
      v6 = 0;
    }
    v14 = GUID_NULL;
    if ( (_DWORD)v4 == 4
      && (v8 = *(_QWORD *)(a1 + 88)) != 0
      && (*(unsigned __int8 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 48LL))(v8, v4, a3) )
    {
      v6 |= 8u;
      v7 = 1;
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 88);
      if ( v9 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v9 + 40LL))(v9, 0LL, 0LL, 0LL);
      }
    }
    v10 = v6;
    if ( *(_DWORD *)(a1 + 124) == 1 || *(_DWORD *)(a1 + 124) == 4 )
    {
      *(_DWORD *)(a1 + 308) = MulDiv(
                                *(_DWORD *)(a1 + 152) - *(_DWORD *)(a1 + 200),
                                100,
                                *(_DWORD *)(a1 + 208) - *(_DWORD *)(a1 + 200));
      v14 = (GUID)xmmword_18089FCC0;
    }
    if ( !a2 )
    {
      v11 = *(_DWORD *)(a1 + 124);
      *(_BYTE *)(a1 + 254) = 0;
      if ( (unsigned int)(v11 - 5) <= 1 )
      {
        *(_DWORD *)(a1 + 308) = MulDiv(
                                  *(_DWORD *)(a1 + 152) - *(_DWORD *)(a1 + 216),
                                  100,
                                  *(_DWORD *)(a1 + 224) - *(_DWORD *)(a1 + 216));
      }
      else if ( v11 == 2 )
      {
        v6 |= 2u;
      }
      if ( CDragVisual::_UpdateThumbnailRect(a1 - 24, 0) )
      {
        v6 |= 1u;
      }
      goto LABEL_34;
    }
    if ( a2 == 6 )
    {
      v6 |= 2u;
      if ( *(_DWORD *)(a1 + 124) != 2 )
      {
        v6 = v10;
      }
      goto LABEL_34;
    }
    if ( (*(_DWORD *)(a1 + 124) & 0xFFFFFFF9) == 0 && *(_DWORD *)(a1 + 124) != 2 && (unsigned int)(a2 - 2) <= 1 )
    {
      if ( CDragVisual::_UpdateThumbnailRect(a1 - 24, a2) )
      {
        v6 |= 1u;
      }
      if ( a2 == 2 )
      {
        v12 = xmmword_18089FCD0;
        v6 |= 2u;
LABEL_33:
        v14 = (GUID)v12;
        goto LABEL_34;
      }
      if ( a2 == 3 )
      {
        v12 = xmmword_18089FCE0;
        goto LABEL_33;
      }
    }
LABEL_34:
    *(_DWORD *)(a1 + 124) = a2;
    if ( v6 )
    {
      v13 = *(_QWORD *)(a1 + 48);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v13);
      DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(&v15, &v13, (__int64)&v14, 0LL);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v13);
      CDragVisual::_UpdateThumbnail(a1 - 24, 1u, v6, v7, 0LL);
      DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&v15);
    }
    if ( *(_BYTE *)(a1 + 248) )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McGenEventWrite_EventWriteTransfer(
          MICROSOFT_TWINUI_PUBLISHER_Context,
          &DragVisual_ModeChange_Info,
          a3,
          1u,
          &v15);
      }
    }
    return;
  }
  if ( *(_BYTE *)(a1 + 253) && CDragVisual::_UpdateThumbnailRect(a1 - 24, v4) )
  {
    CDragVisual::_UpdateThumbnail(a1 - 24, 4 - (*(_DWORD *)(a1 + 124) != 6), 1, 0, 0LL);
  }
}
