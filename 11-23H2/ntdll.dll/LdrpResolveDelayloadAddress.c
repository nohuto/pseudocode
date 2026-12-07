/*
 * XREFs of LdrpResolveDelayloadAddress
 * Callers:
 *     LdrpHandleUnprotectedDelayLoad
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     AVrfCallAPILookupCallback
 *     LdrpGetDelayloadAPIInfo
 *     LdrpResolveProcedureAddress
 */

char *__fastcall LdrpResolveDelayloadAddress(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        void (__fastcall *a5)(__int64 *, _QWORD *, char *, __int64, _QWORD),
        int *a6)
{
  int v8; // eax
  __int64 v9; // r9
  char *v10; // rbx
  ULONG v12; // [rsp+30h] [rbp-20h] BYREF
  char *v13; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h] BYREF
  char *v15; // [rsp+48h] [rbp-8h] BYREF

  v13 = 0LL;
  LdrpGetDelayloadAPIInfo(a1, a3, a4, (__int64 *)&v15, &v12);
  v8 = LdrpResolveProcedureAddress(a1, a2, v15, v12, 0, &v13);
  *a6 = v8;
  if ( v8 < 0 )
  {
    return v13;
  }
  if ( AvrfpAPILookupCallbacksEnabled )
  {
    AVrfCallAPILookupCallback(*(_QWORD *)(a1 + 48), a2[6], v13, 1u, (__int64 *)&v13);
  }
  if ( !a5 )
  {
    return v13;
  }
  v14 = 0LL;
  v9 = *(_QWORD *)(a1 + 48);
  v10 = v13;
  a5(&v14, a2, v13, v9, 0LL);
  if ( v14 )
  {
    return (char *)v14;
  }
  return v10;
}
