/*
 * XREFs of ?SetCondition@CDefView@@UEAAJPEAUICondition@@@Z @ 0x180231220
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F7140 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::SetCondition(CDefView *this, struct ICondition *a2)
{
  int v4; // ebx
  void *v6; // [rsp+40h] [rbp-18h] BYREF

  v4 = -2147467259;
  if ( *((_QWORD *)this + 70) )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v6);
    v4 = CFilterCondition::s_CreateInstance(
           &pszStart,
           &pszStart,
           (__int64)&PKEY_Null,
           0,
           a2,
           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
           &v6);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 70) + 88LL))(*((_QWORD *)this + 70), v6);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v6);
  }
  return (unsigned int)v4;
}
