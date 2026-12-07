/*
 * XREFs of ??$make_unique@UDuckingDescriptorAndId@@AEAY01$$CBGAEAMHH$0A@@std@@YA?AV?$unique_ptr@UDuckingDescriptorAndId@@U?$default_delete@UDuckingDescriptorAndId@@@std@@@0@AEAY01$$CBGAEAM$$QEAH2@Z
 * Callers:
 *     ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 * Callees:
 *     ??0DuckingDescriptorAndId@@QEAA@PEBGM_J_NW4EndpointApplicability@@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<DuckingDescriptorAndId,unsigned short const (&)[2],float &,int,int,0>(
        _QWORD *a1,
        __int64 a2,
        float *a3,
        int *a4,
        _DWORD *a5)
{
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  bool v11; // [rsp+20h] [rbp-28h]
  int v12; // [rsp+28h] [rbp-20h]

  v8 = 0LL;
  v9 = operator new(0x30uLL);
  if ( v9 )
  {
    v12 = 0;
    v11 = *a5 != 0;
    v8 = DuckingDescriptorAndId::DuckingDescriptorAndId(v9, L"4", *a3, *a4, v11, v12);
  }
  *a1 = v8;
  return a1;
}
