/*
 * XREFs of ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z
 * Callers:
 *     ?_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z
 *     ?_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z
 *     ?AddCategory@CBaseCategorizer@@IEAAJK@Z
 *     ?AddPtr@?$CHashTable@UAssocCapabilityEntry@@G@@QEAAJPEBGPEAUAssocCapabilityEntry@@@Z
 *     ?AddPtr@?$CHashTable@UICategoryDescription@@G@@QEAAJPEBGPEAUICategoryDescription@@@Z
 *     ?AddPtr@?$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z
 *     ?GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z
 *     ?SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z
 *     ?SetPtr@?$CHashTable@UICategoryDescription@@G@@QEAAJPEBGPEAUICategoryDescription@@PEAPEAU2@@Z
 * Callees:
 *     ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z
 *     ?_GrowTable@CByteHashTable@@AEAAXXZ
 *     memcmp_0
 *     memcpy_0
 */

__int64 __fastcall CByteHashTable::_AddUpdateItem(
        CByteHashTable *this,
        int a2,
        const unsigned __int8 *a3,
        unsigned int a4,
        const unsigned __int8 *Src,
        unsigned int a6,
        unsigned __int8 *a7,
        unsigned int a8)
{
  size_t v9; // rbp
  int ValueWorker; // edi
  int *v13; // r9
  __int64 v14; // r13
  __int64 v15; // r15
  __int64 *v16; // rsi
  _QWORD *v17; // rax
  _QWORD *v18; // rsi
  __int64 v20; // r15
  unsigned int v21; // eax
  size_t Size; // [rsp+28h] [rbp-30h]

  v9 = a4;
  ValueWorker = -2147467259;
  if ( *((_QWORD *)this + 2) )
  {
    v14 = (unsigned int)CByteHashTable::_CalculateHashKey(this, a3, a4, *((_DWORD *)this + 3));
    v15 = v14;
    v16 = *(__int64 **)(*((_QWORD *)this + 2) + 8 * v14);
    if ( !v16 )
    {
      goto LABEL_4;
    }
    v20 = *((unsigned int *)this + 8);
    do
    {
      if ( (_DWORD)v9 == *((_DWORD *)v16 + 2) && !memcmp_0(a3, (char *)v16 + v20, v9) )
      {
        break;
      }
      v16 = (__int64 *)*v16;
    }
    while ( v16 );
    v15 = v14;
    if ( v16 )
    {
      if ( !a2 )
      {
        LODWORD(Size) = a8;
        ValueWorker = CByteHashTable::_GetValueWorker(
                        this,
                        (struct CByteHashTable::BHASHENTRY *)v16,
                        0LL,
                        v13,
                        0LL,
                        Size);
        if ( ValueWorker >= 0 )
        {
          v21 = *((_DWORD *)this + 6);
          if ( a6 == v21 )
          {
            ValueWorker = 0;
            memcpy_0((char *)v16 + *((unsigned int *)this + 7), Src, v21);
          }
          else
          {
            return (unsigned int)-2147467259;
          }
        }
      }
    }
    else
    {
LABEL_4:
      if ( a6 == *((_DWORD *)this + 6) && (unsigned int)v14 < *((_DWORD *)this + 3) )
      {
        v17 = LocalAlloc(0x40u, (unsigned int)(v9 + *((_DWORD *)this + 8)));
        v18 = v17;
        if ( v17 )
        {
          *((_DWORD *)v17 + 2) = v9;
          ValueWorker = 0;
          memcpy_0((char *)v17 + *((unsigned int *)this + 8), a3, v9);
          memcpy_0((char *)v18 + *((unsigned int *)this + 7), Src, *((unsigned int *)this + 6));
          *v18 = *(_QWORD *)(*((_QWORD *)this + 2) + 8 * v15);
          *(_QWORD *)(*((_QWORD *)this + 2) + 8 * v15) = v18;
          if ( ++*((_DWORD *)this + 2) > *((_DWORD *)this + 3) )
          {
            CByteHashTable::_GrowTable(this);
          }
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
    }
  }
  return (unsigned int)ValueWorker;
}
