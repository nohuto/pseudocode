/*
 * XREFs of ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803732E0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180037EA4 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18023034C (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ @ 0x1803763C4 (-SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ.c)
 *     ?_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ @ 0x1803810A8 (-_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z @ 0x180382148 (-_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z.c)
 *     McTemplateU0t_EtwEventWriteTransfer @ 0x180384DE4 (McTemplateU0t_EtwEventWriteTransfer.c)
 */

void __fastcall COperationStatusService::OnListenedEvent(
        COperationStatusService *this,
        struct DirectUI::Element *a2,
        DirectUI::Element **a3)
{
  unsigned int v5; // esi
  unsigned __int16 ID; // bx
  bool Selected; // bl
  COperationStatusServiceTimer *v8; // rcx
  int v9; // r9d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(char *); // [rsp+40h] [rbp+18h] BYREF

  if ( *((_DWORD *)a3 + 5) == 2 )
  {
    v12 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    v5 = 0;
    if ( operator==(a3 + 1, &v12) )
    {
      ID = DirectUI::Element::GetID(*a3);
      if ( ID == (unsigned __int16)StrToID(L"eltDisplayModeBtn") )
      {
        Selected = DirectUI::Element::GetSelected(*a3);
        COperationStatusService::_SetDisplayModeAllTiles((COperationStatusService *)((char *)this - 80));
        v8 = (COperationStatusServiceTimer *)*((_QWORD *)this + 21);
        if ( Selected )
        {
          *((_BYTE *)v8 + 13) = 1;
          COperationStatusServiceTimer::_SetTimerIfNeeded(v8, 1LL);
          v9 = 1;
        }
        else
        {
          COperationStatusServiceTimer::SetToHumanMode(v8);
          v9 = 0;
        }
        SHRegSetBOOL(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
          L"EnthusiastMode",
          v9);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          LOBYTE(v5) = Selected;
          McTemplateU0t_EtwEventWriteTransfer(v11, v10, v5);
        }
        ++*((_DWORD *)this + 46);
        *((_BYTE *)a3 + 16) = 1;
      }
    }
  }
}
