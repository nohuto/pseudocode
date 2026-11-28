/*
 * XREFs of ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0AEAVITriggerInst@23@@Z @ 0x1802786D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180038750 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180052EA4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180104B50 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     GetUncheckedJsonUInt @ 0x1802A6CDC (GetUncheckedJsonUInt.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationSumMinMax(
        struct Microsoft::Diagnostics::AggregateField *a1,
        struct Microsoft::Diagnostics::AggregateField *a2,
        struct Microsoft::Diagnostics::ITriggerInst *a3)
{
  __int64 *v3; // rax
  __int64 v4; // r8
  __int64 v6; // r11
  __int64 v7; // rcx
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // r10
  unsigned __int64 Unchecked; // rax
  __int64 v12; // r9
  unsigned __int64 v13; // r11
  char *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r10
  unsigned int UncheckedJsonUInt; // eax
  __int64 v18; // r9
  unsigned int v19; // r11d
  char *v20; // rax
  int v21; // r8d
  __int64 v22; // r10
  unsigned __int8 v23; // r8
  __int64 v24; // r9
  unsigned __int8 v25; // r11
  char *v26; // rax
  char v27; // r8
  unsigned int v28; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (__int64 *)*((_QWORD *)a2 + 1);
  v4 = *((unsigned int *)a2 + 4);
  v6 = *v3;
  LOBYTE(v3) = *(_BYTE *)(*v3 + 4 * v4 + 7);
  if ( (_BYTE)v3 != 0xF6 && (_BYTE)v3 != 0xF7 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1CA,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007070CLL,
      v28);
  v7 = *((unsigned int *)a1 + 4);
  v8 = **((_QWORD **)a1 + 1);
  v9 = *(_DWORD *)(v8 + 4 * v7 + 8);
  if ( *(_DWORD *)(v6 + 4 * v4 + 8) != v9 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1CB,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v28);
  switch ( v9 )
  {
    case 8:
      JsonImplementType<unsigned __int64>::GetUnchecked(v8 + 4 * v7);
      Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(**(_QWORD **)(v10 + 8) + 4LL
                                                                                           * *(unsigned int *)(v10 + 16));
      switch ( *(_BYTE *)v12 )
      {
        case 6:
          if ( Unchecked <= v13 )
            break;
          goto LABEL_13;
        case 5:
          if ( Unchecked < v13 )
            goto LABEL_13;
          break;
        case 4:
LABEL_13:
          v14 = JsonValue::Data((JsonValue *)(**(_QWORD **)(v12 + 8) + 4LL * *(unsigned int *)(v12 + 16)), 0LL);
          *(_QWORD *)v14 = v15;
          return;
      }
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1A2,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x80004001LL,
        v28);
    case 4:
      GetUncheckedJsonUInt(v8 + 4 * v7);
      UncheckedJsonUInt = GetUncheckedJsonUInt(**(_QWORD **)(v16 + 8) + 4LL * *(unsigned int *)(v16 + 16));
      switch ( *(_BYTE *)v18 )
      {
        case 6:
          if ( UncheckedJsonUInt <= v19 )
            break;
          goto LABEL_22;
        case 5:
          if ( UncheckedJsonUInt < v19 )
            goto LABEL_22;
          break;
        case 4:
LABEL_22:
          v20 = JsonValue::Data((JsonValue *)(**(_QWORD **)(v18 + 8) + 4LL * *(unsigned int *)(v18 + 16)), 0LL);
          *(_DWORD *)v20 = v21;
          return;
      }
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1A2,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x80004001LL,
        v28);
    case 2:
      Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<unsigned short>((__int64)a1);
      return;
  }
  if ( v9 != 1 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x1E0,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x70C,
      v28);
  GetUncheckedJsonUInt(v8 + 4 * v7);
  v23 = GetUncheckedJsonUInt(**(_QWORD **)(v22 + 8) + 4LL * *(unsigned int *)(v22 + 16));
  if ( *(_BYTE *)v24 != 6 )
  {
    if ( *(_BYTE *)v24 == 5 )
    {
      if ( v23 < v25 )
        goto LABEL_33;
    }
    else if ( *(_BYTE *)v24 == 4 )
    {
      goto LABEL_33;
    }
LABEL_28:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1A2,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80004001LL,
      v28);
  }
  if ( v23 <= v25 )
    goto LABEL_28;
LABEL_33:
  v26 = JsonValue::Data((JsonValue *)(**(_QWORD **)(v24 + 8) + 4LL * *(unsigned int *)(v24 + 16)), 0LL);
  *v26 = v27;
}
