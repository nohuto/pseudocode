/*
 * XREFs of NotifyHalWithMachineStatesAndRetrieveInterruptModel
 * Callers:
 *     ACPIInitialize
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIEvalPackageElement
 *     AMLIGetNameSpaceObject
 *     FreeDataBuffs
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_s
 */

__int64 __fastcall NotifyHalWithMachineStatesAndRetrieveInterruptModel(int *a1)
{
  _BYTE *Pool2; // r15
  unsigned int v2; // ebx
  int v3; // esi
  unsigned __int64 v4; // r13
  __int64 v5; // rdi
  int v6; // ebx
  int v7; // r12d
  __int64 v8; // r14
  char *v9; // rdi
  __int64 *v10; // rdi
  char *v11; // rbx
  void *v12; // r8
  void *v13; // r8
  int *v14; // rsi
  volatile signed __int32 *BugCheckParameter4; // rdi
  int v16; // eax
  int v18; // [rsp+38h] [rbp-59h] BYREF
  __int64 InputBuffer; // [rsp+40h] [rbp-51h] BYREF
  __int64 v20; // [rsp+48h] [rbp-49h] BYREF
  __int64 v21; // [rsp+50h] [rbp-41h] BYREF
  ULONG_PTR v22; // [rsp+58h] [rbp-39h] BYREF
  int *v23; // [rsp+60h] [rbp-31h]
  __int128 v24; // [rsp+68h] [rbp-29h] BYREF
  __int128 v25; // [rsp+78h] [rbp-19h]
  __int64 v26; // [rsp+88h] [rbp-9h]
  void *Src[5]; // [rsp+90h] [rbp-1h]
  char v28[8]; // [rsp+B8h] [rbp+27h] BYREF

  v23 = a1;
  v26 = 0LL;
  strcpy(v28, "\\_PIC");
  v22 = 0LL;
  Src[0] = "\\_S1";
  v21 = 0LL;
  Src[1] = "\\_S2";
  Src[2] = "\\_S3";
  Src[3] = "\\_S4";
  Src[4] = "\\_S5";
  v24 = 0LL;
  InputBuffer = 0LL;
  v25 = 0LL;
  v20 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xFuLL, 'MpcA');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  AcpiSupportedSystemStates = 98;
  v3 = 2;
  v4 = 0LL;
  do
  {
    v5 = (unsigned __int8)byte_1C0062F78[v4];
    v6 = dword_1C0062F58[v4 / 4];
    if ( v3 == 2 )
    {
      if ( (AcpiOverrideAttributes & 0x10) != 0 )
      {
        goto LABEL_16;
      }
    }
    else if ( v3 == 3 && (AcpiOverrideAttributes & 0x20) != 0 || v3 == 4 && (AcpiOverrideAttributes & 0x40) != 0 )
    {
LABEL_16:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_s(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          6u,
          0xDu,
          (LPGUID)&WPP_e7f2dcd7c72737231dca15e7ae005379_Traceguids,
          (const char *)Src[v5]);
      }
      Pool2[2 * v5 + v5] = 0;
      if ( v6 )
      {
        HIDWORD(v20) |= v6;
        LODWORD(v20) = 2;
      }
      goto LABEL_31;
    }
    if ( (AcpiOverrideAttributes & 4) != 0 && (unsigned int)v3 < 5 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_s(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          6u,
          0xEu,
          (LPGUID)&WPP_e7f2dcd7c72737231dca15e7ae005379_Traceguids,
          (const char *)Src[v5]);
      }
      Pool2[2 * v5 + v5] = 0;
      if ( v6 )
      {
        HIDWORD(v21) |= v6;
        LODWORD(v21) = 9;
      }
      goto LABEL_31;
    }
    if ( *((_BYTE *)AcpiInformation + 133) && (unsigned int)v3 >= 5 )
    {
      v7 = 1 << v3;
      v8 = (unsigned __int8)byte_1C0062F78[v4];
      goto LABEL_29;
    }
    v8 = (unsigned __int8)byte_1C0062F78[v4];
    v9 = (char *)Src[v5];
    if ( (int)AMLIGetNameSpaceObject(v9, 0LL, &v22, 0) >= 0 )
    {
      v10 = (__int64 *)v22;
      v7 = 1 << v3;
      AcpiSupportedSystemStates |= 1 << v3;
      AMLIEvalPackageElement((__int64 *)v22, 0, (__int64)&v24);
      v11 = &Pool2[2 * v8];
      v11[v8 + 1] = v25;
      dword_1C006F938 = 0;
      pszDest[0] = 0;
      FreeDataBuffs((__int64)&v24, 1LL, v12);
      AMLIEvalPackageElement(v10, 1u, (__int64)&v24);
      v11[v8 + 2] = v25;
      dword_1C006F938 = 0;
      pszDest[0] = 0;
      FreeDataBuffs((__int64)&v24, 1LL, v13);
      AMLIDereferenceHandleEx((volatile signed __int32 *)v10);
      v22 = 0LL;
LABEL_29:
      if ( (v7 & AcpiSupportedSystemStates) != 0 )
      {
        Pool2[2 * v8 + v8] = 1;
      }
      goto LABEL_31;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_s(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        6u,
        0xFu,
        (LPGUID)&WPP_e7f2dcd7c72737231dca15e7ae005379_Traceguids,
        v9);
    }
    Pool2[2 * v8 + v8] = 0;
    if ( v6 )
    {
      HIDWORD(InputBuffer) |= v6;
      LODWORD(InputBuffer) = 1;
    }
