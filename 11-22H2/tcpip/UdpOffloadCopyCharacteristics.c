/*
 * XREFs of UdpOffloadCopyCharacteristics @ 0x1C009E720
 * Callers:
 *     UdpNlClientAddInterface @ 0x1C009E620 (UdpNlClientAddInterface.c)
 *     UdpNlClientUpdateInterface @ 0x1C009E690 (UdpNlClientUpdateInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpOffloadCopyCharacteristics(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rax

  *(_BYTE *)a2 = *(_BYTE *)(a3 + 10);
  result = *(unsigned __int16 *)(a1 + 24);
  if ( (_WORD)result == 2 )
  {
    v4 = *(_QWORD *)(a3 + 32);
    *(_QWORD *)(a2 + 4) = *(_QWORD *)v4;
    result = *(unsigned int *)(v4 + 8);
    *(_DWORD *)(a2 + 12) = result;
  }
  else if ( (_WORD)result == 23 )
  {
    result = *(_QWORD *)(a3 + 32);
    *(_OWORD *)(a2 + 16) = *(_OWORD *)(result + 12);
  }
  return result;
}
