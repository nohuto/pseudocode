/*
 * XREFs of sub_1800FDEBA @ 0x1800FDEBA
 * Callers:
 *     sub_18016D3EC @ 0x18016D3EC (sub_18016D3EC.c)
 * Callees:
 *     sub_1800FE3DE @ 0x1800FE3DE (sub_1800FE3DE.c)
 *     sub_1800FE472 @ 0x1800FE472 (sub_1800FE472.c)
 *     sub_1800FE4F8 @ 0x1800FE4F8 (sub_1800FE4F8.c)
 */

ULONG __fastcall sub_1800FDEBA(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS v6; // eax
  _DWORD *v8; // rcx
  __int64 v9; // r8
  _QWORD *v10; // rdx
  _DWORD *v11; // [rsp+48h] [rbp+20h] BYREF

  v6 = sub_1800FE472(&v11, a1, 8LL);
  if ( v6 < 0 )
    return RtlNtStatusToDosError(v6);
  v8 = v11;
  *v11 = *(_DWORD *)(a3 + 16);
  v8[1] = ((*(_DWORD *)(a3 + 16) + 7) & 0xFFFFFFF8) + 8;
  v9 = *(unsigned int *)(a3 + 16);
  v10 = (_QWORD *)(*(unsigned int *)(a3 + 28) + a2 + 56);
  if ( (*(_BYTE *)(a3 + 8) & 1) != 0 )
  {
    v10 = (_QWORD *)*v10;
    if ( !v10 )
    {
      LODWORD(v11) = 0;
      v9 = 4LL;
      v10 = &v11;
    }
  }
  v6 = sub_1800FE4F8(a1, v10, v9);
  if ( v6 < 0 )
    return RtlNtStatusToDosError(v6);
  v6 = sub_1800FE3DE(a1);
  if ( v6 < 0 )
    return RtlNtStatusToDosError(v6);
  else
    return 0;
}
