/*
 * XREFs of ?OnGetItemCategory@CPercentCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x1802DBC20
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPercentCategorizer::OnGetItemCategory(
        CPercentCategorizer *this,
        struct ICategorizableItem *a2,
        struct IShellFolder2 *a3,
        struct tagPROPVARIANT *a4)
{
  const GUID *v6; // rcx
  struct ICategorizableItem *v7; // r9
  LONG v8; // ebx
  bool v9; // zf
  __int64 v10; // rax
  __int128 v11; // xmm0
  __int64 v12; // rax
  ULONG v13; // eax
  ULONG v14; // edx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-58h] BYREF
  __int128 v17; // [rsp+38h] [rbp-40h] BYREF
  int v18; // [rsp+48h] [rbp-30h]

  v6 = (const GUID *)((char *)this + 156);
  v7 = a2;
  v8 = -10;
  if ( *((_DWORD *)this + 43) || (v9 = IsEqualGUID(v6, &PKEY_Null.fmtid) == 0, v10 = 24LL, v9) )
    v10 = 156LL;
  v11 = *(_OWORD *)((char *)this + v10);
  v18 = *(_DWORD *)((char *)this + v10 + 16);
  v12 = *(_QWORD *)v7;
  v17 = v11;
  if ( (*(int (__fastcall **)(struct ICategorizableItem *, __int128 *, PROPVARIANT *))(v12 + 24))(v7, &v17, &propvarIn) >= 0 )
  {
    if ( propvarIn.vt >= 2u )
    {
      v13 = PropVariantToUInt32WithDefault(&propvarIn, 0);
      v14 = v13;
      if ( v13 <= 0x64 )
      {
        if ( *((_DWORD *)this + 38) )
          v14 = 100 - v13;
        v8 = 10 * (v14 / 0xA);
      }
    }
    PropVariantClear(&propvarIn);
  }
  a4->lVal = v8;
  a4->vt = 19;
  return 0LL;
}
