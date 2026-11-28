/*
 * XREFs of sub_1800E83FC @ 0x1800E83FC
 * Callers:
 *     sub_1800EAFE0 @ 0x1800EAFE0 (sub_1800EAFE0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E83FC(
        __int64 (__fastcall **a1)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _BYTE *),
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4,
        _QWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        _QWORD *a8,
        _QWORD *a9,
        _QWORD *a10,
        __int64 a11)
{
  __int64 (__fastcall *v12)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _BYTE *); // rbp
  __int64 v15; // rcx
  _BYTE v17[8]; // [rsp+60h] [rbp-88h] BYREF
  _BYTE v18[104]; // [rsp+68h] [rbp-80h] BYREF
  _BYTE *v19; // [rsp+D0h] [rbp-18h]

  v12 = *a1;
  v15 = *(_QWORD *)(a11 + 112);
  if ( v15 )
  {
    v19 = v18;
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v15 + 16LL))(v15, v18);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a11 + 112) + 24LL))(*(_QWORD *)(a11 + 112));
    *(_QWORD *)(a11 + 112) = 0LL;
  }
  else
  {
    v19 = 0LL;
  }
  return v12(*a2, *a3, *a4, *a5, *a6, *a7, *a8, *a9, *a10, v17);
}
