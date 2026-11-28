/*
 * XREFs of ??0CConnectionPointEnum@@QEAA@PEAVCConnectionPoint@@H@Z @ 0x18005C678
 * Callers:
 *     ?EnumConnections@CConnectionPoint@@UEAAJPEAPEAUIEnumConnections@@@Z @ 0x18005C620 (-EnumConnections@CConnectionPoint@@UEAAJPEAPEAUIEnumConnections@@@Z.c)
 *     ?Clone@CConnectionPointEnum@@UEAAJPEAPEAUIEnumConnections@@@Z @ 0x18064DB50 (-Clone@CConnectionPointEnum@@UEAAJPEAPEAUIEnumConnections@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

CConnectionPointEnum *__fastcall CConnectionPointEnum::CConnectionPointEnum(
        CConnectionPointEnum *this,
        struct CConnectionPoint *a2,
        int a3)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CConnectionPointEnum::`vftable';
  *((_QWORD *)this + 2) = a2;
  *((_DWORD *)this + 6) = a3;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 3) + 8LL))(*((_QWORD *)a2 + 3));
  return this;
}
