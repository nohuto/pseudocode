/*
 * XREFs of ?GetScenarioState@ScenarioCacheLRU@Diagnostics@Microsoft@@UEBA?AVScenarioActivityState@23@AEBU_GUID@@@Z @ 0x180068850
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x18008DCB0 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::ScenarioCacheLRU::GetScenarioState(__int64 a1, _BYTE *a2, _QWORD *a3)
{
  struct _Mtx_internal_imp_t *v3; // rsi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v14; // [rsp+28h] [rbp-30h] BYREF
  __int64 v15; // [rsp+30h] [rbp-28h] BYREF
  char v16; // [rsp+38h] [rbp-20h]

  v3 = (struct _Mtx_internal_imp_t *)(a1 + 168);
  v15 = a1 + 168;
  v7 = _Mtx_lock((_Mtx_t)(a1 + 168));
  if ( v7 )
  {
    std::_Throw_C_error(v7);
    __debugbreak();
  }
  else
  {
    v14 = 0LL;
    v13 = 0LL;
    v16 = 1;
    SpookyHash::Short(a3, 0x10uLL, &v13, &v14);
    v8 = *(_QWORD *)(a1 + 272);
    v9 = *(_QWORD *)(a1 + 256);
    v10 = *(_QWORD *)(v8 + 16 * (v13 & *(_QWORD *)(a1 + 296)) + 8);
    if ( v10 == v9 )
      goto LABEL_9;
    while ( 1 )
    {
      v11 = *a3 - *(_QWORD *)(v10 + 16);
      if ( *a3 == *(_QWORD *)(v10 + 16) )
        v11 = a3[1] - *(_QWORD *)(v10 + 24);
      if ( !v11 )
        break;
      if ( v10 == *(_QWORD *)(v8 + 16 * (v13 & *(_QWORD *)(a1 + 296))) )
        goto LABEL_9;
      v10 = *(_QWORD *)(v10 + 8);
    }
    if ( !v10 )
      goto LABEL_9;
  }
  if ( v10 != v9 )
  {
    *a2 = *(_BYTE *)(v10 + 32);
    _Mtx_unlock(v3);
    return a2;
  }
LABEL_9:
  *a2 = 6;
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v15);
  return a2;
}
