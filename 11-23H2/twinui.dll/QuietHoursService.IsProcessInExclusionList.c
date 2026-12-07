/*
 * XREFs of ?IsProcessInExclusionList@QuietHoursService@@AEBA_NPEBG@Z
 * Callers:
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z
 */

char __fastcall QuietHoursService::IsProcessInExclusionList(QuietHoursService *this, const unsigned __int16 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  int StringOrdinal; // eax
  const wchar_t *v7; // rbp
  __int64 v8; // rbx
  __int64 v9; // rsi
  const wchar_t *v10; // rdx
  __int64 v11; // rcx
  const wchar_t *v12; // rdx
  _DWORD *v13; // rcx
  __int64 v14; // r9
  __int64 v16; // [rsp+58h] [rbp+10h] BYREF

  if ( a2 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( a2[v4] );
    v5 = v4;
    if ( v4 && a2[v5 - 1] == 92 )
    {
      LODWORD(v4) = v4 - 1;
    }
    StringOrdinal = FindStringOrdinal(0x800000u, a2, v4, L"\\", 1, 1);
    if ( StringOrdinal == -1 )
    {
      v7 = &a2[v5];
    }
    else
    {
      v7 = &a2[StringOrdinal + 1];
    }
    v8 = *((_QWORD *)this + 52);
    v9 = *((_QWORD *)this + 53);
    while ( v8 != v9 )
    {
      if ( *(_QWORD *)(v8 + 24) < 8uLL )
      {
        v10 = (const wchar_t *)v8;
      }
      else
      {
        v10 = *(const wchar_t **)v8;
      }
      if ( !_wcsicmp(v7, v10)
        || (*(_QWORD *)(v8 + 24) < 8uLL ? (v12 = (const wchar_t *)v8) : (v12 = *(const wchar_t **)v8), !_wcsicmp(a2, v12)) )
      {
        v13 = (_DWORD *)wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
                          v11,
                          (void (__cdecl *)())_lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_)[1];
        if ( *v13 > 5u )
        {
          v16 = (__int64)a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
            (__int64)v13,
            (unsigned __int8 *)dword_1804BD600,
            0LL,
            v14,
            (const WCHAR **)&v16);
        }
        return 1;
      }
      v8 += 32LL;
    }
  }
  return 0;
}
