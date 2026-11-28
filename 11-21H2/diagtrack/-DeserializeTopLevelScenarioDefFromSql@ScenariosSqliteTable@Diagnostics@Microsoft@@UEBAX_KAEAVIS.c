/*
 * XREFs of ?DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIScenarioSerializable@23@AEA_K@Z @ 0x180095860
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x1800326F4 (-CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K.c)
 *     ??$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K@Z @ 0x1800329F8 (--$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEA_K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180032C50 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?ValidateData@JsonBuilder@@QEBAXXZ @ 0x180032ED0 (-ValidateData@JsonBuilder@@QEBAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180052EA4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095B10 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180095B80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095BC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeTopLevelScenarioDefFromSql(
        Microsoft::Diagnostics::ScenariosSqliteTable *this,
        __int64 a2,
        struct Microsoft::Diagnostics::IScenarioSerializable *a3,
        unsigned __int64 *a4)
{
  struct _Mtx_internal_imp_t *v8; // r14
  __int64 *v9; // rcx
  __int64 *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // rcx
  unsigned int v17; // eax
  unsigned __int64 v18; // rbx
  SIZE_T v19; // rdi
  HANDLE ProcessHeap; // rax
  void *v21; // rax
  __int64 v22; // rax
  void **p_lpMem; // [rsp+28h] [rbp-39h] BYREF
  int v24; // [rsp+30h] [rbp-31h]
  char *v25; // [rsp+38h] [rbp-29h]
  char v26; // [rsp+40h] [rbp-21h]
  void *lpMem; // [rsp+48h] [rbp-19h] BYREF
  int v28; // [rsp+50h] [rbp-11h]
  int v29; // [rsp+54h] [rbp-Dh]
  char v30; // [rsp+58h] [rbp-9h]
  __int64 *v31[3]; // [rsp+60h] [rbp-1h] BYREF
  _QWORD v32[2]; // [rsp+78h] [rbp+17h] BYREF
  unsigned int v33; // [rsp+88h] [rbp+27h]
  unsigned int v34; // [rsp+8Ch] [rbp+2Bh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v8 = (Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 192);
  v25 = (char *)this + 192;
  std::_Mutex_base::lock((Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 192));
  v26 = 1;
  if ( !Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists((__int64)this, 1u, a2) )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x4ED,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)0x490,
      (unsigned int)p_lpMem);
  v9 = (__int64 *)*((_QWORD *)this + 34);
  v10 = (__int64 *)v9[1];
  while ( !*((_BYTE *)v10 + 25) )
  {
    if ( *((_WORD *)v10 + 16) >= 3u )
    {
      v9 = v10;
      v10 = (__int64 *)*v10;
    }
    else
    {
      v10 = (__int64 *)v10[2];
    }
  }
  if ( !*((_BYTE *)v9 + 25) && *((_WORD *)v9 + 16) <= 3u )
    goto LABEL_28;
  std::_Xout_of_range("invalid map<K, T> key");
  while ( 1 )
  {
    v33 = v11 + 1;
    v12 = v32[0] ? *(_QWORD *)v32[0] : 0LL;
    *a4 = sqlite3_column_int64(v12);
    v14 = v33;
    if ( v33 < v34 )
      break;
    do
    {
LABEL_27:
      _o_terminate(v13, v11);
LABEL_28:
      Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &>((__int64 *)v9[5], (__int64)v31);
      Microsoft::Diagnostics::SqliteBoundStatement::Step(v31, (__int64)v32);
      v11 = v33;
    }
    while ( v33 >= v34 );
  }
  ++v33;
  if ( v32[0] )
    v15 = *(_QWORD *)v32[0];
  else
    v15 = 0LL;
  a4 = (unsigned __int64 *)sqlite3_column_blob(v15, v14);
  v16 = v32[0];
  if ( v32[0] )
    v16 = *(_QWORD *)v32[0];
  v17 = sqlite3_column_bytes(v16, v14);
  v18 = v17;
  if ( !a4 )
    goto LABEL_26;
  while ( 1 )
  {
    lpMem = 0LL;
    v28 = v18 >> 2;
    v29 = v28;
    v30 = 0;
    if ( !v28 )
      break;
    v19 = 4LL * (unsigned int)(v18 >> 2);
    ProcessHeap = GetProcessHeap();
    v21 = HeapAlloc(ProcessHeap, 0, v19);
    if ( v21 )
    {
      lpMem = v21;
      memcpy_0(v21, a4, v19);
      break;
    }
    std::_Xbad_alloc();
    __debugbreak();
LABEL_26:
    if ( v17 )
      goto LABEL_27;
  }
  if ( (v18 & 3) != 0 )
    std::_Xlength_error("cbRawData invalid");
  JsonBuilder::ValidateData((JsonBuilder *)&lpMem);
  v22 = *(_QWORD *)a3;
  p_lpMem = &lpMem;
  v24 = 0;
  (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioSerializable *, void **, void ***))(v22 + 40))(
    a3,
    &lpMem,
    &p_lpMem);
  JsonInternal::PodVectorBase::Deallocate(lpMem);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>(v32);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v31);
  _Mtx_unlock(v8);
}
