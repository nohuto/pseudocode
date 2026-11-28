/*
 * XREFs of ?v_Initialize@CImmersiveWindowFactory@@EEAAJPEAUIImmersiveMonitor@@PEBUtagRECT@@@Z @ 0x1801E02A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadOrientationPreference@CImmersiveWindowFactory@@AEAAJXZ @ 0x1801DFDF0 (-_LoadOrientationPreference@CImmersiveWindowFactory@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowFactory::v_Initialize(
        CImmersiveWindowFactory *this,
        IUnknown *punk,
        const struct tagRECT *a3)
{
  HRESULT v3; // ebx
  void *v6; // rcx
  void *v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  if ( a3 )
  {
    *(struct tagRECT *)((char *)this + 116) = *a3;
LABEL_9:
    CImmersiveWindowFactory::_LoadOrientationPreference(this);
    return (unsigned int)v3;
  }
  v8 = 0LL;
  v3 = IUnknown_QueryService(punk, &guidService, &GUID_53b23e1b_25e2_4886_9fb6_744b8f15571c, &v8);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(void *, IUnknown *, _QWORD, _QWORD, char *))(*(_QWORD *)v8 + 40LL))(
           v8,
           punk,
           *((_QWORD *)this + 17),
           0LL,
           (char *)this + 116);
  v6 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v3 >= 0 )
    goto LABEL_9;
  return (unsigned int)v3;
}
