/*
 * XREFs of ?Draw@CAtlasedRectsGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     ?Draw@CAtlasedRectsGroup@@$4PPPPPPPM@A@EAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?IsEmptyDrawing@CAtlasedRectsGroup@@UEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0qq_EventWriteTransfer
 */

__int64 __fastcall CAtlasedRectsGroup::Draw(
        CAtlasedRectsGroup *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  unsigned __int32 v8; // edi
  char *v9; // rbx
  signed __int32 v10; // eax
  __int64 v11; // rcx
  int v13; // eax
  int v14; // eax

  v8 = 0;
  if ( !CAtlasedRectsGroup::IsEmptyDrawing((CAtlasedRectsGroup *)((char *)this - 152)) )
  {
    v9 = (char *)a2 + 24;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      v13 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v9 + 24LL))((char *)a2 + 24);
      McTemplateU0qq_EventWriteTransfer(
        Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_DRAWEVENT_Start,
        7,
        v13);
    }
    v10 = CContent::Draw((CAtlasedRectsGroup *)((char *)this - 56), a2, a3, a4);
    v8 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v10, 0xD6u, 0LL);
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      v14 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v9 + 24LL))((char *)a2 + 24);
      McTemplateU0qq_EventWriteTransfer(
        Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_DRAWEVENT_Stop,
        7,
        v14);
    }
  }
  return v8;
}
