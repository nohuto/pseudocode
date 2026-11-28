/*
 * XREFs of ?GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x180093930
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x180092EF4 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1800933D4 (--0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x180093578 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x1800943FC (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency(_QWORD *a1, __int64 a2, char a3)
{
  __int16 v3; // di
  struct _Mtx_internal_imp_t *v6; // rbx
  __int64 v7; // r8
  char v8; // al
  __int64 result; // rax
  wil::ResultException *v10; // [rsp+30h] [rbp-C8h] BYREF
  char *v11[17]; // [rsp+40h] [rbp-B8h] BYREF
  char v12; // [rsp+C8h] [rbp-30h]
  struct _Mtx_internal_imp_t *v15; // [rsp+118h] [rbp+20h]

  v3 = a3;
  v6 = (struct _Mtx_internal_imp_t *)(a1 + 1);
  v15 = (struct _Mtx_internal_imp_t *)(a1 + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 1));
  Microsoft::Diagnostics::BlackBox::LogEvent((__int64)&unk_1804043A0, 0, v3, 0LL, 0LL);
  try
  {
    LOBYTE(v7) = v3;
    Microsoft::Diagnostics::SqliteTable::Read(a1[13], v11, v7);
    *(_BYTE *)(a2 + 136) = 0;
    v8 = v12;
    if ( v12 )
    {
      Microsoft::Diagnostics::ReadResult::ReadResult(a2, (__int64)v11);
      *(_BYTE *)(a2 + 136) = 1;
      v8 = v12;
    }
    if ( v8 )
      Microsoft::Diagnostics::ReadResult::~ReadResult(v11);
    _Mtx_unlock(v6);
    result = a2;
  }
  catch ( wil::ResultException *v10 )
  {
    Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
      (Microsoft::Diagnostics::SqliteEventStore *)a1,
      v10);
    *(_BYTE *)(a2 + 136) = 0;
    _Mtx_unlock(v15);
    return a2;
  }
  return result;
}
