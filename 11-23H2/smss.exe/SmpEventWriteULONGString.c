/*
 * XREFs of SmpEventWriteULONGString
 * Callers:
 *     SmpExecuteImage
 *     SmscpLoadSubSystem
 * Callees:
 *     __security_check_cookie
 */

void __fastcall SmpEventWriteULONGString(PCEVENT_DESCRIPTOR EventDescriptor, int a2, unsigned __int16 *a3)
{
  int v5; // ecx
  __int64 v6; // rax
  __int16 v7; // [rsp+20h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+28h] [rbp-38h] BYREF
  __int16 *v9; // [rsp+38h] [rbp-28h]
  int v10; // [rsp+40h] [rbp-20h]
  int v11; // [rsp+44h] [rbp-1Ch]
  __int64 v12; // [rsp+48h] [rbp-18h]
  int v13; // [rsp+50h] [rbp-10h]
  int v14; // [rsp+54h] [rbp-Ch]
  int v15; // [rsp+78h] [rbp+18h] BYREF

  v15 = a2;
  if ( SmpTraceHandle )
  {
    if ( EtwEventEnabled(SmpTraceHandle, EventDescriptor) )
    {
      v5 = *a3;
      UserData.Reserved = 0;
      v11 = 0;
      v14 = 0;
      v7 = (unsigned __int16)v5 >> 1;
      UserData.Ptr = (ULONGLONG)&v15;
      v9 = &v7;
      v6 = *((_QWORD *)a3 + 1);
      v13 = v5;
      v12 = v6;
      UserData.Size = 4;
      v10 = 2;
      EtwEventWrite(SmpTraceHandle, EventDescriptor, 3u, &UserData);
    }
  }
}
