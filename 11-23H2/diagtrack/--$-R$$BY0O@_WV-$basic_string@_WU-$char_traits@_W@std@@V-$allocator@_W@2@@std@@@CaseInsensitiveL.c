/*
 * XREFs of ??$?R$$BY0O@_WV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEAY0O@$$CB_WAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800DDB2C
 * Callers:
 *     ?ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$multimap@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1800DD668 (-ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$multimap@V-$basic_s.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<wchar_t [14],std::wstring>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v3; // rdx
  unsigned __int64 v4; // rdi
  __int64 v5; // r8
  int v6; // eax
  int v7; // ebx

  v3 = a3;
  if ( a3[3] >= 8uLL )
    v3 = (_QWORD *)*a3;
  v4 = a3[2];
  v5 = v4;
  if ( v4 >= 0xD )
    v5 = 13LL;
  v6 = _o__wcsnicmp(L"kill-duration", v3, v5);
  if ( v6 )
    v7 = v6;
  else
    v7 = 13 - v4;
  return v7 < 0;
}
