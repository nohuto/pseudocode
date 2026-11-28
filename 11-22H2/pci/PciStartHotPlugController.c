/*
 * XREFs of PciStartHotPlugController @ 0x1C0026524
 * Callers:
 *     ExpressBridgeStart @ 0x1C006E520 (ExpressBridgeStart.c)
 * Callees:
 *     _tlgCreate1Sz_char @ 0x1C000B228 (_tlgCreate1Sz_char.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000B550 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1C000B67C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     PciAddCommandToAction @ 0x1C0024434 (PciAddCommandToAction.c)
 *     PciCreateHotPlugAction @ 0x1C002446C (PciCreateHotPlugAction.c)
 *     PciDebugDumpHotPlugAction @ 0x1C002451C (PciDebugDumpHotPlugAction.c)
 *     PciProcessHotPlugQueues @ 0x1C0025F04 (PciProcessHotPlugQueues.c)
 */

__int64 __fastcall PciStartHotPlugController(__int64 a1)
{
  unsigned int v2; // r14d
  unsigned int i; // edi
  __int64 v4; // rsi
  const CHAR *v5; // r8
  const CHAR *v6; // r9
  const CHAR *v7; // rdx
  const CHAR *v8; // r9
  const CHAR *v9; // r8
  const CHAR *v10; // rdx
  const CHAR *v11; // r9
  const CHAR *v12; // r8
  const CHAR *v13; // rdx
  const CHAR *v14; // r9
  const CHAR *v15; // r8
  const CHAR *v16; // rdx
  const CHAR *v17; // r9
  const CHAR *v18; // r8
  const CHAR *v19; // rdx
  const CHAR *v20; // r9
  const CHAR *v21; // r8
  const CHAR *v22; // rdx
  const CHAR *v23; // r9
  const CHAR *v24; // r8
  const CHAR *v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned int v28; // eax
  int v29; // eax
  __int64 v30; // r8
  __int64 v31; // r11
  size_t *v32; // r8
  __int64 v33; // r9
  _QWORD *v34; // r11
  _QWORD *v35; // rax
  __int64 v37; // [rsp+30h] [rbp-79h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-71h] BYREF
  _EVENT_DATA_DESCRIPTOR v39; // [rsp+50h] [rbp-59h] BYREF
  _BYTE v40[16]; // [rsp+70h] [rbp-39h] BYREF
  _BYTE v41[16]; // [rsp+80h] [rbp-29h] BYREF
  _BYTE v42[16]; // [rsp+90h] [rbp-19h] BYREF
  _BYTE v43[16]; // [rsp+A0h] [rbp-9h] BYREF
  _BYTE v44[16]; // [rsp+B0h] [rbp+7h] BYREF
  _BYTE v45[16]; // [rsp+C0h] [rbp+17h] BYREF
  _BYTE v46[16]; // [rsp+D0h] [rbp+27h] BYREF

  v37 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 24), &LockHandle);
  for ( i = 0; i < *(_DWORD *)(a1 + 224); ++i )
  {
    v4 = 272LL * i + a1 + 232;
    if ( (unsigned int)dword_1C003E0D8 > 5 && tlgKeywordOn() )
    {
      v7 = v5;
      if ( !*(_BYTE *)(v4 + 5) )
        v7 = v6;
      tlgCreate1Sz_char((__int64)v40, v7);
      v10 = v9;
      if ( !*(_BYTE *)(v4 + 208) )
        v10 = v8;
      tlgCreate1Sz_char((__int64)v41, v10);
      v13 = v12;
      if ( !*(_BYTE *)(v4 + 209) )
        v13 = v11;
      tlgCreate1Sz_char((__int64)v42, v13);
      v16 = v15;
      if ( !*(_BYTE *)(v4 + 210) )
        v16 = v14;
      tlgCreate1Sz_char((__int64)v43, v16);
      v19 = v18;
      if ( !*(_BYTE *)(v4 + 211) )
        v19 = v17;
      tlgCreate1Sz_char((__int64)v44, v19);
      v22 = v21;
      if ( !*(_BYTE *)(v4 + 212) )
        v22 = v20;
      tlgCreate1Sz_char((__int64)v45, v22);
      v25 = v24;
      if ( !*(_BYTE *)(v4 + 213) )
        v25 = v23;
      tlgCreate1Sz_char((__int64)v46, v25);
      tlgWriteTransfer_EtwWriteTransfer((__int64)&v39, (unsigned __int8 *)dword_1C0034D0F, v26, v27, 9u, &v39);
    }
    v28 = *(_DWORD *)(v4 + 8);
    if ( v28 <= 1 || v28 == 7 )
    {
      v29 = PciCreateHotPlugAction(a1, v4, 2, 0LL, 0LL, &v37);
      if ( v29 >= 0 )
      {
        if ( *(_DWORD *)(v4 + 8) == 7 )
          v30 = 2LL;
        else
          v30 = 0LL;
        PciAddCommandToAction(v37, 2, v30);
        PciAddCommandToAction(v31, 3, 0LL);
        v35 = *(_QWORD **)(a1 + 16);
        if ( *v35 != a1 + 8 )
          __fastfail(3u);
        *v34 = a1 + 8;
        v34[1] = v35;
        *v35 = v34;
        *(_QWORD *)(a1 + 16) = v34;
        PciDebugDumpHotPlugAction((__int64)v34, "StartHotPlugController", v32, v33);
      }
      else
      {
        v2 = v29;
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  PciProcessHotPlugQueues(a1);
  return v2;
}
