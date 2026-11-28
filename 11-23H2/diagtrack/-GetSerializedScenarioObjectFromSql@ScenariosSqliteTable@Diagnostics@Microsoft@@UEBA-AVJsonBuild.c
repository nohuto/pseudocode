/*
 * XREFs of ?GetSerializedScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AVJsonBuilder@@VScenarioDbObjectType@23@_K@Z @ 0x1800372C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Validate@Validator@JsonBuilder@@QEAAXXZ @ 0x180037B60 (-Validate@Validator@JsonBuilder@@QEAAXXZ.c)
 *     ??$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K@Z @ 0x18003A560 (--$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEA_K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18003A910 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800851C4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?IsAction@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18012198C (-IsAction@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsTelemetryEvent@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18023AE78 (-IsTelemetryEvent@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18023AEA8 (-PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV-$basic_string_view@_WU-.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=7
__int64 Microsoft::Diagnostics::ScenariosSqliteTable::GetSerializedScenarioObjectFromSql(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        ...)
{
  IMAGE_DOS_HEADER *v3; // r14
  __int64 v4; // rdi
  SIZE_T v5; // rbx
  _QWORD *v7; // rsi
  struct _Mtx_internal_imp_t *v8; // r12
  int v9; // eax
  int v10; // eax
  unsigned __int16 v11; // cx
  __int64 *v12; // r9
  __int64 *v13; // rax
  __int64 *v14; // rcx
  __int64 i; // rcx
  bool v16; // di
  unsigned __int16 v17; // cx
  __int64 *v18; // r9
  __int64 *v19; // rax
  __int64 v20; // rcx
  unsigned int v21; // edi
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned int v24; // eax
  unsigned __int64 v25; // rdi
  unsigned __int64 v26; // rax
  HANDLE ProcessHeap; // rax
  void *v28; // rax
  unsigned int v29; // ecx
  HANDLE v30; // rax
  void *v31; // rax
  void *v32; // rbx
  HANDLE v33; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  unsigned int v37; // edx
  __int64 v38; // rcx
  __int64 v39; // rcx
  const char *v40; // r9
  __int64 v41; // rcx
  __int64 v42; // rcx
  const char *v43; // r9
  unsigned int v44; // [rsp+20h] [rbp-49h]
  struct _Mtx_internal_imp_t *v45; // [rsp+38h] [rbp-31h] BYREF
  std::_Ref_count_base *v46; // [rsp+40h] [rbp-29h]
  std::_Ref_count_base *v47[2]; // [rsp+50h] [rbp-19h] BYREF
  LPVOID lpMem; // [rsp+60h] [rbp-9h]
  __int64 *v49; // [rsp+70h] [rbp+7h] BYREF
  std::_Ref_count_base *v50; // [rsp+78h] [rbp+Fh]
  unsigned int v51; // [rsp+80h] [rbp+17h]
  unsigned int v52; // [rsp+84h] [rbp+1Bh]
  char v53; // [rsp+88h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  __int64 v55; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v56; // [rsp+D8h] [rbp+6Fh]
  __int64 v57; // [rsp+E8h] [rbp+7Fh] BYREF
  va_list va; // [rsp+E8h] [rbp+7Fh]
  va_list va1; // [rsp+F0h] [rbp+87h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v57 = va_arg(va1, _QWORD);
  v56 = a2;
  v4 = v57;
  LODWORD(v5) = a3;
  v7 = (_QWORD *)a1;
  v8 = (struct _Mtx_internal_imp_t *)(a1 + 200);
  v9 = _Mtx_lock((_Mtx_t)(a1 + 200));
  if ( v9 )
  {
    std::_Throw_C_error(v9);
  }
  else
  {
    v55 = v4;
    v45 = v8;
    LOBYTE(v46) = 0;
    v10 = _Mtx_lock(v8);
    if ( !v10 )
    {
      LOBYTE(v46) = 1;
      v3 = &_ImageBase;
      switch ( (_DWORD)v5 )
      {
        case 1:
          v11 = 0;
          break;
        case 4:
        case 2:
        case 3:
          v11 = 5;
          break;
        case 0xB:
LABEL_85:
          v11 = 12;
          break;
        default:
          switch ( (int)v5 )
          {
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
              goto LABEL_85;
            default:
              if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsAction(
                                      (unsigned int)(v5 - 2),
                                      (unsigned __int16)v5) )
              {
                v11 = 19;
              }
              else if ( (_DWORD)v5 == 41 )
              {
                v11 = 26;
              }
              else if ( (_DWORD)v5 == 42 )
              {
                v11 = 33;
              }
              else if ( (_DWORD)v5 == 43 || (v38 = (unsigned int)(v5 - 44), (unsigned int)v38 < 2) )
              {
                v11 = 40;
              }
              else if ( (_DWORD)v5 == 49 )
              {
                v11 = 47;
              }
              else
              {
                if ( !(unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTelemetryEvent(
                                         v38,
                                         (unsigned __int16)v5) )
                {
                  v47[0] = (std::_Ref_count_base *)L"ConvertScenarioDbObjectTypeToCheckQuery";
                  v47[1] = (std::_Ref_count_base *)39;
                  Microsoft::Diagnostics::ScenariosSqliteTable::PrepareForFailFastAt(v39, v47);
                  wil::details::in1diag3::_FailFast_Unexpected(
                    retaddr,
                    (void *)0x341,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
                    v40);
                }
                v11 = 54;
              }
              break;
          }
          break;
      }
      v12 = (__int64 *)v7[35];
      v13 = (__int64 *)v12[1];
      if ( *((_BYTE *)v13 + 25) )
        goto LABEL_9;
      while ( *((_WORD *)v13 + 16) >= v11 )
      {
        while ( 1 )
        {
          v12 = v13;
          v13 = (__int64 *)*v13;
LABEL_8:
          if ( !*((_BYTE *)v13 + 25) )
            break;
LABEL_9:
          if ( !*((_BYTE *)v12 + 25) && v11 >= *((_WORD *)v12 + 16) )
            goto LABEL_63;
          std::_Xout_of_range("invalid map<K, T> key");
          __debugbreak();
        }
      }
      v13 = (__int64 *)v13[2];
      goto LABEL_8;
    }
  }
  std::_Throw_C_error(v10);
LABEL_15:
  for ( i = *v14; ; i = 0LL )
  {
    v16 = sqlite3_column_int64(i) != 0;
    if ( v53 && v50 )
      std::_Ref_count_base::_Decref(v50);
    if ( v47[1] )
      std::_Ref_count_base::_Decref(v47[1]);
    _Mtx_unlock(v8);
    if ( !v16 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x567,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        (const char *)0x490,
        v44);
    switch ( (_DWORD)v5 )
    {
      case 1:
        v17 = 3;
        break;
      case 4:
      case 2:
      case 3:
        v17 = 7;
        break;
      case 0xB:
        v17 = 14;
        break;
      default:
        if ( (unsigned int)(v5 - 5) <= 5 )
          __asm { jmp     rcx }
        if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsAction(
                                (unsigned int)(v5 - 2),
                                (unsigned __int16)v5) )
        {
          v17 = 21;
        }
        else if ( (_DWORD)v5 == 41 )
        {
          v17 = 28;
        }
        else if ( (_DWORD)v5 == 42 )
        {
          v17 = 35;
        }
        else if ( (_DWORD)v5 == 43 || (v41 = (unsigned int)(v5 - 44), (unsigned int)v41 < 2) )
        {
          v17 = 42;
        }
        else if ( (_DWORD)v5 == 49 )
        {
          v17 = 49;
        }
        else
        {
          if ( !(unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTelemetryEvent(
                                   v41,
                                   (unsigned __int16)v5) )
          {
            v47[0] = (std::_Ref_count_base *)L"ConvertScenarioDbObjectTypeToReadQuery";
            v47[1] = (std::_Ref_count_base *)38;
            Microsoft::Diagnostics::ScenariosSqliteTable::PrepareForFailFastAt(v42, v47);
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x30B,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
              v43);
          }
          v17 = 56;
        }
        break;
    }
    v18 = (__int64 *)v7[35];
    v19 = (__int64 *)v18[1];
    if ( !*((_BYTE *)v19 + 25) )
    {
LABEL_25:
      if ( *((_WORD *)v19 + 16) < v17 )
      {
        v19 = (__int64 *)v19[2];
        goto LABEL_27;
      }
      goto LABEL_31;
    }
    while ( *((_BYTE *)v18 + 25) || v17 < *((_WORD *)v18 + 16) )
    {
      std::_Xout_of_range("invalid map<K, T> key");
      __debugbreak();
LABEL_31:
      v18 = v19;
      v19 = (__int64 *)*v19;
LABEL_27:
      if ( !*((_BYTE *)v19 + 25) )
        goto LABEL_25;
    }
    Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &>(v18[5], &v45, (__int64 *)va);
    Microsoft::Diagnostics::SqliteBoundStatement::Step(&v45, &v49);
    if ( v51 < v52 )
    {
      ++v51;
      if ( v49 )
      {
        v20 = *v49;
        goto LABEL_35;
      }
      goto LABEL_58;
    }
    while ( 1 )
    {
      _o_terminate();
      __debugbreak();
LABEL_58:
      v20 = 0LL;
LABEL_35:
      v3 = (IMAGE_DOS_HEADER *)(unsigned int)sqlite3_column_int(v20);
      v21 = v51;
      if ( v51 < v52 )
      {
        ++v51;
        v22 = v49 ? *v49 : 0LL;
        v7 = (_QWORD *)sqlite3_column_blob(v22, v21);
        v23 = v49 ? *v49 : 0LL;
        v24 = sqlite3_column_bytes(v23, v21);
        v25 = v24;
        if ( v7 || !v24 )
          break;
      }
    }
    if ( (_DWORD)v5 != (_DWORD)v3 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x576,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        (const char *)0xD,
        v44);
    v26 = (unsigned __int64)v24 >> 2;
    *(_QWORD *)a2 = 0LL;
    *(_DWORD *)(a2 + 8) = v25 >> 2;
    *(_DWORD *)(a2 + 12) = v25 >> 2;
    *(_BYTE *)(a2 + 16) = 0;
    if ( (unsigned int)(v25 >> 2) )
    {
      v5 = 4LL * (unsigned int)v26;
      ProcessHeap = GetProcessHeap();
      v28 = HeapAlloc(ProcessHeap, 0, v5);
      if ( !v28 )
      {
        std::_Xbad_alloc();
        goto LABEL_62;
      }
      *(_QWORD *)a2 = v28;
      memcpy_0(v28, v7, v5);
    }
    if ( (v25 & 3) != 0 )
      std::_Xlength_error("cbRawData invalid");
    v29 = *(_DWORD *)(a2 + 8);
    if ( !v29 )
      goto LABEL_50;
    v47[0] = *(std::_Ref_count_base **)a2;
    LODWORD(v47[1]) = v29;
    LODWORD(v5) = (v29 >> 2) + 1;
    v30 = GetProcessHeap();
    v31 = HeapAlloc(v30, 0, (unsigned int)v5);
    if ( v31 )
      break;
LABEL_62:
    std::_Xbad_alloc();
LABEL_63:
    v35 = Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &>(v12[5], v47, &v55);
    v36 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v35, &v49);
    v37 = *(_DWORD *)(v36 + 16);
    if ( v37 >= *(_DWORD *)(v36 + 20) )
    {
      _o_terminate();
      __debugbreak();
      JUMPOUT(0x180037938LL);
    }
    *(_DWORD *)(v36 + 16) = v37 + 1;
    v14 = *(__int64 **)v36;
    if ( *(_QWORD *)v36 )
      goto LABEL_15;
  }
  lpMem = v31;
  JsonBuilder::Validator::Validate((JsonBuilder::Validator *)v47);
  v32 = lpMem;
  if ( lpMem )
  {
    v33 = GetProcessHeap();
    HeapFree(v33, 0, v32);
  }
LABEL_50:
  if ( v53 && v50 )
    std::_Ref_count_base::_Decref(v50);
  if ( v46 )
    std::_Ref_count_base::_Decref(v46);
  _Mtx_unlock(v8);
  return a2;
}
