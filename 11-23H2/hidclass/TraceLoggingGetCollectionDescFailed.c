/*
 * XREFs of TraceLoggingGetCollectionDescFailed @ 0x1C001C628
 * Callers:
 *     HidpIrpMajorRead @ 0x1C0006630 (HidpIrpMajorRead.c)
 *     HidpWriteReport @ 0x1C0007B30 (HidpWriteReport.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0008810 (HidpIrpMajorDeviceControl.c)
 *     HidpInterruptWriteComplete @ 0x1C000B980 (HidpInterruptWriteComplete.c)
 *     GetCollectionDesc @ 0x1C000C600 (GetCollectionDesc.c)
 *     HidpRestrictAccess @ 0x1C000E200 (HidpRestrictAccess.c)
 *     HidpGetCollectionInformation @ 0x1C000E870 (HidpGetCollectionInformation.c)
 *     HidpGetCollectionDescriptor @ 0x1C000EA00 (HidpGetCollectionDescriptor.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001034 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C000F8A0 (__security_check_cookie.c)
 */

void TraceLoggingGetCollectionDescFailed()
{
  __int64 v0; // r8
  __int64 v1; // r9
  int v2; // r10d
  __int16 v3; // ax
  __int16 v4; // ax
  __int16 v5; // [rsp+30h] [rbp-19h] BYREF
  __int16 v6; // [rsp+34h] [rbp-15h] BYREF
  int v7; // [rsp+38h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+40h] [rbp-9h] BYREF
  __int16 *v9; // [rsp+60h] [rbp+17h]
  __int64 v10; // [rsp+68h] [rbp+1Fh]
  __int16 *v11; // [rsp+70h] [rbp+27h]
  __int64 v12; // [rsp+78h] [rbp+2Fh]
  int *v13; // [rsp+80h] [rbp+37h]
  __int64 v14; // [rsp+88h] [rbp+3Fh]

  if ( (unsigned int)dword_1C002A058 > 5 && tlgKeywordOn((__int64)&dword_1C002A058, 0x400000000000LL) )
  {
    if ( v1 )
      v3 = *(_WORD *)(v1 + 108);
    else
      v3 = 0;
    v5 = v3;
    v9 = &v5;
    v10 = 2LL;
    if ( v1 )
      v4 = *(_WORD *)(v1 + 110);
    else
      v4 = 0;
    v6 = v4;
    v12 = 2LL;
    v11 = &v6;
    v7 = v2;
    v13 = &v7;
    v14 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C002A058, (unsigned __int8 *)dword_1C00264C4, v0, v1, 5u, &v8);
  }
}
