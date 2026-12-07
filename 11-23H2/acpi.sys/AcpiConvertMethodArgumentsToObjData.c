/*
 * XREFs of AcpiConvertMethodArgumentsToObjData
 * Callers:
 *     AcpiConvertPackageArgumentToPackageObj
 *     AcpiNativeMethodEvalRequestHandler
 * Callees:
 *     AcpiCleanupObjDataArguments
 *     AcpiConvertPackageArgumentToPackageObj
 *     memmove
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_DDPP
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall AcpiConvertMethodArgumentsToObjData(
        unsigned __int16 *a1,
        unsigned __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 v4; // r15
  unsigned int v5; // r14d
  __int64 i; // rsi
  __int64 v11; // r8
  int v12; // ebx
  __int16 v13; // cx
  PVOID Pool2; // rax
  size_t v15; // r8
  void *v16; // rcx
  int v17; // eax
  __int64 v18; // rax
  int MessageGuid; // [rsp+20h] [rbp-58h]

  v4 = 0LL;
  v5 = 0;
  if ( !a3 )
  {
    return 0;
  }
  for ( i = a4 + 2; ; i += 40LL )
  {
    v11 = a1[1];
    if ( v11 + v4 > a2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDPP(WPP_GLOBAL_Control->AutoLogContext, a2, v11, 1LL, MessageGuid);
      }
LABEL_28:
      v12 = -1073741788;
      goto LABEL_29;
    }
    if ( !*a1 )
    {
      if ( (unsigned int)v11 > 8 )
      {
        goto LABEL_28;
      }
      *(_WORD *)i = 1;
      v16 = (void *)(i + 14);
      v17 = a1[1];
      *(_QWORD *)(i + 14) = 0LL;
      *(_DWORD *)(i + 22) = v17;
      v15 = a1[1];
      goto LABEL_18;
    }
    if ( *a1 == 1 || *a1 == 2 || (unsigned int)*a1 - 3 > 1 )
    {
      break;
    }
    *(_WORD *)i = 4;
    v12 = AcpiConvertPackageArgumentToPackageObj(a1, (unsigned int *)(i + 22), (PVOID *)(i + 30));
    if ( v12 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qD(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x15u,
          0x19u,
          (LPGUID)&WPP_6b96f8ebb13c3b7665ec42abfcbc7cd5_Traceguids,
          a1,
          a1[1]);
      }
      goto LABEL_29;
    }
LABEL_19:
    v18 = a1[1];
    v4 += v18;
    if ( (unsigned __int16)v18 < 4u )
    {
      v18 = 4LL;
    }
    ++v5;
    a1 = (unsigned __int16 *)((char *)a1 + v18 + 4);
    if ( v5 >= a3 )
    {
      return 0;
    }
  }
  if ( *a1 == 1 )
  {
    v13 = 2;
  }
  else
  {
    v13 = 3;
  }
  *(_WORD *)i = v13;
  *(_DWORD *)(i + 22) = a1[1];
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, a1[1], 'NpcA');
  *(_QWORD *)(i + 30) = Pool2;
  if ( Pool2 )
  {
    v15 = *(unsigned int *)(i + 22);
    v16 = Pool2;
LABEL_18:
    memmove(v16, a1 + 2, v15);
    goto LABEL_19;
  }
  v12 = -1073741670;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DD(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x15u,
      0x1Au,
      (LPGUID)&WPP_6b96f8ebb13c3b7665ec42abfcbc7cd5_Traceguids,
      a1[1],
      -1073741670);
  }
LABEL_29:
  AcpiCleanupObjDataArguments(a4, a3);
  return (unsigned int)v12;
}
