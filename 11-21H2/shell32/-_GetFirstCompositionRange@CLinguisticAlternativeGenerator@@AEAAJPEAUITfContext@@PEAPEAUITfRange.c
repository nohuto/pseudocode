/*
 * XREFs of ?_GetFirstCompositionRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfContext@@PEAPEAUITfRange@@@Z @ 0x18046ED58
 * Callers:
 *     ?_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@@Z @ 0x18046EED8 (-_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLinguisticAlternativeGenerator::_GetFirstCompositionRange(
        CLinguisticAlternativeGenerator *this,
        struct ITfContext *a2,
        struct ITfRange **a3)
{
  int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64 *); // rdi
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64, __int64 *, int *); // rdi
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  int v14; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct ITfContext *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_d40c8aae_ac92_4fc7_9a11_0ee0e23aa39b,
         &v13);
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    v5 = v13;
    v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 32LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
    v4 = v6(v5, &v12);
    if ( v4 >= 0 )
    {
      v11 = 0LL;
      v7 = v12;
      v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v12 + 32LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
      v4 = v8(v7, 1LL, &v11, &v14);
      if ( v4 >= 0 )
      {
        if ( v14 )
          v4 = (*(__int64 (__fastcall **)(__int64, struct ITfRange **))(*(_QWORD *)v11 + 32LL))(v11, a3);
        else
          v4 = 0;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  }
  v9 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v4;
}
