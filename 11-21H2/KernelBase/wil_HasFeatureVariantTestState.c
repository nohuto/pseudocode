/*
 * XREFs of wil_HasFeatureVariantTestState @ 0x1800F7330
 * Callers:
 *     wil_QueryFeatureState @ 0x1800F739C (wil_QueryFeatureState.c)
 * Callees:
 *     wil_details_HasTestState @ 0x1800F7A24 (wil_details_HasTestState.c)
 */

__int64 __fastcall wil_HasFeatureVariantTestState(__int64 a1, _BYTE *a2, _DWORD *a3, _DWORD *a4)
{
  __int64 result; // rax
  char v8; // r9
  int v9; // ecx
  _BYTE v10[16]; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+30h] [rbp-18h]
  int v12; // [rsp+34h] [rbp-14h]

  LODWORD(result) = wil_details_HasTestState(a1, 1LL, v10);
  v8 = v10[12];
  v9 = 0;
  if ( !(_DWORD)result )
    v8 = 0;
  *a2 = v8;
  if ( (_DWORD)result )
  {
    v9 = v12;
    *a3 = v11;
  }
  else
  {
    *a3 = 0;
  }
  result = (unsigned int)result;
  *a4 = v9;
  return result;
}
