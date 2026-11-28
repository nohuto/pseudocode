/*
 * XREFs of ?_GetWmiService@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAUIWbemServices@@@Z @ 0x1800A2BB4
 * Callers:
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A2D04 (-_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z @ 0x1800A3384 (-_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_GetWmiService(IUnknown *this, IUnknown **a2)
{
  HRESULT v3; // ebx
  IUnknown *v4; // rcx
  LPVOID v5; // rcx
  IUnknown *pProxy; // [rsp+60h] [rbp+8h] BYREF
  LPVOID v8; // [rsp+68h] [rbp+10h] BYREF

  pProxy = this;
  *a2 = 0LL;
  v8 = 0LL;
  v3 = CoCreateInstance(&CLSID_WbemAdministrativeLocator, 0LL, 0x17u, &GUID_dc12a687_737f_11cf_884d_00aa004b2e24, &v8);
  if ( v3 >= 0 )
  {
    pProxy = 0LL;
    v3 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD, _QWORD, int, _QWORD, _QWORD, IUnknown **))(*(_QWORD *)v8 + 24LL))(
           v8,
           L"root\\StandardCimv2",
           0LL,
           0LL,
           0LL,
           128,
           0LL,
           0LL,
           &pProxy);
    if ( v3 < 0 || (v3 = CoSetProxyBlanket(pProxy, 0xAu, 0, 0LL, 3u, 3u, 0LL, 0), v3 < 0) )
    {
      v4 = pProxy;
    }
    else
    {
      v4 = 0LL;
      *a2 = pProxy;
    }
    if ( v4 )
    {
      pProxy = 0LL;
      ((void (__fastcall *)(IUnknown *))v4->Release)(v4);
    }
  }
  v5 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
