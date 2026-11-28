/*
 * XREFs of ?ApplyToPropVariant@CPartialPropertyChangeOperation@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x18041BDB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18019E684 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     ?_CopyUnmodifiedValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@PEAPEAU2@PEAH@Z @ 0x18041E734 (-_CopyUnmodifiedValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@PEAPEAU2@PEAH@.c)
 *     ?_InsertValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@H@Z @ 0x180420E6C (-_InsertValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@H@Z.c)
 */

__int64 __fastcall CPartialPropertyChangeOperation::ApplyToPropVariant(
        CPartialPropertyChangeOperation *this,
        const struct tagPROPVARIANT *a2,
        struct tagPROPVARIANT *a3)
{
  int Instance; // ebx
  struct IMultipleValues *v6; // rdi
  struct IMultipleValues *v8; // [rsp+20h] [rbp-38h] BYREF
  struct IMultipleValues *v9; // [rsp+28h] [rbp-30h] BYREF
  int v10; // [rsp+30h] [rbp-28h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  Instance = CMultipleValues_CreateInstance(
               a2,
               (const struct _tagpropertykey *)((char *)this + 32),
               &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
               (void **)&v9);
  if ( Instance >= 0 )
  {
    v10 = 0;
    Instance = CPartialPropertyChangeOperation::_CopyUnmodifiedValues(this, v9, &v8, &v10);
    if ( Instance >= 0 )
    {
      v6 = v8;
      Instance = CPartialPropertyChangeOperation::_InsertValues(this, v8, v10);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(struct IMultipleValues *, struct tagPROPVARIANT *))(*(_QWORD *)v6 + 40LL))(
                     v6,
                     a3);
      (*(void (__fastcall **)(struct IMultipleValues *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(struct IMultipleValues *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)Instance;
}
