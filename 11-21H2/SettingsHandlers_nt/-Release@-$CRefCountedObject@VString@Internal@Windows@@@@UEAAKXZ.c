/*
 * XREFs of ?Release@?$CRefCountedObject@VString@Internal@Windows@@@@UEAAKXZ @ 0x18022C4D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CRefCountedObject<Windows::Internal::String>::Release(volatile signed __int32 *Block)
{
  unsigned __int32 v2; // edi
  HSTRING v3; // rcx

  v2 = _InterlockedDecrement(Block + 4);
  if ( !v2 && Block )
  {
    v3 = (HSTRING)*((_QWORD *)Block + 1);
    if ( v3 )
      WindowsDeleteString(v3);
    operator delete((void *)Block);
  }
  return v2;
}
