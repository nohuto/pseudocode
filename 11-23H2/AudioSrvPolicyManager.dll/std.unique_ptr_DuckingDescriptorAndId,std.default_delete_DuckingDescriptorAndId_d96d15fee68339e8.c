/*
 * XREFs of ??1?$unique_ptr@UDuckingDescriptorAndId@@U?$default_delete@UDuckingDescriptorAndId@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1TSSession@@QEAA@XZ
 *     ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 *     _TsSessionCreate_::_1_::dtor$10
 *     _TsSessionCreate_::_1_::dtor$5
 * Callees:
 *     ??1DuckingDescriptorAndId@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::unique_ptr<DuckingDescriptorAndId>::~unique_ptr<DuckingDescriptorAndId>(
        DuckingDescriptorAndId **a1)
{
  DuckingDescriptorAndId *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    DuckingDescriptorAndId::~DuckingDescriptorAndId(*a1);
    operator delete(v1);
  }
}
