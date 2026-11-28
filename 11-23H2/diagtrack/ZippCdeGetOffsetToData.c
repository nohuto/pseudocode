/*
 * XREFs of ZippCdeGetOffsetToData @ 0x1803448A4
 * Callers:
 *     ZipCdeExtract @ 0x1803440F0 (ZipCdeExtract.c)
 * Callees:
 *     LogErrorFxn @ 0x1803420AC (LogErrorFxn.c)
 *     ZippCdeGetOffsetToLfh @ 0x18034495C (ZippCdeGetOffsetToLfh.c)
 *     ZippCdeReadLfh @ 0x180344CF4 (ZippCdeReadLfh.c)
 */

__int64 __fastcall ZippCdeGetOffsetToData(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // edx
  unsigned __int64 OffsetToLfh; // rsi
  int Lfh; // eax
  int v8; // edx
  unsigned __int64 v9; // rdx
  int v10; // r10d
  unsigned int v11; // r10d

  if ( !a1 || !a2 || !a3 )
  {
    v10 = -2147024809;
    goto LABEL_11;
  }
  OffsetToLfh = ZippCdeGetOffsetToLfh();
  if ( *(_DWORD *)(a1 + 120) != 67324752 )
  {
    Lfh = ZippCdeReadLfh(*(_QWORD *)a1, v5, OffsetToLfh, *(_QWORD *)(a1 + 176), a1 + 120);
    if ( Lfh < 0 )
    {
      v8 = Lfh;
LABEL_12:
      LogErrorFxn(a1, v8);
      return v11;
    }
  }
  v9 = *(unsigned __int16 *)(a1 + 152) + (unsigned __int64)*(unsigned __int16 *)(a1 + 154);
  if ( ~(v9 + 30) < OffsetToLfh )
  {
    v10 = -2147024883;
LABEL_11:
    v8 = v10;
    goto LABEL_12;
  }
  *a3 = OffsetToLfh + v9 + 30;
  return 0;
}
