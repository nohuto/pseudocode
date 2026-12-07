/*
 * XREFs of ?GetDescription@CAutoplayContentHandler@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     __security_check_cookie
 *     SHFormatResMessageArgAlloc
 */

__int64 __fastcall CAutoplayContentHandler::GetDescription(CAutoplayContentHandler *this, char **a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  unsigned __int64 v6; // r9
  int v8; // [rsp+20h] [rbp-28h]
  HLOCAL hMem; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v5 = SHFormatResMessageArgAlloc(g_hinst, *((_DWORD *)&unk_18070B280 + 10 * *((int *)this + 3)) + 32, (WCHAR *)&hMem);
  if ( v5 >= 0 )
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( *((_WORD *)hMem + v6) );
    v5 = _AllocStringWorker<CTCoAllocPolicy>(v4, v3, (const WCHAR *)hMem, v6, v8, a2);
    LocalFree(hMem);
  }
  return (unsigned int)v5;
}
