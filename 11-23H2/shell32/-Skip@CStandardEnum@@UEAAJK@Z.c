/*
 * XREFs of ?Skip@CStandardEnum@@UEAAJK@Z @ 0x18064D730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStandardEnum::Skip(CStandardEnum *this, int a2)
{
  int v2; // eax
  int v3; // r8d

  v2 = *((_DWORD *)this + 7);
  v3 = a2 + *((_DWORD *)this + 9);
  if ( v3 <= v2 )
  {
    *((_DWORD *)this + 9) = v3;
    return 0LL;
  }
  else
  {
    *((_DWORD *)this + 9) = v2;
    return 1LL;
  }
}
