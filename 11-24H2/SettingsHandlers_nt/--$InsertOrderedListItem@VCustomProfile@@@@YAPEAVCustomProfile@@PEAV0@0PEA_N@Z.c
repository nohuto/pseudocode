/*
 * XREFs of ??$InsertOrderedListItem@VCustomProfile@@@@YAPEAVCustomProfile@@PEAV0@0PEA_N@Z @ 0x180297124
 * Callers:
 *     ?_CacheCustomProfiles@InputProfileSettings@@AEAA_NXZ @ 0x180298538 (-_CacheCustomProfiles@InputProfileSettings@@AEAA_NXZ.c)
 * Callees:
 *     McTemplateU0sqq_EventWriteTransfer @ 0x180117DA4 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ??_GCustomProfile@@QEAAPEAXI@Z @ 0x18029755C (--_GCustomProfile@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall InsertOrderedListItem<CustomProfile>(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rbp
  __int64 v5; // r14
  __int64 v6; // rsi
  unsigned int v7; // edx
  int v8; // r9d

  v3 = a1;
  if ( !a2 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      return v3;
    v8 = 229;
    goto LABEL_19;
  }
  if ( *(_QWORD *)(a2 + 96) )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      return v3;
    v8 = 230;
LABEL_19:
    McTemplateU0sqq_EventWriteTransfer(a1, a2, "InsertOrderedListItem", v8, 87);
    return v3;
  }
  if ( !a1 )
    return a2;
  v4 = 0LL;
  v5 = a1;
  while ( 1 )
  {
    v6 = v5;
    if ( CompareStringEx(&LocaleName, 1u, *(LPCWCH *)(a2 + 8), -1, *(LPCWCH *)(v5 + 8), -1, 0LL, 0LL, 0LL) == 2 )
    {
      CustomProfile::`scalar deleting destructor'((CustomProfile *)a2, v7);
      return v3;
    }
    if ( *(_WORD *)a2 && *(_WORD *)a2 < *(_WORD *)v5 )
      break;
    v5 = *(_QWORD *)(v5 + 96);
    if ( !v5 )
    {
      *(_QWORD *)(v6 + 96) = a2;
      return v3;
    }
    v4 = v6;
  }
  *(_QWORD *)(a2 + 96) = v5;
  if ( !v4 )
    return a2;
  *(_QWORD *)(v4 + 96) = a2;
  return v3;
}
