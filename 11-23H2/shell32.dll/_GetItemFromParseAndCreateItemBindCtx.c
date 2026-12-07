/*
 * XREFs of ?_GetItemFromParseAndCreateItemBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     SHCreateItemFromParsingName
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall _GetItemFromParseAndCreateItemBindCtx(struct IBindCtx *a1, const struct _GUID *a2, void **a3)
{
  int ObjectFromBindCtx; // ebx
  void *v7; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  ObjectFromBindCtx = GetObjectFromBindCtx(a1, L"ParseAndCreateItem", &GUID_67efed0e_e827_4408_b493_78f3982b685c, &v7);
  if ( ObjectFromBindCtx >= 0 )
  {
    ObjectFromBindCtx = (*(__int64 (__fastcall **)(void *, const struct _GUID *, void **))(*(_QWORD *)v7 + 32LL))(
                          v7,
                          a2,
                          a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)ObjectFromBindCtx;
}
