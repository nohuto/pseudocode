/*
 * XREFs of BiMarkTreatAsSystemStore
 * Callers:
 *     BcdOpenStore
 *     BcdSetSystemStore
 *     BiLoadSystemStore
 * Callees:
 *     BiDeleteRegistryValue
 *     BiGetRegistryValue
 *     BiSetRegistryValue
 *     ExFreePoolWithTag
 */

__int64 __fastcall BiMarkTreatAsSystemStore(__int64 a1, char a2)
{
  int v4; // ebx
  __int64 result; // rax
  PVOID P[5]; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+70h] [rbp+18h] BYREF
  int v8; // [rsp+78h] [rbp+20h] BYREF

  P[0] = 0LL;
  v7 = 0;
  if ( (int)BiGetRegistryValue(a1, L"System", L"Description", 4u, P, &v7) >= 0
    && (v4 = *(_DWORD *)P[0], ExFreePoolWithTag(P[0], 'KDCB'), v4)
    && a2 )
  {
    v8 = 1;
    return BiSetRegistryValue(a1, L"TreatAsSystem", L"Description", 4u, &v8, 4u);
  }
  else
  {
    result = BiDeleteRegistryValue(a1, L"TreatAsSystem", L"Description");
    if ( (_DWORD)result == -1073741772 )
    {
      return 0LL;
    }
  }
  return result;
}
