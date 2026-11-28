/*
 * XREFs of PerfpGetOrCreateQuery @ 0x180166AA0
 * Callers:
 *     PerfpNotifyAndCollect @ 0x180166D44 (PerfpNotifyAndCollect.c)
 * Callees:
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     PerfpFindQuery @ 0x1800F69D4 (PerfpFindQuery.c)
 *     PerfpCreateQueryItem @ 0x180166168 (PerfpCreateQueryItem.c)
 *     PerfpFreeQuery @ 0x1801669CC (PerfpFreeQuery.c)
 *     PerfpReadNotificationData @ 0x180167054 (PerfpReadNotificationData.c)
 *     PerfpValidateMachineName @ 0x180167444 (PerfpValidateMachineName.c)
 */

__int64 __fastcall PerfpGetOrCreateQuery(__int64 *a1, __int64 a2, _QWORD *a3, int a4)
{
  __int64 v4; // rbx
  _QWORD *Query; // rax
  int v9; // r9d
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  __int64 result; // rax
  __int64 v13; // rsi
  __int64 v14; // r14
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rdi
  __int64 v20; // rcx
  void *v21; // rax
  __int64 v22; // r15
  _QWORD *v23; // rax
  unsigned int v24; // esi
  unsigned int v25; // r12d
  unsigned int QueryItem; // esi
  __int64 v27; // rax
  __int64 v28; // rbp
  __int64 *v29; // rax
  __int64 v30[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v31; // [rsp+88h] [rbp+10h] BYREF
  _QWORD *v32; // [rsp+90h] [rbp+18h]

  v32 = a3;
  v4 = *(_QWORD *)(a2 + 176);
  Query = PerfpFindQuery(a2, a3);
  if ( Query )
  {
    if ( *((_DWORD *)Query + 7) == v9 )
    {
      *a1 = (__int64)Query;
      return 0LL;
    }
    --*(_DWORD *)(a2 + 152);
    v10 = *Query;
    if ( *(_QWORD **)(*Query + 8LL) != Query || (v11 = (_QWORD *)Query[1], (_QWORD *)*v11 != Query) )
LABEL_20:
      __fastfail(3u);
    *v11 = v10;
    *(_QWORD *)(v10 + 8) = v11;
    PerfpFreeQuery(v4, (__int64)Query);
  }
  result = PerfpReadNotificationData(a2, 0LL, v30, &v31);
  if ( (_DWORD)result )
    return result;
  v13 = v31;
  v14 = v30[0];
  v15 = PerfpValidateMachineName(v30[0], v31, 0LL);
  v16 = *(_QWORD *)(v4 + 48);
  if ( !v15 )
  {
    (*(void (__fastcall **)(__int64, __int64))(v4 + 40))(v14, v16);
    return 13LL;
  }
  v17 = (*(__int64 (__fastcall **)(__int64, __int64))(v4 + 32))(56LL, v16);
  v18 = *(_QWORD *)(v4 + 48);
  v19 = v17;
  if ( !v17 )
  {
    v20 = v14;
LABEL_12:
    (*(void (__fastcall **)(__int64, __int64))(v4 + 40))(v20, v18);
    return 14LL;
  }
  v21 = (void *)(*(__int64 (__fastcall **)(_QWORD, __int64))(v4 + 32))(*(unsigned int *)(v13 + v14 - 4), v18);
  *(_QWORD *)(v19 + 16) = v21;
  if ( !v21 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(v4 + 40))(v14, *(_QWORD *)(v4 + 48));
    v18 = *(_QWORD *)(v4 + 48);
    v20 = v19;
    goto LABEL_12;
  }
  memcpy_0(v21, (const void *)(v14 + *(unsigned int *)(v13 + v14 - 8)), *(unsigned int *)(v13 + v14 - 4));
  v22 = v14;
  *(_DWORD *)(v19 + 24) = *(_DWORD *)(v13 + v14 - 4);
  v23 = v32;
  *(_DWORD *)(v19 + 28) = a4;
  *(_QWORD *)(v19 + 32) = *v23;
  *(_QWORD *)(v19 + 48) = v19 + 40;
  *(_QWORD *)(v19 + 40) = v19 + 40;
  v24 = v13 - *(_DWORD *)(v13 + v14 - 16);
  if ( !v24 )
  {
LABEL_19:
    (*(void (__fastcall **)(__int64, _QWORD))(v4 + 40))(v14, *(_QWORD *)(v4 + 48));
    ++*(_DWORD *)(a2 + 152);
    v28 = a2 + 136;
    v29 = *(__int64 **)(v28 + 8);
    if ( *v29 == v28 )
    {
      *(_QWORD *)v19 = v28;
      *(_QWORD *)(v19 + 8) = v29;
      *v29 = v19;
      *(_QWORD *)(v28 + 8) = v19;
      *a1 = v19;
      return 0LL;
    }
    goto LABEL_20;
  }
  v25 = v24;
  while ( 1 )
  {
    QueryItem = PerfpCreateQueryItem(v4, a2, v19, v22, v24);
    if ( QueryItem )
      break;
    v27 = *(unsigned int *)(v22 + 20);
    v24 = v25 - v27;
    v22 += v27;
    v25 = v24;
    if ( !v24 )
      goto LABEL_19;
  }
  (*(void (__fastcall **)(__int64, _QWORD))(v4 + 40))(v14, *(_QWORD *)(v4 + 48));
  PerfpFreeQuery(v4, v19);
  return QueryItem;
}
