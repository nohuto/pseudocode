/*
 * XREFs of _anonymous_namespace_::ProcessAttributionResourceCountersEncoder::Serialize
 * Callers:
 *     _anonymous_namespace_::SendFramesReport
 * Callees:
 *     ?AppendVarInt@Base853Encoder@@QEAAXI@Z
 *     ?EncodeBlock@Base853Encoder@@AEAAXXZ
 *     ?EnsureZeroesAreSerialized@Base853Encoder@@AEAAXXZ
 */

void __fastcall anonymous_namespace_::ProcessAttributionResourceCountersEncoder::Serialize(
        unsigned int *a1,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // [rsp+20h] [rbp-20h] BYREF
  int v5; // [rsp+28h] [rbp-18h]
  int v6; // [rsp+2Ch] [rbp-14h]
  int v7; // [rsp+30h] [rbp-10h]

  v5 = 0;
  v6 = 0;
  v7 = 0;
  v4 = a2;
  Base853Encoder::AppendVarInt((Base853Encoder *)&v4, *a1);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v4, a1[1]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v4, a1[2]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v4, a1[3]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v4, a1[4]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v4, a1[5]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v4, a1[6]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v4, a1[7]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v4, a1[8]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v4, a1[9]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v4, a1[10]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v4, a1[11]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v4, a1[12]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v4, a1[13]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v4, a1[14]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v4, a1[15]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v4, a1[16]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v4, a1[17]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v4, a1[18]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v4, a1[19]);
  Base853Encoder::AppendVarInt((Base853Encoder *)&v4, a1[20]);
  Base853Encoder::EnsureZeroesAreSerialized((Base853Encoder *)&v4, v3);
  if ( v6 )
  {
    Base853Encoder::EncodeBlock((Base853Encoder *)&v4);
  }
}
