/*
 * XREFs of sub_18016D3EC @ 0x18016D3EC
 * Callers:
 *     sub_18016D5A0 @ 0x18016D5A0 (sub_18016D5A0.c)
 * Callees:
 *     sub_1800FDEBA @ 0x1800FDEBA (sub_1800FDEBA.c)
 *     sub_1800FE0D0 @ 0x1800FE0D0 (sub_1800FE0D0.c)
 *     sub_1800FE3DE @ 0x1800FE3DE (sub_1800FE3DE.c)
 *     sub_1800FE472 @ 0x1800FE472 (sub_1800FE472.c)
 *     sub_1800FE4F8 @ 0x1800FE4F8 (sub_1800FE4F8.c)
 */

ULONG __fastcall sub_18016D3EC(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rbp
  ULONG result; // eax
  NTSTATUS v9; // eax
  _DWORD *v10; // rcx
  unsigned int v11; // r8d
  __int64 v12; // r8
  unsigned int v13; // ebx
  _DWORD *v14; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v15; // [rsp+58h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a3 + 16);
  if ( !a4 )
    goto LABEL_7;
  result = sub_1800FE0D0(&v15, *(_QWORD *)(a2 + 40));
  if ( result )
    return result;
  v9 = sub_1800FE472(&v14, a1, 8u);
  if ( v9 < 0 )
    return RtlNtStatusToDosError(v9);
  v10 = v14;
  v11 = v15;
  v14[1] = *(_DWORD *)(a2 + 76);
  *v10 = ((v11 + 7) & 0xFFFFFFF8) + 8;
  v9 = sub_1800FE4F8(a1, *(char **)(a2 + 40), v11);
  if ( v9 < 0 )
    return RtlNtStatusToDosError(v9);
  v9 = sub_1800FE3DE(a1);
  if ( v9 < 0 )
    return RtlNtStatusToDosError(v9);
LABEL_7:
  v12 = *(_QWORD *)(a3 + 32);
  if ( v12 )
    return sub_1800FDEBA(a1, a2, v12);
  v13 = 0;
  if ( !*(_DWORD *)(v4 + 224) )
    return 0;
  while ( 1 )
  {
    result = sub_1800FDEBA(a1, a2, 32LL * v13 + v4 + 232);
    if ( result )
      break;
    if ( ++v13 >= *(_DWORD *)(v4 + 224) )
      return 0;
  }
  return result;
}
