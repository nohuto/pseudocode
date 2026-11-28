/*
 * XREFs of ?SHOpenControlPanel@@YAJPEBG0PEAUIUnknown@@@Z @ 0x18013E69C
 * Callers:
 *     ??R_lambda_7f891267008f91857a71cd52d09bf81e_@@QEBAXXZ @ 0x1801367C4 (--R_lambda_7f891267008f91857a71cd52d09bf81e_@@QEBAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHOpenControlPanel(const unsigned __int16 *a1, const unsigned __int16 *a2, struct IUnknown *a3)
{
  HRESULT v5; // ebx
  LPVOID v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = a3;
  v5 = CoCreateInstance(
         &GUID_06622d85_6856_4460_8de1_a81921b41c4b,
         0LL,
         1u,
         &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
         &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, const unsigned __int16 *, _QWORD))(*(_QWORD *)v7 + 24LL))(
           v7,
           a1,
           a2,
           0LL);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
