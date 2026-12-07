/*
 * XREFs of ?CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z
 * Callers:
 *     ?_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV?$CDSA@UMVPTOKENDATA@@@@@Z
 *     ?_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z
 *     ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z
 *     ?CMVPToken_CreateInstance@@YAJPEAUHWND__@@PEBUMVPTOKENDATA@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z
 *     ?PreCreate@CMVPEditControl@@UEAAJXZ
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 */

__int64 __fastcall MVPTOKENDATA::CopyFrom(MVPTOKENDATA *this, const struct MVPTOKENDATA *a2)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v5; // r9
  const WCHAR *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // edi
  const WCHAR *v10; // r8
  int v12; // [rsp+20h] [rbp-18h]
  int v13; // [rsp+20h] [rbp-18h]

  v2 = -1LL;
  *((_WORD *)this + 8) = *((_WORD *)a2 + 8);
  *((_DWORD *)this + 5) = *((_DWORD *)a2 + 5);
  v5 = -1LL;
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  v6 = *(const WCHAR **)a2;
  do
  {
    ++v5;
  }
  while ( v6[v5] );
  v9 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v6, v5, v12, (char **)this);
  if ( v9 >= 0 )
  {
    v10 = (const WCHAR *)*((_QWORD *)a2 + 1);
    do
    {
      ++v2;
    }
    while ( v10[v2] );
    v9 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v10, v2, v13, (char **)this + 1);
    if ( v9 < 0 )
    {
      CoTaskMemFree(*(LPVOID *)this);
      *(_QWORD *)this = 0LL;
    }
  }
  return (unsigned int)v9;
}
