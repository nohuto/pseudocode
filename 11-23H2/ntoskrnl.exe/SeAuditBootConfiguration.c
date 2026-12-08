/*
 * XREFs of SeAuditBootConfiguration
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     __security_check_cookie
 *     BcdUtilGetBootOptionBoolean
 *     BcdUtilGetBootOptionInteger
 *     BcdUtilGetBootOptionString
 *     memset
 *     RtlInitUnicodeString
 *     SeCaptureSubjectContext
 *     SepAdtLogAuditRecord
 *     SeReleaseSubjectContext
 */

void __fastcall SeAuditBootConfiguration(__int64 a1)
{
  _QWORD *PrimaryToken; // r8
  _QWORD **ClientToken; // rax
  unsigned __int16 Length; // r10
  int BootOptionBoolean; // eax
  char v6; // cl
  int BootOptionInteger; // eax
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // r11
  char v11; // cl
  int v12; // eax
  __int64 v13; // r11
  char v14; // cl
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // r11
  char v19; // cl
  int v20; // eax
  __int64 v21; // r11
  char v22; // cl
  int v23; // eax
  __int64 v24; // r11
  char v25; // di
  __int16 v26; // r10
  unsigned __int16 v27; // ax
  int v28; // eax
  __int64 v29; // rdx
  int v30; // r8d
  char v31; // al
  int v32; // eax
  __int64 v33; // r11
  char v34; // cl
  _BYTE v35[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v36; // [rsp+28h] [rbp-D8h]
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING v38; // [rsp+40h] [rbp-C0h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD Src[132]; // [rsp+70h] [rbp-90h] BYREF

  SubjectContext.ImpersonationLevel = 0x80000000;
  memset(&SubjectContext.ImpersonationLevel + 1, 0, 20);
  SubjectContext.ClientToken = 0LL;
  memset(Src, 0, 0x418uLL);
  v35[0] = 0;
  v36 = 0LL;
  Src[0] = 0x12DA00000006LL;
  DestinationString = 0LL;
  LODWORD(Src[2]) = 524433;
  v38 = 0LL;
  SeCaptureSubjectContext(&SubjectContext);
  PrimaryToken = SubjectContext.PrimaryToken;
  ClientToken = (_QWORD **)SubjectContext.PrimaryToken;
  LODWORD(Src[3]) = 4;
  if ( SubjectContext.ClientToken )
  {
    ClientToken = (_QWORD **)SubjectContext.ClientToken;
  }
  LODWORD(Src[7]) = 1;
  if ( SubjectContext.ClientToken )
  {
    PrimaryToken = SubjectContext.ClientToken;
  }
  HIDWORD(Src[7]) = 32;
  Src[11] = 0x800000005LL;
  Src[6] = *ClientToken[19];
  HIDWORD(Src[3]) = 4 * *(unsigned __int8 *)(Src[6] + 1LL) + 8;
  Src[10] = &SeSubsystemName;
  Src[12] = PrimaryToken[3];
  if ( (int)BcdUtilGetBootOptionString(a1, 0x12000030u, (__int64)&DestinationString) >= 0
    && (Length = DestinationString.Length) != 0 )
  {
    if ( DestinationString.Length == DestinationString.MaximumLength )
    {
      Length = DestinationString.Length - 2;
      DestinationString.Length -= 2;
    }
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, L"-");
    Length = DestinationString.Length;
  }
  LODWORD(Src[15]) = 1;
  HIDWORD(Src[15]) = Length + 16;
  Src[18] = &DestinationString;
  BootOptionBoolean = BcdUtilGetBootOptionBoolean(a1, 0x16000040u, (__int64)v35);
  v6 = v35[0];
  HIDWORD(Src[19]) = 4;
  if ( BootOptionBoolean < 0 )
  {
    v6 = 0;
  }
  LODWORD(Src[19]) = 21;
  v35[0] = v6;
  Src[20] = 1843LL - (v6 != 0);
  BootOptionInteger = BcdUtilGetBootOptionInteger(a1, 0x15000047u);
  v8 = v36;
  Src[23] = 0x400000015LL;
  if ( BootOptionInteger < 0 )
  {
    v8 = 0LL;
  }
  v36 = v8;
  Src[24] = 1847LL - (v8 != 1);
  v9 = BcdUtilGetBootOptionBoolean(a1, 0x26000141u, (__int64)v35);
  v11 = v35[0];
  Src[27] = 0x400000015LL;
  if ( v9 < 0 )
  {
    v11 = 0;
  }
  v35[0] = v11;
  Src[28] = v10 - (v11 != 0);
  v12 = BcdUtilGetBootOptionBoolean(a1, 0x260000A0u, (__int64)v35);
  v14 = v35[0];
  Src[31] = 0x400000015LL;
  if ( v12 < 0 )
  {
    v14 = 0;
  }
  v35[0] = v14;
  Src[32] = v13 - (v14 != 0);
  v15 = BcdUtilGetBootOptionInteger(a1, 0x25000142u);
  v16 = v36;
  Src[35] = 0x400000015LL;
  if ( v15 < 0 )
  {
    v16 = 0LL;
  }
  v36 = v16;
  Src[36] = 1849LL - (v16 != 1);
  v17 = BcdUtilGetBootOptionBoolean(a1, 0x16000049u, (__int64)v35);
  v19 = v35[0];
  Src[39] = 0x400000015LL;
  if ( v17 < 0 )
  {
    v19 = 0;
  }
  v35[0] = v19;
  Src[40] = v18 - (v19 != 0);
  v20 = BcdUtilGetBootOptionBoolean(a1, 0x1600007Eu, (__int64)v35);
  v22 = v35[0];
  Src[43] = 0x400000015LL;
  if ( v20 < 0 )
  {
    v22 = 0;
  }
  v35[0] = v22;
  Src[44] = v21 - (v22 != 0);
  v23 = BcdUtilGetBootOptionBoolean(a1, 0x16000048u, (__int64)v35);
  v25 = v35[0];
  Src[47] = 0x400000015LL;
  if ( v23 < 0 )
  {
    v25 = 0;
  }
  Src[48] = v24 - (v25 != 0);
  if ( (int)BcdUtilGetBootOptionString(a1, 0x22000117u, (__int64)&v38) >= 0 && (v27 = v38.Length) != 0 )
  {
    if ( v38.Length == v38.MaximumLength )
    {
      DestinationString.Length = v26 - 2;
    }
  }
  else
  {
    RtlInitUnicodeString(&v38, L"-");
    v27 = v38.Length;
  }
  LODWORD(Src[51]) = 1;
  HIDWORD(Src[51]) = v27 + 16;
  Src[54] = &v38;
  v28 = BcdUtilGetBootOptionInteger(a1, 0x250000F0u);
  v29 = v36;
  v30 = v28;
  LODWORD(Src[55]) = 21;
  if ( v28 < 0 )
  {
    v29 = 0LL;
  }
  v31 = v25;
  HIDWORD(Src[55]) = 4;
  Src[56] = 1849LL - (v29 != 1);
  if ( v30 < 0 )
  {
    v31 = 0;
  }
  v35[0] = v31;
  v32 = BcdUtilGetBootOptionBoolean(a1, 0x260000F2u, (__int64)v35);
  v34 = v35[0];
  LODWORD(Src[59]) = 21;
  if ( v32 < 0 )
  {
    v34 = 0;
  }
  HIDWORD(Src[59]) = 4;
  LODWORD(Src[1]) = 15;
  Src[60] = v33 - (v34 != 0);
  SepAdtLogAuditRecord(Src);
  SeReleaseSubjectContext(&SubjectContext);
}
