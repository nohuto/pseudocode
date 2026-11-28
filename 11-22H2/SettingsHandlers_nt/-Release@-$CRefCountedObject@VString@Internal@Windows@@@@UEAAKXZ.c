/*
 * XREFs of ?Release@?$CRefCountedObject@VString@Internal@Windows@@@@UEAAKXZ @ 0x180256EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005F654 (--1String@Internal@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall CRefCountedObject<Windows::Internal::String>::Release(void *Block)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)Block + 4);
  if ( !v2 && Block )
  {
    Windows::Internal::String::~String((HSTRING *)Block + 1);
    operator delete(Block);
  }
  return v2;
}
