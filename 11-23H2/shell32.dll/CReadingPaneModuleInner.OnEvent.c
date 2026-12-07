/*
 * XREFs of ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPreviewerName@@YAJAEBU_GUID@@PEAGI@Z
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

void __fastcall CReadingPaneModuleInner::OnEvent(CReadingPaneModuleInner *this, struct DirectUI::Event *a2)
{
  int v4; // eax
  UINT v5; // edx
  int PreviewerName; // eax
  HINSTANCE v7; // rcx
  WCHAR Buffer[104]; // [rsp+20h] [rbp-A78h] BYREF
  unsigned __int16 v9[200]; // [rsp+F0h] [rbp-9A8h] BYREF
  WCHAR v10[1024]; // [rsp+280h] [rbp-818h] BYREF

  if ( *((_QWORD *)a2 + 1) == CReadingPaneModuleHost::PreviewError )
  {
    v4 = *((_DWORD *)a2 + 8);
    v10[0] = 0;
    switch ( v4 )
    {
      case -2147217664:
        v5 = 38247;
        break;
      case -2147217663:
        v5 = 38249;
        break;
      case -2147217662:
        PreviewerName = _GetPreviewerName((const struct _GUID *)((char *)a2 + 36), v9);
        v7 = g_hinst;
        if ( PreviewerName >= 0 )
        {
          if ( LoadStringW(g_hinst, 0x9568u, Buffer, 100) )
          {
            StringCchPrintfW(v10, 1024LL, Buffer, v9);
          }
          goto LABEL_15;
        }
        v5 = 38249;
        goto LABEL_14;
      case -2147217661:
        v5 = 38250;
        break;
      default:
LABEL_15:
        CReadingPaneModuleInner::_UpdateCoverSheets((__int64)this, 3, v10, *((_DWORD *)a2 + 8));
        *((_BYTE *)a2 + 16) = 1;
        return;
    }
    v7 = g_hinst;
LABEL_14:
    LoadStringW(v7, v5, v10, 1024);
    goto LABEL_15;
  }
  DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
}
