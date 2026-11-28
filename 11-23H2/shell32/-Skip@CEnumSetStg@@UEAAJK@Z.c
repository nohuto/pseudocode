/*
 * XREFs of ?Skip@CEnumSetStg@@UEAAJK@Z @ 0x1804B40A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CEnumSetStg::Skip(CEnumSetStg *this, int a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // edx
  bool v4; // cf
  bool v5; // zf
  bool result; // al

  v2 = a2 + *((_DWORD *)this + 3);
  v3 = *((_DWORD *)this + 4);
  v4 = v2 < v3;
  v5 = v2 == v3;
  if ( v2 <= v3 )
    v3 = v2;
  result = !v4 && !v5;
  *((_DWORD *)this + 3) = v3;
  return result;
}
