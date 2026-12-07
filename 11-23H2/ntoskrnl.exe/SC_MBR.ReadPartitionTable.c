/*
 * XREFs of ?ReadPartitionTable@SC_MBR@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 * Callers:
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 *     ?SetPartition@SC_MBR@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_KKE@Z
 *     ?CheckSum@MBR_HEADER@@QEAAKXZ
 *     ?Free@SC_ENV@@SAXPEAX@Z
 *     ?ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z
 *     ?Validate@MBR_ENTRY@@QEAAEK_K@Z
 *     memmove
 *     memset
 */

__int64 __fastcall SC_MBR::ReadPartitionTable(SC_DISK **this, struct SC_DISK_LAYOUT **a2)
{
  int v2; // r12d
  unsigned int v3; // r15d
  const __m128i *v4; // r13
  unsigned int v5; // edi
  char *v6; // rax
  char *v7; // rbx
  unsigned __int8 *v8; // rax
  unsigned __int8 *v9; // rbp
  unsigned int v10; // edi
  unsigned __int8 *v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rsi
  int v14; // eax
  MBR_ENTRY *v15; // rcx
  char v16; // al
  unsigned __int64 v17; // r8
  __int64 v18; // rdx
  int v19; // ecx
  unsigned int v20; // eax
  int v21; // ecx
  unsigned __int8 v22; // cf
  char v23; // al
  int v24; // eax
  unsigned int v25; // ebp
  char *v26; // rax
  char *v27; // rsi
  int Sectors; // [rsp+20h] [rbp-78h]
  __int64 v30; // [rsp+28h] [rbp-70h]
  MBR_ENTRY *v31; // [rsp+30h] [rbp-68h]
  char v34; // [rsp+B0h] [rbp+18h]
  unsigned int v35; // [rsp+B8h] [rbp+20h]
  unsigned int v36; // [rsp+B8h] [rbp+20h]

  v34 = 0;
  v2 = 0;
  Sectors = 0;
  v3 = 0;
  v35 = 0;
  v4 = (const __m128i *)*((_QWORD *)*this + 33);
  v5 = 0;
  *a2 = 0LL;
  v6 = (char *)SC_ENV::Allocate(0x270uLL);
  v7 = v6;
  if ( !v6 )
  {
    return (unsigned int)-1073741670;
  }
  memset(v6 + 4, 0, 0x26CuLL);
  *(_DWORD *)v7 = 0;
  *((_DWORD *)v7 + 2) = v4[27].m128i_i32[2];
  *((_DWORD *)v7 + 3) = MBR_HEADER::CheckSum(v4);
  if ( v4[31].m128i_i16[7] != -21931 )
  {
    goto LABEL_27;
  }
  v8 = &v4[28].m128i_u8[2];
  while ( 2 )
  {
    v9 = 0LL;
    v10 = v35;
    v11 = v8;
    v30 = 4LL;
    v12 = 4LL;
    do
    {
      v13 = 18LL * v3;
      if ( *v11 == 5 || *v11 == 15 )
      {
        if ( v9 )
        {
          v16 = 1;
          v34 = 1;
          goto LABEL_19;
        }
        v9 = v11 - 4;
        v14 = v2;
        v15 = (MBR_ENTRY *)(v11 - 4);
      }
      else
      {
        v14 = v10;
        v15 = (MBR_ENTRY *)(v11 - 4);
      }
      v31 = v15;
      v36 = v14;
      if ( MBR_ENTRY::Validate(v15, v14, *((_QWORD *)*this + 31)) )
      {
        *(_DWORD *)&v7[144 * v3 + 48] = 0;
        v17 = (v36 + (unsigned __int64)*((unsigned int *)v11 + 1)) << *((_DWORD *)*this + 60);
        *(_QWORD *)&v7[144 * v3 + 56] = v17;
        v18 = *((unsigned int *)v11 + 2);
        v19 = *((_DWORD *)*this + 60);
        *(_DWORD *)&v7[144 * v3 + 72] = -1;
        *(_QWORD *)&v7[144 * v3 + 64] = v18 << v19;
        v7[144 * v3 + 80] = *v11;
        v7[144 * v3 + 81] = *(_BYTE *)v31 == 0x80;
        v20 = *v11;
        if ( (unsigned __int8)v20 > 0xFu || (v21 = 32801, v22 = _bittest(&v21, v20), v23 = 0, !v22) )
        {
          v23 = 1;
        }
        v7[144 * v3++ + 82] = v23;
        *(_DWORD *)&v7[8 * v13 + 84] = *((_DWORD *)v11 + 1);
        *(_DWORD *)&v7[8 * v13 + 88] = *((_DWORD *)v7 + 2);
        v16 = v34;
        *(_DWORD *)&v7[8 * v13 + 92] = 0;
        *(_QWORD *)&v7[8 * v13 + 96] = v17;
      }
      else
      {
        v16 = 1;
        v34 = 1;
      }
      v12 = v30;
LABEL_19:
      v11 += 16;
      v30 = --v12;
    }
    while ( v12 );
    v5 = Sectors;
    if ( v16 || !v9 )
    {
LABEL_27:
      *((_DWORD *)v7 + 1) = (v3 + 3) & 0xFFFFFFFC;
      *a2 = (struct SC_DISK_LAYOUT *)v7;
    }
    else
    {
      v24 = *((_DWORD *)v9 + 2);
      v25 = v24 + v2;
      if ( !v2 )
      {
        v2 = v24;
      }
      v35 = v25;
      v26 = (char *)SC_ENV::Allocate(144 * v3 + 624);
      v27 = v26;
      if ( v26 )
      {
        memmove(v26, v7, (int)(144 * v3 + 48));
        memset(&v27[144 * v3 + 48], 0, 0x240uLL);
        SC_ENV::Free(v7);
        v7 = v27;
        Sectors = SC_DISK::ReadSectors(*this, 1, v25, 0LL);
        v5 = Sectors;
        if ( Sectors >= 0 )
        {
          v8 = &v4[28].m128i_u8[2];
          if ( v4[31].m128i_i16[7] != -21931 )
          {
            goto LABEL_27;
          }
          continue;
        }
LABEL_30:
        SC_ENV::Free(v7);
      }
      else
      {
        v5 = -1073741670;
        if ( v7 )
        {
          goto LABEL_30;
        }
      }
    }
    return v5;
  }
}
