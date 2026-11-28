/*
 * XREFs of ?InsertAtFront@CAssocArray@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180556B20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     CreateAssocList @ 0x1802B5914 (CreateAssocList.c)
 */

__int64 __fastcall CAssocArray::InsertAtFront(CAssocArray *this, const struct _GUID *a2, const unsigned __int16 *a3)
{
  _QWORD *v3; // rbx

  v3 = (_QWORD *)((char *)this + 32);
  if ( *((_QWORD *)this + 4) || (int)CreateAssocList((_QWORD *)this + 4) >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, const unsigned __int16 *))(*(_QWORD *)*v3 + 32LL))(
             *v3,
             a2,
             a3);
  else
    return 2147942414LL;
}
