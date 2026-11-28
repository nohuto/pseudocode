/*
 * XREFs of ?SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z @ 0x180086A80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRegistryVerbsContextMenu::SetAssocElement(
        CRegistryVerbsContextMenu *this,
        struct IAssociationElement *a2)
{
  struct IAssociationElement *v4; // rax
  struct IAssociationElement *v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v4 = (struct IAssociationElement *)*((_QWORD *)this + 7);
  if ( v4 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)a2 + 8LL))(a2);
      v4 = (struct IAssociationElement *)*((_QWORD *)this + 7);
    }
    v6 = v4;
    *((_QWORD *)this + 7) = a2;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v6);
  }
  if ( !*((_QWORD *)this + 8)
    && (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7))(
         *((_QWORD *)this + 7),
         &GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a,
         (__int64 *)&v6) >= 0 )
  {
    if ( (*(int (__fastcall **)(struct IAssociationElement *, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
           v6,
           &GUID_d960050c_f4e1_4294_ac4b_598913605923,
           &v7) >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v7 + 32LL))(v7, 131097LL, (char *)this + 64);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return 0LL;
}
