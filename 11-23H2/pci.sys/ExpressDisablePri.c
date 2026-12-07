/*
 * XREFs of ExpressDisablePri
 * Callers:
 *     ExpressDisableSvm
 * Callees:
 *     ExpressQueryPri
 *     ExpressSetPriControl
 *     PciWriteDeviceConfig
 */

__int64 __fastcall ExpressDisablePri(ULONG_PTR BugCheckParameter1)
{
  ULONG_PTR BugCheckParameter4; // r14
  unsigned int v3; // ebx
  int v4; // r15d
  int v5; // esi
  __int64 v6; // rcx
  unsigned int v7; // r8d
  unsigned __int8 v9; // [rsp+30h] [rbp-10h] BYREF
  _BYTE v10[15]; // [rsp+31h] [rbp-Fh] BYREF
  int v11; // [rsp+78h] [rbp+38h] BYREF
  unsigned __int8 v12; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int8 v13; // [rsp+88h] [rbp+48h] BYREF

  BugCheckParameter4 = 1LL;
  v3 = 0;
  v4 = ExpressSetPriControl(BugCheckParameter1, 0, 1);
  if ( v4 < 0 )
  {
    BugCheckParameter4 = 0LL;
    goto LABEL_7;
  }
  v5 = 0;
  v13 = 0;
  v9 = 0;
  v4 = 0;
  v12 = 0;
  LOBYTE(v11) = 0;
  while ( 1 )
  {
    ExpressQueryPri(BugCheckParameter1, v10, &v9, &v13, &v11, &v12);
    if ( (_BYTE)v11 )
    {
      break;
    }
    KeStallExecutionProcessor(0x2710u);
    if ( (unsigned int)++v5 >= 0xA )
    {
      v3 = v9 | (4 * (v13 | (2 * v12)));
LABEL_7:
      KeBugCheckEx(0x4Cu, BugCheckParameter1, v3, v4, BugCheckParameter4);
    }
  }
  v6 = *(_QWORD *)(BugCheckParameter1 + 8);
  v7 = *(unsigned __int16 *)(BugCheckParameter1 + 298) + 12;
  v11 = 0;
  PciWriteDeviceConfig(v6, (unsigned __int8 *)&v11, v7, 4u);
  return 0LL;
}
