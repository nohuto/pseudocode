/*
 * XREFs of ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x18001D290
 * Callers:
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x18001C910 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z @ 0x18001CD78 (-_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z.c)
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x18001D00C (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x18001DDA4 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1801690B8 (memcpy_0.c)
 */

__int64 __fastcall CByteHashTable::_GetValueWorker(
        CByteHashTable *this,
        struct CByteHashTable::BHASHENTRY *a2,
        unsigned __int8 **a3,
        int *a4,
        unsigned __int8 *a5,
        size_t Size)
{
  unsigned int v6; // ebx

  v6 = 0;
  if ( !a2 )
    return (unsigned int)-2147319765;
  if ( !a5 )
    goto LABEL_5;
  if ( (_DWORD)Size != *((_DWORD *)this + 6) )
    return (unsigned int)-2147319765;
  memcpy_0(a5, (char *)a2 + *((unsigned int *)this + 7), (unsigned int)Size);
LABEL_5:
  if ( a3 )
    *a3 = (unsigned __int8 *)a2 + *((unsigned int *)this + 7);
  return v6;
}
