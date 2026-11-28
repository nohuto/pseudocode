/*
 * XREFs of lz77_encode_window @ 0x1800CC71C
 * Callers:
 *     deflate_common @ 0x180034D20 (deflate_common.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lz77_encode_window(__int64 a1, int a2)
{
  __int64 v2; // r8
  int *v3; // r14
  __int64 v4; // rbp
  __int64 v6; // rcx
  __int64 v7; // rbp
  int v8; // r15d
  int v9; // r9d
  __int64 result; // rax
  __int64 v11; // [rsp+B0h] [rbp+8h] BYREF
  int v12; // [rsp+B8h] [rbp+10h] BYREF

  v2 = *(unsigned int *)(a1 + 148);
  v3 = (int *)(a1 + 156);
  v4 = *(_QWORD *)(a1 + 80);
  v6 = *(unsigned int *)(a1 + 5876);
  v7 = v2 + v4;
  v8 = *v3;
  v11 = v7;
  v12 = *(_DWORD *)(a1 + 5872) - v6;
  if ( *(_DWORD *)(a1 + 176) == 3 )
    v9 = 0;
  else
    v9 = *(_DWORD *)(a1 + 172);
  ((void (__fastcall *)(__int64 *, int *, __int64, __int64, _DWORD, _QWORD, _QWORD, _DWORD, __int64, __int64, __int64, __int64, int *, int, int))g_pfnIppsDeflateLZ77_8u)(
    &v11,
    v3,
    a1 + 152,
    v7,
    *(_DWORD *)(a1 + 68),
    *(_QWORD *)(a1 + 104),
    *(_QWORD *)(a1 + 96),
    *(_DWORD *)(a1 + 116),
    a1 + 188,
    a1 + 2480,
    v6 + *(_QWORD *)(a1 + 5864),
    *(_QWORD *)(a1 + 5880) + 2 * v6,
    &v12,
    v9,
    a2 != 0 ? 2 : 0);
  result = (unsigned int)(*(_DWORD *)(a1 + 5872) - v12);
  *(_DWORD *)(a1 + 148) += v8 - *v3;
  *(_DWORD *)(a1 + 5876) = result;
  return result;
}
