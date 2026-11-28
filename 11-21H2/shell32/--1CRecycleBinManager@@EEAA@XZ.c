/*
 * XREFs of ??1CRecycleBinManager@@EEAA@XZ @ 0x18040EE04
 * Callers:
 *     ??_GCRecycleBinManager@@EEAAPEAXI@Z @ 0x18040EEB0 (--_GCRecycleBinManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 */

void __fastcall CRecycleBinManager::~CRecycleBinManager(CRecycleBinManager *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CRecycleBinManager::`vftable'{for `IRecycleBinManager'};
  *((_QWORD *)this + 1) = &CRecycleBinManager::`vftable'{for `ISetFileChangeSourceInfo'};
  v2 = (struct _DPA *)*((_QWORD *)this + 8);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IRecycleBin>, 0LL);
    *((_QWORD *)this + 8) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 6));
  *((_QWORD *)this + 6) = 0LL;
  CoTaskMemFree(*((LPVOID *)this + 5));
  *((_QWORD *)this + 5) = 0LL;
  v3 = (struct _DPA *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    DPA_DestroyCallback(
      v3,
      (PFNDAENUMCALLBACK)CDPA_Base<IRecycleBin,CTContainer_PolicyUnOwned<IRecycleBin>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 8) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 8) = 0LL;
  }
}
