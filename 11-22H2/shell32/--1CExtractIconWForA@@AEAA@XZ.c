/*
 * XREFs of ??1CExtractIconWForA@@AEAA@XZ @ 0x1802B76A8
 * Callers:
 *     ?Release@CExtractIconWForA@@UEAAKXZ @ 0x1802B8100 (-Release@CExtractIconWForA@@UEAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CExtractIconWForA::~CExtractIconWForA(CExtractIconWForA *this)
{
  __int64 v1; // rdx

  *(_QWORD *)this = &CExtractIconWForA::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CExtractIconWForA::`vftable'{for `IExtractIconW'};
  v1 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
