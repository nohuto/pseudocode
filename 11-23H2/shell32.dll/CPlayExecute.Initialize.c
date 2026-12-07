/*
 * XREFs of ?Initialize@CPlayExecute@@UEAAJPEBGPEAUIPropertyBag@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 */

__int64 __fastcall CPlayExecute::Initialize(IUnknown **this, const unsigned __int16 *a2, IUnknown *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  char **v7; // rbx
  unsigned __int64 v8; // r9
  int v10; // [rsp+20h] [rbp-18h]

  IUnknown_Set(this + 1, a3);
  v7 = (char **)(this + 2);
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( a2[v8] );
  return _AllocStringWorker<CTCoAllocPolicy>(v6, v5, a2, v8, v10, v7);
}
