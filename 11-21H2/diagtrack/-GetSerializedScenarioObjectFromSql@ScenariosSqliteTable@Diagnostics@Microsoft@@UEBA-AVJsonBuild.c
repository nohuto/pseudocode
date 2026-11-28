/*
 * XREFs of ?GetSerializedScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AVJsonBuilder@@VScenarioDbObjectType@23@_K@Z @ 0x180032040
 * Callers:
 *     <none>
 * Callees:
 *     ??$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K@Z @ 0x1800329F8 (--$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEA_K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180032C50 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?Validate@Validator@JsonBuilder@@QEAAXXZ @ 0x180032F70 (-Validate@Validator@JsonBuilder@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180052EA4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18016A400 (-IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180230058 (-PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV-$basic_string_view@_WU-.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 *Microsoft::Diagnostics::ScenariosSqliteTable::GetSerializedScenarioObjectFromSql(
        __int64 a1,
        __int64 *a2,
        unsigned __int16 a3,
        ...)
{
  __int64 v3; // rdi
  SIZE_T v4; // rbx
  struct _Mtx_internal_imp_t *v7; // r14
  int v8; // eax
  int v9; // eax
  __int64 v10; // rcx
  __int16 v11; // dx
  __int64 v12; // r8
  unsigned int v13; // r10d
  unsigned __int16 v14; // ax
  __int64 *v15; // r9
  __int64 *v16; // rcx
  __int64 v17; // rcx
  int v18; // r9d
  unsigned __int16 v19; // r10
  unsigned __int16 v20; // ax
  __int64 *v21; // rcx
  __int64 *v22; // r9
  __int64 *v23; // rcx
  __int64 v24; // rcx
  bool v25; // r15
  volatile signed __int32 *v26; // rdi
  __int64 v27; // rcx
  unsigned __int16 v28; // r8
  __int64 v29; // rax
  __int64 v30; // rax
  unsigned int v31; // edx
  __int64 v32; // rcx
  int v33; // r15d
  unsigned int v34; // edi
  __int64 v35; // rcx
  const void *v36; // r14
  __int64 v37; // rcx
  unsigned int v38; // eax
  unsigned __int64 v39; // rdi
  HANDLE ProcessHeap; // rax
  void *v41; // rax
  unsigned int v42; // ecx
  HANDLE v43; // rax
  void *v44; // rax
  void *v45; // rbx
  HANDLE v46; // rax
  volatile signed __int32 *v47; // rbx
  const char *v49; // r9
  const char *v50; // r9
  __int128 v51; // [rsp+20h] [rbp-A1h] BYREF
  __int64 v52; // [rsp+30h] [rbp-91h]
  __int64 *v53; // [rsp+38h] [rbp-89h] BYREF
  std::_Ref_count_base *v54; // [rsp+40h] [rbp-81h]
  unsigned int v55; // [rsp+48h] [rbp-79h]
  unsigned int v56; // [rsp+4Ch] [rbp-75h]
  char v57; // [rsp+50h] [rbp-71h]
  struct _Mtx_internal_imp_t *v58; // [rsp+58h] [rbp-69h]
  char v59; // [rsp+60h] [rbp-61h]
  _Mtx_t v60; // [rsp+68h] [rbp-59h]
  char v61; // [rsp+70h] [rbp-51h]
  __int64 v62; // [rsp+78h] [rbp-49h] BYREF
  unsigned int v63; // [rsp+80h] [rbp-41h]
  LPVOID lpMem; // [rsp+88h] [rbp-39h]
  _BYTE v65[8]; // [rsp+90h] [rbp-31h] BYREF
  volatile signed __int32 *v66; // [rsp+98h] [rbp-29h]
  _BYTE v67[8]; // [rsp+A8h] [rbp-19h] BYREF
  std::_Ref_count_base *v68; // [rsp+B0h] [rbp-11h]
  char v69; // [rsp+C0h] [rbp-1h]
  _BYTE v70[8]; // [rsp+C8h] [rbp+7h] BYREF
  volatile signed __int32 *v71; // [rsp+D0h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]
  __int64 v73; // [rsp+128h] [rbp+67h] BYREF
  __int64 *v74; // [rsp+130h] [rbp+6Fh]
  __int64 v75; // [rsp+140h] [rbp+7Fh] BYREF
  va_list va; // [rsp+140h] [rbp+7Fh]
  va_list va1; // [rsp+148h] [rbp+87h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v75 = va_arg(va1, _QWORD);
  v74 = a2;
  v3 = v75;
  LODWORD(v4) = a3;
  v7 = (struct _Mtx_internal_imp_t *)(a1 + 192);
  v60 = (_Mtx_t)(a1 + 192);
  v61 = 0;
  v8 = _Mtx_lock((_Mtx_t)(a1 + 192));
  if ( v8 )
  {
    std::_Throw_C_error(v8);
    goto LABEL_30;
  }
  v61 = 1;
  v73 = v3;
  v58 = v7;
  v59 = 0;
  v9 = _Mtx_lock(v7);
  if ( v9 )
  {
LABEL_30:
    std::_Throw_C_error(v9);
    __debugbreak();
    goto LABEL_31;
  }
  v59 = 1;
  v11 = 42;
  v12 = 12LL;
  v13 = 40;
  if ( (_WORD)v4 == 1 )
  {
    v14 = 0;
  }
  else if ( (unsigned int)(v4 - 2) <= 2 )
  {
    v14 = 5;
  }
  else
  {
    if ( (unsigned int)(v4 - 5) > 6 )
      goto LABEL_15;
    v14 = 12;
  }
  while ( 1 )
  {
    v15 = *(__int64 **)(a1 + 272);
    v16 = (__int64 *)v15[1];
    while ( !*((_BYTE *)v16 + 25) )
    {
      if ( *((_WORD *)v16 + 16) >= v14 )
      {
        v15 = v16;
        v16 = (__int64 *)*v16;
      }
      else
      {
        v16 = (__int64 *)v16[2];
      }
    }
    if ( !*((_BYTE *)v15 + 25) && v14 >= *((_WORD *)v15 + 16) )
      break;
    std::_Xout_of_range("invalid map<K, T> key");
    __debugbreak();
LABEL_15:
    if ( (unsigned int)v4 < (unsigned int)v12 )
      goto LABEL_23;
    if ( (unsigned int)v4 <= v13 )
      goto LABEL_27;
    if ( (unsigned int)v4 <= 0x2D )
    {
LABEL_23:
      if ( (_DWORD)v4 == 41 )
      {
        v14 = 26;
      }
      else if ( (_WORD)v4 == v11 )
      {
        v14 = 33;
      }
      else
      {
LABEL_20:
        if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile(
                                v10,
                                (unsigned __int16)v4,
                                v12) )
        {
          v14 = v19;
        }
        else
        {
          if ( (_DWORD)v4 != v18 )
          {
            *((_QWORD *)&v51 + 1) = L"ConvertScenarioDbObjectTypeToCheckQuery";
            v52 = 39LL;
            Microsoft::Diagnostics::ScenariosSqliteTable::PrepareForFailFastAt(v17, (char *)&v51 + 8);
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x301,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
              v49);
          }
          v14 = 47;
        }
      }
    }
    else
    {
      if ( (unsigned int)v4 > 0x30 && (_DWORD)v4 != 51 )
        goto LABEL_20;
LABEL_27:
      v14 = 19;
    }
  }
  v29 = Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &>(v15[5], v70, &v73);
  v30 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v29, v67);
  v31 = *(_DWORD *)(v30 + 16);
  if ( v31 >= *(_DWORD *)(v30 + 20) )
  {
    _o_terminate();
    __debugbreak();
    JUMPOUT(0x1800326EDLL);
  }
  *(_DWORD *)(v30 + 16) = v31 + 1;
  v23 = *(__int64 **)v30;
  if ( *(_QWORD *)v30 )
    goto LABEL_38;
  v24 = 0LL;
  while ( 2 )
  {
    v25 = sqlite3_column_int64(v24) != 0;
    if ( v69 && v68 )
      std::_Ref_count_base::_Decref(v68);
    v26 = v71;
    if ( v71 )
    {
      if ( _InterlockedExchangeAdd(v71 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v26)(v26);
        if ( _InterlockedExchangeAdd(v26 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 8LL))(v26);
      }
      v7 = v58;
    }
    _Mtx_unlock(v7);
    if ( !v25 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x513,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        (const char *)0x490,
        DWORD2(v51));
    v20 = 3;
    if ( (_WORD)v4 == 1 )
      goto LABEL_52;
    if ( (unsigned int)(v4 - 2) <= 2 )
    {
      v20 = 7;
      goto LABEL_52;
    }
    if ( (unsigned int)(v4 - 5) > 6 )
    {
      if ( (unsigned int)v4 >= 0xC )
      {
        if ( (unsigned int)v4 <= 0x28 )
          goto LABEL_64;
        if ( (unsigned int)v4 > 0x2D )
        {
          if ( (unsigned int)v4 > 0x30 && (_DWORD)v4 != 51 )
            goto LABEL_58;
LABEL_64:
          v20 = 21;
          goto LABEL_52;
        }
      }
      if ( (_DWORD)v4 == 41 )
      {
        v20 = 28;
        goto LABEL_52;
      }
      if ( (_WORD)v4 == 42 )
      {
        v20 = 35;
        goto LABEL_52;
      }
LABEL_58:
      if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile(
                              1LL,
                              (unsigned __int16)v4,
                              42LL) )
      {
        v20 = v28;
      }
      else
      {
        v20 = 49;
        if ( (_DWORD)v4 != 49 )
        {
          *((_QWORD *)&v51 + 1) = L"ConvertScenarioDbObjectTypeToReadQuery";
          v52 = 38LL;
          Microsoft::Diagnostics::ScenariosSqliteTable::PrepareForFailFastAt(v27, (char *)&v51 + 8);
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x2CF,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
            v50);
        }
      }
      goto LABEL_52;
    }
    v20 = 14;
LABEL_52:
    v22 = *(__int64 **)(a1 + 272);
    v21 = (__int64 *)v22[1];
    while ( !*((_BYTE *)v21 + 25) )
    {
      if ( *((_WORD *)v21 + 16) >= v20 )
      {
LABEL_31:
        v22 = v21;
        v21 = (__int64 *)*v21;
      }
      else
      {
        v21 = (__int64 *)v21[2];
      }
    }
    if ( *((_BYTE *)v22 + 25) || v20 < *((_WORD *)v22 + 16) )
    {
      std::_Xout_of_range("invalid map<K, T> key");
LABEL_38:
      v24 = *v23;
      continue;
    }
    break;
  }
  while ( 1 )
  {
    Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &>(v22[5], v65, (__int64 *)va);
    Microsoft::Diagnostics::SqliteBoundStatement::Step(v65, &v53);
    if ( v55 < v56 )
    {
      ++v55;
      v32 = v53 ? *v53 : 0LL;
      v33 = sqlite3_column_int(v32);
      v34 = v55;
      if ( v55 < v56 )
        break;
    }
LABEL_100:
    _o_terminate();
  }
  ++v55;
  if ( v53 )
    v35 = *v53;
  else
    v35 = 0LL;
  v36 = (const void *)sqlite3_column_blob(v35, v34);
  if ( v53 )
    v37 = *v53;
  else
    v37 = 0LL;
  v38 = sqlite3_column_bytes(v37, v34);
  v39 = v38;
  if ( !v36 )
    goto LABEL_99;
  while ( 2 )
  {
    if ( (_DWORD)v4 != v33 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x522,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        (const char *)0xD,
        DWORD2(v51));
    *a2 = 0LL;
    *((_DWORD *)a2 + 2) = v39 >> 2;
    *((_DWORD *)a2 + 3) = v39 >> 2;
    *((_BYTE *)a2 + 16) = 0;
    if ( (unsigned int)(v39 >> 2) )
    {
      v4 = 4LL * (unsigned int)(v39 >> 2);
      ProcessHeap = GetProcessHeap();
      v41 = HeapAlloc(ProcessHeap, 0, v4);
      if ( v41 )
      {
        *a2 = (__int64)v41;
        memcpy_0(v41, v36, v4);
        break;
      }
      std::_Xbad_alloc();
LABEL_98:
      std::_Xbad_alloc();
LABEL_99:
      if ( v38 )
        goto LABEL_100;
      continue;
    }
    break;
  }
  if ( (v39 & 3) != 0 )
    std::_Xlength_error("cbRawData invalid");
  v42 = *((_DWORD *)a2 + 2);
  if ( !v42 )
    goto LABEL_86;
  v62 = *a2;
  v63 = v42;
  LODWORD(v4) = (v42 >> 2) + 1;
  v43 = GetProcessHeap();
  v44 = HeapAlloc(v43, 0, (unsigned int)v4);
  if ( !v44 )
    goto LABEL_98;
  lpMem = v44;
  JsonBuilder::Validator::Validate((JsonBuilder::Validator *)&v62);
  v45 = lpMem;
  if ( lpMem )
  {
    v46 = GetProcessHeap();
    HeapFree(v46, 0, v45);
  }
LABEL_86:
  if ( v57 && v54 )
    std::_Ref_count_base::_Decref(v54);
  v47 = v66;
  if ( v66 )
  {
    if ( _InterlockedExchangeAdd(v66 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v47)(v47);
      if ( _InterlockedExchangeAdd(v47 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 8LL))(v47);
    }
  }
  _Mtx_unlock(v60);
  return a2;
}
