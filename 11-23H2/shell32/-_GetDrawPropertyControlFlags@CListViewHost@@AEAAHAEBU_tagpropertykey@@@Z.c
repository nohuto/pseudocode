/*
 * XREFs of ?_GetDrawPropertyControlFlags@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z @ 0x18056460C
 * Callers:
 *     ?BeginSubItemEdit@CListViewHost@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18055EFB0 (-BeginSubItemEdit@CListViewHost@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_GetDrawPropertyControlFlags(CListViewHost *this, const struct _tagpropertykey *a2)
{
  __int64 v2; // rcx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v5; // [rsp+38h] [rbp-20h] BYREF

  v2 = *((_QWORD *)this + 129);
  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, const struct _tagpropertykey *, __int64, GUID *, __int64 *))(*(_QWORD *)v2 + 248LL))(
         v2,
         a2,
         1LL,
         &GUID_1572dd51_443c_44b0_ace4_38a005fc697e,
         &v4) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 128LL))(v4, &v5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v5;
}
