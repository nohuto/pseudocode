/*
 * XREFs of ?Release@CRecycleBinManager@@UEAAKXZ @ 0x18009AB80
 * Callers:
 *     CRecycleBinManager_CreateInstance @ 0x18009A820 (CRecycleBinManager_CreateInstance.c)
 *     ?Release@CRecycleBinManager@@W7EAAKXZ @ 0x1801413A0 (-Release@CRecycleBinManager@@W7EAAKXZ.c)
 *     ??1CRecycleBinEnumMgr@@AEAA@XZ @ 0x18040ED6C (--1CRecycleBinEnumMgr@@AEAA@XZ.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x18040FCE0 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRecycleBinManager::Release(CRecycleBinManager *this)
{
  unsigned __int32 v2; // edi
  struct _DPA *v4; // rcx
  struct _DPA *v5; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CRecycleBinManager::`vftable'{for `IRecycleBinManager'};
    *((_QWORD *)this + 1) = &CRecycleBinManager::`vftable'{for `ISetFileChangeSourceInfo'};
    v4 = (struct _DPA *)*((_QWORD *)this + 8);
    if ( v4 )
    {
      DPA_DestroyCallback(v4, DPA_ReleaseCB<IRecycleBin>, 0LL);
      *((_QWORD *)this + 8) = 0LL;
    }
    CoTaskMemFree(*((LPVOID *)this + 6));
    *((_QWORD *)this + 6) = 0LL;
    CoTaskMemFree(*((LPVOID *)this + 5));
    *((_QWORD *)this + 5) = 0LL;
    v5 = (struct _DPA *)*((_QWORD *)this + 8);
    if ( v5 )
    {
      DPA_DestroyCallback(v5, CDPA_Base<IRecycleBin,CTContainer_PolicyUnOwned<IRecycleBin>>::_StandardDestroyCB, 0LL);
      *((_QWORD *)this + 8) = 0LL;
      DPA_Destroy(0LL);
      *((_QWORD *)this + 8) = 0LL;
    }
    operator delete(this, 0x48uLL);
  }
  return v2;
}
