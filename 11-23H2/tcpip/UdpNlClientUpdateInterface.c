/*
 * XREFs of UdpNlClientUpdateInterface @ 0x1C009EE10
 * Callers:
 *     <none>
 * Callees:
 *     UdpOffloadCopyCharacteristics @ 0x1C009EEA0 (UdpOffloadCopyCharacteristics.c)
 */

void __fastcall UdpNlClientUpdateInterface(__int64 *a1, __int64 a2, int a3)
{
  __int64 v3; // r10
  __int64 v5; // rdx
  __int16 v6; // ax
  __int64 v7; // r8
  unsigned __int64 v8; // rcx
  __int64 v9; // r8

  v3 = *a1;
  if ( !a3 )
  {
    v5 = *(_QWORD *)(a1[1] + 32);
    if ( !v5 )
    {
      _InterlockedIncrement(&UdpUsoEpoch);
      return;
    }
    if ( *(_BYTE *)v5 == *(_BYTE *)(a2 + 10) )
    {
      v6 = *(_WORD *)(v3 + 24);
      if ( v6 == 2 )
      {
        v9 = *(_QWORD *)(a2 + 32);
        v8 = *(_QWORD *)(v5 + 4) - *(_QWORD *)v9;
        if ( !v8 )
          v8 = *(unsigned int *)(v5 + 12) - (unsigned __int64)*(unsigned int *)(v9 + 8);
      }
      else
      {
        if ( v6 != 23 )
        {
LABEL_9:
          UdpOffloadCopyCharacteristics(v3, v5, a2);
          return;
        }
        v7 = *(_QWORD *)(a2 + 32);
        v8 = *(_QWORD *)(v5 + 16) - *(_QWORD *)(v7 + 12);
        if ( !v8 )
          v8 = *(_QWORD *)(v5 + 24) - *(_QWORD *)(v7 + 20);
      }
      if ( !v8 )
        goto LABEL_9;
    }
    _InterlockedIncrement(&UdpUsoEpoch);
    goto LABEL_9;
  }
}
