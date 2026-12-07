/*
 * XREFs of AlpcpExposeContextAttribute32
 * Callers:
 *     AlpcpExposeAttributes
 * Callees:
 *     Feature_2299679034__private_IsEnabledDeviceUsage
 */

bool __fastcall AlpcpExposeContextAttribute32(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v6; // rdi
  int v7; // eax
  int v8; // eax
  bool v9; // zf
  bool result; // al

  if ( *(_QWORD *)(a2 + 56) == a1 || *(_QWORD *)(a2 + 64) == a1 )
  {
    v6 = *(_QWORD *)(a2 + 128);
  }
  else
  {
    v6 = *(_QWORD *)(a2 + 120);
  }
  *a3 = v6;
  if ( *(_QWORD *)(a2 + 56) == a1 || *(_QWORD *)(a2 + 64) == a1 )
  {
    v7 = *(_DWORD *)(a2 + 72);
  }
  else
  {
    v7 = *(_DWORD *)(a2 + 44);
  }
  a3[2] = v7;
  if ( (*(_DWORD *)(a1 + 416) & 6) == 4 )
  {
    v8 = *(_DWORD *)(a2 + 104);
  }
  else
  {
    v8 = *(_DWORD *)(a2 + 112);
  }
  a3[1] = v8;
  if ( (unsigned int)Feature_2299679034__private_IsEnabledDeviceUsage() )
  {
    v9 = v6 == 0;
  }
  else
  {
    v9 = *a3 == 0;
  }
  result = !v9;
  if ( !v9 )
  {
    *a4 |= 0x20000000u;
  }
  return result;
}
