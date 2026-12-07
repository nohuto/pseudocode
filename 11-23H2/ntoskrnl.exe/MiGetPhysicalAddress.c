/*
 * XREFs of MiGetPhysicalAddress
 * Callers:
 *     MmGetPhysicalAddress
 *     RtlMarkHiberPhase
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MI_READ_PTE_LOCK_FREE
 *     MiFillPteHierarchy
 *     MiGetSystemRegionType
 *     MiQueuePinDriverAddressLog
 *     MiSetNonPagedPoolNoSteal
 *     MiVaToPfnEx
 */

__int64 __fastcall MiGetPhysicalAddress(unsigned __int64 a1, _QWORD *a2, _DWORD *a3)
{
  int v6; // eax
  __int64 v7; // rbx
  __int64 v8; // rdx
  unsigned __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rbx
  int SystemRegionType; // edi
  unsigned __int64 v13; // rdi
  bool v14; // zf
  unsigned __int64 v15; // rdi
  unsigned int v16; // esi
  __int64 result; // rax
  struct _LIST_ENTRY *Flink; // rax
  __int64 v19; // rax
  char v20; // r9
  __int64 v21; // rax
  __int64 v22; // [rsp+18h] [rbp-40h]
  _OWORD v23[3]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v24; // [rsp+70h] [rbp+18h] BYREF

  *a3 = 0;
  memset(v23, 0, 32);
  MiFillPteHierarchy(a1, (unsigned __int64 *)v23);
  v6 = MI_IS_PHYSICAL_ADDRESS(a1);
  v7 = v6;
  if ( v6 )
  {
    v13 = MiVaToPfnEx(a1);
    v14 = (MI_READ_PTE_LOCK_FREE(*((_QWORD *)v23 + v7)) & 0x800) == 0;
  }
  else
  {
    v8 = 4LL;
    do
    {
      v9 = *(&v22 + v8--);
      v10 = *(_QWORD *)v9;
      if ( v9 >= 0xFFFFF6FB7DBED000uLL
        && v9 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1 )
      {
        if ( (v10 & 1) == 0 )
        {
          return 0LL;
        }
        if ( (v10 & 0x20) == 0 || (v10 & 0x42) == 0 )
        {
          Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
          if ( Flink )
          {
            v19 = *((_QWORD *)&Flink->Flink + ((v9 >> 3) & 0x1FF));
            v20 = v10 | 0x20;
            if ( (v19 & 0x20) == 0 )
            {
              v20 = v10;
            }
            LOBYTE(v10) = v20;
            if ( (v19 & 0x42) != 0 )
            {
              LOBYTE(v10) = v20 | 0x42;
            }
          }
        }
      }
      if ( (v10 & 1) == 0 )
      {
        return 0LL;
      }
    }
    while ( v8 != 1 );
    v24 = MI_READ_PTE_LOCK_FREE(*(unsigned __int64 *)&v23[0]);
    v11 = v24;
    SystemRegionType = MiGetSystemRegionType(a1);
    if ( SystemRegionType == 12 )
    {
      MiQueuePinDriverAddressLog(a1, v11, 0);
    }
    if ( (v11 & 1) == 0 )
    {
      return 0LL;
    }
    if ( SystemRegionType == 5 )
    {
      MiSetNonPagedPoolNoSteal(*(volatile signed __int64 **)&v23[0]);
      v21 = MI_READ_PTE_LOCK_FREE(*(unsigned __int64 *)&v23[0]);
      LOWORD(v11) = v21;
      v24 = v21;
    }
    v13 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v24) >> 12) & 0xFFFFFFFFFFLL;
    v14 = (v11 & 0x800) == 0;
  }
  if ( !v14 )
  {
    *a3 = 1;
  }
  v15 = v13 << 12;
  v16 = v15 + (a1 & 0xFFF);
  v24 = __PAIR64__(HIDWORD(v15), v16);
  result = 1LL;
  *a2 = __PAIR64__(HIDWORD(v15), v16);
  return result;
}
