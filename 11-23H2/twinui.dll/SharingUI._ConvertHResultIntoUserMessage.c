/*
 * XREFs of ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z
 * Callers:
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?_UpdateMainView@SharingUI@@AEAAXXZ
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0q_EventWriteTransfer
 *     WPP_SF_qddS
 */

void __fastcall SharingUI::_ConvertHResultIntoUserMessage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        WCHAR *a4,
        unsigned __int8 a5)
{
  unsigned int v6; // ebx
  UINT *v8; // rax
  UINT v9; // esi
  unsigned int v10; // ecx
  int v11; // ebp
  __int64 *v12; // rcx
  __int64 v13; // rax

  v6 = a3;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 2u )
  {
    WPP_SF_qddS(WPP_GLOBAL_Control[2].Logger, a2, a3, a1, a3, *(_DWORD *)(a1 + 328), a4);
  }
  if ( v6 )
  {
    v8 = (UINT *)&unk_1804E0E44;
    v9 = -1;
    v10 = 0;
    v11 = 4 * a5;
    do
    {
      if ( v6 == *(v8 - 1) )
      {
        v9 = *v8;
        v11 |= v8[1];
      }
      ++v10;
      v8 += 4;
    }
    while ( v10 < 8 );
    if ( v9 == -1 )
    {
      v9 = 2706;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_ShowErrorUI_Info, v6);
    }
    SharingUI::_ReportError(a1, v11, v9, a4);
    v12 = *(__int64 **)(a1 + 216);
    if ( v12 )
    {
      v13 = *v12;
      if ( a4 )
      {
        (*(void (__fastcall **)(__int64 *, _QWORD, WCHAR *))(v13 + 224))(v12, v6, a4);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, _QWORD, const unsigned __int16 *))(v13 + 224))(v12, v6, L"SharingUI");
      }
    }
  }
}
