/*
 * XREFs of sub_1800EB218 @ 0x1800EB218
 * Callers:
 *     __FC_Report @ 0x1800F2180 (__FC_Report.c)
 * Callees:
 *     sub_180003074 @ 0x180003074 (sub_180003074.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_18013A374 @ 0x18013A374 (sub_18013A374.c)
 */

__int64 __fastcall sub_1800EB218(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        char a6,
        int a7,
        int a8,
        int a9,
        __int64 a10,
        __int64 a11)
{
  __int64 v11; // rcx
  __int64 v12; // rbx
  int v14; // [rsp+60h] [rbp-51h] BYREF
  int v15; // [rsp+68h] [rbp-49h] BYREF
  int v16; // [rsp+70h] [rbp-41h] BYREF
  int v17; // [rsp+78h] [rbp-39h] BYREF
  __int64 v18; // [rsp+80h] [rbp-31h] BYREF
  __int64 v19; // [rsp+90h] [rbp-21h] BYREF
  __int64 v20; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v21[4]; // [rsp+B0h] [rbp-1h] BYREF

  v11 = *(_QWORD *)(a1 + 112);
  v12 = a11;
  v21[0] = a5;
  v18 = a10;
  v17 = a2;
  v16 = a3;
  v15 = a4;
  v19 = 0LL;
  v20 = 0LL;
  v14 = 0;
  if ( !v11 )
    sub_18013A374(0LL);
  (*(void (__fastcall **)(__int64, int *, int *, int *, __int64 *, char *, int *, __int64 *, __int64 *, __int64 *, __int64))(*(_QWORD *)v11 + 32LL))(
    v11,
    &v17,
    &v16,
    &v15,
    v21,
    &a6,
    &v14,
    &v20,
    &v19,
    &v18,
    a11);
  return sub_180003074(v12);
}
