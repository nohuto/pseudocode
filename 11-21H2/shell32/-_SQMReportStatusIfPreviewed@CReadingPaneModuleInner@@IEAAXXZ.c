/*
 * XREFs of ?_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ @ 0x18004D218
 * Callers:
 *     ??1CReadingPaneModuleInner@@MEAA@XZ @ 0x18004CDE4 (--1CReadingPaneModuleInner@@MEAA@XZ.c)
 *     ?OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x180487E50 (-OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z @ 0x180234EC8 (-WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z.c)
 */

void __fastcall CReadingPaneModuleInner::_SQMReportStatusIfPreviewed(CReadingPaneModuleInner *this)
{
  const unsigned __int16 *v2; // rbx
  __int64 v3; // r9
  OLECHAR *v4; // rcx
  unsigned __int16 *v5; // rax
  __int128 v6; // [rsp+20h] [rbp-69h] BYREF
  __int128 v7; // [rsp+30h] [rbp-59h]
  __int128 v8; // [rsp+40h] [rbp-49h]
  unsigned __int16 v9[8]; // [rsp+50h] [rbp-39h] BYREF
  int v10; // [rsp+60h] [rbp-29h]
  __int16 v11; // [rsp+64h] [rbp-25h]
  OLECHAR sz[40]; // [rsp+70h] [rbp-19h] BYREF

  if ( *((_DWORD *)this + 74)
    && *((_DWORD *)this + 75)
    && EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &PreviewPane_PreviewStatus) )
  {
    v2 = &pszStart;
    if ( *((_QWORD *)this + 41) )
      v2 = (const unsigned __int16 *)*((_QWORD *)this + 41);
    memset_0(sz, 0, 0x4EuLL);
    StringFromGUID2((const GUID *const)((char *)this + 308), sz, 39);
    v3 = *((unsigned int *)this + 76);
    v10 = 0;
    *(_OWORD *)v9 = 0LL;
    v11 = 0;
    StringCchPrintfW(v9, 0xBuLL, L"0x%08x", v3);
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    WinSqmCreateStringStreamEntry((struct _SQM_STREAM_ENTRY *)&v6, v2);
    v4 = sz;
    if ( !sz[0] )
      v4 = L"(null)";
    v5 = v9;
    *((_QWORD *)&v7 + 1) = v4;
    if ( !v9[0] )
      v5 = L"(null)";
    LODWORD(v7) = 2;
    LODWORD(v8) = 2;
    *((_QWORD *)&v8 + 1) = v5;
    WinSqmAddToStream(0LL, 6241LL, 3LL, &v6, v6, *((_QWORD *)&v6 + 1), v7, *((_QWORD *)&v7 + 1));
    *((_DWORD *)this + 76) = 0;
    *(GUID *)((char *)this + 308) = GUID_NULL;
    CoTaskMemFree(*((LPVOID *)this + 41));
    *((_QWORD *)this + 41) = 0LL;
    *((_QWORD *)this + 37) = 0LL;
  }
}
