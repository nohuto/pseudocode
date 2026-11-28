/*
 * XREFs of ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x18001C910
 * Callers:
 *     ?GetPtr@?$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z @ 0x18004793C (-GetPtr@-$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z.c)
 *     ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801C0446 (-_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddCategory@CBaseCategorizer@@IEAAJK@Z @ 0x1802D78AC (-AddCategory@CBaseCategorizer@@IEAAJK@Z.c)
 *     ?GetPtr@?$CHashTable@UICategoryDescription@@G@@QEBAJPEBGPEAPEAUICategoryDescription@@@Z @ 0x1802D94B8 (-GetPtr@-$CHashTable@UICategoryDescription@@G@@QEBAJPEBGPEAPEAUICategoryDescription@@@Z.c)
 *     ?_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z @ 0x180350A04 (-_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z.c)
 *     ?GetItemPtr@?$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z @ 0x18053BC6C (-GetItemPtr@-$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z.c)
 *     ?GetCurrentIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x1805A98BC (-GetCurrentIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x1805A9CC8 (-GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 * Callees:
 *     ?_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z @ 0x18001C9B4 (-_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x18001D290 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

__int64 __fastcall CByteHashTable::_GetValue(
        CByteHashTable *this,
        const unsigned __int8 *a2,
        unsigned int a3,
        unsigned __int8 **a4,
        int *a5,
        unsigned __int8 *a6,
        int a7)
{
  struct CByteHashTable::BHASHENTRY *v11; // rax
  int *v12; // r9
  unsigned __int8 *v14; // [rsp+20h] [rbp-28h]
  size_t Size; // [rsp+28h] [rbp-20h]

  if ( a4 )
    *a4 = 0LL;
  if ( a6 )
    memset_0(a6, 0, a7);
  if ( !*((_QWORD *)this + 2) )
    return 2147500037LL;
  v11 = CByteHashTable::_LookupEntry(this, a2, a3, 0LL, (struct CByteHashTable::BHASHENTRY **)v14);
  LODWORD(Size) = a7;
  return CByteHashTable::_GetValueWorker(this, v11, a4, v12, a6, Size);
}
