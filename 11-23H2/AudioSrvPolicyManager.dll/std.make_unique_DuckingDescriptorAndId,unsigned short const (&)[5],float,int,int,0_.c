/*
 * XREFs of ??$make_unique@UDuckingDescriptorAndId@@AEAY04$$CBGMHH$0A@@std@@YA?AV?$unique_ptr@UDuckingDescriptorAndId@@U?$default_delete@UDuckingDescriptorAndId@@@std@@@0@AEAY04$$CBG$$QEAM$$QEAH2@Z
 * Callers:
 *     ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 * Callees:
 *     ??0DuckingDescriptorAndId@@QEAA@PEBGM_J_NW4EndpointApplicability@@@Z
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall std::make_unique<DuckingDescriptorAndId,unsigned short const (&)[5],float,int,int,0>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        int *a4,
        _DWORD *a5)
{
  _QWORD *v7; // rbx
  _QWORD *v8; // rax
  __int64 v9; // r8
  bool v11; // [rsp+20h] [rbp-28h]
  int v12; // [rsp+28h] [rbp-20h]

  v7 = 0LL;
  v8 = operator new(0x30uLL);
  if ( v8 )
  {
    v12 = 0;
    v11 = *a5 != 0;
    v7 = DuckingDescriptorAndId::DuckingDescriptorAndId(v8, L"Comm", v9, *a4, v11, v12);
  }
  *a1 = v7;
  return a1;
}
