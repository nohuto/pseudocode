/*
 * XREFs of ?GetDeviceTarget@CDxHandleAdvancedDirectFlipBitmapRealization@@UEAAJPEBV?$shared_ptr@VCRegion@@@std@@PEAPEAVIDeviceTarget@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$shared_ptr@UShapeData@CCursorState@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?EnsureRenderTarget@CDxHandleAdvancedDirectFlipBitmapRealization@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SaveOffOverdraw@CDxHandleAdvancedDirectFlipBitmapRealization@@IEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDxHandleAdvancedDirectFlipBitmapRealization::GetDeviceTarget(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v3; // rbx
  CDxHandleAdvancedDirectFlipBitmapRealization *v4; // rbp
  signed __int32 v7; // eax
  __int64 v8; // rcx
  unsigned __int32 v9; // edi
  signed __int32 v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx

  v3 = 0LL;
  v4 = (CDxHandleAdvancedDirectFlipBitmapRealization *)(a1 - 400);
  if ( a2
    && (std::shared_ptr<CCursorState::ShapeData>::operator=((__int64 *)(a1 + 24), a2),
        v7 = CDxHandleAdvancedDirectFlipBitmapRealization::SaveOffOverdraw(v4),
        v9 = v7,
        v7 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, v7, 0xA2u, 0LL);
  }
  else
  {
    v10 = CDxHandleAdvancedDirectFlipBitmapRealization::EnsureRenderTarget(v4);
    v9 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v10, 0xA5u, 0LL);
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 16);
      if ( v12 )
      {
        v3 = *(int *)(*(_QWORD *)(v12 + 8) + 24LL) + v12 + 8;
      }
      *a3 = v3;
      v13 = v3 + *(int *)(*(_QWORD *)(v3 + 8) + 4LL) + 8LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    }
  }
  return v9;
}
