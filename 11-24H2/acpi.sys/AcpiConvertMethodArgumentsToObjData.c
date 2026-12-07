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
  __int64 i; // rbp
  __int64 v10; // r8
  int v11; // ebx
  __int16 v12; // cx
  _QWORD *Pool2; // rax
  size_t v14; // r8
  _QWORD *v15; // rcx
  int v16; // eax
  __int64 v17; // rax
  int MessageGuid; // [rsp+20h] [rbp-58h]

  v4 = 0LL;
  for ( i = 0LL; (unsigned int)i < a3; i = (unsigned int)(i + 1) )
  {
    v10 = a1[1];
    if ( v10 + v4 > a2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDPP(WPP_GLOBAL_Control->AutoLogContext, a2, v10, 2LL, MessageGuid);
      }
LABEL_26:
      v11 = -1073741788;
LABEL_27:
      AcpiCleanupObjDataArguments(a4, a3);
      return (unsigned int)v11;
    }
    if ( !*a1 )
    {
      if ( (unsigned int)v10 > 8 )
      {
        goto LABEL_26;
      }
      *(_WORD *)(a4 + 40 * i + 2) = 1;
      v16 = a1[1];
      v15 = (_QWORD *)(a4 + 16 + 40 * i);
      *v15 = 0LL;
      *(_DWORD *)(a4 + 40 * i + 24) = v16;
      v14 = a1[1];
LABEL_18:
      memmove(v15, a1 + 2, v14);
      goto LABEL_19;
    }
    if ( *a1 == 1 || *a1 == 2 || (unsigned int)*a1 - 3 > 1 )
    {
      if ( *a1 == 1 )
      {
        v12 = 2;
      }
      else
      {
        v12 = 3;
      }
      *(_WORD *)(a4 + 40 * i + 2) = v12;
      *(_DWORD *)(a4 + 40 * i + 24) = a1[1];
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, a1[1], 'NpcA');
      *(_QWORD *)(a4 + 40 * i + 32) = Pool2;
      if ( !Pool2 )
      {
        v11 = -1073741670;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DD(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x15u,
            0x1Au,
            (LPGUID)&WPP_ddc14e6fd4133db509d0c44d0c15805e_Traceguids,
            a1[1],
            -1073741670);
        }
        goto LABEL_27;
      }
      v14 = *(unsigned int *)(a4 + 40 * i + 24);
      v15 = Pool2;
      goto LABEL_18;
    }
    *(_WORD *)(a4 + 40 * i + 2) = 4;
    v11 = AcpiConvertPackageArgumentToPackageObj(a1, a4 + 24 + 40 * i, (PVOID *)(a4 + 32 + 40 * i));
    if ( v11 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qD(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x15u,
          0x19u,
          (LPGUID)&WPP_ddc14e6fd4133db509d0c44d0c15805e_Traceguids,
          a1,
          a1[1]);
      }
      goto LABEL_27;
    }
LABEL_19:
    v17 = a1[1];
    v4 += v17;
    if ( (unsigned __int16)v17 < 4u )
    {
      v17 = 4LL;
    }
    a1 = (unsigned __int16 *)((char *)a1 + v17 + 4);
  }
  return 0;
}
