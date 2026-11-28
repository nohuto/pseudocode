/*
 * XREFs of ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180054E70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DPA_EnumCallback @ 0x1800721C0 (DPA_EnumCallback.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::QueryService(
        CImmersiveMonitorManager *this,
        HMONITOR a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        IUnknown *punk)
{
  IUnknown *v9; // rbx
  void **v10; // r14
  int v11; // eax
  void ***v13; // rdi
  void **v14; // rdi
  __int64 pData; // [rsp+20h] [rbp-38h] BYREF
  int v16; // [rsp+28h] [rbp-30h]
  HMONITOR v17; // [rsp+30h] [rbp-28h]
  IUnknown *v18; // [rsp+60h] [rbp+8h] BYREF

  v9 = 0LL;
  v10 = (void **)&punk->__vftable;
  punk->__vftable = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  punk = 0LL;
  if ( !*((_BYTE *)this + 280) )
  {
    LODWORD(v9) = -2147019873;
    ReleaseSRWLockExclusive(&SRWLock);
    goto LABEL_8;
  }
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
    punk = 0LL;
    pData = 0LL;
    v16 = 0;
    v17 = a2;
    DPA_EnumCallback(*((HDPA *)this + 17), CImmersiveMonitorManager::s_FindMonitorCallback, &pData);
    if ( pData )
      v11 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))(pData + 16))(
              *(_QWORD *)(pData + 16),
              &GUID_00000000_0000_0000_c000_000000000046,
              &punk);
    else
      v11 = -2147023728;
    LODWORD(v9) = v11;
  }
  else
  {
    v13 = (void ***)*((_QWORD *)this + 38);
    if ( v13 )
    {
      v14 = *v13;
      if ( v14 )
      {
        (*((void (__fastcall **)(void **))*v14 + 1))(v14);
        v9 = punk;
      }
      v18 = v9;
      punk = (IUnknown *)v14;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v18);
      ReleaseSRWLockExclusive(&SRWLock);
      goto LABEL_7;
    }
  }
  ReleaseSRWLockExclusive(&SRWLock);
  if ( (int)v9 >= 0 )
LABEL_7:
    LODWORD(v9) = IUnknown_QueryService(punk, a3, a4, v10);
LABEL_8:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
  return (unsigned int)v9;
}
