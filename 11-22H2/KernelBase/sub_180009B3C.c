/*
 * XREFs of sub_180009B3C @ 0x180009B3C
 * Callers:
 *     AppXPreCreationExtension @ 0x180007EB0 (AppXPreCreationExtension.c)
 * Callees:
 *     sub_180007C80 @ 0x180007C80 (sub_180007C80.c)
 *     sub_180009F0C @ 0x180009F0C (sub_180009F0C.c)
 *     sub_180009F68 @ 0x180009F68 (sub_180009F68.c)
 *     sub_18000A1CC @ 0x18000A1CC (sub_18000A1CC.c)
 *     sub_18000A4E0 @ 0x18000A4E0 (sub_18000A4E0.c)
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     GetStagedPackageOrigin @ 0x180017810 (GetStagedPackageOrigin.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CreateEventW @ 0x180044090 (CreateEventW.c)
 *     sub_1800611C4 @ 0x1800611C4 (sub_1800611C4.c)
 *     sub_180061278 @ 0x180061278 (sub_180061278.c)
 *     sub_1800832FC @ 0x1800832FC (sub_1800832FC.c)
 *     sub_1800833AC @ 0x1800833AC (sub_1800833AC.c)
 *     sub_1800897F8 @ 0x1800897F8 (sub_1800897F8.c)
 *     sub_18008A554 @ 0x18008A554 (sub_18008A554.c)
 *     sub_18008B23C @ 0x18008B23C (sub_18008B23C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800B54E8 @ 0x1800B54E8 (sub_1800B54E8.c)
 *     sub_1800B8CB0 @ 0x1800B8CB0 (sub_1800B8CB0.c)
 */

__int64 __fastcall sub_180009B3C(__int64 a1)
{
  __int64 v3; // rdx
  const WCHAR *v4; // rcx
  void *v5; // r15
  _DWORD *v6; // rdi
  void *v7; // r14
  LONG StagedPackageOrigin; // eax
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // r9
  int v15; // eax
  int v16; // edx
  HANDLE EventW; // rax
  signed int LastError; // eax
  NTSTATUS v19; // eax
  _TP_WORK *v20; // rcx
  char v21; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v22[3]; // [rsp+31h] [rbp-CFh] BYREF
  PackageOrigin origin; // [rsp+34h] [rbp-CCh] BYREF
  int v24; // [rsp+38h] [rbp-C8h] BYREF
  PTP_WORK WorkReturn; // [rsp+40h] [rbp-C0h] BYREF
  PSID Sid; // [rsp+48h] [rbp-B8h] BYREF
  void *v27; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v28; // [rsp+58h] [rbp-A8h] BYREF
  PVOID Context[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v30[40]; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+E8h]

  if ( !(unsigned __int8)sub_1800B54E8() )
    return 2147942520LL;
  sub_1800832FC(&stru_1802C9FF8);
  sub_180009F68(v30);
  v3 = *(_QWORD *)(a1 + 24);
  v30[0] = off_1801B61B8;
  sub_18000A1CC(v30, v3);
  v4 = *(const WCHAR **)(a1 + 24);
  v5 = 0LL;
  v27 = 0LL;
  v6 = 0LL;
  Sid = 0LL;
  v7 = 0LL;
  v28 = 0LL;
  WorkReturn = 0LL;
  v24 = 0;
  origin = PackageOrigin_Unknown;
  StagedPackageOrigin = GetStagedPackageOrigin(v4, &origin);
  v9 = StagedPackageOrigin;
  if ( StagedPackageOrigin > 0 )
    v9 = (unsigned __int16)StagedPackageOrigin | 0x80070000;
  if ( v9 < 0 )
  {
    v10 = 804LL;
LABEL_36:
    v14 = (unsigned int)v9;
    goto LABEL_37;
  }
  if ( origin != PackageOrigin_Store && !sub_180007C80(origin, *(_QWORD *)(a1 + 24)) )
    goto LABEL_38;
  v11 = *(_QWORD *)(a1 + 24);
  v21 = 0;
  if ( (int)sub_1800897F8(v11, &v21) < 0 )
  {
    sub_1800833AC(&stru_1802CA008);
  }
  else if ( v21 )
  {
    goto LABEL_38;
  }
  v12 = *(_QWORD *)(a1 + 24);
  v22[0] = 0;
  if ( (int)sub_1800B8CB0(v12, v22) >= 0 && v22[0] )
    goto LABEL_38;
  v13 = sub_18008A554(&Sid);
  v9 = v13;
  if ( v13 < 0 )
  {
    v14 = (unsigned int)v13;
    v10 = 838LL;
LABEL_37:
    sub_180015C60(retaddr, v10, "onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp", v14);
    goto LABEL_38;
  }
  v15 = sub_1800611C4(&v27);
  v9 = v15;
  if ( v15 < 0 )
  {
    sub_180015C60(
      retaddr,
      839LL,
      "onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (unsigned int)v15);
    v5 = v27;
    goto LABEL_38;
  }
  sub_1800832FC(&stru_1802CA068);
  v5 = v27;
  LOBYTE(v16) = 1;
  v9 = sub_180061278(a1, v16, (_DWORD)v27, (_DWORD)Sid, (__int64)&v28, (__int64)&v24);
  sub_1800833AC(&stru_1802CA038);
  if ( v9 < 0 )
  {
    sub_180015C60(
      retaddr,
      850LL,
      "onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (unsigned int)v9);
LABEL_21:
    v7 = v28;
    goto LABEL_38;
  }
  v7 = v28;
  if ( !*v28 )
    goto LABEL_38;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  *(_QWORD *)(a1 + 32) = EventW;
  if ( !EventW )
  {
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError > 0 )
      v9 = (unsigned __int16)LastError | 0x80070000;
    if ( v9 >= 0 )
      goto LABEL_38;
    v10 = 858LL;
    goto LABEL_36;
  }
  Context[0] = 0LL;
  sub_18000EB5C(48LL, Context);
  v6 = Context[0];
  if ( !Context[0] )
  {
    v6 = 0LL;
    v9 = -2147024882;
    v10 = 866LL;
    goto LABEL_36;
  }
  *((_QWORD *)Context[0] + 3) = Sid;
  v6[10] = v24;
  *((_QWORD *)v6 + 1) = v5;
  *((_QWORD *)v6 + 2) = a1;
  *((_QWORD *)v6 + 4) = v7;
  v19 = TpAllocWork(&WorkReturn, Callback, v6, 0LL);
  v20 = WorkReturn;
  if ( v19 < 0 )
    v20 = 0LL;
  WorkReturn = v20;
  if ( v20 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
    TpPostWork(WorkReturn);
    v5 = v27;
    goto LABEL_21;
  }
  v9 = v19 | 0x10000000;
  if ( v19 < 0 )
  {
    v10 = 873LL;
    goto LABEL_36;
  }
LABEL_38:
  if ( WorkReturn )
  {
    Sid = 0LL;
  }
  else
  {
    if ( v7 )
    {
      sub_18008B23C(v7);
      AppXFreeMemory_0(v7);
    }
    if ( v5 )
      AppXFreeMemory_0(v5);
    if ( v6 )
      AppXFreeMemory_0(v6);
  }
  sub_1800833AC(&stru_1802CA048);
  sub_18000A4E0(v30, (unsigned int)v9);
  if ( Sid )
    RtlFreeSid(Sid);
  sub_180009F0C(v30);
  return (unsigned int)v9;
}
