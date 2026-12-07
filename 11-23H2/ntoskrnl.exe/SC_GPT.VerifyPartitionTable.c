/*
 * XREFs of ?VerifyPartitionTable@SC_GPT@@QEAAJE@Z
 * Callers:
 *     ?VerifyPartitionTable@SC_DISK@@QEAAJE@Z
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_KKE@Z
 *     ?Free@SC_ENV@@SAXPEAX@Z
 *     ?ReadEntries@SC_GPT@@AEAAJPEAVGPT_HEADER@@PEAVGPT_ENTRY@@@Z
 *     ?ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z
 *     ?WriteSectors@SC_DISK@@QEAAJK_KPEAX@Z
 *     memmove
 *     RtlComputeCrc32
 */

__int64 __fastcall SC_GPT::VerifyPartitionTable(SC_DISK **this, char a2)
{
  SC_DISK *v2; // rax
  __int16 *v3; // r12
  unsigned int v5; // ebx
  __int64 v6; // r14
  bool v7; // cf
  unsigned int v8; // r13d
  _DWORD *v9; // rdi
  unsigned int v10; // esi
  char *v11; // rax
  char *v12; // rdi
  char *v13; // rsi
  unsigned int v14; // edi
  SC_DISK *v15; // r9
  _DWORD *v16; // rbx
  __int64 v17; // r8
  void *v18; // r14
  int v19; // edx
  int v20; // ecx
  BOOL v21; // r12d
  int v22; // eax
  __int64 v23; // rsi
  int v24; // r13d
  __int64 v25; // rax
  unsigned int v26; // r13d
  __int64 v27; // rdi
  void *v28; // r9
  __int64 v29; // r8
  void **v30; // rbx
  __int64 v31; // rsi
  PVOID Buffer[2]; // [rsp+20h] [rbp-30h]
  void *v34[2]; // [rsp+30h] [rbp-20h]
  __int128 v35; // [rsp+40h] [rbp-10h] BYREF
  __int16 v36; // [rsp+90h] [rbp+40h] BYREF
  char v37; // [rsp+98h] [rbp+48h]

  v37 = a2;
  v2 = *this;
  v3 = &v36;
  v36 = 0;
  v5 = 0;
  v6 = 0LL;
  v7 = (*((_BYTE *)v2 + 200) & 1) != 0;
  v35 = 0LL;
  v8 = 2 - v7;
  *(_OWORD *)v34 = 0LL;
  *(_OWORD *)Buffer = 0LL;
  do
  {
    v9 = (_DWORD *)*((_QWORD *)*this + 33);
    Buffer[v6] = v9;
    if ( (int)SC_GPT::ReadHeader(this, v5, (struct GPT_HEADER *)v9) >= 0 )
    {
      v10 = -*((_DWORD *)*this + 59) & (v9[20] * v9[21] + *((_DWORD *)*this + 59) - 1);
      v11 = (char *)SC_ENV::Allocate(v10 + (1 << *((_DWORD *)*this + 60)));
      *(_QWORD *)((char *)&v35 + v6 * 8) = v11;
      v12 = v11;
      if ( !v11 )
      {
        v14 = -1073741670;
        goto LABEL_37;
      }
      if ( v5 )
      {
        v13 = v11;
        v12 = &v11[1 << *((_DWORD *)*this + 60)];
      }
      else
      {
        v13 = &v11[v10];
      }
      Buffer[v6] = v13;
      v34[v6] = v12;
      memmove(v13, *((const void **)*this + 33), 1 << *((_DWORD *)*this + 60));
      if ( (int)SC_GPT::ReadEntries(this, (struct GPT_HEADER *)v13, (struct GPT_ENTRY *)v12) >= 0 )
      {
        *(_BYTE *)v3 = 1;
      }
    }
    ++v5;
    ++v6;
    v3 = (__int16 *)((char *)v3 + 1);
  }
  while ( v5 < v8 );
  v14 = 0;
  if ( !v36 )
  {
LABEL_11:
    v14 = -1073741774;
    goto LABEL_37;
  }
  v15 = *this;
  if ( (*((_DWORD *)*this + 50) & 1) == 0 )
  {
    v16 = Buffer[0];
    if ( !(_BYTE)v36
      || !HIBYTE(v36)
      || *((_QWORD *)Buffer[1] + 3) != *((_QWORD *)Buffer[0] + 4)
      || *((_QWORD *)Buffer[1] + 4) != *((_QWORD *)Buffer[0] + 3)
      || *((_QWORD *)Buffer[1] + 5) != *((_QWORD *)Buffer[0] + 5)
      || *((_QWORD *)Buffer[1] + 6) != *((_QWORD *)Buffer[0] + 6)
      || *((_DWORD *)Buffer[1] + 20) != *((_DWORD *)Buffer[0] + 20)
      || *((_DWORD *)Buffer[1] + 21) != *((_DWORD *)Buffer[0] + 21)
      || *((_DWORD *)Buffer[1] + 22) != *((_DWORD *)Buffer[0] + 22) )
    {
      goto LABEL_26;
    }
    v17 = *((_QWORD *)Buffer[1] + 7) - *((_QWORD *)Buffer[0] + 7);
    if ( !v17 )
    {
      v17 = *((_QWORD *)Buffer[1] + 8) - *((_QWORD *)Buffer[0] + 8);
    }
    if ( v17 )
    {
LABEL_26:
      if ( !v37 )
      {
        goto LABEL_11;
      }
      if ( (_BYTE)v36 )
      {
        v18 = v34[0];
      }
      else
      {
        v18 = v34[1];
        v16 = Buffer[1];
      }
      v19 = *((_DWORD *)v15 + 59);
      v20 = *((_DWORD *)v15 + 60);
      v21 = (_BYTE)v36 != 0;
      v22 = v16[20] * v16[21];
      v16[4] = 0;
      v23 = *((_QWORD *)v16 + 4);
      v24 = v22 + v19 - 1;
      v25 = *((_QWORD *)v16 + 3);
      *((_QWORD *)v16 + 3) = v23;
      v26 = (-v19 & (unsigned int)v24) >> v20;
      *((_QWORD *)v16 + 4) = v25;
      if ( v21 )
      {
        v27 = v23 - v26;
      }
      else
      {
        v27 = v23 + 1;
      }
      *((_QWORD *)v16 + 9) = v27;
      v16[4] = RtlComputeCrc32(0, v16, v16[3]);
      if ( v21 )
      {
        v28 = v18;
        v29 = v27;
      }
      else
      {
        v28 = v16;
        v29 = v23;
      }
      v14 = SC_DISK::WriteSectors(*this, v26 + 1, v29, v28);
    }
  }
LABEL_37:
  v30 = (void **)&v35;
  v31 = 2LL;
  do
  {
    if ( *v30 )
    {
      SC_ENV::Free(*v30);
    }
    ++v30;
    --v31;
  }
  while ( v31 );
  return v14;
}
