/*
 * XREFs of ?_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180459058
 * Callers:
 *     ?_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180459240 (-_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z @ 0x18045A088 (-_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180012DF0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18020F498 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CObservableItem::_GetRemappedPropertyName(
        CObservableItem *this,
        const unsigned __int16 *a2,
        HSTRING *a3)
{
  HSTRING v5; // rbx
  __int64 v6; // r14
  __int64 (__fastcall *v7)(__int64, CObservableItem *, PVOID, _BYTE *, HSTRING *); // rdi
  unsigned int v8; // r8d
  HSTRING_HEADER *v9; // rax
  int v10; // edi
  HSTRING v11; // rax
  HSTRING_HEADER v13; // [rsp+30h] [rbp-40h] BYREF
  const unsigned __int16 *v14; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v15[8]; // [rsp+58h] [rbp-18h] BYREF
  HSTRING v16; // [rsp+60h] [rbp-10h] BYREF

  v14 = a2;
  v5 = 0LL;
  *a3 = 0LL;
  v15[0] = 0;
  v16 = 0LL;
  v6 = *((_QWORD *)this + 25);
  if ( v6
    && (v7 = *(__int64 (__fastcall **)(__int64, CObservableItem *, PVOID, _BYTE *, HSTRING *))(*(_QWORD *)v6 + 48LL),
        WindowsDeleteString(0LL),
        v16 = 0LL,
        v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v13, &v14, v8),
        v10 = v7(v6, this, v9[1].Reserved.Reserved1, v15, &v16),
        v10 >= 0)
    && v15[0]
    || (v10 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
                (Microsoft::WRL::Wrappers::HString *)&v16,
                &v14),
        v10 >= 0) )
  {
    v11 = v16;
    v16 = 0LL;
    *a3 = v11;
  }
  else
  {
    v5 = v16;
  }
  WindowsDeleteString(v5);
  return (unsigned int)v10;
}
