/*
 * XREFs of Control_ValidateED0TrbPointerOnMismatch
 * Callers:
 *     Control_ProcessTransferEventWithED0
 * Callees:
 *     Controller_ReportFatalErrorEx
 *     WPP_RECORDER_SF_DDi
 */

void __fastcall Control_ValidateED0TrbPointerOnMismatch(__int64 *a1, signed __int64 *a2)
{
  signed __int64 v2; // rax
  __int64 v4; // rcx
  signed __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // r8d
  __int64 v9; // rcx
  int v10; // [rsp+28h] [rbp-20h]
  int v11; // [rsp+28h] [rbp-20h]
  int v12; // [rsp+28h] [rbp-20h]
  int v13; // [rsp+30h] [rbp-18h]
  int v14; // [rsp+30h] [rbp-18h]
  int v15; // [rsp+30h] [rbp-18h]

  v2 = *a2;
  v4 = a1[22];
  v5 = *(_QWORD *)(v4 + 24);
  if ( *a2 < v5 || v2 >= v5 + *(unsigned int *)(v4 + 40) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = a1[7];
      v15 = *(_DWORD *)(v9 + 144);
      v12 = *(unsigned __int8 *)(a1[6] + 135);
      WPP_RECORDER_SF_DDi(
        *(PVOID *)(v9 + 80),
        2u,
        *(unsigned __int8 *)(a1[6] + 135),
        0xEu,
        (LPGUID)&WPP_1132998d7a983e6252cacd8244985166_Traceguids,
        v12,
        v15,
        v2);
    }
    v8 = 4127;
    goto LABEL_12;
  }
  if ( !_bittest64((const signed __int64 *)(a1[5] + 336), 0x26u) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = a1[7];
      v14 = *(_DWORD *)(v7 + 144);
      v11 = *(unsigned __int8 *)(a1[6] + 135);
      WPP_RECORDER_SF_DDi(
        *(PVOID *)(v7 + 80),
        2u,
        *(unsigned __int8 *)(a1[6] + 135),
        0xDu,
        (LPGUID)&WPP_1132998d7a983e6252cacd8244985166_Traceguids,
        v11,
        v14,
        v2);
    }
    v8 = 4128;
LABEL_12:
    Controller_ReportFatalErrorEx(a1[5], 2u, v8, 0LL, 0LL, a1[6], a1[7], (__int64)a1);
    return;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = a1[7];
    v13 = *(_DWORD *)(v6 + 144);
    v10 = *(unsigned __int8 *)(a1[6] + 135);
    WPP_RECORDER_SF_DDi(
      *(PVOID *)(v6 + 80),
      3u,
      *(unsigned __int8 *)(a1[6] + 135),
      0xCu,
      (LPGUID)&WPP_1132998d7a983e6252cacd8244985166_Traceguids,
      v10,
      v13,
      v2);
  }
}
