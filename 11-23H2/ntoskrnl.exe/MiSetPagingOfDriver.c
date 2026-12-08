/*
 * XREFs of MiSetPagingOfDriver
 * Callers:
 *     MiEnablePagingTheExecutive
 *     MmPageEntireDriver
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiDriverPageMustStayResident
 *     MiFlushTbList
 *     MiGetAnyMultiplexedVm
 *     MiGetWsleContents
 *     MiInsertTbFlushEntry
 *     MiLockLoaderEntry
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiTrimSystemImagePages
 *     MiUnlockLoaderEntry
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWritePteShadow
 *     MiWriteWsle
 */

void __fastcall MiSetPagingOfDriver(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r15
  __int64 v5; // r14
  __int64 *v6; // rbp
  unsigned __int64 v7; // r12
  __int64 v8; // rbx
  unsigned __int64 v9; // rsi
  _KPROCESS *AnyMultiplexedVm; // r13
  unsigned __int8 v11; // al
  __int64 v12; // r14
  char WsleContents; // al
  __int64 v14; // r9
  __int16 v15; // cx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r14
  BOOL v18; // r15d
  __int64 v19; // r11
  int v20; // r8d
  PVOID v21; // rax
  int v22; // r8d
  int v23; // r8d
  BOOL HasShadow; // eax
  unsigned __int8 v25; // [rsp+20h] [rbp-128h]
  unsigned __int64 v27; // [rsp+30h] [rbp-118h] BYREF
  unsigned __int64 v28; // [rsp+38h] [rbp-110h]
  _QWORD v29[24]; // [rsp+40h] [rbp-108h] BYREF

  v3 = a3;
  v28 = a3;
  v5 = a1;
  memset(v29, 0, 0xB8uLL);
  v6 = 0LL;
  v29[3] = 0LL;
  v7 = (__int64)(a2 << 25) >> 16;
  v8 = 0LL;
  LODWORD(v29[1]) = 20;
  v9 = 0LL;
  AnyMultiplexedVm = (_KPROCESS *)MiGetAnyMultiplexedVm(1);
  MiLockLoaderEntry(v5 + 160, 2);
  v11 = MiLockWorkingSetShared(AnyMultiplexedVm);
  v25 = v11;
  if ( a2 <= v3 )
  {
    do
    {
      if ( !v9 || (a2 & 0xFFF) == 0 )
      {
        if ( v6 )
        {
          MiFlushTbList((__int64)v29);
          v8 += MiTrimSystemImagePages(v6, a2 - 8, v23);
          v6 = 0LL;
        }
        if ( v9 )
        {
          MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v9);
        }
        v9 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        MiLockPageTableInternal((__int64)AnyMultiplexedVm, v9, 0);
      }
      if ( !MiDriverPageMustStayResident(v5, a2) )
      {
        v12 = MI_READ_PTE_LOCK_FREE(a2);
        v27 = v12;
        if ( (v12 & 1) != 0 )
        {
          MI_READ_PTE_LOCK_FREE((unsigned __int64)&v27);
          WsleContents = MiGetWsleContents(0xFFFFFFFFFFLL, v7);
          if ( (WsleContents & 0xF) == 9 )
          {
            v15 = *(_WORD *)(v14 + 32);
            if ( v15 == 1 || v15 == 2 && (*(_BYTE *)(v14 + 34) & 8) != 0 )
            {
              v16 = a2;
              if ( v6 )
              {
                v16 = (unsigned __int64)v6;
              }
              v6 = (__int64 *)v16;
              MiWriteWsle(v16, v7, WsleContents & 0xF0 | 0xA);
              v17 = v12 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
              v18 = 0;
              v27 = v17;
              if ( MiPteInShadowRange(a2) )
              {
                HasShadow = MiPteHasShadow();
                v19 = 1LL;
                v18 = HasShadow;
              }
              else
              {
                v19 = 1LL;
              }
              *(_QWORD *)a2 = v17;
              if ( v18 )
              {
                MiWritePteShadow(a2);
              }
              MiInsertTbFlushEntry((__int64)v29, v7, v19, 0);
              v3 = v28;
            }
          }
        }
        else if ( (v12 & 0x400) != 0 && v6 )
        {
          MiFlushTbList((__int64)v29);
          v8 += MiTrimSystemImagePages(v6, a2 - 8, v22);
          v6 = 0LL;
        }
        v5 = a1;
      }
      a2 += 8LL;
      v7 += 4096LL;
    }
    while ( a2 <= v3 );
    if ( v6 )
    {
      MiFlushTbList((__int64)v29);
      v8 += MiTrimSystemImagePages(v6, v3, v20);
    }
    if ( v9 )
    {
      MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v9);
    }
    v11 = v25;
  }
  MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v11);
  MiUnlockLoaderEntry(v5 + 160, 2);
  if ( v8 )
  {
    v21 = *(PVOID *)(v5 + 48);
    if ( v21 == PsHalImageBase || v21 == PsNtosImageBase )
    {
      _InterlockedExchangeAdd((_DWORD *)&xmmword_140C65A10 + 2, v8);
    }
    else
    {
      _InterlockedExchangeAdd((_DWORD *)&xmmword_140C65A10 + 3, v8);
    }
  }
}
