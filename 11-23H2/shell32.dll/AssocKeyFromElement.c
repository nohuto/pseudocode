/*
 * XREFs of AssocKeyFromElement
 * Callers:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ
 *     ?GetKey@CAssocArray@@UEAAJKW4ASSOCKEY@@PEBGPEAPEAUHKEY__@@@Z
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z
 *     ?QueryContextMenu@CClientExtractIcon@@UEAAJPEAUHMENU__@@IIII@Z
 *     ?TryRegisterApplicationAssoc@CAssocHandler@@UEAAJXZ
 *     IInitializeCommand_InitializeWithAssocElement
 *     SHGetAssocKeys
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall AssocKeyFromElement(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        unsigned int a2,
        __int64 a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF

  v5 = (**a1)(a1, &GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v8 + 32LL))(
           v8,
           &GUID_d960050c_f4e1_4294_ac4b_598913605923,
           &v7);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v7 + 32LL))(v7, a2, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
