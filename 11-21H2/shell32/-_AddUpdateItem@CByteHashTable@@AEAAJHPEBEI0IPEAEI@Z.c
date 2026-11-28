/*
 * XREFs of ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1800D40AC
 * Callers:
 *     ?AddPtr@?$CHashTable@UAssocCapabilityEntry@@G@@QEAAJPEBGPEAUAssocCapabilityEntry@@@Z @ 0x18001262C (-AddPtr@-$CHashTable@UAssocCapabilityEntry@@G@@QEAAJPEBGPEAUAssocCapabilityEntry@@@Z.c)
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x1800324E4 (-_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z.c)
 *     ?_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z @ 0x1800695BC (-_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800C1B90 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ?AddCategory@CBaseCategorizer@@IEAAJK@Z @ 0x18028933C (-AddCategory@CBaseCategorizer@@IEAAJK@Z.c)
 *     ?AddPtr@?$CHashTable@UICategoryDescription@@G@@QEAAJPEBGPEAUICategoryDescription@@@Z @ 0x18028941C (-AddPtr@-$CHashTable@UICategoryDescription@@G@@QEAAJPEBGPEAUICategoryDescription@@@Z.c)
 *     ?SetPtr@?$CHashTable@UICategoryDescription@@G@@QEAAJPEBGPEAUICategoryDescription@@PEAPEAU2@@Z @ 0x18028DE08 (-SetPtr@-$CHashTable@UICategoryDescription@@G@@QEAAJPEBGPEAUICategoryDescription@@PEAPEAU2@@Z.c)
 *     ?_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z @ 0x1802FD118 (-_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z.c)
 *     ?AddPtr@?$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x18038ADA8 (-AddPtr@-$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 *     ?GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x180512188 (-GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z @ 0x180514CA8 (-SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z.c)
 * Callees:
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x1800124E8 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x1800273C8 (-_GrowTable@CByteHashTable@@AEAAXXZ.c)
 *     memcmp_0 @ 0x1801346FF (memcmp_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CByteHashTable::_AddUpdateItem(
        CByteHashTable *this,
        int a2,
        const unsigned __int8 *a3,
        int *a4,
        const unsigned __int8 *Src,
        unsigned int a6,
        unsigned __int8 *a7,
        unsigned int a8)
{
  size_t v9; // r14
  int ValueWorker; // edi
  unsigned __int64 v12; // rdx
  unsigned int i; // r8d
  int v14; // ecx
  unsigned int v15; // ebp
  __int64 *v16; // rsi
  _QWORD *v17; // rax
  _QWORD *v18; // rsi
  __int64 v20; // r12
  unsigned int v21; // eax
  size_t Size; // [rsp+28h] [rbp-30h]

  v9 = (unsigned int)a4;
  ValueWorker = -2147467259;
  if ( *((_QWORD *)this + 2) )
  {
    if ( *(_QWORD *)this )
    {
      v15 = (*(__int64 (__fastcall **)(const unsigned __int8 *, _QWORD, _QWORD))this)(
              a3,
              (unsigned int)a4,
              *((unsigned int *)this + 3));
    }
    else
    {
      v12 = 0LL;
      for ( i = 314159269; v12 < (unsigned int)a4; i ^= (i >> 2) + 2080 * i + v14 )
        v14 = a3[v12++];
      v15 = (i & 0x7FFFFFFF) % *((_DWORD *)this + 3);
    }
    v16 = *(__int64 **)(*((_QWORD *)this + 2) + 8LL * v15);
    if ( !v16 )
      goto LABEL_8;
    v20 = *((unsigned int *)this + 8);
    do
    {
      if ( (_DWORD)v9 == *((_DWORD *)v16 + 2) && !memcmp_0(a3, (char *)v16 + v20, v9) )
        break;
      v16 = (__int64 *)*v16;
    }
    while ( v16 );
    if ( v16 )
    {
      if ( !a2 )
      {
        LODWORD(Size) = a8;
        ValueWorker = CByteHashTable::_GetValueWorker(
                        this,
                        (struct CByteHashTable::BHASHENTRY *)v16,
                        0LL,
                        a4,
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
LABEL_8:
      if ( a6 == *((_DWORD *)this + 6) && v15 < *((_DWORD *)this + 3) )
      {
        v17 = LocalAlloc(0x40u, (unsigned int)(v9 + *((_DWORD *)this + 8)));
        v18 = v17;
        if ( v17 )
        {
          *((_DWORD *)v17 + 2) = v9;
          ValueWorker = 0;
          memcpy_0((char *)v17 + *((unsigned int *)this + 8), a3, v9);
          memcpy_0((char *)v18 + *((unsigned int *)this + 7), Src, *((unsigned int *)this + 6));
          *v18 = *(_QWORD *)(*((_QWORD *)this + 2) + 8LL * v15);
          *(_QWORD *)(*((_QWORD *)this + 2) + 8LL * v15) = v18;
          if ( ++*((_DWORD *)this + 2) > *((_DWORD *)this + 3) )
            CByteHashTable::_GrowTable(this);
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
