/*
 * XREFs of SiGetBiosSystemPartition @ 0x180340D7C
 * Callers:
 *     SiGetFirmwareSystemPartition @ 0x18033EE28 (SiGetFirmwareSystemPartition.c)
 * Callees:
 *     swprintf_s @ 0x18016954C (swprintf_s.c)
 *     SiGetDriveLayoutInformation @ 0x18033F5D8 (SiGetDriveLayoutInformation.c)
 *     SiGetBiosSystemDisk @ 0x180340C10 (SiGetBiosSystemDisk.c)
 */

__int64 __fastcall SiGetBiosSystemPartition(wchar_t **a1)
{
  wchar_t *v2; // rsi
  int BiosSystemDisk; // ebx
  int DriveLayoutInformation; // eax
  PVOID v5; // rdi
  wchar_t *v6; // rax
  __int64 v7; // rax
  SIZE_T v8; // rbx
  wchar_t *Heap; // rax
  char *v10; // rax
  unsigned int i; // ecx
  wchar_t *Str; // [rsp+68h] [rbp+38h] BYREF
  PVOID P; // [rsp+70h] [rbp+40h] BYREF

  P = 0LL;
  v2 = 0LL;
  Str = 0LL;
  BiosSystemDisk = SiGetBiosSystemDisk((WCHAR **)&Str);
  if ( BiosSystemDisk < 0 )
    goto LABEL_21;
  DriveLayoutInformation = SiGetDriveLayoutInformation((const WCHAR *)Str, &P);
  v5 = P;
  BiosSystemDisk = DriveLayoutInformation;
  if ( DriveLayoutInformation >= 0 )
  {
    if ( !*(_DWORD *)P )
    {
      v6 = wcsstr(Str, L"\\Partition0");
      if ( v6 )
        *v6 = 0;
      v7 = -1LL;
      do
        ++v7;
      while ( Str[v7] );
      v8 = (unsigned int)(2 * v7 + 42);
      Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
      v5 = P;
      v2 = Heap;
      if ( !Heap )
      {
        BiosSystemDisk = -1073741670;
        goto LABEL_16;
      }
      v10 = (char *)P + 48;
      for ( i = 0; i < *((_DWORD *)P + 1); ++i )
      {
        if ( v10[33] )
        {
          swprintf_s(v2, v8 >> 1, L"%s\\Partition%lu", Str, *((_DWORD *)v10 + 6));
          *a1 = v2;
          BiosSystemDisk = 0;
          goto LABEL_16;
        }
        v10 += 144;
      }
    }
    BiosSystemDisk = -1073740718;
  }
LABEL_16:
  if ( v5 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( BiosSystemDisk < 0 && v2 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
LABEL_21:
  if ( Str )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Str);
  return (unsigned int)BiosSystemDisk;
}
