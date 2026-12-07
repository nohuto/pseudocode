/*
 * XREFs of ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z
 * Callers:
 *     ?CreatePartitionTable@SC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z
 *     ?SetPartition@SC_GPT@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_KKE@Z
 *     ?ComputeChs@MBR_ENTRY@@QEAAXPEAU_DISK_GEOMETRY@@@Z
 *     ?CreateGuid@SC_ENV@@SAJPEAU_GUID@@@Z
 *     ?Free@SC_ENV@@SAXPEAX@Z
 *     ?ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z
 *     ?WriteSectors@SC_DISK@@QEAAJK_KPEAX@Z
 *     memset
 *     RtlComputeCrc32
 */

__int64 __fastcall SC_GPT::WritePartitionTable(SC_DISK **this, struct SC_DISK_LAYOUT *a2, char a3)
{
  SC_DISK *v4; // rdx
  __int64 v6; // rbp
  unsigned int v7; // ecx
  int Header; // ebx
  unsigned int v9; // r8d
  unsigned int v10; // r15d
  unsigned int v11; // r11d
  unsigned __int64 v12; // r10
  unsigned int v13; // r15d
  int v14; // r14d
  unsigned int v15; // r9d
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  unsigned int v19; // eax
  __int64 v20; // rbx
  __int64 v21; // rbx
  SIZE_T v22; // r13
  char *v23; // rax
  char *v24; // r14
  __int64 v25; // r9
  __int64 v26; // rcx
  char *v27; // r13
  __int64 v28; // r12
  __int64 v29; // rbx
  int v30; // ecx
  __int64 v31; // rax
  __int64 v32; // rax
  __int128 v33; // xmm0
  ULONG32 v34; // eax
  char *v35; // r9
  SC_DISK *v36; // rcx
  int v37; // edi
  __int64 v38; // r8
  struct _GUID *v39; // rcx
  __int64 v40; // rax
  unsigned __int64 v41; // r8
  unsigned int v42; // eax
  __int64 v43; // rdx
  unsigned int v44; // eax
  __int64 v45; // rbx
  __int64 v46; // rax
  ULONG v47; // r8d
  __int64 v48; // rbx
  int v50; // [rsp+20h] [rbp-68h]
  int v51; // [rsp+24h] [rbp-64h]
  unsigned __int64 v52; // [rsp+28h] [rbp-60h]
  unsigned __int64 v53; // [rsp+30h] [rbp-58h]
  char *Buffer; // [rsp+40h] [rbp-48h]
  int v55; // [rsp+90h] [rbp+8h]
  __int64 v56; // [rsp+90h] [rbp+8h]
  unsigned int v58; // [rsp+A8h] [rbp+20h]

  v51 = 0;
  v4 = *this;
  v6 = *((_QWORD *)*this + 33);
  if ( !a3 )
  {
    v13 = 2 - ((*((_BYTE *)v4 + 200) & 1) != 0);
    v14 = 0;
    while ( 1 )
    {
      Header = SC_GPT::ReadHeader(this, v14, (struct GPT_HEADER *)v6);
      if ( Header >= 0 )
      {
        break;
      }
      if ( ++v14 >= v13 )
      {
        return (unsigned int)Header;
      }
    }
    v11 = *(_DWORD *)(v6 + 80);
    v12 = *(_QWORD *)(v6 + 40);
    v50 = *(_DWORD *)(v6 + 84);
    v9 = -*((_DWORD *)*this + 59) & (v50 * v11 + *((_DWORD *)*this + 59) - 1);
    v10 = v9 >> *((_DWORD *)*this + 60);
LABEL_14:
    v15 = *((_DWORD *)a2 + 1);
    v58 = v11;
    v52 = v12;
    if ( v15 > v11 )
    {
      return (unsigned int)-1073741811;
    }
    v16 = 0LL;
    if ( v15 )
    {
      while ( 1 )
      {
        v17 = *((_QWORD *)a2 + 18 * v16 + 10) - PARTITION_LEGACY_BL_GUID;
        if ( !v17 )
        {
          v17 = *((_QWORD *)a2 + 18 * v16 + 11) - *((_QWORD *)&PARTITION_LEGACY_BL_GUID + 1);
        }
        if ( !v17 )
        {
          break;
        }
        v16 = (unsigned int)(v16 + 1);
        if ( (unsigned int)v16 >= v15 )
        {
          goto LABEL_27;
        }
      }
      if ( (_DWORD)v16 != -1 )
      {
        v18 = *((_QWORD *)a2 + 18 * v16 + 8);
        v19 = *((_DWORD *)*this + 59);
        if ( v19 )
        {
          v18 /= (__int64)v19;
        }
        if ( v12 < (unsigned __int64)v10 + v18 + 2 )
        {
          v12 = v10 + v18 + 2;
        }
        v52 = v12;
      }
    }
LABEL_27:
    v20 = *((_QWORD *)*this + 31);
    if ( (*((_DWORD *)*this + 50) & 1) != 0 )
    {
      v21 = v20 - 1;
    }
    else
    {
      v21 = v20 - v10 - 2;
    }
    v53 = v21;
    v22 = v9 + (2 << *((_DWORD *)*this + 60));
    v23 = (char *)SC_ENV::Allocate(v22);
    v24 = v23;
    if ( !v23 )
    {
      return (unsigned int)-1073741670;
    }
    memset(v23, 0, v22);
    v25 = 0LL;
    v55 = 0;
    v26 = 1 << *((_DWORD *)*this + 60);
    v27 = &v24[v22 - v26];
    Buffer = &v24[v26];
    if ( *((_DWORD *)a2 + 1) )
    {
      v28 = (__int64)&v24[v26 + 32];
      do
      {
        v29 = 144 * v25;
        v30 = *((_DWORD *)a2 + 36 * v25 + 12);
        if ( v30 )
        {
          if ( v30 == 1 )
          {
            v31 = *(_QWORD *)((char *)a2 + v29 + 80) - *(_QWORD *)&PARTITION_ENTRY_UNUSED_GUID.Data1;
            if ( !v31 )
            {
              v31 = *(_QWORD *)((char *)a2 + v29 + 88) - *(_QWORD *)PARTITION_ENTRY_UNUSED_GUID.Data4;
            }
            if ( !v31 )
            {
LABEL_39:
              v21 = v53;
              goto LABEL_40;
            }
          }
        }
        else if ( !*((_BYTE *)a2 + v29 + 80) )
        {
          goto LABEL_39;
        }
        v39 = (struct _GUID *)((char *)a2 + v29 + 96);
        v40 = *(_QWORD *)&v39->Data1 - *(_QWORD *)&NullGuid.Data1;
        if ( *(_QWORD *)&v39->Data1 == *(_QWORD *)&NullGuid.Data1 )
        {
          v40 = *(_QWORD *)v39->Data4 - *(_QWORD *)NullGuid.Data4;
        }
        if ( !v40 )
        {
          SC_ENV::CreateGuid(v39);
          LODWORD(v25) = v55;
          v39 = (struct _GUID *)((char *)a2 + v29 + 96);
        }
        *(_OWORD *)(v28 - 32) = *(_OWORD *)((char *)a2 + v29 + 80);
        *(struct _GUID *)(v28 - 16) = *v39;
        v41 = *(_QWORD *)((char *)a2 + v29 + 56);
        v42 = *((_DWORD *)*this + 59);
        if ( v42 )
        {
          v41 = (__int64)v41 / v42;
        }
        *(_QWORD *)v28 = v41;
        v43 = *(_QWORD *)((char *)a2 + v29 + 64) - 1LL + *(_QWORD *)((char *)a2 + v29 + 56);
        v44 = *((_DWORD *)*this + 59);
        if ( v44 )
        {
          v43 /= (__int64)v44;
        }
        *(_QWORD *)(v28 + 8) = v43;
        *(_QWORD *)(v28 + 16) = *(_QWORD *)((char *)a2 + v29 + 112);
        *(_OWORD *)(v28 + 24) = *(_OWORD *)((char *)a2 + v29 + 120);
        *(_OWORD *)(v28 + 40) = *(_OWORD *)((char *)a2 + v29 + 136);
        *(_OWORD *)(v28 + 56) = *(_OWORD *)((char *)a2 + v29 + 152);
        *(_OWORD *)(v28 + 72) = *(_OWORD *)((char *)a2 + v29 + 168);
        *(_QWORD *)(v28 + 88) = *(_QWORD *)((char *)a2 + v29 + 184);
        if ( v41 < v52 || (v21 = v53, v43 > v53) )
        {
          Header = -1073741811;
          goto LABEL_67;
        }
        v28 += 128LL;
LABEL_40:
        v25 = (unsigned int)(v25 + 1);
        v55 = v25;
      }
      while ( (unsigned int)v25 < *((_DWORD *)a2 + 1) );
    }
    v32 = *((_QWORD *)a2 + 1) - *(_QWORD *)&NullGuid.Data1;
    if ( !v32 )
    {
      v32 = *((_QWORD *)a2 + 2) - *(_QWORD *)NullGuid.Data4;
    }
    if ( !v32 )
    {
      SC_ENV::CreateGuid((struct _GUID *)((char *)a2 + 8));
    }
    *((_QWORD *)a2 + 4) = (v21 - v52 + 1) << *((_DWORD *)*this + 60);
    *((_DWORD *)a2 + 10) = v58;
    *(_QWORD *)v24 = 0x5452415020494645LL;
    *((_QWORD *)v24 + 5) = v52;
    *((_DWORD *)v24 + 2) = 0x10000;
    *((_DWORD *)v24 + 3) = 92;
    *((_QWORD *)v24 + 4) = v10 + v21 + 1;
    *((_QWORD *)v24 + 3) = 1LL;
    *((_QWORD *)v24 + 6) = v21;
    v33 = *(_OWORD *)((char *)a2 + 8);
    *((_QWORD *)v24 + 9) = v52 - v10;
    *((_DWORD *)v24 + 20) = v58;
    *(_OWORD *)(v24 + 56) = v33;
    *((_DWORD *)v24 + 21) = v50;
    v56 = v10;
    *((_DWORD *)v24 + 22) = RtlComputeCrc32(0, Buffer, v10 << *((_DWORD *)*this + 60));
    v34 = RtlComputeCrc32(0, v24, 0x5Cu);
    v35 = v24;
    *((_DWORD *)v24 + 4) = v34;
    v36 = *this;
    if ( v52 - v10 == 2 )
    {
      v37 = v10 + 1;
      v38 = 1LL;
      ++v10;
    }
    else
    {
      Header = SC_DISK::WriteSectors(v36, 1, 1LL, v24);
      if ( Header < 0 )
      {
LABEL_67:
        SC_ENV::Free(v24);
        return (unsigned int)Header;
      }
      v36 = *this;
      v37 = v10 + 1;
      v38 = *((_QWORD *)v24 + 9);
      v35 = Buffer;
    }
    Header = SC_DISK::WriteSectors(v36, v10, v38, v35);
    if ( Header >= 0 )
    {
      if ( (*((_DWORD *)*this + 50) & 1) != 0 )
      {
        goto LABEL_65;
      }
      *(_OWORD *)v27 = *(_OWORD *)v24;
      *((_OWORD *)v27 + 1) = *((_OWORD *)v24 + 1);
      *((_OWORD *)v27 + 2) = *((_OWORD *)v24 + 2);
      *((_OWORD *)v27 + 3) = *((_OWORD *)v24 + 3);
      *((_OWORD *)v27 + 4) = *((_OWORD *)v24 + 4);
      *((_QWORD *)v27 + 10) = *((_QWORD *)v24 + 10);
      *((_DWORD *)v27 + 22) = *((_DWORD *)v24 + 22);
      v45 = *((_QWORD *)v27 + 4);
      v46 = *((_QWORD *)v27 + 3);
      v47 = *((_DWORD *)v27 + 3);
      *((_DWORD *)v27 + 4) = 0;
      *((_QWORD *)v27 + 3) = v45;
      v48 = v45 - v56;
      *((_QWORD *)v27 + 9) = v48;
      *((_QWORD *)v27 + 4) = v46;
      *((_DWORD *)v27 + 4) = RtlComputeCrc32(0, v27, v47);
      Header = SC_DISK::WriteSectors(*this, v37, v48, Buffer);
      if ( Header >= 0 )
      {
LABEL_65:
        *((_DWORD *)*this + 50) &= ~2u;
        if ( a3 )
        {
          memset((void *)v6, 0, 0x200uLL);
          *(_DWORD *)(v6 + 458) = -1;
          *(_DWORD *)(v6 + 440) = v51;
          *(_BYTE *)(v6 + 450) = -18;
          *(_DWORD *)(v6 + 454) = 1;
          MBR_ENTRY::ComputeChs((MBR_ENTRY *)(v6 + 446), (struct _DISK_GEOMETRY *)*this + 9);
          *(_WORD *)(v6 + 510) = -21931;
          Header = SC_DISK::WriteSectors(*this, 1, 0LL, 0LL);
        }
      }
    }
    goto LABEL_67;
  }
  if ( *(_WORD *)(v6 + 510) == 0xAA55 )
  {
    v51 = *(_DWORD *)(v6 + 440);
  }
  v7 = *((_DWORD *)a2 + 10);
  if ( v7 <= 0x80 )
  {
    v7 = 128;
    goto LABEL_8;
  }
  if ( v7 <= 0x400 )
  {
LABEL_8:
    v50 = 128;
    v9 = -*((_DWORD *)v4 + 59) & ((v7 << 7) + *((_DWORD *)v4 + 59) - 1);
    v10 = v9 >> *((_DWORD *)v4 + 60);
    v11 = v9 >> 7;
    v12 = v10 + 2;
    goto LABEL_14;
  }
  return (unsigned int)-1073741811;
}
