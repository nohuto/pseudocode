/*
 * XREFs of ?SetSynchronizationName@CSplashScreenTimer@@UEAAJPEBG@Z @ 0x1803C7370
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180063084 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CSplashScreenTimer::SetSynchronizationName(LPVOID *this, const unsigned __int16 *a2)
{
  void **v2; // rdi
  __int64 v4; // rdx
  void *v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v8; // [rsp+20h] [rbp-18h]

  v2 = this + 9;
  CoTaskMemFree(this[9]);
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, a2, v6, v8, v2);
}
