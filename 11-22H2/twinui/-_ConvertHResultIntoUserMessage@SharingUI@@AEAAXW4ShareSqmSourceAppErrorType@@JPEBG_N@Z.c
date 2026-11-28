/*
 * XREFs of ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x180394C90
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803939D0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x180396200 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x180396748 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180396970 (-_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateMainView@SharingUI@@AEAAXXZ @ 0x180397228 (-_UpdateMainView@SharingUI@@AEAAXXZ.c)
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x180396504 (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 *     WPP_SF_qddS @ 0x180397544 (WPP_SF_qddS.c)
 */

PVOID *__fastcall SharingUI::_ConvertHResultIntoUserMessage(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int8 a5)
{
  PVOID *result; // rax
  unsigned int *v9; // rax
  unsigned int v10; // esi
  unsigned int v11; // ecx
  unsigned int v12; // ebp
  __int64 *v13; // rcx
  __int64 v14; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    result = (PVOID *)WPP_SF_qddS(*((_QWORD *)WPP_GLOBAL_Control + 12), a2, a3, a1, a3, *(_DWORD *)(a1 + 328), a4);
  }
  if ( a3 )
  {
    v9 = (unsigned int *)&unk_1804E1F94;
    v10 = -1;
    v11 = 0;
    v12 = 4 * a5;
    do
    {
      if ( a3 == *(v9 - 1) )
      {
        v10 = *v9;
        v12 |= v9[1];
      }
      ++v11;
      v9 += 4;
    }
    while ( v11 < 8 );
    if ( v10 == -1 )
      v10 = 2706;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q_EventWriteTransfer(
        (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&Share_ShowErrorUI_Info,
        a3);
    result = (PVOID *)SharingUI::_ReportError(a1, v12, v10, a4);
    v13 = *(__int64 **)(a1 + 216);
    if ( v13 )
    {
      v14 = *v13;
      if ( a4 )
        return (PVOID *)(*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64))(v14 + 224))(v13, a3, a4);
      else
        return (PVOID *)(*(__int64 (__fastcall **)(__int64 *, _QWORD, const unsigned __int16 *))(v14 + 224))(
                          v13,
                          a3,
                          L"SharingUI");
    }
  }
  return result;
}
