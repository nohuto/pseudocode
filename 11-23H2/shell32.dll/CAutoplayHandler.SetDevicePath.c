/*
 * XREFs of ?SetDevicePath@CAutoplayHandler@@UEAAJPEBG@Z
 * Callers:
 *     ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@@@Z
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 */

__int64 __fastcall CAutoplayHandler::SetDevicePath(LPVOID *this, const unsigned __int16 *a2)
{
  char **v2; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  int v8; // [rsp+20h] [rbp-18h]

  v2 = (char **)(this + 11);
  CoTaskMemFree(this[11]);
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( a2[v6] );
  return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, a2, v6, v8, v2);
}
