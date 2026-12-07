/*
 * XREFs of ??$make_unique@UDuckingDescriptorAndId@@AEAY01$$CBGMHH$0A@@std@@YA?AV?$unique_ptr@UDuckingDescriptorAndId@@U?$default_delete@UDuckingDescriptorAndId@@@std@@@0@AEAY01$$CBG$$QEAM$$QEAH2@Z
 * Callers:
 *     ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 * Callees:
 *     ??0DuckingDescriptorAndId@@QEAA@PEBGM_J_NW4EndpointApplicability@@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<DuckingDescriptorAndId,unsigned short const (&)[2],float,int,int,0>(
        _QWORD *a1,
        _WORD *a2,
        __int64 a3,
        int *a4,
        _DWORD *a5)
{
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  __int64 v10; // r8
  bool v12; // [rsp+20h] [rbp-38h]
  int v13; // [rsp+28h] [rbp-30h]

  v8 = 0LL;
  v9 = operator new(0x30uLL);
  if ( v9 )
  {
    v13 = 0;
    v12 = *a5 != 0;
    v8 = DuckingDescriptorAndId::DuckingDescriptorAndId(v9, a2, v10, *a4, v12, v13);
  }
  *a1 = v8;
  return a1;
}
