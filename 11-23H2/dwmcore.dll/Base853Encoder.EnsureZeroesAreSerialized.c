/*
 * XREFs of ?EnsureZeroesAreSerialized@Base853Encoder@@AEAAXXZ
 * Callers:
 *     ?AppendByte@Base853Encoder@@QEAAXE@Z
 *     ?EncodeStringsList@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@@Z
 *     _anonymous_namespace_::GlobalResourceCountersEncoder::Serialize
 *     _anonymous_namespace_::ProcessAttributionResourceCountersEncoder::Serialize
 *     _anonymous_namespace_::SendFramesReport
 *     _anonymous_namespace_::SequenceEncoder::Serialize
 * Callees:
 *     ?AppendVarInt@Base853Encoder@@QEAAXI@Z
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z
 */

void __fastcall Base853Encoder::EnsureZeroesAreSerialized(Base853Encoder *this, __int64 a2)
{
  unsigned int v2; // edi
  void **v4; // rcx

  v2 = *((_DWORD *)this + 4);
  *((_DWORD *)this + 4) = 0;
  if ( v2 )
  {
    v4 = *(void ***)this;
    if ( v2 == 1 )
    {
      LOBYTE(a2) = 45;
    }
    else
    {
      if ( v2 != 2 )
      {
        LOBYTE(a2) = 61;
        std::string::push_back(v4, a2);
        Base853Encoder::AppendVarInt(this, v2);
        return;
      }
      LOBYTE(a2) = 95;
    }
    std::string::push_back(v4, a2);
  }
}
