/*
 * XREFs of ?GetDiscoveringString@IndividualConflictsDialogHWNDElement@@QEAAPEBGXZ @ 0x1804EE790
 * Callers:
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x1804EFD74 (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800225E4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     WPP_SF_d @ 0x18020D5C4 (WPP_SF_d_ea_18020D5C4.c)
 */

const unsigned __int16 *__fastcall IndividualConflictsDialogHWNDElement::GetDiscoveringString(
        IndividualConflictsDialogHWNDElement *this)
{
  char *v1; // rbx
  unsigned __int16 v2; // r8
  int v3; // eax
  HRESULT v4; // eax
  int v6; // [rsp+20h] [rbp-18h]

  v1 = (char *)this + 472;
  if ( !*((_QWORD *)this + 59) )
  {
    CoTaskMemFree(0LL);
    v3 = TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           0x81A7u,
           v2,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v6,
           v1);
    if ( v3 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x29u,
          (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
          v3);
      CoTaskMemFree(*(LPVOID *)v1);
      v4 = SHStrDupW(&pszStart, (LPWSTR *)v1);
      if ( v4 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x2Au,
            (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
            v4);
        *(_QWORD *)v1 = 0LL;
      }
    }
  }
  return *(const unsigned __int16 **)v1;
}
