/*
 * XREFs of AlpcpExposeContextAttribute
 * Callers:
 *     AlpcpReturnMessageOnInsufficientBuffer
 * Callees:
 *     Feature_2299679034__private_IsEnabledDeviceUsage
 */

char __fastcall AlpcpExposeContextAttribute(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v6; // rsi
  int v7; // eax
  __int64 v8; // rax
  int v9; // eax
  bool v10; // zf

  if ( *(_QWORD *)(a2 + 56) == a1 || *(_QWORD *)(a2 + 64) == a1 )
  {
    v6 = *(_QWORD *)(a2 + 128);
  }
  else
  {
    v6 = *(_QWORD *)(a2 + 120);
  }
  *(_QWORD *)a3 = v6;
  if ( *(_QWORD *)(a2 + 56) == a1 || *(_QWORD *)(a2 + 64) == a1 )
  {
    v7 = *(_DWORD *)(a2 + 72);
  }
  else
  {
    v7 = *(_DWORD *)(a2 + 44);
  }
  *(_DWORD *)(a3 + 16) = v7;
  if ( (*(_DWORD *)(a1 + 416) & 6) == 4 )
  {
    v8 = *(_QWORD *)(a2 + 104);
  }
  else
  {
    v8 = *(_QWORD *)(a2 + 112);
  }
  *(_QWORD *)(a3 + 8) = v8;
  *(_DWORD *)(a3 + 20) = *(_DWORD *)(a2 + 264);
  v9 = *(_DWORD *)(a2 + 272);
  *(_DWORD *)(a3 + 24) = v9;
  if ( a4 )
  {
    if ( (unsigned int)Feature_2299679034__private_IsEnabledDeviceUsage() )
    {
      v10 = v6 == 0;
    }
    else
    {
      v10 = *(_QWORD *)a3 == 0LL;
    }
    LOBYTE(v9) = !v10;
    if ( !v10 )
    {
      *a4 |= 0x20000000u;
    }
  }
  return v9;
}
