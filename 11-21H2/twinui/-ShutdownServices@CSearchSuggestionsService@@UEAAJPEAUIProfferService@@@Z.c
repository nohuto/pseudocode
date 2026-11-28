/*
 * XREFs of ?ShutdownServices@CSearchSuggestionsService@@UEAAJPEAUIProfferService@@@Z @ 0x180016130
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchSuggestionsService::ShutdownServices(
        CSearchSuggestionsService *this,
        struct IProfferService *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 6) )
  {
    result = ((__int64 (__fastcall *)(struct IProfferService *))a2->lpVtbl->RevokeService)(a2);
    *((_DWORD *)this + 6) = 0;
  }
  return result;
}
