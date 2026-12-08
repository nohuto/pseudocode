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
  __int64 *v5; // rsi
  unsigned __int64 v6; // rdi
  __int64 v7; // r15
  struct _KPRCB *CurrentPrcb; // r8
  __int64 CachedResidentAvailable; // rdx
  bool v10; // zf
  signed __int32 v11; // eax
  int v12; // ebx
  int PfnChannel; // eax

  if ( *(_BYTE *)(a1 + 24) )
  {
    v3 = 2LL;
    v4 = a2 > 2 ? 1LL : MiLargePageSizes[a2];
    MiGetUltraMapping((unsigned __int64 *)a1, a2, v4, 2);
    _InterlockedDecrement(&dword_140C685EC);
    v5 = (__int64 *)(a1 + 8);
    v6 = 0LL;
    do
    {
      v7 = *v5;
      if ( *v5 != -1 )
      {
        if ( byte_140C65BA9 )
        {
          v12 = *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((48 * v7) >> 4)) + 2);
          PfnChannel = MiGetPfnChannel(48 * v7 - 0x220000000000LL);
          MiManageUltraSpacePageTable(
            (__int64 *)(48 * v7 - 0x220000000000LL),
            (PfnChannel << byte_140C65B4E) | (v12 << byte_140C65B4D) | v7 & dword_140C65BB8,
            1);
        }
        else
        {
          MiReleaseFreshPage(48 * v7 - 0x220000000000LL);
          ++v6;
        }
        *v5 = -1LL;
      }
      ++v5;
      --v3;
    }
    while ( v3 );
    *(_BYTE *)(a1 + 24) = 0;
    if ( v6 )
    {
      MiReturnCommit((__int64)&MiSystemPartition, v6);
      CurrentPrcb = KeGetCurrentPrcb();
      CachedResidentAvailable = (int)CurrentPrcb->CachedResidentAvailable;
      if ( (_DWORD)CachedResidentAvailable == -1 )
      {
        goto LABEL_27;
      }
      if ( v6 + CachedResidentAvailable <= 0x100 )
      {
        do
        {
          if ( v6 >= 0x80000 )
          {
            break;
          }
          v11 = _InterlockedCompareExchange(
                  (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                  CachedResidentAvailable + v6,
                  CachedResidentAvailable);
          v10 = (_DWORD)CachedResidentAvailable == v11;
          LODWORD(CachedResidentAvailable) = v11;
          if ( v10 )
          {
            return;
          }
        }
        while ( v11 != -1 && v6 + v11 <= 0x100 );
      }
      if ( (int)CachedResidentAvailable > 192
        && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                                192,
                                                CachedResidentAvailable) )
      {
        v6 += (int)CachedResidentAvailable - 192;
      }
      if ( v6 )
      {
LABEL_27:
        _InterlockedExchangeAdd64(&qword_140C6F880, v6);
      }
    }
  }
}
