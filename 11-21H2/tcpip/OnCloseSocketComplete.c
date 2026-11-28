/*
 * XREFs of OnCloseSocketComplete @ 0x1C01C8B40
 * Callers:
 *     FseWskCloseIrpCompletionRoutine @ 0x1C01C6EB0 (FseWskCloseIrpCompletionRoutine.c)
 * Callees:
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     FseFreeSocketOpContext @ 0x1C01C6CA4 (FseFreeSocketOpContext.c)
 *     WPP_SF_qqd @ 0x1C01C78F0 (WPP_SF_qqd.c)
 */

void __fastcall OnCloseSocketComplete(_QWORD *P, __int64 a2)
{
  char *v2; // rax
  __int64 v3; // rbx
  bool v4; // r14
  KIRQL v5; // r12
  __int64 v6; // r13
  _QWORD *v7; // rdi
  char v8; // bp
  __int64 v9; // r8
  char v10; // al
  __int64 v11; // rsi
  volatile LONG *v12; // r15
  KIRQL v13; // al
  KIRQL v14; // cl
  char v15; // dl
  char v16; // al
  __int64 v17; // r13
  KIRQL v18; // [rsp+70h] [rbp+8h]

  v2 = (char *)P[4];
  v3 = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = a2;
  v7 = P;
  v8 = *v2;
  v9 = (__int64)(v2 + 32);
  v10 = *v2;
  if ( !v10 )
    v3 = v9;
  v11 = v9 & -(__int64)(v10 != 0);
  if ( !v8 )
    v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)(v3 + 136) + 80LL));
  v12 = (volatile LONG *)(v11 + 12);
  if ( !v8 )
    v12 = (volatile LONG *)(v3 + 48);
  v13 = ExAcquireSpinLockExclusive(v12);
  v18 = v13;
  v14 = v13;
  if ( v8 )
  {
    v15 = *(_BYTE *)(v11 + 9);
    *(_QWORD *)v11 = 0LL;
    *(_BYTE *)(v11 + 8) = 0;
    if ( v15 )
    {
      ExReleaseSpinLockExclusive(v12, v13);
      FseFreeSocketOpContext(v7);
      v7 = 0LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_fc74f16e82d53104dbf7c0517b5b56e6_Traceguids,
          *(_DWORD *)(v6 + 48));
      KeSetEvent((PRKEVENT)(v11 + 24), 0, 0);
      goto LABEL_19;
    }
  }
  else
  {
    *(_DWORD *)(v3 + 16) |= 0x10u;
    v16 = *(_BYTE *)(v3 + 32);
    v17 = *(_QWORD *)(v3 + 136);
    *(_QWORD *)v3 = 0LL;
    *(_DWORD *)(v3 + 12) = 0;
    *(_DWORD *)(v3 + 20) = 0;
    if ( v16 )
    {
      KeSetEvent((PRKEVENT)(v3 + 144), 0, 0);
      v14 = v18;
    }
    else
    {
      v4 = *(_BYTE *)(v3 + 8) == 0;
    }
    *(_DWORD *)(v17 + 1160) = 0;
    *(_DWORD *)(v17 + 60) = 0;
    v6 = a2;
  }
  ExReleaseSpinLockExclusive(v12, v14);
  if ( !v8 )
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)(v3 + 136) + 80LL), v5);
LABEL_19:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    if ( v8 )
      v3 = v11;
    WPP_SF_qqd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_fc74f16e82d53104dbf7c0517b5b56e6_Traceguids,
      v3,
      v7,
      *(_DWORD *)(v6 + 48));
  }
  if ( !v4 )
  {
    if ( v7 )
      FseFreeSocketOpContext(v7);
  }
}
