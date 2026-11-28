/*
 * XREFs of SiGetBiosSystemDisk @ 0x180305E14
 * Callers:
 *     SiGetBiosSystemPartition @ 0x180305F80 (SiGetBiosSystemPartition.c)
 * Callees:
 *     SiIsWinPeHardDiskZeroUfdBoot @ 0x18030611C (SiIsWinPeHardDiskZeroUfdBoot.c)
 *     SiOpenArcNameObject @ 0x18030625C (SiOpenArcNameObject.c)
 */

__int64 __fastcall SiGetBiosSystemDisk(WCHAR **a1)
{
  WCHAR *v2; // rsi
  NTSTATUS v3; // ebx
  HANDLE v4; // rdi
  NTSTATUS v5; // eax
  WCHAR *Heap; // rax
  unsigned __int64 v7; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-10h] BYREF
  ULONG DataWritten; // [rsp+68h] [rbp+38h] BYREF
  HANDLE SymLinkObjHandle; // [rsp+70h] [rbp+40h]

  SymLinkObjHandle = 0LL;
  v2 = 0LL;
  if ( !(unsigned __int8)SiIsWinPeHardDiskZeroUfdBoot()
    || (v3 = SiOpenArcNameObject(L"\\ArcName\\multi(0)disk(0)rdisk(1)"), v3 == -1073740718) )
  {
    v3 = SiOpenArcNameObject(L"\\ArcName\\multi(0)disk(0)rdisk(0)");
  }
  if ( v3 < 0 )
  {
    v4 = SymLinkObjHandle;
  }
  else
  {
    DataWritten = 0;
    RtlInitUnicodeString(&DestinationString, 0LL);
    v4 = SymLinkObjHandle;
    v5 = NtQuerySymbolicLinkObject(SymLinkObjHandle, &DestinationString, &DataWritten);
    v3 = v5;
    if ( v5 == -1073741789 )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, DataWritten + 2LL);
      v4 = SymLinkObjHandle;
      v2 = Heap;
      if ( Heap )
      {
        DestinationString.MaximumLength = DataWritten;
        DestinationString.Buffer = Heap;
        v3 = NtQuerySymbolicLinkObject(SymLinkObjHandle, &DestinationString, 0LL);
        if ( v3 >= 0 )
        {
          v7 = (unsigned __int64)DestinationString.Length >> 1;
          *a1 = v2;
          v2[v7] = 0;
        }
      }
      else
      {
        v3 = -1073741670;
      }
    }
    else if ( v5 >= 0 )
    {
      v3 = -1073741823;
    }
  }
  if ( v4 )
    NtClose(v4);
  if ( v3 < 0 && v2 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
  return (unsigned int)v3;
}
