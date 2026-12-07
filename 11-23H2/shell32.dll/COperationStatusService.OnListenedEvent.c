/*
 * XREFs of ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ
 *     ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z
 *     ?SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     McTemplateU0t_EtwEventWriteTransfer
 */

void __fastcall COperationStatusService::OnListenedEvent(
        COperationStatusService *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  unsigned int v5; // esi
  __int16 ID; // bx
  char Selected; // bl
  COperationStatusServiceTimer *v8; // rcx
  int v9; // r9d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(__int64); // [rsp+40h] [rbp+18h] BYREF

  if ( *((_DWORD *)a3 + 5) == 2 )
  {
    v12 = DirectUI::Button::Click;
    v5 = 0;
    if ( operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v12) )
    {
      ID = DirectUI::Element::GetID(*(_QWORD *)a3);
      if ( ID == (unsigned __int16)StrToID((__int64)L"eltDisplayModeBtn") )
      {
        Selected = DirectUI::Element::GetSelected(*(_QWORD *)a3);
        COperationStatusService::_SetDisplayModeAllTiles((COperationStatusService *)((char *)this - 80));
        v8 = (COperationStatusServiceTimer *)*((_QWORD *)this + 21);
        if ( Selected )
        {
          *((_BYTE *)v8 + 13) = 1;
          COperationStatusServiceTimer::_SetTimerIfNeeded((__int64)v8, 1);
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
          LOBYTE(v5) = Selected != 0;
          McTemplateU0t_EtwEventWriteTransfer(v11, v10, v5);
        }
        ++*((_DWORD *)this + 46);
        *((_BYTE *)a3 + 16) = 1;
      }
    }
  }
}
