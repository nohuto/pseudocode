/*
 * XREFs of ??1CPartialPropertyChangeOperation@@AEAA@XZ @ 0x18041BB1C
 * Callers:
 *     ?Release@CPartialPropertyChangeOperation@@UEAAKXZ @ 0x18041E3B0 (-Release@CPartialPropertyChangeOperation@@UEAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CPartialPropertyChangeOperation::~CPartialPropertyChangeOperation(
        CPartialPropertyChangeOperation *this)
{
  __int64 v1; // rdx

  *(_QWORD *)this = &CPartialPropertyChangeOperation::`vftable'{for `IPropertyChange'};
  *((_QWORD *)this + 1) = &CPartialPropertyChangeOperation::`vftable'{for `IPropertyChangePriv'};
  v1 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
