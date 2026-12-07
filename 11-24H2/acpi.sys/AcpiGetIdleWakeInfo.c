/*
 * XREFs of AcpiGetIdleWakeInfo
 * Callers:
 *     AcpiGetD3ColdCapability
 *     ACPISystemPowerUpdateWakeCapabilitiesForFilters
 *     ACPISystemPowerUpdateWakeCapabilitiesForPDOs
 * Callees:
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIFreeDataBuffs
 *     AMLIGetNamedChild
 */

__int64 __fastcall AcpiGetIdleWakeInfo(__int64 a1, int a2, _DWORD *a3)
{
  __int64 *v5; // rax
  volatile signed __int32 *v6; // rbp
  int v8; // edi
  __int64 v9; // rdx
  void *v10; // r8
  int v11; // eax
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF
  __int128 v13; // [rsp+30h] [rbp-28h]
  __int64 v14; // [rsp+40h] [rbp-18h]

  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( (unsigned int)(a2 - 1) > 4 )
  {
    return 3221225712LL;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x10000) == 0 )
  {
    return 3221226021LL;
  }
  v5 = AMLIGetNamedChild(*(__int64 **)(a1 + 760), *(_DWORD *)&aS0wS1wS2wS3wS4[4 * a2 - 4]);
  v6 = (volatile signed __int32 *)v5;
  if ( v5 )
  {
    v8 = AMLIEvalNameSpaceObject(v5, (__int64)&v12, 0, 0LL);
    AMLIDereferenceHandleEx(v6);
    if ( v8 >= 0 )
    {
      if ( WORD1(v12) == 1 )
      {
        if ( (unsigned int)v13 < 5 )
        {
          v11 = v13 + 1;
          *a3 = v13 + 1;
          if ( v11 == 5 && (*(_DWORD *)(a1 + 1120) & 0x800LL) == 0 )
          {
            *a3 = 4;
          }
        }
        else
        {
          *a3 = 0;
        }
      }
      else
      {
        v8 = -1073741436;
      }
      AMLIFreeDataBuffs((__int64)&v12, v9, v10);
    }
    return (unsigned int)v8;
  }
  else
  {
    if ( !_bittest64((const signed __int64 *)(a1 + 1120), 0x20u) )
    {
      return 3221226021LL;
    }
    *a3 = 4;
    return 0LL;
  }
}
