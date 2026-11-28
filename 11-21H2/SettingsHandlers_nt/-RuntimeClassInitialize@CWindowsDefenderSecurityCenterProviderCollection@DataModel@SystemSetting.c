/*
 * XREFs of ?RuntimeClassInitialize@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@UEAAJXZ @ 0x1801A2FA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::RuntimeClassInitialize(
        SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection *this)
{
  LPVOID *ppv; // rbx
  __int64 v3; // rcx
  IUnknown **v4; // rbx
  __int64 v5; // rcx

  ppv = (LPVOID *)((char *)this + 232);
  v3 = *((_QWORD *)this + 29);
  if ( v3 )
  {
    *ppv = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  if ( CoCreateInstance(&CLSID_Dashboard, 0LL, 4u, &GUID_d71bece8_17b8_4636_832c_d010d4f847f7, ppv) >= 0
    && CoSetProxyBlanket((IUnknown *)*ppv, 0xFFFFFFFF, 0xFFFFFFFF, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 2u, 3u, 0LL, 0x20u) >= 0 )
  {
    v4 = (IUnknown **)((char *)this + 240);
    v5 = *((_QWORD *)this + 30);
    if ( v5 )
    {
      *v4 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    if ( CoCreateInstance(
           &CLSID_ManagementShield,
           0LL,
           4u,
           &GUID_dfd80d65_d501_43b2_a8ff_86617bd81ea7,
           (LPVOID *)this + 30) >= 0
      && CoSetProxyBlanket(*v4, 0xFFFFFFFF, 0xFFFFFFFF, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 2u, 3u, 0LL, 0x20u) >= 0 )
    {
      *((_BYTE *)this + 224) = 1;
    }
  }
  return 0LL;
}
