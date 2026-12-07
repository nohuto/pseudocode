/*
 * XREFs of ??1?$value_common@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ
 * Callers:
 *     ??1?$value@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ
 *     ??@2b4083423a54421d53385e114b7006dc@
 * Callees:
 *     ??$Skip@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z
 */

void __fastcall bond::value_common<std::map<unsigned __int64,bool>,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<std::map<unsigned __int64,bool>,bond::CompactBinaryReader<bond::InputBuffer> &>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    bond::Skip<std::map<unsigned __int64,bool>,bond::CompactBinaryReader<bond::InputBuffer>>(*(bond::InputBuffer **)a1);
  }
}
