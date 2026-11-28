/*
 * XREFs of ??1?$value_common@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800CE9A8
 * Callers:
 *     ??1?$value@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800CE984 (--1-$value@V-$map@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@std@@@2@@std@@AEAV-$CompactB.c)
 *     ??@2b4083423a54421d53385e114b7006dc@ @ 0x1800CEE08 (--@2b4083423a54421d53385e114b7006dc@.c)
 * Callees:
 *     ??$Skip@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800C8A34 (--$Skip@V-$map@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@std@@@2@@std@@V-$CompactBinaryR.c)
 */

__int64 __fastcall bond::value_common<std::map<unsigned __int64,bool>,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<std::map<unsigned __int64,bool>,bond::CompactBinaryReader<bond::InputBuffer> &>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<std::map<unsigned __int64,bool>,bond::CompactBinaryReader<bond::InputBuffer>>(*(bond::InputBuffer **)a1);
  return result;
}
