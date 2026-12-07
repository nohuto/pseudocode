/*
 * XREFs of _anonymous_namespace_::SequenceEncoder::Serialize
 * Callers:
 *     _anonymous_namespace_::SendFramesReport
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@SAPEAU?$_Tree_node@_KPEAX@2@PEAU32@@Z
 *     ?AppendVarInt@Base853Encoder@@QEAAXI@Z
 *     ?EncodeBlock@Base853Encoder@@AEAAXXZ
 *     ?EnsureZeroesAreSerialized@Base853Encoder@@AEAAXXZ
 *     _anonymous_namespace_::SequenceEncoder::AppendIndexSet
 *     std::map__anonymous_namespace_::AnimationId_unsigned_int_A0x155a666c::AnimationId::LessThan_std::allocator_std::pair__anonymous_namespace_::AnimationId_const__unsigned_int_____::_Try_emplace__anonymous_namespace_::AnimationId_const_&_
 */

void __fastcall anonymous_namespace_::SequenceEncoder::Serialize(unsigned int *a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rcx
  __int64 v31; // rdx
  _QWORD *i; // rbx
  __int64 v33; // rax
  __int64 v34; // rcx
  _QWORD *j; // rax
  _BYTE v36[16]; // [rsp+20h] [rbp-30h] BYREF
  __int64 *v37; // [rsp+30h] [rbp-20h] BYREF
  int v38; // [rsp+38h] [rbp-18h]
  int v39; // [rsp+3Ch] [rbp-14h]
  int v40; // [rsp+40h] [rbp-10h]
  __int64 v41; // [rsp+48h] [rbp-8h]

  v38 = 0;
  v39 = 0;
  v40 = 0;
  v41 = a2;
  v6 = *a1;
  v37 = a4;
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, v6);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[1]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[2]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[3]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[4]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[5]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[6]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[7]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[8]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[9]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[10]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[11]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[12]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[13]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[14]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[15]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[16]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[17]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[18]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[19]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[20]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[21]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[22]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[23]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[24]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[25]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[26]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[27]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[28]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[29]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[30]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[31]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[32]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[33]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[34]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[35]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[36]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[37]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[38]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[39]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[40]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[41]);
  v7 = *((_QWORD *)a1 + 21);
  LODWORD(v8) = -1;
  if ( v7 >= 0xF424000000000LL )
  {
    LODWORD(v9) = -1;
  }
  else
  {
    v9 = v7 / 0x3E8 / 0x3E8;
  }
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, (unsigned int)v9);
  v10 = *((_QWORD *)a1 + 22);
  if ( v10 >= 0xF424000000000LL )
  {
    LODWORD(v11) = -1;
  }
  else
  {
    v11 = v10 / 0x3E8 / 0x3E8;
  }
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, (unsigned int)v11);
  v12 = *((_QWORD *)a1 + 23);
  if ( v12 >= 0xF424000000000LL )
  {
    LODWORD(v13) = -1;
  }
  else
  {
    v13 = v12 / 0x3E8 / 0x3E8;
  }
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, (unsigned int)v13);
  v14 = *((_QWORD *)a1 + 24);
  if ( v14 >= 0xF424000000000LL )
  {
    LODWORD(v15) = -1;
  }
  else
  {
    v15 = v14 / 0x3E8 / 0x3E8;
  }
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, (unsigned int)v15);
  v16 = *((_QWORD *)a1 + 25);
  if ( v16 >= 0xF424000000000LL )
  {
    LODWORD(v17) = -1;
  }
  else
  {
    v17 = v16 / 0x3E8 / 0x3E8;
  }
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, (unsigned int)v17);
  v18 = *((_QWORD *)a1 + 26);
  if ( v18 >= 0xF424000000000LL )
  {
    LODWORD(v19) = -1;
  }
  else
  {
    v19 = v18 / 0x3E8 / 0x3E8;
  }
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, (unsigned int)v19);
  v20 = *((_QWORD *)a1 + 27);
  if ( v20 >= 0xF424000000000LL )
  {
    LODWORD(v21) = -1;
  }
  else
  {
    v21 = v20 / 0x3E8 / 0x3E8;
  }
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, (unsigned int)v21);
  v22 = *((_QWORD *)a1 + 28);
  if ( v22 >= 0xF424000000000LL )
  {
    LODWORD(v23) = -1;
  }
  else
  {
    v23 = v22 / 0x3E8 / 0x3E8;
  }
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, (unsigned int)v23);
  v24 = *((_QWORD *)a1 + 29);
  if ( v24 >= 0xF424000000000LL )
  {
    LODWORD(v25) = -1;
  }
  else
  {
    v25 = v24 / 0x3E8 / 0x3E8;
  }
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, (unsigned int)v25);
  v26 = *((_QWORD *)a1 + 30);
  if ( v26 >= 0xF424000000000LL )
  {
    LODWORD(v27) = -1;
  }
  else
  {
    v27 = v26 / 0x3E8 / 0x3E8;
  }
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, (unsigned int)v27);
  v28 = *((_QWORD *)a1 + 31);
  if ( v28 >= 0xF424000000000LL )
  {
    LODWORD(v29) = -1;
  }
  else
  {
    v29 = v28 / 0x3E8 / 0x3E8;
  }
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, (unsigned int)v29);
  v30 = *((_QWORD *)a1 + 32);
  if ( v30 < 0xF424000000000LL )
  {
    v8 = v30 / 0x3E8 / 0x3E8;
  }
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, (unsigned int)v8);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[66]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[67]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[68]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[69]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[70]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[71]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[72]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[73]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[74]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[75]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[76]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[77]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[78]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[79]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[80]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[81]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[82]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[83]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[84]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[85]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[86]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[87]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[88]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[89]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[90]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[91]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[92]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[93]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[94]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[95]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[96]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[97]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[98]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[99]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[100]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[101]);
  anonymous_namespace_::SequenceEncoder::AppendIndexSet(&v37, (__int64)(a1 + 102));
  anonymous_namespace_::SequenceEncoder::AppendIndexSet(&v37, (__int64)(a1 + 106));
  Base853Encoder::AppendVarInt((Base853Encoder *)&v37, a1[114]);
  for ( i = (_QWORD *)**((_QWORD **)a1 + 56); !*((_BYTE *)i + 25); i = j )
  {
    v33 = std::map__anonymous_namespace_::AnimationId_unsigned_int_A0x155a666c::AnimationId::LessThan_std::allocator_std::pair__anonymous_namespace_::AnimationId_const__unsigned_int_____::_Try_emplace__anonymous_namespace_::AnimationId_const___(
            a3,
            (__int64)v36,
            i + 4);
    Base853Encoder::AppendVarInt((Base853Encoder *)&v37, *(unsigned int *)(*(_QWORD *)v33 + 48LL));
    Base853Encoder::AppendVarInt((Base853Encoder *)&v37, *((unsigned int *)i + 12));
    v34 = i[2];
    if ( *(_BYTE *)(v34 + 25) )
    {
      for ( j = (_QWORD *)i[1]; !*((_BYTE *)j + 25) && i == (_QWORD *)j[2]; j = (_QWORD *)j[1] )
      {
        i = j;
      }
    }
    else
    {
      j = std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>::_Min((_QWORD *)v34);
    }
  }
  Base853Encoder::EnsureZeroesAreSerialized((Base853Encoder *)&v37, v31);
  if ( v39 )
  {
    Base853Encoder::EncodeBlock((Base853Encoder *)&v37);
  }
}
