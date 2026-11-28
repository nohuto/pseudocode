/*
 * XREFs of ?UpdateSuggestions@CSearchSuggestionsProvider@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x180360190
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x1800806B4 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ @ 0x18036035C (-_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ.c)
 *     ?s_ValidateSuggestionStringLength@CSearchSuggestionsProvider@@CAJPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x180360808 (-s_ValidateSuggestionStringLength@CSearchSuggestionsProvider@@CAJPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::UpdateSuggestions(
        CSearchSuggestionsProvider *this,
        unsigned __int8 *a2,
        const struct SEARCH_TYPEAHEAD_ITEM *a3,
        unsigned int a4)
{
  __int64 result; // rax
  unsigned int v9; // ebx
  __int64 v10; // rdx

  result = CSearchSuggestionsProvider::_ValidateNotClosed((CSearchSuggestionsProvider *)((char *)this - 24));
  v9 = 0;
  if ( (int)result >= 0 )
  {
    result = CSearchSuggestionsProvider::s_ValidateSuggestionStringLength(a3, a4);
    if ( (int)result >= 0 )
    {
      if ( (byte_180554F01 & 4) != 0 )
      {
        if ( a2 )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( *(_WORD *)&a2[2 * v10] );
          v9 = CalculateZobelHash(a2, 2 * v10);
        }
        McTemplateU0q_EventWriteTransfer(
          (__int64)Microsoft_Windows_Shell_Core_Provider_Context,
          (__int64)&TypeAhead_ExternalResults_Stop,
          v9);
      }
      return (*(__int64 (__fastcall **)(_QWORD, unsigned __int8 *, const struct SEARCH_TYPEAHEAD_ITEM *, _QWORD))(**((_QWORD **)this + 6) + 64LL))(
               *((_QWORD *)this + 6),
               a2,
               a3,
               a4);
    }
  }
  return result;
}
