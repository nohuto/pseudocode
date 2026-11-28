/*
 * XREFs of ?DeserializeSubtypelessScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x180031670
 * Callers:
 *     <none>
 * Callees:
 *     ??$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K@Z @ 0x1800329F8 (--$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEA_K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180032C50 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?Validate@Validator@JsonBuilder@@QEAAXXZ @ 0x180032F70 (-Validate@Validator@JsonBuilder@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??_GSqliteQueryResult@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18003322C (--_GSqliteQueryResult@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180052EA4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18016A400 (-IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180230058 (-PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV-$basic_string_view@_WU-.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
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
  __int16 v13; // dx
  unsigned int v14; // r9d
  unsigned int v15; // r10d
  __int64 v16; // r8
  unsigned __int16 v17; // ax
  __int64 *v18; // r9
  __int64 *v19; // rcx
  __int64 v20; // rcx
  int v21; // r8d
  unsigned __int16 v22; // r10
  unsigned __int16 v23; // ax
  __int64 *v24; // rcx
  __int64 *v25; // r9
  __int64 *v26; // rcx
  __int64 v27; // rcx
  unsigned int v28; // edx
  bool v29; // di
  __int64 v30; // rcx
  __int64 v31; // rcx
  unsigned __int16 v32; // r8
  __int64 v33; // rax
  __int64 v34; // rax
  unsigned int v35; // edx
  __int64 v36; // rcx
  __int64 v37; // rcx
  unsigned int v38; // eax
  unsigned __int64 v39; // rax
  struct _Mtx_internal_imp_t *v40; // rcx
  HANDLE ProcessHeap; // rax
  void *v42; // rax
  HANDLE v43; // rax
  void *v44; // rax
  void *v45; // rbx
  HANDLE v46; // rax
  __int64 v47; // rax
  unsigned int v48; // edx
  void *v49; // rbx
  HANDLE v50; // rax
  const char *v52; // r9
  const char *v53; // r9
  std::_Ref_count_base *v54[2]; // [rsp+20h] [rbp-99h] BYREF
  LPVOID v55; // [rsp+40h] [rbp-79h] BYREF
  int v56; // [rsp+48h] [rbp-71h]
  int v57; // [rsp+4Ch] [rbp-6Dh]
  char v58; // [rsp+50h] [rbp-69h]
  struct _Mtx_internal_imp_t *v59; // [rsp+58h] [rbp-61h] BYREF
  int v60; // [rsp+60h] [rbp-59h]
  LPVOID lpMem; // [rsp+68h] [rbp-51h]
  _QWORD v62[2]; // [rsp+70h] [rbp-49h] BYREF
  unsigned int v63; // [rsp+80h] [rbp-39h]
  unsigned int v64; // [rsp+84h] [rbp-35h]
  char v65; // [rsp+88h] [rbp-31h]
  __int64 v66; // [rsp+90h] [rbp-29h]
  char v67; // [rsp+98h] [rbp-21h]
  char v68[8]; // [rsp+A0h] [rbp-19h] BYREF
  std::_Ref_count_base *v69; // [rsp+A8h] [rbp-11h]
  _BYTE v70[88]; // [rsp+B8h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]
  SIZE_T v72; // [rsp+120h] [rbp+67h] BYREF
  SIZE_T v73; // [rsp+130h] [rbp+77h] BYREF

  v73 = a3;
  v6 = a3;
  LODWORD(v7) = a2;
  v8 = (_QWORD *)a1;
  v9 = (struct _Mtx_internal_imp_t *)(a1 + 192);
  v66 = a1 + 192;
  v67 = 0;
  v10 = _Mtx_lock((_Mtx_t)(a1 + 192));
  if ( v10 )
  {
    std::_Throw_C_error(v10);
    goto LABEL_30;
  }
  v4 = 1;
  v67 = 1;
  v72 = v6;
  v59 = v9;
  LOBYTE(v60) = 0;
  v11 = _Mtx_lock(v9);
  if ( v11 )
  {
LABEL_30:
    std::_Throw_C_error(v11);
    __debugbreak();
    goto LABEL_31;
  }
  LOBYTE(v60) = 1;
  v13 = 42;
  v14 = 12;
  v15 = 40;
  v16 = 49LL;
  if ( (_WORD)v7 == 1 )
  {
    v17 = 0;
    goto LABEL_7;
  }
  if ( (unsigned int)(v7 - 2) <= 2 )
  {
    v17 = 5;
    goto LABEL_7;
  }
  if ( (unsigned int)(v7 - 5) <= 6 )
  {
    v17 = 12;
    goto LABEL_7;
  }
  while ( 1 )
  {
    if ( (unsigned int)v7 < v14 )
      goto LABEL_104;
    if ( (unsigned int)v7 <= v15 )
      goto LABEL_27;
    if ( (unsigned int)v7 <= 0x2D )
    {
LABEL_104:
      if ( (_DWORD)v7 == 41 )
      {
        v17 = 26;
        goto LABEL_7;
      }
      if ( (_WORD)v7 == v13 )
      {
        v17 = 33;
        goto LABEL_7;
      }
    }
    else if ( (unsigned int)v7 <= 0x30 || (_DWORD)v7 == 51 )
    {
LABEL_27:
      v17 = 19;
      goto LABEL_7;
    }
    if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile(v12, (unsigned __int16)v7, v16) )
    {
      v17 = v22;
    }
    else
    {
LABEL_93:
      if ( (_DWORD)v7 != v21 )
      {
        v54[0] = (std::_Ref_count_base *)L"ConvertScenarioDbObjectTypeToCheckQuery";
        v54[1] = (std::_Ref_count_base *)39;
        Microsoft::Diagnostics::ScenariosSqliteTable::PrepareForFailFastAt(v20, v54);
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x301,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
          v52);
      }
      v17 = 47;
    }
LABEL_7:
    v18 = (__int64 *)v8[34];
    v19 = (__int64 *)v18[1];
    while ( !*((_BYTE *)v19 + 25) )
    {
      if ( *((_WORD *)v19 + 16) >= v17 )
      {
        v18 = v19;
        v19 = (__int64 *)*v19;
      }
      else
      {
        v19 = (__int64 *)v19[2];
      }
    }
    if ( !*((_BYTE *)v18 + 25) && v17 >= *((_WORD *)v18 + 16) )
      break;
    std::_Xout_of_range("invalid map<K, T> key");
    __debugbreak();
  }
  v33 = Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &>(v18[5], v54, &v72);
  v34 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v33, v70);
  v35 = *(_DWORD *)(v34 + 16);
  if ( v35 >= *(_DWORD *)(v34 + 20) )
  {
    _o_terminate();
    __debugbreak();
    JUMPOUT(0x180031C88LL);
  }
  *(_DWORD *)(v34 + 16) = v35 + 1;
  v26 = *(__int64 **)v34;
  if ( !*(_QWORD *)v34 )
  {
    v27 = 0LL;
    goto LABEL_39;
  }
  while ( 2 )
  {
    v27 = *v26;
LABEL_39:
    v29 = sqlite3_column_int64(v27) != 0;
    if ( v70[24] )
      Microsoft::Diagnostics::SqliteQueryResult::`scalar deleting destructor'(
        (Microsoft::Diagnostics::SqliteQueryResult *)v70,
        v28);
    if ( v54[1] )
      std::_Ref_count_base::_Decref(v54[1]);
    _Mtx_unlock(v9);
    if ( !v29 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x551,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        (const char *)0x490,
        (unsigned int)v54[0]);
    LODWORD(v6) = 1;
    v4 = 3;
    if ( (_WORD)v7 == 1 )
    {
      v23 = 3;
      goto LABEL_48;
    }
    if ( (unsigned int)(v7 - 2) <= 2 )
    {
      v23 = 7;
      goto LABEL_48;
    }
    if ( (unsigned int)(v7 - 5) > 6 )
    {
      if ( (unsigned int)v7 >= 0xC )
      {
        if ( (unsigned int)v7 <= 0x28 )
          goto LABEL_61;
        if ( (unsigned int)v7 > 0x2D )
        {
          if ( (unsigned int)v7 > 0x30 && (_DWORD)v7 != 51 )
            goto LABEL_54;
LABEL_61:
          v23 = 21;
          goto LABEL_48;
        }
      }
      if ( (_DWORD)v7 == 41 )
      {
        v23 = 28;
        goto LABEL_48;
      }
      if ( (_WORD)v7 == 42 )
      {
        v23 = 35;
        goto LABEL_48;
      }
LABEL_54:
      if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile(
                              v30,
                              (unsigned __int16)v7,
                              42LL) )
      {
        v23 = v32;
      }
      else
      {
        v23 = 49;
        if ( (_DWORD)v7 != 49 )
        {
          v54[0] = (std::_Ref_count_base *)L"ConvertScenarioDbObjectTypeToReadQuery";
          v54[1] = (std::_Ref_count_base *)38;
          Microsoft::Diagnostics::ScenariosSqliteTable::PrepareForFailFastAt(v31, v54);
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x2CF,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
            v53);
        }
      }
      goto LABEL_48;
    }
    v23 = 14;
LABEL_48:
    v25 = (__int64 *)v8[34];
    v24 = (__int64 *)v25[1];
    while ( !*((_BYTE *)v24 + 25) )
    {
      if ( *((_WORD *)v24 + 16) >= v23 )
      {
LABEL_31:
        v25 = v24;
        v24 = (__int64 *)*v24;
      }
      else
      {
        v24 = (__int64 *)v24[2];
      }
    }
    if ( *((_BYTE *)v25 + 25) || v23 < *((_WORD *)v25 + 16) )
    {
      std::_Xout_of_range("invalid map<K, T> key");
      continue;
    }
    break;
  }
  Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &>(v25[5], v68, &v73);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v68, v62);
  LODWORD(v7) = v63;
  if ( v63 >= v64 )
    goto LABEL_92;
  ++v63;
  if ( v62[0] )
    v36 = *(_QWORD *)v62[0];
  else
    v36 = 0LL;
  v8 = (_QWORD *)sqlite3_column_blob(v36, (unsigned int)v7);
  if ( v62[0] )
    v37 = *(_QWORD *)v62[0];
  else
    v37 = 0LL;
  v38 = sqlite3_column_bytes(v37, (unsigned int)v7);
  v7 = v38;
  if ( !v8 )
    goto LABEL_91;
  while ( 2 )
  {
    v39 = v7 >> 2;
    v40 = 0LL;
    v55 = 0LL;
    v56 = v7 >> 2;
    v57 = v56;
    v58 = 0;
    if ( v56 )
    {
      v6 = 4LL * (unsigned int)v39;
      ProcessHeap = GetProcessHeap();
      v42 = HeapAlloc(ProcessHeap, 0, v6);
      if ( v42 )
      {
        v55 = v42;
        memcpy_0(v42, v8, v6);
        LODWORD(v39) = v56;
        v40 = (struct _Mtx_internal_imp_t *)v55;
        LODWORD(v6) = 1;
        break;
      }
      std::_Xbad_alloc();
LABEL_90:
      std::_Xbad_alloc();
LABEL_91:
      if ( v38 )
      {
LABEL_92:
        _o_terminate();
        goto LABEL_93;
      }
      continue;
    }
    break;
  }
  if ( ((unsigned __int8)v7 & (unsigned __int8)v4) != 0 )
    std::_Xlength_error("cbRawData invalid");
  if ( !(_DWORD)v39 )
    goto LABEL_80;
  v59 = v40;
  v60 = v39;
  v7 = (unsigned int)v6 + ((unsigned int)v39 >> 2);
  v43 = GetProcessHeap();
  v44 = HeapAlloc(v43, 0, (unsigned int)v7);
  if ( !v44 )
    goto LABEL_90;
  lpMem = v44;
  JsonBuilder::Validator::Validate((JsonBuilder::Validator *)&v59);
  v45 = lpMem;
  if ( lpMem )
  {
    v46 = GetProcessHeap();
    HeapFree(v46, 0, v45);
  }
LABEL_80:
  v47 = *a4;
  v54[0] = (std::_Ref_count_base *)&v55;
  LODWORD(v54[1]) = 0;
  (*(void (__fastcall **)(__int64 *, LPVOID *, std::_Ref_count_base **))(v47 + 40))(a4, &v55, v54);
  v49 = v55;
  if ( v55 )
  {
    v50 = GetProcessHeap();
    HeapFree(v50, 0, v49);
  }
  if ( v65 )
    Microsoft::Diagnostics::SqliteQueryResult::`scalar deleting destructor'(
      (Microsoft::Diagnostics::SqliteQueryResult *)v62,
      v48);
  if ( v69 )
    std::_Ref_count_base::_Decref(v69);
  return _Mtx_unlock(v9);
}
