/*
 * XREFs of ?GetProgID@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x1801AE540
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CAssocHandler::GetProgID(CAssocHandler *this, char **a2)
{
  __int64 result; // rax
  const WCHAR *v3; // r8
  unsigned __int64 v4; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]

  result = 2147500037LL;
  *a2 = 0LL;
  if ( *((_DWORD *)this + 12) == 32 || *((_DWORD *)this + 12) == 64 || *((_DWORD *)this + 12) == 512 )
  {
    v3 = (const WCHAR *)*((_QWORD *)this + 10);
    if ( v3 )
    {
      v4 = -1LL;
      do
        ++v4;
      while ( v3[v4] );
      return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v3, v4, v5, a2);
    }
  }
  return result;
}
