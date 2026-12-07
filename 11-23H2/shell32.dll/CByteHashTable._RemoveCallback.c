/*
 * XREFs of ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z
 * Callers:
 *     ??1CBaseCategorizer@@MEAA@XZ
 *     ??1CBitBucket@@AEAA@XZ
 *     ??1CCategoryEnum@@EEAA@XZ
 *     ??1CDetailCategorizer@@MEAA@XZ
 *     ??1CXmlIndexMap@@QEAA@XZ
 *     ?_FlushExtCacheExclusive@@YAXH@Z
 *     ?_ProcessDetach@@YAXH@Z
 *     ?FlushFileClassExclusive@@YAX_N@Z
 *     ?FlushFileHandlerExclusive@@YAX_N@Z
 *     ?RemoveBackReferences@CBitBucket@@UEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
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
      {
        ((void (__fastcall *)(char *, _QWORD, void *))a3)(
          (char *)v9 + *((unsigned int *)this + 7),
          *((unsigned int *)this + 6),
          a4);
      }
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
