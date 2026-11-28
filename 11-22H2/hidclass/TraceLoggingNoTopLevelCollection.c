/*
 * XREFs of TraceLoggingNoTopLevelCollection @ 0x1C001F0A4
 * Callers:
 *     HidpFdoCreateCollectionPdos @ 0x1C0032510 (HidpFdoCreateCollectionPdos.c)
 *     HidpPdoRecreateCollectionPdo @ 0x1C00330A4 (HidpPdoRecreateCollectionPdo.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001034 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C000F8A0 (__security_check_cookie.c)
 */

void TraceLoggingNoTopLevelCollection()
{
  __int64 v0; // r8
  __int64 v1; // r9
  __int16 v2; // ax
  __int16 v3; // ax
  __int16 v4; // [rsp+30h] [rbp-68h] BYREF
  __int16 v5; // [rsp+34h] [rbp-64h] BYREF
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+40h] [rbp-58h] BYREF
  __int16 *v7; // [rsp+60h] [rbp-38h]
  int v8; // [rsp+68h] [rbp-30h]
  int v9; // [rsp+6Ch] [rbp-2Ch]
  __int16 *v10; // [rsp+70h] [rbp-28h]
  int v11; // [rsp+78h] [rbp-20h]
  int v12; // [rsp+7Ch] [rbp-1Ch]

  if ( (unsigned int)dword_1C002A058 > 5 && tlgKeywordOn((__int64)&dword_1C002A058, 0x400000000000LL) )
  {
    if ( v1 )
      v2 = *(_WORD *)(v1 + 108);
    else
      v2 = 0;
    v9 = 0;
    v4 = v2;
    v7 = &v4;
    v8 = 2;
    if ( v1 )
      v3 = *(_WORD *)(v1 + 110);
    else
      v3 = 0;
    v12 = 0;
    v5 = v3;
    v10 = &v5;
    v11 = 2;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C002A058, (unsigned __int8 *)dword_1C002685F, v0, v1, 4u, &v6);
  }
}
