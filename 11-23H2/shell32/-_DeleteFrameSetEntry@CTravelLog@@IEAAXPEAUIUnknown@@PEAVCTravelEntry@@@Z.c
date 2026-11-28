/*
 * XREFs of ?_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z @ 0x180481CD0
 * Callers:
 *     ?DeleteEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@@Z @ 0x1804805B0 (-DeleteEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@@Z.c)
 *     ?DeleteIndexEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x180480690 (-DeleteIndexEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z @ 0x180480770 (-DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z.c)
 * Callees:
 *     ?Size@CTravelEntry@@QEAAKXZ @ 0x180052488 (-Size@CTravelEntry@@QEAAKXZ.c)
 *     ?CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z @ 0x1801C6180 (-CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z.c)
 *     ?RemoveSelf@CTravelEntry@@QEAAXXZ @ 0x180481724 (-RemoveSelf@CTravelEntry@@QEAAXXZ.c)
 */

void __fastcall CTravelLog::_DeleteFrameSetEntry(CTravelLog *this, struct IUnknown *a2, struct CTravelEntry *a3)
{
  struct CTravelEntry *v3; // rbx
  struct CTravelEntry *v6; // rax
  BOOL v7; // edi
  CTravelEntry *v8; // rbp
  CTravelEntry *v9; // rbp

  if ( a3 )
  {
    v3 = a3;
    v6 = a3;
    v7 = 1;
    while ( v6 != *((struct CTravelEntry **)this + 5) )
    {
      v6 = (struct CTravelEntry *)*((_QWORD *)v6 + 16);
      if ( !v6 )
      {
        do
        {
          v8 = v3;
          v3 = (struct CTravelEntry *)*((_QWORD *)v3 + 16);
          v7 = v7 && *((_DWORD *)v8 + 9) == 2;
          *((_DWORD *)this + 8) -= CTravelEntry::Size(v8);
          CTravelEntry::RemoveSelf(v8);
        }
        while ( v3 && !(unsigned int)CTravelEntry::CanInvoke(v3, a2, v7) );
        return;
      }
    }
    do
    {
      if ( v3 == *((struct CTravelEntry **)this + 7) )
        *((_QWORD *)this + 7) = *((_QWORD *)v3 + 16);
      v9 = v3;
      v3 = (struct CTravelEntry *)*((_QWORD *)v3 + 15);
      v7 = v7 && *((_DWORD *)v9 + 9) == 2;
      *((_DWORD *)this + 8) -= CTravelEntry::Size(v9);
      CTravelEntry::RemoveSelf(v9);
    }
    while ( v3 && !(unsigned int)CTravelEntry::CanInvoke(v3, a2, v7) );
  }
}
