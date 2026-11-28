/*
 * XREFs of ?Append@CAssocArray@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1804D0270
 * Callers:
 *     ?Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z @ 0x1804D07E0 (-Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     CreateAssocList @ 0x180272394 (CreateAssocList.c)
 */

__int64 __fastcall CAssocArray::Append(CAssocArray *this, const struct _GUID *a2, const unsigned __int16 *a3)
{
  _QWORD *v3; // rbx

  v3 = (_QWORD *)((char *)this + 32);
  if ( *((_QWORD *)this + 4) || (int)CreateAssocList((_QWORD *)this + 4) >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, const unsigned __int16 *))(*(_QWORD *)*v3 + 48LL))(
             *v3,
             a2,
             a3);
  else
    return 2147942414LL;
}
