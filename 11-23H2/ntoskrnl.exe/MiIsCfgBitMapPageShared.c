/*
 * XREFs of MiIsCfgBitMapPageShared
 * Callers:
 *     MiMarkSharedImageCfgBits
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiFastLockLeafPageTable
 *     MiGetAnyMultiplexedVm
 *     MiGetLeafVa
 *     MiGetProtoPteAddress
 *     MiIsPrototypePteVadLookup
 *     MiLockWorkingSetShared
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

__int64 __fastcall MiIsCfgBitMapPageShared(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rsi
  _KPROCESS *v5; // rbp
  unsigned __int8 v6; // r15
  unsigned __int64 v7; // rbx
  unsigned __int64 LeafVa; // rax
  unsigned int v9; // r14d
  char *AnyMultiplexedVm; // rdi
  __int64 v11; // rbx
  unsigned __int64 v12; // rdi
  signed __int64 v13; // rbx
  __int64 ProtoPteAddress; // rsi
  unsigned __int64 v16; // rax
  __int64 v17; // [rsp+20h] [rbp-118h] BYREF
  __int128 v18; // [rsp+28h] [rbp-110h] BYREF
  int v19; // [rsp+40h] [rbp-F8h] BYREF
  __int16 v20; // [rsp+44h] [rbp-F4h]
  char v21; // [rsp+46h] [rbp-F2h]
  unsigned __int8 v22; // [rsp+47h] [rbp-F1h]
  __int64 v23; // [rsp+48h] [rbp-F0h]
  __int64 v24; // [rsp+50h] [rbp-E8h]
  char *v25; // [rsp+58h] [rbp-E0h]
  __int64 v26; // [rsp+60h] [rbp-D8h]
  __int64 v27; // [rsp+68h] [rbp-D0h]
  _BYTE v28[112]; // [rsp+70h] [rbp-C8h] BYREF
  __int64 (__fastcall *v29)(__int64); // [rsp+E0h] [rbp-58h]
  __int128 *v30; // [rsp+E8h] [rbp-50h]

  v4 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v5 = (_KPROCESS *)((char *)KeGetCurrentThread()->ApcState.Process + 1664);
  v6 = MiLockWorkingSetShared(v5);
  v20 = 0;
  v18 = 0LL;
  v21 = 0;
  v23 = 0LL;
  memset(v28, 0, sizeof(v28));
  v19 = 2145;
  v7 = (__int64)(v4 << 25) >> 16;
  LeafVa = MiGetLeafVa(v7);
  v9 = 1;
  if ( LeafVa < 0xFFFF800000000000uLL || LeafVa >= qword_140C6A618 && LeafVa <= qword_140C67130 )
  {
    AnyMultiplexedVm = (char *)&KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[26];
  }
  else
  {
    AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
  }
  if ( (unsigned int)MiFastLockLeafPageTable((__int64)AnyMultiplexedVm, v7, 0) )
  {
    v11 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  else
  {
    v19 |= 4u;
    v30 = &v18;
    v24 = 0LL;
    v25 = AnyMultiplexedVm;
    LOBYTE(v20) = v20 & 0xE3 | 4;
    v29 = MiGetNextPageTableTail;
    v22 = v6;
    v26 = (__int64)(v4 << 25) >> 16;
    v27 = v26;
    MiWalkPageTables((__int64)&v19);
    v11 = *((_QWORD *)&v18 + 1);
  }
  if ( v4 != v11 )
  {
    v9 = 3;
    goto LABEL_10;
  }
  v12 = ((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v17 = MI_READ_PTE_LOCK_FREE(v4);
  v13 = v17;
  if ( !v17 )
  {
    v9 = 2;
    goto LABEL_8;
  }
  ProtoPteAddress = MiGetProtoPteAddress(a2, a1 >> 12, 0, &v18);
  if ( (v17 & 1) == 0 )
  {
    if ( (v17 & 0x400) != 0 )
    {
      if ( MiIsPrototypePteVadLookup(v17) )
      {
        goto LABEL_8;
      }
      if ( qword_140C65C00 )
      {
        if ( (v17 & 0x10) != 0 )
        {
          v13 = v17 & 0xFFFFFFFFFFFFFFEFuLL;
        }
        else
        {
          v13 = ~qword_140C65C00 & v17;
        }
      }
      if ( ProtoPteAddress == v13 >> 16 )
      {
        goto LABEL_8;
      }
    }
    goto LABEL_17;
  }
  v16 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v17) >> 12) & 0xFFFFFFFFFFLL)
      - 0x220000000000LL;
  if ( *(__int64 *)(v16 + 40) >= 0 || (*(_QWORD *)(v16 + 8) | 0x8000000000000000uLL) != ProtoPteAddress )
  {
LABEL_17:
    v9 = 0;
  }
LABEL_8:
  if ( v12 )
  {
    MiUnlockPageTableInternal((__int64)v5, v12);
  }
LABEL_10:
  MiUnlockWorkingSetShared((__int64)v5, v6);
  return v9;
}
