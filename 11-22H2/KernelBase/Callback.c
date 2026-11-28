/*
 * XREFs of Callback @ 0x18016C150
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     WaitForSingleObjectEx @ 0x180039C80 (WaitForSingleObjectEx.c)
 *     sub_180061278 @ 0x180061278 (sub_180061278.c)
 *     sub_1800832FC @ 0x1800832FC (sub_1800832FC.c)
 *     sub_1800833AC @ 0x1800833AC (sub_1800833AC.c)
 *     sub_180086AEC @ 0x180086AEC (sub_180086AEC.c)
 *     TerminateProcess @ 0x180087D60 (TerminateProcess.c)
 *     sub_18008B23C @ 0x18008B23C (sub_18008B23C.c)
 *     sub_18016C050 @ 0x18016C050 (sub_18016C050.c)
 *     sub_18016C124 @ 0x18016C124 (sub_18016C124.c)
 */

void __fastcall Callback(PTP_CALLBACK_INSTANCE a1, unsigned int *a2, PTP_WORK a3)
{
  __int64 *v3; // rax
  void *v4; // rbx
  _QWORD *v5; // rbp
  int v6; // r12d
  __int64 v8; // r15
  __int64 v9; // rcx
  char v10; // r14
  __int64 v11; // rax
  bool v12; // cf
  unsigned __int64 v13; // rcx
  __int64 *v14; // rdi
  __int64 v15; // rax
  PVOID v16; // r13
  int v17; // eax
  signed int v18; // edi
  volatile signed __int32 **v19; // r15
  int v20; // eax
  int v21; // edx
  void *v22; // rcx
  _QWORD *v23; // rcx
  void *v24; // rcx
  volatile signed __int32 *v25; // rax
  signed int LastError; // eax
  void *v27; // rcx
  __int64 *i; // r14
  PVOID P; // [rsp+30h] [rbp-48h] BYREF
  PVOID v30[8]; // [rsp+38h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]
  int v33; // [rsp+98h] [rbp+20h] BYREF

  v3 = (__int64 *)*((_QWORD *)a2 + 4);
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  P = 0LL;
  v8 = 0LL;
  v33 = 0;
  v9 = *v3;
  v10 = 1;
  v11 = *v3 - 8;
  v12 = v9 != 0;
  v13 = a2[10];
  v30[0] = 0LL;
  v14 = (__int64 *)(v11 & -(__int64)v12);
  v15 = 8 * v13;
  if ( !is_mul_ok(v13, 8uLL) )
    v15 = -1LL;
  sub_18000EB5C(v15, v30);
  v16 = v30[0];
  if ( !v30[0] )
  {
    v18 = -2147024882;
    v21 = 415;
    goto LABEL_21;
  }
  AppXFreeMemory_0(0LL);
  v4 = v16;
  if ( v14 )
  {
    while ( (unsigned int)v8 < a2[10] )
    {
      sub_1800832FC(&stru_1802C9F98, *v14);
      *((_QWORD *)v16 + v8) = *v14;
      v8 = (unsigned int)(v8 + 1);
      v14 = (__int64 *)sub_18016C124((__int64)v14);
      if ( !v14 )
        goto LABEL_7;
    }
    v18 = -2147483637;
    v21 = 420;
    goto LABEL_21;
  }
LABEL_7:
  v17 = AppxValidatePackages(v16, a2[10], 0LL, 1800000LL);
  v18 = v17;
  if ( v17 != -2147024638 )
  {
    if ( v17 == -2147009284 )
    {
      LOBYTE(v5) = 1;
      goto LABEL_9;
    }
    if ( v17 >= 0 )
      goto LABEL_9;
    sub_1800833AC(&stru_1802C9F78, *(_QWORD *)(*((_QWORD *)a2 + 2) + 24LL), v17);
    v21 = 453;
LABEL_21:
    sub_180015C60(
      (int)retaddr,
      v21,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      v18);
    goto LABEL_22;
  }
  sub_1800832FC(&stru_1802CA028, *(_QWORD *)(*((_QWORD *)a2 + 2) + 24LL));
LABEL_9:
  v19 = (volatile signed __int32 **)(a2 + 4);
  v20 = sub_180061278(*((_QWORD *)a2 + 2), 0, *((_QWORD *)a2 + 1), *((_QWORD *)a2 + 3), &P, (__int64)&v33);
  v6 = v33;
  v18 = v20;
  if ( v20 >= 0 )
  {
    if ( !v33 && !(_BYTE)v5 )
      v10 = 0;
    v5 = P;
    goto LABEL_24;
  }
  v5 = P;
LABEL_22:
  v19 = (volatile signed __int32 **)(a2 + 4);
  sub_1800833AC(&stru_1802CA058, *(_QWORD *)(*((_QWORD *)a2 + 2) + 24LL), v18);
  if ( v18 < 0 )
    sub_180015C60(
      (int)retaddr,
      472,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      v18);
LABEL_24:
  v22 = (void *)*((_QWORD *)a2 + 3);
  if ( v22 )
    RtlFreeSid(v22);
  v23 = (_QWORD *)*((_QWORD *)a2 + 4);
  if ( v23 )
  {
    sub_18008B23C(v23);
    AppXFreeMemory_0(*((PVOID *)a2 + 4));
  }
  v24 = (void *)*((_QWORD *)a2 + 1);
  if ( v24 )
    AppXFreeMemory_0(v24);
  v25 = *v19;
  if ( v10 )
  {
    if ( WaitForSingleObjectEx(*((HANDLE *)v25 + 4), 0xFFFFFFFF, 0) )
    {
      if ( v18 >= 0 )
      {
        LastError = GetLastError();
        v18 = LastError;
        if ( LastError > 0 )
          v18 = (unsigned __int16)LastError | 0x80070000;
      }
    }
    v27 = (void *)*((_QWORD *)*v19 + 5);
    if ( v27 )
    {
      TerminateProcess(v27, 0x3CFCu);
      sub_1800833AC(&stru_1802C9FA8, *((_QWORD *)*v19 + 3), v18);
    }
    else
    {
      sub_1800832FC(&stru_1802C9FC8, *((_QWORD *)*v19 + 3));
    }
    if ( v18 < 0 )
    {
      if ( v18 == -2147467259 )
        v18 = -2147467260;
    }
    else
    {
      v18 = -2147467259;
    }
  }
  else
  {
    sub_1800832FC(&stru_1802C9F88, *((_QWORD *)v25 + 3));
  }
  if ( v6 )
  {
    for ( i = (__int64 *)((*v5 - 8LL) & -(__int64)(*v5 != 0LL)); i; i = (__int64 *)sub_18016C124((__int64)i) )
    {
      sub_1800832FC(&stru_1802C9FE8, *i);
      sub_18016C050((const wchar_t *)*i, v18);
    }
  }
  if ( v5 )
  {
    sub_18008B23C(v5);
    AppXFreeMemory_0(v5);
  }
  sub_180086AEC(*v19);
  AppXFreeMemory_0(a2);
  TpReleaseWork(a3);
  AppXFreeMemory_0(v4);
}
