/*
 * XREFs of ?FormatThreadProc@@YAKPEAX@Z @ 0x1802A9060
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z @ 0x18025C638 (--$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x18025D7A0 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x18025D8B4 (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x1802A8274 (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 *     ?GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x1802A9314 (-GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x1802AA8E0 (-Release@CFormatEngine@@UEAAKXZ.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1802AAD44 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?StuffFormatInfoPtr@@YAJPEAX@Z @ 0x1802AB5D4 (-StuffFormatInfoPtr@@YAJPEAX@Z.c)
 *     ?UnstuffFormatInfoPtr@@YAXXZ @ 0x1802AB67C (-UnstuffFormatInfoPtr@@YAXXZ.c)
 *     ?_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x18053BA50 (-_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 *     ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x18053BB34 (-_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 */

__int64 __fastcall FormatThreadProc(__int64 a1, __int64 a2, __int64 a3)
{
  CSuppressAutoplay *v4; // rbx
  unsigned int v5; // esi
  unsigned int v6; // r8d
  HWND DlgItem; // rax
  struct FORMATINFO *CurrentEntry; // rax
  struct FORMATINFO *v9; // rbp
  HWND v10; // rax
  unsigned int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // r14d
  HWND v14; // rbx
  int v15; // eax
  int v16; // eax
  HWND v17; // rcx
  HWND v18; // rax
  unsigned int v19; // r15d
  CSuppressAutoplay *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  CSuppressAutoplay *v24[2]; // [rsp+30h] [rbp-48h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, &ShellTask_Format_FormatThread_Start, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v24);
  v4 = 0LL;
  v5 = StuffFormatInfoPtr((void *)a1);
  v24[0] = 0LL;
  if ( !v5 )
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
      v20 = (CSuppressAutoplay *)operator new(0x28uLL);
      v24[0] = v20;
      v4 = v20;
      if ( v20 )
      {
        *((_DWORD *)v20 + 3) = 0;
        *(_QWORD *)v20 = &CSuppressAutoplay::`vftable';
        *((_DWORD *)v20 + 2) = 1;
        *((_DWORD *)v20 + 8) = 0;
        v24[0] = v20;
        *((GUID *)v20 + 1) = GUID_NULL;
        *((_DWORD *)v20 + 3) = *(_DWORD *)(a1 + 12);
        *((GUID *)v20 + 1) = CLSID_FormatCancelAutoPlay;
        CSuppressAutoplay::_RegisterAutoplayCanceller(v20);
      }
      else
      {
        v4 = 0LL;
        v24[0] = 0LL;
      }
      CFormatEngine::ExecuteFormat(a1, v19, v13, (__int64)v9 + 136, (__int64)FormatCallback);
      UnstuffFormatInfoPtr();
    }
  }
  if ( *(_DWORD *)(a1 + 836) )
  {
    if ( *(_DWORD *)(a1 + 124) )
      CDBurn_SetHardwareCompatibilityWithUDF(*(_DWORD *)(a1 + 12), 1, v6);
    CDBurn_OnMediaChange(1, (const unsigned __int16 *)(a1 + 670));
  }
  if ( v4 )
  {
    CSuppressAutoplay::_UnregisterAutoplayCanceller(v4);
    SafeRelease<CSuppressAutoplay>(v24);
  }
  PostMessageW(*(HWND *)(a1 + 104), 0x500u, 0LL, 0LL);
  CFormatEngine::Release((CFormatEngine *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v21,
      &ShellTask_Format_FormatThread_Stop,
      v22,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v24);
  return v5;
}
