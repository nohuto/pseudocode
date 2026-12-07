/*
 * XREFs of MiDeleteUltraMapContext
 * Callers:
 *     MiDeleteUltraThreadContext
 *     MiGetUltraMdlContext
 *     MiReclaimUnusedUltraMdlMaps
 * Callees:
 *     MiGetPfnChannel
 *     MiGetUltraMapping
 *     MiManageUltraSpacePageTable
 *     MiReleaseFreshPage
 *     MiReturnCommit
 *     MiSearchNumaNodeTable
 */

void __fastcall MiDeleteUltraMapContext(__int64 a1, unsigned int a2)
{
  __int64 v3; // rbp
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 *v7; // rsi
  unsigned __int64 v8; // rdi
  __int64 v9; // r15
  struct _KPRCB *CurrentPrcb; // r8
  __int64 CachedResidentAvailable; // rdx
  bool v12; // zf
  signed __int32 v13; // eax
  int v14; // ebx
  int PfnChannel; // eax

  if ( *(_BYTE *)(a1 + 24) )
  {
    v3 = 2LL;
    v4 = a2 > 2 ? 1LL : MiLargePageSizes[a2];
    MiGetUltraMapping((unsigned __int64 *)a1, a2, v4, 2);
    _InterlockedDecrement(&dword_140C685EC);
    v7 = (__int64 *)(a1 + 8);
    v8 = 0LL;
    do
    {
      v9 = *v7;
      if ( *v7 != -1 )
      {
        if ( byte_140C65BA9 )
        {
          v14 = *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((48 * v9) >> 4)) + 2);
          PfnChannel = MiGetPfnChannel(48 * v9 - 0x220000000000LL);
          MiManageUltraSpacePageTable(
            (__int64 *)(48 * v9 - 0x220000000000LL),
            (PfnChannel << byte_140C65B4E) | (v14 << byte_140C65B4D) | v9 & dword_140C65BB8,
            1);
        }
        else
        {
          MiReleaseFreshPage(48 * v9 - 0x220000000000LL);
          ++v8;
        }
        *v7 = -1LL;
      }
      ++v7;
      --v3;
    }
    while ( v3 );
    *(_BYTE *)(a1 + 24) = 0;
    if ( v8 )
    {
      MiReturnCommit((__int64)&MiSystemPartition, v8, v5, v6);
      CurrentPrcb = KeGetCurrentPrcb();
      CachedResidentAvailable = (int)CurrentPrcb->CachedResidentAvailable;
      if ( (_DWORD)CachedResidentAvailable == -1 )
      {
        goto LABEL_27;
      }
      if ( v8 + CachedResidentAvailable <= 0x100 )
      {
        do
        {
          if ( v8 >= 0x80000 )
          {
            break;
          }
          v13 = _InterlockedCompareExchange(
                  (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                  CachedResidentAvailable + v8,
                  CachedResidentAvailable);
          v12 = (_DWORD)CachedResidentAvailable == v13;
          LODWORD(CachedResidentAvailable) = v13;
          if ( v12 )
          {
            return;
          }
        }
        while ( v13 != -1 && v8 + v13 <= 0x100 );
      }
      if ( (int)CachedResidentAvailable > 192
        && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                                192,
                                                CachedResidentAvailable) )
      {
        v8 += (int)CachedResidentAvailable - 192;
      }
      if ( v8 )
      {
LABEL_27:
        _InterlockedExchangeAdd64(&qword_140C6F880, v8);
      }
    }
  }
}
