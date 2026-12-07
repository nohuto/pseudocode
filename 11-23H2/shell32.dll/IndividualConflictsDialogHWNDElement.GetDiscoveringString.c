/*
 * XREFs of ?GetDiscoveringString@IndividualConflictsDialogHWNDElement@@QEAAPEBGXZ
 * Callers:
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     WPP_SF_d
 */

const unsigned __int16 *__fastcall IndividualConflictsDialogHWNDElement::GetDiscoveringString(
        IndividualConflictsDialogHWNDElement *this)
{
  char *v1; // rbx
  __int64 v2; // r8
  int v3; // eax
  HRESULT v4; // eax
  void *v6; // [rsp+20h] [rbp-18h]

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
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x29u,
          (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
          v3);
      }
      CoTaskMemFree(*(LPVOID *)v1);
      v4 = SHStrDupW(&pszStart, (LPWSTR *)v1);
      if ( v4 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x2Au,
            (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
            v4);
        }
        *(_QWORD *)v1 = 0LL;
      }
    }
  }
  return *(const unsigned __int16 **)v1;
}
