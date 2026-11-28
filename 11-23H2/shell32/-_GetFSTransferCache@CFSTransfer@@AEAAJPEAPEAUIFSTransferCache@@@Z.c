/*
 * XREFs of ?_GetFSTransferCache@CFSTransfer@@AEAAJPEAPEAUIFSTransferCache@@@Z @ 0x1805503C8
 * Callers:
 *     ?_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z @ 0x18054FDA8 (-_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z.c)
 *     ?_ResetInheritedACL@CFSTransfer@@AEAAXPEAU_ACL@@GK@Z @ 0x180552AFC (-_ResetInheritedACL@CFSTransfer@@AEAAXPEAU_ACL@@GK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_CreateInstance@CFSTransferCache@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180553B94 (-s_CreateInstance@CFSTransferCache@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFSTransfer::_GetFSTransferCache(CFSTransfer *this, struct IFSTransferCache **a2)
{
  __int64 v3; // rcx
  int v5; // ebx
  const struct _GUID *v6; // rcx
  void *v7; // rcx
  void *v9; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 106);
  v5 = -2147467261;
  if ( v3 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, void *, GUID *, struct IFSTransferCache **))(*(_QWORD *)v3 + 32LL))(
           v3,
           &unk_18078C4B0,
           &GUID_50d0699b_dc69_4543_b9cc_9645a0235fc5,
           a2);
    if ( v5 < 0 )
    {
      v5 = CFSTransferCache::s_CreateInstance(v6, &v9);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, void *, void *))(**((_QWORD **)this + 106) + 24LL))(
               *((_QWORD *)this + 106),
               &unk_18078C4B0,
               v9);
        if ( v5 >= 0 )
        {
          v7 = v9;
          *a2 = (struct IFSTransferCache *)v9;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 8LL))(v7);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  return (unsigned int)v5;
}
