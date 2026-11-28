/*
 * XREFs of ?_GetOrCreate@CAssocListBase@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801AFA72
 * Callers:
 *     ?GetCurrent@CAssocListBaseEnum@CAssocListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801AF9A0 (-GetCurrent@CAssocListBaseEnum@CAssocListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18034A598 (-GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocListBase::_GetOrCreate(
        CAssocListBase *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  __int64 v8; // rbx
  unsigned int v9; // edi
  __int64 (__fastcall ***v10)(_QWORD, const struct _GUID *, void **); // rcx
  __int64 (__fastcall ***v12)(_QWORD, const struct _GUID *, void **); // rcx

  *a4 = 0LL;
  v5 = *((_QWORD *)this + 4);
  v8 = 16LL * a2;
  v9 = -2147023741;
  v10 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(v5 + v8 + 8);
  if ( v10 )
    return (unsigned int)(**v10)(v10, a3, a4);
  if ( !*(_BYTE *)(v5 + v8 + 4) )
  {
    *(_BYTE *)(v5 + v8 + 4) = 1;
    if ( (*(int (__fastcall **)(CAssocListBase *, _QWORD, GUID *, __int64))(*(_QWORD *)this + 48LL))(
           this,
           *(unsigned int *)(*((_QWORD *)this + 4) + 16LL * a2),
           &GUID_00000000_0000_0000_c000_000000000046,
           *((_QWORD *)this + 4) + 16LL * a2 + 8) >= 0 )
    {
      v12 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(*((_QWORD *)this + 4) + v8 + 8);
      return (unsigned int)(**v12)(v12, a3, a4);
    }
  }
  return v9;
}
