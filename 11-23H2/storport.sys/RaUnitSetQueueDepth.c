/*
 * XREFs of RaUnitSetQueueDepth
 * Callers:
 *     RaidBusEnumeratorGetUnit
 *     RaidCreateUnit
 *     RaidStartUnit
 * Callees:
 *     McTemplateK0zquuuqqqt_EtwWriteTransfer
 */

__int64 __fastcall RaUnitSetQueueDepth(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ecx
  unsigned int v5; // ebx

  v4 = *(_DWORD *)(a1 + 660);
  v5 = -1073741823;
  if ( (_DWORD)a2 && (unsigned int)a2 <= (unsigned int)a3 )
  {
    *(_DWORD *)(a1 + 660) = a2;
  }
  else if ( (_DWORD)a2 != v4 )
  {
    return v5;
  }
  v5 = 0;
  *(_DWORD *)(a1 + 864) = a3;
  if ( (Microsoft_Windows_StorPortEnableBits & 0x10) != 0 )
  {
    McTemplateK0zquuuqqqt_EtwWriteTransfer(
      *(unsigned int *)(*(_QWORD *)(a1 + 24) + 56LL),
      a2,
      a3,
      *(const wchar_t **)(*(_QWORD *)(a1 + 24) + 48LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL),
      *(_BYTE *)(a1 + 96),
      *(_BYTE *)(a1 + 97),
      *(_BYTE *)(a1 + 98),
      v4,
      a2,
      a3,
      0);
  }
  return v5;
}
