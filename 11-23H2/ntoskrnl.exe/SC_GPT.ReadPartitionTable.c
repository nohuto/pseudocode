/*
 * XREFs of ?ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 * Callers:
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 *     ?SetPartition@SC_GPT@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_KKE@Z
 *     ?Free@SC_ENV@@SAXPEAX@Z
 *     ?ReadEntries@SC_GPT@@AEAAJPEAVGPT_HEADER@@PEAPEAVGPT_ENTRY@@@Z
 *     ?ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z
 *     memset
 */

__int64 __fastcall SC_GPT::ReadPartitionTable(SC_DISK **this, struct SC_DISK_LAYOUT **a2)
{
  __int64 v4; // rbx
  unsigned int v5; // ebp
  unsigned int v6; // edi
  int Header; // esi
  SC_DISK *v8; // rdx
  int v9; // ecx
  unsigned int v10; // ecx
  SIZE_T v11; // rbp
  char *v12; // rax
  char *v13; // rdi
  struct GPT_ENTRY *v14; // r10
  __int64 v16; // rbp
  unsigned int v17; // r11d
  char *v18; // r9
  __int64 v19; // rax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  int v24; // ecx
  struct GPT_ENTRY *v25; // [rsp+40h] [rbp+8h] BYREF

  v25 = 0LL;
  v4 = *((_QWORD *)*this + 33);
  *a2 = 0LL;
  v5 = 2 - ((*((_BYTE *)*this + 200) & 1) != 0);
  v6 = 0;
  do
  {
    Header = SC_GPT::ReadHeader(this, v6, (struct GPT_HEADER *)v4);
    if ( Header >= 0 )
    {
      Header = SC_GPT::ReadEntries(this, (struct GPT_HEADER *)v4, &v25);
      if ( Header >= 0 )
      {
        goto LABEL_6;
      }
    }
    ++v6;
  }
  while ( v6 < v5 );
  if ( Header < 0 )
  {
LABEL_13:
    v14 = v25;
    goto LABEL_14;
  }
LABEL_6:
  v8 = *this;
  v9 = *((_DWORD *)*this + 50);
  if ( (v9 & 1) != 0 || v6 || *(_QWORD *)(v4 + 32) == *((_QWORD *)v8 + 31) - 1LL )
  {
    v10 = v9 & 0xFFFFFFFD;
  }
  else
  {
    v10 = v9 | 2;
  }
  *((_DWORD *)v8 + 50) = v10;
  v11 = (unsigned int)(144 * *(_DWORD *)(v4 + 80) + 48);
  v12 = (char *)SC_ENV::Allocate(v11);
  v13 = v12;
  if ( !v12 )
  {
    Header = -1073741670;
    goto LABEL_13;
  }
  memset(v12, 0, v11);
  v14 = v25;
  v16 = 0LL;
  *(_DWORD *)v13 = 1;
  v17 = 0;
  *(_OWORD *)(v13 + 8) = *(_OWORD *)(v4 + 56);
  *((_QWORD *)v13 + 3) = *(_QWORD *)(v4 + 40) << *((_DWORD *)*this + 60);
  *((_QWORD *)v13 + 4) = (*(_QWORD *)(v4 + 48) - *(_QWORD *)(v4 + 40) + 1LL) << *((_DWORD *)*this + 60);
  for ( *((_DWORD *)v13 + 10) = *(_DWORD *)(v4 + 80); v17 < *(_DWORD *)(v4 + 80); ++v17 )
  {
    v18 = (char *)v14 + 128 * (unsigned __int64)v17;
    v19 = *(_QWORD *)v18 - *(_QWORD *)&NullGuid.Data1;
    if ( *(_QWORD *)v18 == *(_QWORD *)&NullGuid.Data1 )
    {
      v19 = *((_QWORD *)v18 + 1) - *(_QWORD *)NullGuid.Data4;
    }
    if ( v19 )
    {
      v20 = *((_QWORD *)v18 + 4);
      v21 = *((_QWORD *)v18 + 5);
      if ( v20 <= v21 && v20 >= *(_QWORD *)(v4 + 40) && v21 <= *(_QWORD *)(v4 + 48) )
      {
        v22 = 18 * v16;
        *(_DWORD *)&v13[8 * v22 + 48] = 1;
        *(_QWORD *)&v13[8 * v22 + 56] = *((_QWORD *)v18 + 4) << *((_DWORD *)*this + 60);
        v23 = *((_QWORD *)v18 + 5) - *((_QWORD *)v18 + 4) + 1LL;
        v24 = *((_DWORD *)*this + 60);
        *(_DWORD *)&v13[8 * v22 + 72] = -1;
        *(_QWORD *)&v13[8 * v22 + 64] = v23 << v24;
        v16 = (unsigned int)(v16 + 1);
        *(_OWORD *)&v13[8 * v22 + 80] = *(_OWORD *)v18;
        *(_OWORD *)&v13[8 * v22 + 96] = *((_OWORD *)v18 + 1);
        *(_QWORD *)&v13[8 * v22 + 112] = *((_QWORD *)v18 + 6);
        *(_OWORD *)&v13[8 * v22 + 120] = *(_OWORD *)(v18 + 56);
        *(_OWORD *)&v13[8 * v22 + 136] = *(_OWORD *)(v18 + 72);
        *(_OWORD *)&v13[8 * v22 + 152] = *(_OWORD *)(v18 + 88);
        *(_OWORD *)&v13[8 * v22 + 168] = *(_OWORD *)(v18 + 104);
        *(_QWORD *)&v13[8 * v22 + 184] = *((_QWORD *)v18 + 15);
      }
    }
  }
  *((_DWORD *)v13 + 1) = v16;
  *a2 = (struct SC_DISK_LAYOUT *)v13;
LABEL_14:
  if ( v14 )
  {
    SC_ENV::Free(v14);
  }
  return (unsigned int)Header;
}
