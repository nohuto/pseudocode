/*
 * XREFs of ?UnMarshal@CTypeAheadLocalSettings@@QEAAJXZ @ 0x180654B28
 * Callers:
 *     ?InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ @ 0x18063AD00 (-InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800403B4 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 */

__int64 __fastcall CTypeAheadLocalSettings::UnMarshal(CTypeAheadLocalSettings *this)
{
  __int64 result; // rax
  __int64 v3; // rbx
  CMarshaledInterface *v4; // rcx
  void **v5; // r8

  result = 0LL;
  if ( *((_QWORD *)this + 5) )
  {
    v3 = 0LL;
    do
    {
      if ( (unsigned int)v3 >= *((_DWORD *)this + 6) )
        break;
      v4 = (CMarshaledInterface *)(*(_QWORD *)(*((_QWORD *)this + 5) + 8 * v3) + 8LL);
      v5 = (void **)(*((_QWORD *)this + 4) + 8 * v3);
      result = 2147500037LL;
      *v5 = 0LL;
      if ( *(_QWORD *)v4 )
        result = CMarshaledInterface::_Unmarshal(v4, &GUID_00000000_0000_0000_c000_000000000046, v5, 1);
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (int)result >= 0 );
  }
  return result;
}
