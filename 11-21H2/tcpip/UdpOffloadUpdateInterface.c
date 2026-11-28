/*
 * XREFs of UdpOffloadUpdateInterface @ 0x1C00A6844
 * Callers:
 *     UdpNlClientUpdateInterface @ 0x1C00A6820 (UdpNlClientUpdateInterface.c)
 * Callees:
 *     UdpOffloadCopyCharacteristics @ 0x1C00A68E0 (UdpOffloadCopyCharacteristics.c)
 */

void __fastcall UdpOffloadUpdateInterface(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _BYTE *v4; // rbx
  __int16 v7; // ax
  const void *v8; // rcx
  const void *v9; // rdx
  SIZE_T v10; // r8

  if ( !a4 )
  {
    v4 = *(_BYTE **)(a2 + 32);
    if ( !v4 )
    {
      _InterlockedIncrement(&UdpUsoEpoch);
      return;
    }
    if ( *v4 != *(_BYTE *)(a3 + 10) )
      goto LABEL_8;
    v7 = *(_WORD *)(a1 + 24);
    if ( v7 == 2 )
    {
      v9 = *(const void **)(a3 + 32);
      v8 = v4 + 4;
      v10 = 12LL;
    }
    else
    {
      if ( v7 != 23 )
        goto LABEL_9;
      v8 = v4 + 16;
      v9 = (const void *)(*(_QWORD *)(a3 + 32) + 12LL);
      v10 = 16LL;
    }
    if ( RtlCompareMemory(v8, v9, v10) )
LABEL_8:
      _InterlockedIncrement(&UdpUsoEpoch);
LABEL_9:
    UdpOffloadCopyCharacteristics(a1, v4, a3);
  }
}
