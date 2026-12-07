/*
 * XREFs of GenTinyInteger
 * Callers:
 *     GenActivateParams
 *     GenCallMethodEnd
 *     GenNamedValueBegin
 *     GenNamedValueInt
 *     GenSetTableColumnParams
 *     GenSetTPerPropertiesParams
 *     GenStartSessionParams
 * Callees:
 *     WPP_SF_DD
 */

__int64 __fastcall GenTinyInteger(__int64 a1, char a2)
{
  unsigned int v3; // r8d
  __int64 v4; // rcx
  unsigned int v5; // r9d
  int v7; // [rsp+20h] [rbp-18h]

  v3 = 0;
  v4 = *(unsigned int *)(a1 + 12);
  v5 = *(_DWORD *)(a1 + 8);
  if ( (int)v4 + 1 <= v5 )
  {
    *(_BYTE *)(v4 + *(_QWORD *)a1) = a2 & 0x3F;
    ++*(_DWORD *)(a1 + 12);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      v7 = v4 + 1;
      WPP_SF_DD(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_7125d21b90f93d8abdbf4e6e2db0cd73_Traceguids, v5, v7);
    }
    return (unsigned int)-1073741789;
  }
  return v3;
}
