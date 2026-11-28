/*
 * XREFs of ?ReadPartitionTable@SC_MBR@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0010BE0
 * Callers:
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C00091A0 (-ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?SetPartition@SC_MBR@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1C0010F08 (-SetPartition@SC_MBR@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?CheckSum@MBR_HEADER@@QEAAKXZ @ 0x1C000732C (-CheckSum@MBR_HEADER@@QEAAKXZ.c)
 *     ?ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x1C00093EC (-ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     memmove @ 0x1C000B940 (memmove.c)
 *     memset @ 0x1C000BC00 (memset.c)
 *     ?Validate@MBR_ENTRY@@QEAAEK_K@Z @ 0x1C0010FFC (-Validate@MBR_ENTRY@@QEAAEK_K@Z.c)
 */

__int64 __fastcall SC_MBR::ReadPartitionTable(SC_DISK **this, struct SC_DISK_LAYOUT **a2)
{
  SC_DISK *v2; // rax
  unsigned int v3; // r15d
  const __m128i *v4; // rbp
  unsigned int v5; // edi
  unsigned int v6; // r12d
  __int64 Pool2; // rax
  struct SC_DISK_LAYOUT *v8; // rbx
  unsigned __int8 *v9; // rax
  unsigned __int8 *v10; // r13
  unsigned __int8 *v11; // r14
  __int64 v12; // rdi
  __int64 v13; // rsi
  char v14; // r12
  unsigned __int64 v15; // r8
  __int64 v16; // rdx
  int v17; // ecx
  unsigned int v18; // eax
  int v19; // ecx
  unsigned __int8 v20; // cf
  char v21; // al
  unsigned int v22; // r8d
  struct SC_DISK_LAYOUT *v23; // rax
  struct SC_DISK_LAYOUT *v24; // rsi
  unsigned int v26; // [rsp+20h] [rbp-68h]
  int Sectors; // [rsp+24h] [rbp-64h]
  char v30; // [rsp+A0h] [rbp+18h]
  unsigned int v31; // [rsp+A8h] [rbp+20h]

  v2 = *this;
  *a2 = 0LL;
  v31 = 0;
  v3 = 0;
  v30 = 0;
  v4 = (const __m128i *)*((_QWORD *)v2 + 33);
  v5 = 0;
  Sectors = 0;
  v6 = 0;
  v26 = 0;
  Pool2 = ExAllocatePool2(64LL, 624LL, 1833984851LL);
  v8 = (struct SC_DISK_LAYOUT *)Pool2;
  if ( !Pool2 )
    return (unsigned int)-1073741670;
  memset((void *)(Pool2 + 4), 0, 0x26CuLL);
  *(_DWORD *)v8 = 0;
  *((_DWORD *)v8 + 2) = v4[27].m128i_i32[2];
  *((_DWORD *)v8 + 3) = MBR_HEADER::CheckSum(v4);
  if ( v4[31].m128i_i16[7] != -21931 )
    goto LABEL_26;
  v9 = &v4[28].m128i_u8[2];
  while ( 2 )
  {
    v10 = 0LL;
    v11 = v9;
    v12 = 4LL;
    while ( 1 )
    {
      v13 = 18LL * v3;
      if ( *v11 == 5 || *v11 == 15 )
      {
        if ( v10 )
        {
          v14 = 1;
          v30 = 1;
          goto LABEL_18;
        }
        v10 = v11 - 4;
        v6 = v31;
      }
      if ( MBR_ENTRY::Validate((MBR_ENTRY *)(v11 - 4), v6, *((_QWORD *)*this + 31)) )
      {
        *((_DWORD *)v8 + 36 * v3 + 12) = 0;
        v15 = (v6 + (unsigned __int64)*((unsigned int *)v11 + 1)) << *((_DWORD *)*this + 60);
        *((_QWORD *)v8 + 18 * v3 + 7) = v15;
        v16 = *((unsigned int *)v11 + 2);
        v17 = *((_DWORD *)*this + 60);
        *((_DWORD *)v8 + 36 * v3 + 18) = -1;
        *((_QWORD *)v8 + 18 * v3 + 8) = v16 << v17;
        *((_BYTE *)v8 + 144 * v3 + 80) = *v11;
        *((_BYTE *)v8 + 144 * v3 + 81) = *(v11 - 4) == 0x80;
        v18 = *v11;
        if ( (unsigned __int8)v18 > 0xFu || (v19 = 32801, v20 = _bittest(&v19, v18), v21 = 0, !v20) )
          v21 = 1;
        v14 = v30;
        ++v3;
        *((_BYTE *)v8 + 8 * v13 + 82) = v21;
        *((_DWORD *)v8 + 2 * v13 + 21) = *((_DWORD *)v11 + 1);
        *((_QWORD *)v8 + v13 + 11) = *((unsigned int *)v8 + 2);
        *((_QWORD *)v8 + v13 + 12) = v15;
      }
      else
      {
        v14 = 1;
        v30 = 1;
      }
LABEL_18:
      v11 += 16;
      if ( !--v12 )
        break;
      v6 = v26;
    }
    v5 = Sectors;
    if ( v14 || !v10 )
    {
LABEL_26:
      *((_DWORD *)v8 + 1) = (v3 + 3) & 0xFFFFFFFC;
      *a2 = v8;
    }
    else
    {
      v22 = v31;
      v6 = *((_DWORD *)v10 + 2) + v31;
      if ( !v31 )
        v22 = *((_DWORD *)v10 + 2);
      v31 = v22;
      v26 = v6;
      v23 = (struct SC_DISK_LAYOUT *)ExAllocatePool2(64LL, 144 * v3 + 624, 1833984851LL);
      v24 = v23;
      if ( v23 )
      {
        memmove(v23, v8, (int)(144 * v3 + 48));
        memset((char *)v24 + 144 * v3 + 48, 0, 0x240uLL);
        ExFreePoolWithTag(v8, 0);
        v8 = v24;
        Sectors = SC_DISK::ReadSectors(*this, 1, v6, 0LL);
        v5 = Sectors;
        if ( Sectors >= 0 )
        {
          v9 = &v4[28].m128i_u8[2];
          if ( v4[31].m128i_i16[7] != -21931 )
            goto LABEL_26;
          continue;
        }
LABEL_29:
        ExFreePoolWithTag(v8, 0);
      }
      else
      {
        v5 = -1073741670;
        if ( v8 )
          goto LABEL_29;
      }
    }
    return v5;
  }
}
