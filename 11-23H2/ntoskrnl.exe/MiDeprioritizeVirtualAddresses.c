/*
 * XREFs of MiDeprioritizeVirtualAddresses
 * Callers:
 *     HvTrimHive
 *     MiDeprioritizeVad
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MI_WSLE_LOG_ACCESS
 *     MiDemoteCombinedPte
 *     MiFreeWsleList
 *     MiGetPfnPriority
 *     MiGetWsleContents
 *     MiInsertTbFlushEntry
 *     MiLockLowestValidPageTable
 *     MiLockWorkingSetShared
 *     MiTbFlushType
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUpdatePfnPriority
 */

__int64 __fastcall MiDeprioritizeVirtualAddresses(unsigned __int64 a1, __int64 a2, __int64 a3, char a4)
{
  int v8; // eax
  unsigned __int64 v9; // rsi
  unsigned __int64 valid; // r15
  __int64 v11; // rcx
  char v12; // al
  __int64 v13; // rdx
  unsigned __int64 v14; // rdi
  __int64 v15; // rdi
  char v16; // r13
  __int64 v17; // r8
  char v19; // [rsp+20h] [rbp-E0h]
  int v20; // [rsp+28h] [rbp-D8h] BYREF
  int v21; // [rsp+2Ch] [rbp-D4h]
  unsigned __int64 v22; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v24[24]; // [rsp+40h] [rbp-C0h] BYREF

  memset(v24, 0, 0xB8uLL);
  v8 = MiTbFlushType(a3);
  v24[2] = 0LL;
  v24[3] = 0LL;
  LODWORD(v24[0]) = v8;
  v21 = dword_140C680A8;
  WORD2(v24[0]) = 4;
  LODWORD(v24[1]) = 20;
  v9 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  valid = 0LL;
  v22 = v9 + 8 * a2;
  v12 = MiLockWorkingSetShared(v11);
  v19 = v12;
  if ( v9 >= v22 )
  {
    goto LABEL_32;
  }
  do
  {
    v14 = v9 >> 9;
    if ( valid )
    {
      if ( valid == (v14 & 0x7FFFFFFFF8LL) - 0x98000000000LL )
      {
        goto LABEL_9;
      }
      if ( HIDWORD(v24[1]) )
      {
        MiFreeWsleList(a3, (__int64)v24, 0);
      }
      MiUnlockPageTableInternal(a3, valid);
    }
    valid = MiLockLowestValidPageTable(a3, v9, &v23);
    if ( valid != (v14 & 0x7FFFFFFFF8LL) - 0x98000000000LL )
    {
      MiUnlockPageTableInternal(a3, valid);
      valid = 0LL;
      v9 = (v9 & 0xFFFFFFFFFFFFF000uLL) + 4088;
      goto LABEL_26;
    }
LABEL_9:
    if ( (*(_BYTE *)v9 & 1) != 0 )
    {
      v15 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(v9) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      v16 = MiGetWsleContents(0xFFFFFFFFFFLL, (__int64)(v9 << 25) >> 16) & 0xF;
      if ( v16 != 9 )
      {
        if ( !_bittest64((const signed __int64 *)(v15 + 40), 0x28u) )
        {
          v17 = *(_QWORD *)(v15 + 8);
          if ( v17 > 0 )
          {
            MiDemoteCombinedPte(a3, v9, v17 | 0x8000000000000000uLL);
          }
        }
        if ( (a4 & 8) == 0 && (a4 & 7) != (unsigned int)MiGetPfnPriority(v15) )
        {
          v20 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v15 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v20);
            }
            while ( *(__int64 *)(v15 + 24) < 0 );
          }
          MiUpdatePfnPriority(v15, a4 & 7, 1LL);
          _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
        if ( (a4 & 0x10) != 0 && v16 != 8 )
        {
          if ( v21 )
          {
            MI_WSLE_LOG_ACCESS(a3, v9);
          }
          MiInsertTbFlushEntry((__int64)v24, (__int64)(v9 << 25) >> 16, 1LL, 0);
          if ( HIDWORD(v24[1]) == LODWORD(v24[1]) )
          {
            MiFreeWsleList(a3, (__int64)v24, 0);
          }
        }
      }
    }
LABEL_26:
    v9 += 8LL;
  }
  while ( v9 < v22 );
  if ( valid )
  {
    if ( HIDWORD(v24[1]) )
    {
      MiFreeWsleList(a3, (__int64)v24, 0);
    }
    MiUnlockPageTableInternal(a3, valid);
  }
  v12 = v19;
LABEL_32:
  LOBYTE(v13) = v12;
  return MiUnlockWorkingSetShared(a3, v13);
}
