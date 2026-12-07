/*
 * XREFs of CarEtwWriteLiveDumpEvent
 * Callers:
 *     CarLiveDump
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0dszu_EtwWriteTransfer
 */

void __fastcall CarEtwWriteLiveDumpEvent(__int64 a1, __int64 a2, __int64 a3)
{
  char CurrentIrql; // di
  const CHAR *v5; // rdx
  int v6; // r10d
  int v7; // [rsp+40h] [rbp-49h] BYREF
  int v8; // [rsp+44h] [rbp-45h] BYREF
  int v9; // [rsp+48h] [rbp-41h] BYREF
  int v10; // [rsp+4Ch] [rbp-3Dh] BYREF
  struct _EVENT_DATA_DESCRIPTOR v11; // [rsp+50h] [rbp-39h] BYREF
  int *v12; // [rsp+70h] [rbp-19h]
  __int64 v13; // [rsp+78h] [rbp-11h]
  int *v14; // [rsp+80h] [rbp-9h]
  __int64 v15; // [rsp+88h] [rbp-1h]
  _BYTE v16[16]; // [rsp+90h] [rbp+7h] BYREF
  int *v17; // [rsp+A0h] [rbp+17h]
  __int64 v18; // [rsp+A8h] [rbp+1Fh]
  _BYTE v19[16]; // [rsp+B0h] [rbp+27h] BYREF
  int *v20; // [rsp+C0h] [rbp+37h]
  __int64 v21; // [rsp+C8h] [rbp+3Fh]

  if ( a1 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( (unsigned int)dword_140C09318 > 5 && tlgKeywordOn((__int64)&dword_140C09318, 0x800000000000LL) )
    {
      v5 = *(const CHAR **)(a1 + 1112);
      v7 = *(_DWORD *)a1;
      v12 = &v7;
      v8 = *(_DWORD *)(a1 + 1120);
      v14 = &v8;
      v13 = 4LL;
      v15 = 4LL;
      tlgCreate1Sz_char((__int64)v16, v5);
      v9 = *(_DWORD *)(a1 + 84);
      v17 = &v9;
      v18 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v19, (const size_t *)(a1 + 4));
      v6 = *(_DWORD *)(a1 + 68);
      v20 = &v10;
      v10 = v6;
      v21 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140C09318,
        (unsigned __int8 *)&dword_140034744,
        0LL,
        0LL,
        8u,
        &v11);
    }
    if ( (Microsoft_Windows_Kernel_XDVEnableBits & 4) != 0 )
    {
      McTemplateK0dszu_EtwWriteTransfer(
        a1,
        a2,
        a3,
        *(_DWORD *)(a1 + 1120),
        "This event is sent whenever CAR attempts to write a live kernel dump.",
        L"CAR_LIVE_DUMP_EVENT",
        CurrentIrql);
    }
  }
}
