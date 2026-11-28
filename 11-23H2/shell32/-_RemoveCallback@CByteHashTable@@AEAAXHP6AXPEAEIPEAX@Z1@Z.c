/*
 * XREFs of ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x180061EBC
 * Callers:
 *     ??1CBitBucket@@AEAA@XZ @ 0x18001B43C (--1CBitBucket@@AEAA@XZ.c)
 *     ?_FlushExtCacheExclusive@@YAXH@Z @ 0x18001E2F4 (-_FlushExtCacheExclusive@@YAXH@Z.c)
 *     ?RemoveBackReferences@CBitBucket@@UEAAJXZ @ 0x1800699B0 (-RemoveBackReferences@CBitBucket@@UEAAJXZ.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x180091B90 (-_ProcessDetach@@YAXH@Z.c)
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x1801D0C5A (-FlushFileClassExclusive@@YAX_N@Z.c)
 *     ??1CBaseCategorizer@@MEAA@XZ @ 0x1802D732C (--1CBaseCategorizer@@MEAA@XZ.c)
 *     ??1CDetailCategorizer@@MEAA@XZ @ 0x1802D7520 (--1CDetailCategorizer@@MEAA@XZ.c)
 *     ??1CCategoryEnum@@EEAA@XZ @ 0x18034F76C (--1CCategoryEnum@@EEAA@XZ.c)
 *     ?FlushFileHandlerExclusive@@YAX_N@Z @ 0x18053BC04 (-FlushFileHandlerExclusive@@YAX_N@Z.c)
 *     ??1CXmlIndexMap@@QEAA@XZ @ 0x1805A8BF0 (--1CXmlIndexMap@@QEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CByteHashTable::_RemoveCallback(
        CByteHashTable *this,
        __int64 a2,
        void (*a3)(unsigned __int8 *, unsigned int, void *),
        void *a4)
{
  __int64 i; // rsi
  void *v8; // rcx
  _QWORD *v9; // rdi
  void *v10; // rcx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 3); i = (unsigned int)(i + 1) )
  {
    v9 = *(_QWORD **)(*((_QWORD *)this + 2) + 8 * i);
    while ( v9 )
    {
      if ( a3 )
        ((void (__fastcall *)(char *, _QWORD, void *))a3)(
          (char *)v9 + *((unsigned int *)this + 7),
          *((unsigned int *)this + 6),
          a4);
      v10 = v9;
      v9 = (_QWORD *)*v9;
      LocalFree(v10);
    }
    *(_QWORD *)(*((_QWORD *)this + 2) + 8 * i) = 0LL;
  }
  v8 = (void *)*((_QWORD *)this + 2);
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  LocalFree(v8);
  *((_QWORD *)this + 2) = 0LL;
}
