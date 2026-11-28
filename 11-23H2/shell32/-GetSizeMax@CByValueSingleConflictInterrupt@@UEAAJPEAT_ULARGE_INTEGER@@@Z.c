/*
 * XREFs of ?GetSizeMax@CByValueSingleConflictInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1804E5D00
 * Callers:
 *     ?GetSizeMax@CByValueSingleConflictInterrupt@@WCA@EAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18017AE40 (-GetSizeMax@CByValueSingleConflictInterrupt@@WCA@EAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180090610 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?GetSizeMax@CByValueOperationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1804E5CB0 (-GetSizeMax@CByValueOperationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 */

__int64 __fastcall CByValueSingleConflictInterrupt::GetSizeMax(
        const struct _ITEMIDLIST_RELATIVE **this,
        union _ULARGE_INTEGER *a2)
{
  int SizeMax; // edi
  unsigned int v5; // ebx
  unsigned int *v6; // rdx
  int v7; // eax
  union _ULARGE_INTEGER v9; // [rsp+30h] [rbp+8h] BYREF

  a2->QuadPart = 0LL;
  SizeMax = CByValueOperationInterrupt::GetSizeMax((CByValueOperationInterrupt *)this, &v9);
  if ( SizeMax >= 0 )
  {
    v5 = ILGetSizeAndDepth(this[14], 0LL) + 2;
    v7 = ILGetSizeAndDepth(this[15], v6);
    a2->QuadPart = v5 + 4LL + (unsigned int)(v7 + 2) + v9.QuadPart;
  }
  return (unsigned int)SizeMax;
}
