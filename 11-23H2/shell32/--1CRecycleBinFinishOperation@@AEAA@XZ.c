/*
 * XREFs of ??1CRecycleBinFinishOperation@@AEAA@XZ @ 0x180493B6C
 * Callers:
 *     ?Release@CRecycleBinFinishOperation@@UEAAKXZ @ 0x1801C78A0 (-Release@CRecycleBinFinishOperation@@UEAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CRecycleBinFinishOperation::~CRecycleBinFinishOperation(CRecycleBinFinishOperation *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CRecycleBinFinishOperation::`vftable';
  v2 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
}
