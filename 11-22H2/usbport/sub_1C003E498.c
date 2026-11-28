/*
 * XREFs of sub_1C003E498 @ 0x1C003E498
 * Callers:
 *     sub_1C003DD8C @ 0x1C003DD8C (sub_1C003DD8C.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0012818 @ 0x1C0012818 (sub_1C0012818.c)
 *     sub_1C0015500 @ 0x1C0015500 (sub_1C0015500.c)
 *     sub_1C00158E0 @ 0x1C00158E0 (sub_1C00158E0.c)
 *     sub_1C003A434 @ 0x1C003A434 (sub_1C003A434.c)
 */

void __fastcall sub_1C003E498(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // rsi
  _QWORD *v7; // rax
  _QWORD *v8; // r14
  int *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  KIRQL v12; // dl
  char v13; // al

  v3 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = sub_1C00158E0(a1, 5);
  v8 = v7;
  if ( v7 )
  {
    v9 = (int *)v7[8];
    sub_1C00117B0((ULONG_PTR)v9, *v9, 0x4F445052u);
  }
  else
  {
    v9 = 0LL;
  }
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_QWORD *)(v11 + 24) = 0LL;
    *(_DWORD *)v11 = 1937064551;
    *(_QWORD *)(v11 + 8) = v9;
    *(_QWORD *)(v11 + 16) = a3;
  }
  *(_DWORD *)a3 = sub_1C003A434(a1);
  *(_QWORD *)(a3 + 4) = MEMORY[0xFFFFF78000000014];
  *(_DWORD *)(a3 + 12) = sub_1C0012818(v3);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 5304));
  *(_DWORD *)(a3 + 16) = *(_DWORD *)(v3 + 5312);
  *(_DWORD *)(a3 + 20) = *(_DWORD *)(v3 + 5320);
  *(_DWORD *)(a3 + 24) = *(_DWORD *)(v3 + 5328);
  *(_DWORD *)(a3 + 28) = *(_DWORD *)(v3 + 5336);
  *(_WORD *)(a3 + 52) = 1024;
  *(_DWORD *)(a3 + 40) = *(_DWORD *)(v3 + 5364);
  *(_DWORD *)(a3 + 36) = *(_DWORD *)(v3 + 5360);
  *(_DWORD *)(a3 + 48) = *(_DWORD *)(v3 + 5368);
  *(_DWORD *)(a3 + 44) = *(_DWORD *)(v3 + 5372);
  if ( v9 )
  {
    v13 = *(_BYTE *)(a3 + 52);
    if ( v9[16] == 1 )
      v13 = 1;
    *(_BYTE *)(a3 + 52) = v13;
    *(_BYTE *)(a3 + 53) = *(_BYTE *)(v3 + 1324) & 2;
  }
  *(_DWORD *)(a3 + 32) = *(_DWORD *)(v3 + 5356);
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 5304), v12);
  *(_DWORD *)(a2 + 12) = 72;
  if ( v8 )
    sub_1C0015500(a1, v8, 5);
}
