/*
 * XREFs of ?QueryService@CClientExtractIcon@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804B6370
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CClientExtractIcon::QueryService(
        CClientExtractIcon *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // r9
  __int64 v7; // r11
  __int64 (__fastcall ***v8)(_QWORD, const struct _GUID *, __int64); // rcx
  __int64 v10; // r9
  unsigned int v11; // r10d
  __int64 v12; // r11

  *a4 = 0LL;
  if ( IsEqualGUID(a2, &IID_IAssociationElement) )
  {
    v8 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, __int64))(v7 + 40);
    if ( v8 )
      return (unsigned int)(**v8)(v8, a3, v6);
  }
  if ( IsEqualGUID(a2, &GUID_c2b937a9_3110_4398_8a56_f34c6342d244) )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const struct _GUID *, __int64))(v12 - 40))(
                           v12 - 40,
                           a3,
                           v10);
  return v11;
}
