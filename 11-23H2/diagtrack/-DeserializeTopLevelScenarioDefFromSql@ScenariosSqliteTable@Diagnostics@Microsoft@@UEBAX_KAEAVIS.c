/*
 * XREFs of ?DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIScenarioSerializable@23@AEA_K@Z @ 0x180037DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?ValidateData@JsonBuilder@@QEBAXXZ @ 0x180037AC8 (-ValidateData@JsonBuilder@@QEBAXXZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180037D80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x18003873C (-CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K.c)
 *     ??$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K@Z @ 0x18003A560 (--$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEA_K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18003A910 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800851C4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 i; // rcx
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned int v15; // eax
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rax
  SIZE_T v18; // rdi
  HANDLE ProcessHeap; // rax
  void *v20; // rax
  __int64 v21; // rax
  void **p_lpMem; // [rsp+28h] [rbp-39h] BYREF
  int v23; // [rsp+30h] [rbp-31h]
  char *v24; // [rsp+38h] [rbp-29h]
  char v25; // [rsp+40h] [rbp-21h]
  void *lpMem; // [rsp+48h] [rbp-19h] BYREF
  int v27; // [rsp+50h] [rbp-11h]
  int v28; // [rsp+54h] [rbp-Dh]
  char v29; // [rsp+58h] [rbp-9h]
  _BYTE v30[8]; // [rsp+60h] [rbp-1h] BYREF
  std::_Ref_count_base *v31; // [rsp+68h] [rbp+7h]
  _QWORD v32[2]; // [rsp+78h] [rbp+17h] BYREF
  unsigned int v33; // [rsp+88h] [rbp+27h]
  unsigned int v34; // [rsp+8Ch] [rbp+2Bh]
  char v35; // [rsp+90h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  __int64 v37; // [rsp+D0h] [rbp+6Fh] BYREF

  v37 = a2;
  v8 = (Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 200);
  v24 = (char *)this + 200;
  std::_Mutex_base::lock((Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 200));
  v25 = 1;
  if ( !(unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists(this, 1LL, a2) )
    goto LABEL_33;
  v9 = (__int64 *)*((_QWORD *)this + 35);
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
  if ( *((_BYTE *)v9 + 25) || *((_WORD *)v9 + 16) > 3u )
  {
    std::_Xout_of_range("invalid map<K, T> key");
    __debugbreak();
  }
  Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &>(v9[5], v30, &v37);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v30, v32);
  if ( v33 >= v34 )
    goto LABEL_29;
  ++v33;
  if ( !v32[0] )
    goto LABEL_30;
  for ( i = *(_QWORD *)v32[0]; ; i = 0LL )
  {
    *a4 = sqlite3_column_int64(i);
    v12 = v33;
    if ( v33 < v34 )
    {
      ++v33;
      if ( v32[0] )
        v13 = *(_QWORD *)v32[0];
      else
        v13 = 0LL;
      a4 = (unsigned __int64 *)sqlite3_column_blob(v13, v12);
      v14 = v32[0];
      if ( v32[0] )
        v14 = *(_QWORD *)v32[0];
      v15 = sqlite3_column_bytes(v14, v12);
      v16 = v15;
      if ( a4 || !v15 )
        break;
    }
LABEL_29:
    _o_terminate();
    __debugbreak();
LABEL_30:
    ;
  }
  v17 = (unsigned __int64)v15 >> 2;
  lpMem = 0LL;
  v27 = v16 >> 2;
  v28 = v27;
  v29 = 0;
  if ( v27 )
  {
    v18 = 4LL * (unsigned int)v17;
    ProcessHeap = GetProcessHeap();
    v20 = HeapAlloc(ProcessHeap, 0, v18);
    if ( v20 )
    {
      lpMem = v20;
      memcpy_0(v20, a4, v18);
      goto LABEL_22;
    }
    std::_Xbad_alloc();
LABEL_33:
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x541,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)0x490,
      (unsigned int)p_lpMem);
  }
LABEL_22:
  if ( (v16 & 3) != 0 )
    std::_Xlength_error("cbRawData invalid");
  JsonBuilder::ValidateData((JsonBuilder *)&lpMem);
  v21 = *(_QWORD *)a3;
  p_lpMem = &lpMem;
  v23 = 0;
  (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioSerializable *, void **, void ***))(v21 + 40))(
    a3,
    &lpMem,
    &p_lpMem);
  JsonInternal::PodVectorBase::Deallocate(lpMem);
  if ( v35 )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v32);
  if ( v31 )
    std::_Ref_count_base::_Decref(v31);
  _Mtx_unlock(v8);
}
