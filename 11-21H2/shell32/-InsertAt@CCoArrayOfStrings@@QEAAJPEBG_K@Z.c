/*
 * XREFs of ?InsertAt@CCoArrayOfStrings@@QEAAJPEBG_K@Z @ 0x180037714
 * Callers:
 *     ?SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z @ 0x180037600 (-SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180026B28 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memmove_0 @ 0x180134717 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCoArrayOfStrings::InsertAt(
        CCoArrayOfStrings *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3)
{
  __int64 v5; // r9
  int v6; // ebp
  int v7; // esi
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // r8
  _QWORD *v11; // rcx

  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  v6 = _AllocStringWorker<CTCoAllocPolicy>((_DWORD)this, (_DWORD)a2, (_DWORD)a2, v5);
  if ( v6 >= 0 )
  {
    v7 = 0;
    v8 = a3;
    if ( a3 < *((_QWORD *)this + 1) )
      v8 = *((_QWORD *)this + 1);
    v9 = v8 + 1;
    if ( v9 > *((_QWORD *)this + 3) )
    {
      v7 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
             (__int64)this,
             v9);
      if ( v7 < 0 )
        goto LABEL_12;
    }
    v6 = v7;
    v10 = *((_QWORD *)this + 1);
    if ( a3 < v10 )
      memmove_0((void *)(*(_QWORD *)this + 8 * a3 + 8), (const void *)(*(_QWORD *)this + 8 * a3), 8 * (v10 - a3));
    *((_QWORD *)this + 1) = v9;
    v11 = (_QWORD *)(*(_QWORD *)this + 8 * a3);
    if ( v11 )
      *v11 = 0LL;
    else
LABEL_12:
      v6 = v7;
  }
  CoTaskMemFree(0LL);
  return (unsigned int)v6;
}
