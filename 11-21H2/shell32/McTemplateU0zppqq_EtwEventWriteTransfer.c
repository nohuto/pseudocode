/*
 * XREFs of McTemplateU0zppqq_EtwEventWriteTransfer @ 0x1802467B4
 * Callers:
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x1800617AC (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800B637C (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

ULONG McTemplateU0zppqq_EtwEventWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, ...)
{
  __int64 v3; // rax
  _BYTE v5[16]; // [rsp+30h] [rbp-31h] BYREF
  const wchar_t *v6; // [rsp+40h] [rbp-21h]
  int v7; // [rsp+48h] [rbp-19h]
  int v8; // [rsp+4Ch] [rbp-15h]
  va_list v9; // [rsp+50h] [rbp-11h]
  __int64 v10; // [rsp+58h] [rbp-9h]
  va_list v11; // [rsp+60h] [rbp-1h]
  __int64 v12; // [rsp+68h] [rbp+7h]
  va_list v13; // [rsp+70h] [rbp+Fh]
  __int64 v14; // [rsp+78h] [rbp+17h]
  va_list v15; // [rsp+80h] [rbp+1Fh]
  __int64 v16; // [rsp+88h] [rbp+27h]
  __int64 v17; // [rsp+C8h] [rbp+67h] BYREF
  va_list va; // [rsp+C8h] [rbp+67h]
  __int64 v19; // [rsp+D0h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+D0h] [rbp+6Fh]
  __int64 v21; // [rsp+D8h] [rbp+77h] BYREF
  va_list va2; // [rsp+D8h] [rbp+77h]
  va_list va3; // [rsp+E0h] [rbp+7Fh] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v17 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v19 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v21 = va_arg(va3, _QWORD);
  v3 = -1LL;
  do
    ++v3;
  while ( aCdefviewPcolle[v3] );
  v6 = L"CDefView::_pCollectionSink";
  v7 = 2 * v3 + 2;
  v8 = 0;
  va_copy(v9, va);
  va_copy(v11, va1);
  va_copy(v13, va2);
  va_copy(v15, va3);
  v10 = 8LL;
  v12 = 8LL;
  v14 = 4LL;
  v16 = 4LL;
  return McGenEventWrite_EtwEventWriteTransfer(
           (__int64)L"CDefView::_pCollectionSink",
           a2,
           0LL,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v5);
}
