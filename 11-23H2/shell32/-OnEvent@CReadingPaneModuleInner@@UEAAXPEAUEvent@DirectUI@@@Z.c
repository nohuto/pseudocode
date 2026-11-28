/*
 * XREFs of ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180516A60
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x18001BC5C (-_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_GetPreviewerName@@YAJAEBU_GUID@@PEAGI@Z @ 0x18051701C (-_GetPreviewerName@@YAJAEBU_GUID@@PEAGI@Z.c)
 */

void __fastcall CReadingPaneModuleInner::OnEvent(
        CReadingPaneModuleInner *this,
        struct DirectUI::Event *a2,
        unsigned int a3)
{
  int v5; // eax
  UINT v6; // edx
  int PreviewerName; // eax
  HINSTANCE v8; // rcx
  WCHAR Buffer[104]; // [rsp+20h] [rbp-A78h] BYREF
  unsigned __int16 v10[200]; // [rsp+F0h] [rbp-9A8h] BYREF
  WCHAR v11[1024]; // [rsp+280h] [rbp-818h] BYREF

  if ( *((_QWORD *)a2 + 1) == CReadingPaneModuleHost::PreviewError )
  {
    v5 = *((_DWORD *)a2 + 8);
    v11[0] = 0;
    switch ( v5 )
    {
      case -2147217664:
        v6 = 38247;
        break;
      case -2147217663:
        v6 = 38249;
        break;
      case -2147217662:
        PreviewerName = _GetPreviewerName((const struct _GUID *)((char *)a2 + 36), v10, a3);
        v8 = g_hinst;
        if ( PreviewerName >= 0 )
        {
          if ( LoadStringW(g_hinst, 0x9568u, Buffer, 100) )
            StringCchPrintfW(v11, 1024LL, Buffer, v10);
          goto LABEL_15;
        }
        v6 = 38249;
        goto LABEL_14;
      case -2147217661:
        v6 = 38250;
        break;
      default:
LABEL_15:
        CReadingPaneModuleInner::_UpdateCoverSheets((__int64)this, 3, v11, *((_DWORD *)a2 + 8));
        *((_BYTE *)a2 + 16) = 1;
        return;
    }
    v8 = g_hinst;
LABEL_14:
    LoadStringW(v8, v6, v11, 1024);
    goto LABEL_15;
  }
  DirectUI::Element::OnEvent(this, a2);
}