LABEL_31:
    ++v3;
    v4 += 4LL;
  }
  while ( v3 <= 6 );
  if ( *((_BYTE *)AcpiInformation + 133) && (AcpiSupportedSystemStates & 0xFFFFFF9D) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0x10u,
        (LPGUID)&WPP_e7f2dcd7c72737231dca15e7ae005379_Traceguids);
    }
    KeBugCheckEx(0xA5u, 0x11uLL, 0xDuLL, 0LL, 0LL);
  }
  if ( (_DWORD)InputBuffer )
  {
    ZwPowerInformation(SystemPowerLoggingEntry, &InputBuffer, 8u, 0LL, 0);
  }
  if ( (_DWORD)v20 )
  {
    ZwPowerInformation(SystemPowerLoggingEntry, &v20, 8u, 0LL, 0);
  }
  if ( (_DWORD)v21 )
  {
    ZwPowerInformation(SystemPowerLoggingEntry, &v21, 8u, 0LL, 0);
  }
  v18 = 0;
  (*(void (__fastcall **)(_BYTE *, int *))(PmHalDispatchTable + 16))(Pool2, &v18);
  ExFreePoolWithTag(Pool2, 0);
  if ( v18 == 1 || v18 == 2 || (unsigned int)(v18 - 3) < 2 )
  {
    v14 = v23;
    *v23 = v18;
  }
  else
  {
    v14 = v23;
    *v23 = 4096;
  }
  if ( (int)AMLIGetNameSpaceObject(v28, 0LL, &v22, 0) >= 0 )
  {
    BugCheckParameter4 = (volatile signed __int32 *)v22;
    v24 = 0LL;
    v26 = 0LL;
    WORD1(v24) = 1;
    v25 = (unsigned __int64)v18;
    v16 = AMLIEvalNameSpaceObject((__int64 *)v22, 0LL, 1u, &v24);
    v2 = v16;
    if ( v16 < 0 )
    {
      KeBugCheckEx(0xA5u, 0x2001uLL, *v14, v16, (ULONG_PTR)BugCheckParameter4);
    }
    AMLIDereferenceHandleEx(BugCheckParameter4);
  }
  else
  {
    return 0;
  }
  return v2;
}
