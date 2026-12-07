/*
 * XREFs of ?_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CObservableItem::_GetRemappedPropertyName(
        CObservableItem *this,
        const unsigned __int16 *a2,
        HSTRING *a3)
{
  HSTRING v5; // rbx
  __int64 v6; // r14
  __int64 (__fastcall *v7)(__int64, CObservableItem *, _QWORD, _BYTE *, HSTRING *); // rdi
  __int64 v8; // rax
  HRESULT v9; // edi
  HSTRING v10; // rax
  _BYTE v12[32]; // [rsp+30h] [rbp-40h] BYREF
  const unsigned __int16 *v13; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v14[8]; // [rsp+58h] [rbp-18h] BYREF
  HSTRING v15; // [rsp+60h] [rbp-10h] BYREF

  v13 = a2;
  v5 = 0LL;
  *a3 = 0LL;
  v14[0] = 0;
  v15 = 0LL;
  v6 = *((_QWORD *)this + 25);
  if ( v6
    && (v7 = *(__int64 (__fastcall **)(__int64, CObservableItem *, _QWORD, _BYTE *, HSTRING *))(*(_QWORD *)v6 + 48LL),
        WindowsDeleteString(0LL),
        v15 = 0LL,
        v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v12, &v13),
        v9 = v7(v6, this, *(_QWORD *)(v8 + 24), v14, &v15),
        v9 >= 0)
    && v14[0]
    || (v9 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&v15, &v13), v9 >= 0) )
  {
    v10 = v15;
    v15 = 0LL;
    *a3 = v10;
  }
  else
  {
    v5 = v15;
  }
  WindowsDeleteString(v5);
  return (unsigned int)v9;
}
