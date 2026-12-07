/*
 * XREFs of ??$destruct_range@USinkEntry@CCpuClipAntialiasSinkContext@@@detail@@YAXPEAUSinkEntry@CCpuClipAntialiasSinkContext@@0@Z
 * Callers:
 *     ?reserve_region@?$vector_facade@USinkEntry@CCpuClipAntialiasSinkContext@@V?$buffer_impl@USinkEntry@CCpuClipAntialiasSinkContext@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUSinkEntry@CCpuClipAntialiasSinkContext@@_K0@Z
 * Callees:
 *     ??_GSinkEntry@CCpuClipAntialiasSinkContext@@QEAAPEAXI@Z
 */

CCpuClipAntialiasSinkContext::SinkEntry *__fastcall detail::destruct_range<CCpuClipAntialiasSinkContext::SinkEntry>(
        CCpuClipAntialiasSinkContext::SinkEntry *this,
        CCpuClipAntialiasSinkContext::SinkEntry *a2)
{
  CCpuClipAntialiasSinkContext::SinkEntry *v3; // rbx
  CCpuClipAntialiasSinkContext::SinkEntry *result; // rax

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      result = CCpuClipAntialiasSinkContext::SinkEntry::`scalar deleting destructor'(v3);
      v3 = (CCpuClipAntialiasSinkContext::SinkEntry *)((char *)v3 + 432);
    }
    while ( v3 != a2 );
  }
  return result;
}
