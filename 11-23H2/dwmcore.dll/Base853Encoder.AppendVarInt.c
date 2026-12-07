/*
 * XREFs of ?AppendVarInt@Base853Encoder@@QEAAXI@Z
 * Callers:
 *     ?EnsureZeroesAreSerialized@Base853Encoder@@AEAAXXZ
 *     _anonymous_namespace_::GlobalResourceCountersEncoder::Serialize
 *     _anonymous_namespace_::ProcessAttributionResourceCountersEncoder::Serialize
 *     _anonymous_namespace_::SendFramesReport
 *     _anonymous_namespace_::SequenceEncoder::AppendIndexSet
 *     _anonymous_namespace_::SequenceEncoder::Serialize
 * Callees:
 *     ?AppendByte@Base853Encoder@@QEAAXE@Z
 */

void __fastcall Base853Encoder::AppendVarInt(Base853Encoder *this, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = a2;
  if ( (_DWORD)a2 != (a2 & 0x7F) )
  {
    do
    {
      LOBYTE(a2) = v2 | 0x80;
      Base853Encoder::AppendByte(this, a2);
      v2 >>= 7;
    }
    while ( v2 != (v2 & 0x7F) );
  }
  if ( v2 || *((_DWORD *)this + 3) )
  {
    LOBYTE(a2) = v2;
    Base853Encoder::AppendByte(this, a2);
  }
  else
  {
    ++*((_DWORD *)this + 4);
  }
}
