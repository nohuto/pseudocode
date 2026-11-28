/*
 * XREFs of ?_GetExecute@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B3908
 * Callers:
 *     ?QueryObject@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802B2820 (-QueryObject@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     IInitializeCommand_InitializeWithAssocElement @ 0x1802A30D4 (IInitializeCommand_InitializeWithAssocElement.c)
 */

__int64 __fastcall CAssocShellVerbElement::_GetExecute(CAssocShellVerbElement *this, const struct _GUID *a2, void **a3)
{
  int v6; // ebx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = SHCoCreateInstance(0LL, &CLSID_ExecuteAssociation, 0LL, &GUID_e157c3a1_a532_4de2_9480_1452b7426eee, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, unsigned __int64))(*(_QWORD *)ppv + 24LL))(
           ppv,
           ((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
    if ( v6 >= 0 )
    {
      v6 = IInitializeCommand_InitializeWithAssocElement(
             (__int64)ppv,
             (__int64)this + 48,
             (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))(((unsigned __int64)this + 8) & -(__int64)(this != 0LL)));
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, a2, a3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
