/*
 * XREFs of ExpressEnablePri
 * Callers:
 *     ExpressEnableSvm
 * Callees:
 *     ExpressQueryPri
 *     ExpressSetOutstandingPageRequests
 *     ExpressSetPriControl
 *     PciWriteDeviceConfig
 */

__int64 __fastcall ExpressEnablePri(ULONG_PTR BugCheckParameter1)
{
  int v2; // edi
  int v3; // r8d
  unsigned __int8 v5[16]; // [rsp+30h] [rbp-10h] BYREF
  int v6; // [rsp+68h] [rbp+28h] BYREF
  unsigned __int8 v7; // [rsp+70h] [rbp+30h] BYREF
  unsigned __int8 v8; // [rsp+78h] [rbp+38h] BYREF

  LOBYTE(v6) = 0;
  v5[1] = 0;
  v7 = 0;
  v5[0] = 0;
  v8 = 0;
  ExpressQueryPri(BugCheckParameter1, &v6, &v5[1], &v8, v5, &v7);
  if ( (_BYTE)v6 )
  {
    KeBugCheckEx(
      0x4Cu,
      BugCheckParameter1,
      v5[1] | (unsigned __int64)(2 * (v5[0] | (2 * (v8 | (2 * (v7 | (2 * (unsigned int)(unsigned __int8)v6))))))),
      0LL,
      0LL);
  }
  ExpressSetOutstandingPageRequests(BugCheckParameter1);
  v2 = ExpressSetPriControl(BugCheckParameter1, 1, 0);
  if ( v2 >= 0 )
  {
    return 0LL;
  }
  v3 = *(unsigned __int16 *)(BugCheckParameter1 + 298);
  v6 = 0;
  PciWriteDeviceConfig(*(_QWORD *)(BugCheckParameter1 + 8), (unsigned __int8 *)&v6, v3 + 12, 4u);
  return (unsigned int)v2;
}
