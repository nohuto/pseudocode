/*
 * XREFs of WfpIsShortnameExpansionValid @ 0x1C015A2D4
 * Callers:
 *     WfpAleFindPeerInformationForPeerName @ 0x1C005BB7C (WfpAleFindPeerInformationForPeerName.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpIsShortnameExpansionValid(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v4; // rcx
  wchar_t *v7; // rax
  wchar_t *v8; // rbx
  wchar_t v9; // si

  v4 = *(_QWORD *)(a2 + 64);
  *a3 = 0;
  v7 = wcschr(*(const wchar_t **)(v4 + 8), 0x2Eu);
  v8 = v7;
  if ( v7 )
  {
    v9 = *v7;
    *v7 = 0;
    if ( !_wcsicmp(*(const wchar_t **)(*(_QWORD *)(a1 + 64) + 8LL), *(const wchar_t **)(*(_QWORD *)(a2 + 64) + 8LL)) )
      *a3 = 1;
    *v8 = v9;
  }
  return 0LL;
}
