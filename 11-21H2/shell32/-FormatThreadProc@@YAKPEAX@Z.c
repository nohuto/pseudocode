/*
 * XREFs of ?FormatThreadProc@@YAKPEAX@Z @ 0x1802665A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x1800FDAAC (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z @ 0x1801FB268 (--$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x1801FC64C (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x180265848 (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 *     ?GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x180266860 (-GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x180267CB0 (-Release@CFormatEngine@@UEAAKXZ.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x180268108 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?StuffFormatInfoPtr@@YAJPEAX@Z @ 0x1802688DC (-StuffFormatInfoPtr@@YAJPEAX@Z.c)
 *     ?UnstuffFormatInfoPtr@@YAXXZ @ 0x180268984 (-UnstuffFormatInfoPtr@@YAXXZ.c)
 *     ?_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x1804A7FF0 (-_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 *     ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x1804A80D4 (-_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 */

__int64 __fastcall FormatThreadProc(__int64 a1, __int64 a2, __int64 a3)
{
  CSuppressAutoplay *v4; // rsi
  GUID *v5; // rbx
  unsigned int v6; // ebp
  HWND DlgItem; // rax
  struct FORMATINFO *CurrentEntry; // rax
  struct FORMATINFO *v9; // r14
  HWND v10; // rax
  unsigned int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // r15d
  HWND v14; // rbx
  int v15; // eax
  int v16; // eax
  HWND v17; // rcx
  HWND v18; // rax
  int v19; // r12d
  GUID *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  GUID *v24; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v25[2]; // [rsp+38h] [rbp-40h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, &ShellTask_Format_FormatThread_Start, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v25);
  v4 = 0LL;
  v5 = 0LL;
  v24 = 0LL;
  v6 = StuffFormatInfoPtr((void *)a1);
  if ( !v6 )
  {
    SetDriveWindowTitle(*(HWND *)(a1 + 104), (LPCWSTR)(a1 + 670), 0x7045u);
    DlgItem = GetDlgItem(*(HWND *)(a1 + 104), 28677);
    CurrentEntry = GetCurrentEntry(DlgItem, (struct CFormatEngine *)a1);
    v9 = CurrentEntry;
    if ( CurrentEntry )
    {
      *(_WORD *)(a1 + 668) = *((_WORD *)CurrentEntry + 1);
      v10 = GetDlgItem(*(HWND *)(a1 + 104), 28673);
      v11 = SendMessageW(v10, 0x147u, 0LL, 0LL);
      v12 = 0LL;
      if ( v11 != -1 )
        v12 = v11;
      v13 = *(_DWORD *)(a1 + 4 * v12 + 696);
      v14 = GetDlgItem(*(HWND *)(a1 + 104), 28680);
      v15 = SendMessageW(v14, 0x147u, 0LL, 0LL);
      v16 = SendMessageW(v14, 0x150u, v15, 0LL);
      v17 = *(HWND *)(a1 + 104);
      *(_DWORD *)(a1 + 144) = v16;
      v18 = GetDlgItem(v17, 28674);
      v19 = SendMessageW(v18, 0xF0u, 0LL, 0LL);
      v20 = (GUID *)operator new(0x28uLL);
      v25[0] = v20;
      if ( v20 )
      {
        *(_DWORD *)&v20->Data4[4] = 0;
        *(_QWORD *)&v20->Data1 = &CSuppressAutoplay::`vftable';
        v5 = v20;
        *(_DWORD *)v20->Data4 = 1;
        v20[2].Data1 = 0;
        v4 = (CSuppressAutoplay *)v20;
        v24 = v20;
        v20[1] = GUID_NULL;
        *(_DWORD *)&v20->Data4[4] = *(_DWORD *)(a1 + 12);
        v20[1] = CLSID_FormatCancelAutoPlay;
        CSuppressAutoplay::_RegisterAutoplayCanceller((CSuppressAutoplay *)v20);
      }
      else
      {
        v5 = 0LL;
      }
      CFormatEngine::ExecuteFormat(a1, v19, v13, (__int64)v9 + 136, (__int64)FormatCallback);
      UnstuffFormatInfoPtr();
    }
  }
  if ( *(_DWORD *)(a1 + 836) )
  {
    if ( *(_DWORD *)(a1 + 124) )
      CDBurn_SetHardwareCompatibilityWithUDF(*(_DWORD *)(a1 + 12), 1);
    CDBurn_OnMediaChange(1, (const unsigned __int16 *)(a1 + 670));
  }
  if ( v5 )
  {
    CSuppressAutoplay::_UnregisterAutoplayCanceller(v4);
    SafeRelease<CSuppressAutoplay>((CSuppressAutoplay **)&v24);
  }
  PostMessageW(*(HWND *)(a1 + 104), 0x500u, 0LL, 0LL);
  CFormatEngine::Release((CFormatEngine *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v21,
      &ShellTask_Format_FormatThread_Stop,
      v22,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v25);
  return v6;
}
