/*
 * XREFs of ?GetIndexOf@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAHPEAVElement@2@@Z
 * Callers:
 *     ?_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@I@Z
 *     ?_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@@Z
 *     ?_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::GetIndexOf(
        _DWORD *a1,
        __int64 a2)
{
  int v2; // r8d
  _QWORD *v3; // rcx
  __int64 result; // rax
  unsigned int v5; // r8d

  v2 = *a1;
  v3 = a1 + 2;
  if ( (v2 & 0x10000000) != 0 )
  {
    v3 = (_QWORD *)*v3;
  }
  result = 0LL;
  v5 = v2 & 0xFFFFFFF;
  if ( !v5 )
  {
    return 0xFFFFFFFFLL;
  }
  while ( *v3 != a2 )
  {
    result = (unsigned int)(result + 1);
    ++v3;
    if ( (unsigned int)result >= v5 )
    {
      return 0xFFFFFFFFLL;
    }
  }
  return result;
}
