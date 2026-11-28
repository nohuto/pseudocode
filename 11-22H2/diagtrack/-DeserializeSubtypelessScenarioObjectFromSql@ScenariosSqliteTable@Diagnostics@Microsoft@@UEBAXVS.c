/*
 * XREFs of ?DeserializeSubtypelessScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x180036C70
 * Callers:
 *     <none>
 * Callees:
 *     ?Validate@Validator@JsonBuilder@@QEAAXXZ @ 0x180037B60 (-Validate@Validator@JsonBuilder@@QEAAXXZ.c)
 *     ??$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K@Z @ 0x18003A560 (--$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEA_K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18003A910 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180088BB4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?IsTrigger@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18012162C (-IsTrigger@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?IsAction@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18012164C (-IsAction@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsFilter@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18015C434 (-IsFilter@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?IsTelemetryEvent@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18023BFF8 (-IsTelemetryEvent@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18023C008 (-IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18023C028 (-PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV-$basic_string_view@_WU-.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
int __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeSubtypelessScenarioObjectFromSql(
        __int64 a1,
        unsigned __int16 a2,
        SIZE_T a3,
        __int64 *a4)
{
  char v4; // r13
  SIZE_T v6; // rdi
  unsigned __int64 v7; // rbx
  _QWORD *v8; // rsi
  struct _Mtx_internal_imp_t *v9; // r14
  int v10; // eax
  int v11; // eax
  __int64 v12; // rcx
  unsigned __int16 v13; // ax
  __int64 *v14; // r9
  __int64 *v15; // rcx
  unsigned __int16 v16; // ax
  __int64 *v17; // rcx
  __int64 *v18; // r9
  __int64 *v19; // rcx
  __int64 v20; // rcx
  unsigned int v21; // eax
  unsigned __int64 v22; // rax
  struct _Mtx_internal_imp_t *v23; // rcx
  HANDLE ProcessHeap; // rax
  void *v25; // rax
  HANDLE v26; // rax
  void *v27; // rax
  void *v28; // rbx
  HANDLE v29; // rax
  __int64 v30; // rax
  void *v31; // rbx
  HANDLE v32; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  unsigned int v36; // edx
  __int64 v37; // rcx
  bool v38; // di
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int16 v46; // r8
  __int64 v47; // rcx
  __int16 v48; // r9
  __int64 v49; // rcx
  const char *v50; // r9
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  unsigned __int16 v55; // r8
  __int64 v56; // rcx
  const char *v57; // r9
  std::_Ref_count_base *v58[2]; // [rsp+20h] [rbp-99h] BYREF
  LPVOID v59; // [rsp+40h] [rbp-79h] BYREF
  int v60; // [rsp+48h] [rbp-71h]
  int v61; // [rsp+4Ch] [rbp-6Dh]
  char v62; // [rsp+50h] [rbp-69h]
  struct _Mtx_internal_imp_t *v63; // [rsp+58h] [rbp-61h] BYREF
  int v64; // [rsp+60h] [rbp-59h]
  LPVOID lpMem; // [rsp+68h] [rbp-51h]
  __int64 *v66; // [rsp+70h] [rbp-49h] BYREF
  std::_Ref_count_base *v67; // [rsp+78h] [rbp-41h]
  unsigned int v68; // [rsp+80h] [rbp-39h]
  unsigned int v69; // [rsp+84h] [rbp-35h]
  char v70; // [rsp+88h] [rbp-31h]
  __int64 v71; // [rsp+90h] [rbp-29h]
  char v72; // [rsp+98h] [rbp-21h]
  char v73[8]; // [rsp+A0h] [rbp-19h] BYREF
  std::_Ref_count_base *v74; // [rsp+A8h] [rbp-11h]
  char v75[8]; // [rsp+B8h] [rbp-1h] BYREF
  std::_Ref_count_base *v76; // [rsp+C0h] [rbp+7h]
  char v77; // [rsp+D0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]
  SIZE_T v79; // [rsp+120h] [rbp+67h] BYREF
  SIZE_T v80; // [rsp+130h] [rbp+77h] BYREF

  v80 = a3;
  v6 = a3;
  LODWORD(v7) = a2;
  v8 = (_QWORD *)a1;
  v9 = (struct _Mtx_internal_imp_t *)(a1 + 200);
  v71 = a1 + 200;
  v72 = 0;
  v10 = _Mtx_lock((_Mtx_t)(a1 + 200));
  if ( !v10 )
  {
    v4 = 1;
    v72 = 1;
    v79 = v6;
    v63 = v9;
    LOBYTE(v64) = 0;
    v11 = _Mtx_lock(v9);
    if ( v11 )
      goto LABEL_14;
    LOBYTE(v64) = 1;
    if ( (_WORD)v7 == 1 )
    {
      v13 = 0;
    }
    else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTrigger(
                                 v12,
                                 (unsigned __int16)v7,
                                 42LL,
                                 49LL) )
    {
      v13 = 5;
    }
    else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsFilter(v43, (unsigned __int16)v7) )
    {
      v13 = 12;
    }
    else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsAction(v44, (unsigned __int16)v7) )
    {
      v13 = 19;
    }
    else if ( (_WORD)v7 == 41 )
    {
      v13 = 26;
    }
    else if ( (_WORD)v7 == v46 )
    {
      v13 = 33;
    }
    else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile(v45, (unsigned __int16)v7) )
    {
      v13 = 40;
    }
    else if ( (_WORD)v7 == v48 )
    {
      v13 = 47;
    }
    else
    {
      if ( !(unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTelemetryEvent(v47, (unsigned __int16)v7) )
      {
        v58[0] = (std::_Ref_count_base *)L"ConvertScenarioDbObjectTypeToCheckQuery";
        v58[1] = (std::_Ref_count_base *)39;
        Microsoft::Diagnostics::ScenariosSqliteTable::PrepareForFailFastAt(v49, v58);
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x341,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
          v50);
      }
      v13 = 54;
    }
    v14 = (__int64 *)v8[35];
    v15 = (__int64 *)v14[1];
    while ( !*((_BYTE *)v15 + 25) )
    {
      if ( *((_WORD *)v15 + 16) >= v13 )
      {
        v14 = v15;
        v15 = (__int64 *)*v15;
      }
      else
      {
        v15 = (__int64 *)v15[2];
      }
    }
    if ( !*((_BYTE *)v14 + 25) && v13 >= *((_WORD *)v14 + 16) )
      goto LABEL_44;
    std::_Xout_of_range("invalid map<K, T> key");
  }
  std::_Throw_C_error(v10);
LABEL_14:
  std::_Throw_C_error(v11);
  __debugbreak();
LABEL_15:
  v18 = v17;
  v17 = (__int64 *)*v17;
LABEL_16:
  while ( !*((_BYTE *)v17 + 25) )
  {
    if ( *((_WORD *)v17 + 16) >= v16 )
      goto LABEL_15;
    v17 = (__int64 *)v17[2];
  }
  if ( *((_BYTE *)v18 + 25) || v16 < *((_WORD *)v18 + 16) )
  {
    std::_Xout_of_range("invalid map<K, T> key");
LABEL_22:
    v20 = *v19;
    goto LABEL_23;
  }
  Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &>(v18[5], v73, &v80);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v73, &v66);
  LODWORD(v7) = v68;
  if ( v68 >= v69 )
    goto LABEL_43;
  ++v68;
  if ( v66 )
    v42 = *v66;
  else
    v42 = 0LL;
  v8 = (_QWORD *)sqlite3_column_blob(v42, (unsigned int)v7);
  v19 = v66;
  if ( v66 )
    goto LABEL_22;
  v20 = 0LL;
LABEL_23:
  v21 = sqlite3_column_bytes(v20, (unsigned int)v7);
  v7 = v21;
  if ( !v8 )
    goto LABEL_42;
  while ( 1 )
  {
    v22 = v7 >> 2;
    v23 = 0LL;
    v59 = 0LL;
    v60 = v7 >> 2;
    v61 = v60;
    v62 = 0;
    if ( v60 )
    {
      v6 = 4LL * (unsigned int)v22;
      ProcessHeap = GetProcessHeap();
      v25 = HeapAlloc(ProcessHeap, 0, v6);
      if ( !v25 )
        goto LABEL_41;
      v59 = v25;
      memcpy_0(v25, v8, v6);
      LODWORD(v22) = v60;
      v23 = (struct _Mtx_internal_imp_t *)v59;
      LODWORD(v6) = 1;
    }
    if ( ((unsigned __int8)v7 & (unsigned __int8)v4) != 0 )
      std::_Xlength_error("cbRawData invalid");
    if ( !(_DWORD)v22 )
      goto LABEL_32;
    v63 = v23;
    v64 = v22;
    v7 = (unsigned int)v6 + ((unsigned int)v22 >> 2);
    v26 = GetProcessHeap();
    v27 = HeapAlloc(v26, 0, (unsigned int)v7);
    if ( v27 )
      break;
    std::_Xbad_alloc();
LABEL_41:
    std::_Xbad_alloc();
    __debugbreak();
LABEL_42:
    if ( v21 )
    {
LABEL_43:
      _o_terminate();
LABEL_44:
      v34 = Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &>(v14[5], v58, &v79);
      v35 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v34, v75);
      v36 = *(_DWORD *)(v35 + 16);
      if ( v36 >= *(_DWORD *)(v35 + 20) )
      {
        _o_terminate();
        __debugbreak();
        JUMPOUT(0x1800372AFLL);
      }
      *(_DWORD *)(v35 + 16) = v36 + 1;
      if ( *(_QWORD *)v35 )
        v37 = **(_QWORD **)v35;
      else
        v37 = 0LL;
      v38 = sqlite3_column_int64(v37) != 0;
      if ( v77 && v76 )
        std::_Ref_count_base::_Decref(v76);
      if ( v58[1] )
        std::_Ref_count_base::_Decref(v58[1]);
      _Mtx_unlock(v9);
      if ( !v38 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x5A5,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
          (const char *)0x490,
          (unsigned int)v58[0]);
      LODWORD(v6) = 1;
      v4 = 3;
      if ( (_WORD)v7 == 1 )
      {
        v16 = 3;
      }
      else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTrigger(
                                   v39,
                                   (unsigned __int16)v7,
                                   v40,
                                   v41) )
      {
        v16 = 7;
      }
      else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsFilter(v51, (unsigned __int16)v7) )
      {
        v16 = 14;
      }
      else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsAction(v52, (unsigned __int16)v7) )
      {
        v16 = 21;
      }
      else if ( (_WORD)v7 == 41 )
      {
        v16 = 28;
      }
      else if ( (_WORD)v7 == 42 )
      {
        v16 = 35;
      }
      else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile(v53, (unsigned __int16)v7) )
      {
        v16 = v55;
      }
      else
      {
        v16 = 49;
        if ( (_WORD)v7 != 49 )
        {
          if ( !(unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTelemetryEvent(
                                   v54,
                                   (unsigned __int16)v7) )
          {
            v58[0] = (std::_Ref_count_base *)L"ConvertScenarioDbObjectTypeToReadQuery";
            v58[1] = (std::_Ref_count_base *)38;
            Microsoft::Diagnostics::ScenariosSqliteTable::PrepareForFailFastAt(v56, v58);
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x30B,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
              v57);
          }
          v16 = 56;
        }
      }
      v18 = (__int64 *)v8[35];
      v17 = (__int64 *)v18[1];
      goto LABEL_16;
    }
  }
  lpMem = v27;
  JsonBuilder::Validator::Validate((JsonBuilder::Validator *)&v63);
  v28 = lpMem;
  if ( lpMem )
  {
    v29 = GetProcessHeap();
    HeapFree(v29, 0, v28);
  }
LABEL_32:
  v30 = *a4;
  v58[0] = (std::_Ref_count_base *)&v59;
  LODWORD(v58[1]) = 0;
  (*(void (__fastcall **)(__int64 *, LPVOID *, std::_Ref_count_base **))(v30 + 40))(a4, &v59, v58);
  v31 = v59;
  if ( v59 )
  {
    v32 = GetProcessHeap();
    HeapFree(v32, 0, v31);
  }
  if ( v70 && v67 )
    std::_Ref_count_base::_Decref(v67);
  if ( v74 )
    std::_Ref_count_base::_Decref(v74);
  return _Mtx_unlock(v9);
}
