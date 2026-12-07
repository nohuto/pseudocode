/*
 * XREFs of ?GetCustomCommands@CConfirmationInterrupt@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$s_CreateInstance@VCAddRemoveProgramsCommand@@@CConfirmationCommandBase@@SAJIIW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@AEBU_GUID@@PEAPEAX@Z
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CConfirmationInterrupt::GetCustomCommands(
        CConfirmationInterrupt *this,
        const struct _GUID *a2,
        void **a3)
{
  int v5; // ebx
  const struct _GUID *v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  void *v14; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  v5 = -2147467263;
  if ( IsEqualGUID((CConfirmationInterrupt *)((char *)this + 20), STCONFIRM_RECYCLE_ARP)
    || IsEqualGUID(v8, STCONFIRM_PERMANENTDELETE_ARP) )
  {
    v14 = 0LL;
    v5 = CEnumerableObjectCollection::CreateInstance(v7, v6, &v14);
    if ( v5 >= 0 )
    {
      v15 = 0LL;
      v5 = CConfirmationCommandBase::s_CreateInstance<CAddRemoveProgramsCommand>(v10, v9, v11, v12, (__int64)&v15);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v14 + 40LL))(v14, v15);
        if ( v5 >= 0 )
        {
          v5 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v14)(v14, a2, a3);
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v15);
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v14);
  }
  return (unsigned int)v5;
}
