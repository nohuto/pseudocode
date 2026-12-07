/*
 * XREFs of IopInitializeReserveIrps
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     IopAllocateIrpWithExtension
 */

char __fastcall IopInitializeReserveIrps(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rcx
  unsigned int v4; // ebx
  IRP *IrpWithExtension; // rax
  char result; // al

  byte_140C5DCC0 = 42;
  IopReserveIrps = IopAllocateIrpWithExtension(a1, 42, 0);
  if ( IopReserveIrps )
  {
    dword_140C5DBE8 = 0;
    qword_140C5DC00 = (__int64)&qword_140C5DBF8;
    qword_140C5DBF8 = (__int64)&qword_140C5DBF8;
    word_140C5DBF0 = 1;
    byte_140C5DBF2 = 6;
    dword_140C5DBF4 = 0;
    qword_140C5DC08 = IopAllocateIrpWithExtension(v1, 42, 0);
    if ( qword_140C5DC08 )
    {
      dword_140C5DC10 = 0;
      qword_140C5DC28 = (__int64)&qword_140C5DC20;
      qword_140C5DC20 = (__int64)&qword_140C5DC20;
      word_140C5DC18 = 1;
      byte_140C5DC1A = 6;
      dword_140C5DC1C = 0;
      qword_140C5DC30 = IopAllocateIrpWithExtension(v2, 42, 0);
      if ( qword_140C5DC30 )
      {
        dword_140C5DC38 = 0;
        stru_140C5DC40.Header.WaitListHead.Blink = &stru_140C5DC40.Header.WaitListHead;
        v4 = 0;
        stru_140C5DC40.Header.WaitListHead.Flink = &stru_140C5DC40.Header.WaitListHead;
        LOWORD(stru_140C5DC40.Header.Lock) = 1;
        stru_140C5DC40.Header.Size = 6;
        stru_140C5DC40.Header.SignalState = 0;
        qword_140C5DCB8 = 0LL;
        while ( 1 )
        {
          IrpWithExtension = IopAllocateIrpWithExtension(v3, 42, 0);
          v3 = (__int64)IrpWithExtension;
          if ( !IrpWithExtension )
          {
            return 0;
          }
          if ( !v4 )
          {
            break;
          }
          if ( v4 == 1 )
          {
            qword_140C5DC88 = IrpWithExtension;
LABEL_11:
            ++v4;
          }
          else
          {
            ++v4;
            *(_QWORD *)&IrpWithExtension->Type = qword_140C5DCB8;
            qword_140C5DCB8 = IrpWithExtension;
            if ( v4 >= 8 )
            {
              dword_140C5DC60 = 0;
              qword_140C5DC80 = (__int64)&qword_140C5DC78;
              result = 1;
              qword_140C5DC78 = (__int64)&qword_140C5DC78;
              stru_140C5DCA0.Header.WaitListHead.Blink = &stru_140C5DCA0.Header.WaitListHead;
              stru_140C5DCA0.Header.WaitListHead.Flink = &stru_140C5DCA0.Header.WaitListHead;
              dword_140C5DC90 = 0;
              qword_140C5DC68 = 0LL;
              qword_140C5DC98 = 0LL;
              word_140C5DC70 = 1;
              byte_140C5DC72 = 6;
              dword_140C5DC74 = 0;
              LOWORD(stru_140C5DCA0.Header.Lock) = 1;
              stru_140C5DCA0.Header.Size = 6;
              stru_140C5DCA0.Header.SignalState = 0;
              return result;
            }
          }
        }
        Irp = IrpWithExtension;
        goto LABEL_11;
      }
    }
  }
  return 0;
}
