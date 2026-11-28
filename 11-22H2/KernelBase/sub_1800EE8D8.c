/*
 * XREFs of sub_1800EE8D8 @ 0x1800EE8D8
 * Callers:
 *     sub_1800EE820 @ 0x1800EE820 (sub_1800EE820.c)
 * Callees:
 *     sub_180003074 @ 0x180003074 (sub_180003074.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     WaitForSingleObjectEx @ 0x180039C80 (WaitForSingleObjectEx.c)
 *     CreateEventExW @ 0x1800448F0 (CreateEventExW.c)
 *     sub_18004512C @ 0x18004512C (sub_18004512C.c)
 *     sub_1800681C8 @ 0x1800681C8 (sub_1800681C8.c)
 *     sub_180068348 @ 0x180068348 (sub_180068348.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800E8A2C @ 0x1800E8A2C (sub_1800E8A2C.c)
 *     sub_1800EA5DC @ 0x1800EA5DC (sub_1800EA5DC.c)
 *     sub_1800EAD40 @ 0x1800EAD40 (sub_1800EAD40.c)
 *     sub_1800EDC18 @ 0x1800EDC18 (sub_1800EDC18.c)
 *     sub_180138884 @ 0x180138884 (sub_180138884.c)
 *     sub_180138CB8 @ 0x180138CB8 (sub_180138CB8.c)
 */

char __fastcall sub_1800EE8D8(DWORD dwMilliseconds)
{
  char v2; // r15
  HANDLE Event; // rbx
  int v4; // eax
  __int64 v5; // rcx
  int v6; // r14d
  void (__fastcall ***v7)(void *, __int64); // rbx
  int v8; // eax
  __int64 v9; // rcx
  int v10; // esi
  void (__fastcall ***v11)(void *, __int64); // rdi
  DWORD v12; // eax
  char v14[8]; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE hHandle; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  void (__fastcall ***v18)(void *, __int64); // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v19[4]; // [rsp+58h] [rbp-A8h] BYREF
  DWORD LastError; // [rsp+5Ch] [rbp-A4h]
  void (__fastcall ***v21)(void *, __int64); // [rsp+60h] [rbp-A0h] BYREF
  __int128 v22; // [rsp+68h] [rbp-98h]
  _BYTE v23[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 (__fastcall **v24)(); // [rsp+88h] [rbp-78h] BYREF
  __int128 v25; // [rsp+90h] [rbp-70h]
  __int64 (__fastcall ***v26)(); // [rsp+F0h] [rbp-10h]
  void *retaddr; // [rsp+138h] [rbp+38h]

  hHandle = 0LL;
  v2 = 1;
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    sub_18004512C((__int64 *)&hHandle, (__int64)Event);
    goto LABEL_5;
  }
  v4 = sub_180138CB8();
  if ( v4 >= 0 )
  {
LABEL_5:
    v6 = 0;
    v7 = 0LL;
    v18 = 0LL;
    while ( 1 )
    {
      v16 = 0LL;
      LODWORD(v17) = 0;
      v8 = sub_1800EA5DC(v5, v14, &v16, (ULONG *)&v17);
      if ( v8 < 0 )
        break;
      LODWORD(v16) = v16 + 1;
      v10 = v17;
      *(_QWORD *)&v22 = &hHandle;
      DWORD2(v22) = HIDWORD(v16) + 1;
      v24 = off_180229850;
      v26 = &v24;
      v25 = v22;
      v11 = 0LL;
      if ( (int)sub_1800E8A2C(v9, (__int64)v23, v17, &v21) >= 0 )
        v11 = v21;
      if ( v7 )
      {
        v19[0] = 0;
        LastError = GetLastError();
        sub_1800EDC18((__int64 (__fastcall ***)(_QWORD, __int64))v7);
        sub_180068348((__int64)v19);
      }
      v17 = 0LL;
      v7 = v11;
      v18 = v11;
      sub_1800EAD40(&v17);
      sub_180003074((__int64)v23);
      if ( (int)RtlTestAndPublishWnfStateData(0x41C61A2BA3BC2875LL, 0LL, &v16, 8LL, 0LL, v10) < 0
        && (unsigned int)++v6 < 5 )
      {
        continue;
      }
      if ( v6 != 5 )
      {
        v12 = WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
        if ( v12 == 258 )
        {
          v2 = 0;
        }
        else if ( v12 )
        {
          sub_180138884(retaddr, 2602LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
        }
        sub_1800EAD40(&v18);
        if ( hHandle )
          sub_1800681C8(hHandle);
        return v2;
      }
LABEL_22:
      sub_1800EAD40(&v18);
      goto LABEL_23;
    }
    sub_180015C60((int)retaddr, 121, (int)"mincore\\featuretuning\\inc\\fc_util.h", v8);
    goto LABEL_22;
  }
  sub_180015C60((int)retaddr, 107, (int)"mincore\\featuretuning\\inc\\fc_util.h", v4);
LABEL_23:
  if ( hHandle )
    sub_1800681C8(hHandle);
  return 0;
}
