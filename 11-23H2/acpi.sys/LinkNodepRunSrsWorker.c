/*
 * XREFs of LinkNodepRunSrsWorker
 * Callers:
 *     LinkNodepRunSrsAsync
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ACPIGet
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     memmove
 *     WPP_RECORDER_SF_i
 */

__int64 __fastcall LinkNodepRunSrsWorker(__int64 a1, int a2, __int64 a3, char *a4)
{
  volatile signed __int32 *v4; // rax
  int v6; // edi
  char v7; // r14
  char *v8; // rsi
  int v9; // ecx
  int v10; // ecx
  __int64 *v11; // rcx
  __int64 v12; // rax
  char *v13; // r10
  char v14; // r9
  char *v15; // r8
  char v16; // r12
  char *v17; // r13
  unsigned __int16 v18; // bp
  int v19; // r15d
  char v20; // cl
  unsigned __int16 v21; // dx
  unsigned int v22; // r15d
  PVOID Pool2; // rax
  __int64 v24; // rdx
  __int64 v25; // rdx
  char *i; // rax
  __int64 *v27; // rbp
  __int64 v29; // [rsp+90h] [rbp+8h]
  char v30; // [rsp+98h] [rbp+10h]

  v29 = a1;
  v4 = (volatile signed __int32 *)(a4 + 36);
  v6 = a2;
  v7 = 0;
  if ( a2 >= 0 )
  {
    v8 = a4 + 36;
    _InterlockedAdd(v4, 1u);
    v9 = *((_DWORD *)a4 + 8);
    v6 = 0;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 != 1 )
        {
          KeBugCheckEx(0xA3u, 1uLL, 0x508E8uLL, 0LL, 0LL);
        }
        goto LABEL_43;
      }
    }
    else
    {
      v11 = *(__int64 **)a4;
      *((_DWORD *)a4 + 8) = 1;
      v6 = ACPIGet(
             v11,
             1397903455,
             738263048,
             0LL,
             0,
             (__int64)LinkNodepRunSrsWorker,
             (__int64)a4,
             (__int64)(a4 + 16),
             0LL);
      if ( v6 == 259 )
      {
        return 259LL;
      }
      v4 = (volatile signed __int32 *)v8;
      if ( v6 < 0 )
      {
        goto LABEL_46;
      }
    }
    v12 = *((_QWORD *)a4 + 2);
    *((_DWORD *)a4 + 8) = 2;
    if ( !v12 )
    {
      v6 = -1073741772;
LABEL_45:
      v4 = (volatile signed __int32 *)v8;
      goto LABEL_46;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_i(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0xDu,
        (LPGUID)&WPP_924a918d9bb63f0ecf58b5e5a2c616f6_Traceguids,
        v12);
    }
    v13 = (char *)*((_QWORD *)a4 + 2);
    v14 = 0;
    v15 = v13;
    v16 = 0;
    v17 = 0LL;
    v30 = 0;
    v18 = 0;
    v19 = 0;
    v20 = *v13;
    if ( !*v13 )
    {
      goto LABEL_44;
    }
    while ( 1 )
    {
      if ( v20 < 0 )
      {
        v21 = *(_WORD *)(v15 + 1) + 3;
      }
      else
      {
        v21 = (v20 & 7) + 1;
        v20 &= 0x78u;
      }
      if ( v20 == 120 )
      {
        break;
      }
      if ( v20 == 32 || v20 == -119 )
      {
        v17 = v15;
        if ( v20 == -119 )
        {
          v18 = 9;
          v30 = 1;
        }
        else
        {
          v18 = v21;
        }
        v14 = 1;
        v19 += v18;
      }
      v15 += v21;
      v20 = *v15;
      if ( !*v15 )
      {
        goto LABEL_27;
      }
    }
    v19 += v21;
    if ( v21 > 1u )
    {
      v16 = 1;
    }
LABEL_27:
    if ( !v14 )
    {
LABEL_44:
      ExFreePoolWithTag(v13, 0);
      v6 = -1073741275;
      goto LABEL_45;
    }
    v22 = v19 + 1;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v22, 'ApcA');
    *((_QWORD *)a4 + 3) = Pool2;
    if ( !Pool2 )
    {
      ExFreePoolWithTag(*((PVOID *)a4 + 2), 0);
      v6 = -1073741670;
      goto LABEL_45;
    }
    memmove(Pool2, v17, v18);
    ExFreePoolWithTag(*((PVOID *)a4 + 2), 0);
    v24 = *((_QWORD *)a4 + 3);
    if ( v30 )
    {
      *(_BYTE *)(v24 + 4) = 1;
      *(_WORD *)(v24 + 1) = v18 - 3;
      *(_DWORD *)(v24 + 5) = *((_DWORD *)a4 + 2);
    }
    else
    {
      *(_WORD *)(v24 + 1) = 1 << *((_DWORD *)a4 + 2);
    }
    v25 = *((_QWORD *)a4 + 3);
    *(_BYTE *)(v18 + v25) = 120;
    if ( v16 )
    {
      *(_BYTE *)(v18 + v25) = 121;
      for ( i = (char *)*((_QWORD *)a4 + 3); *i != 121; ++i )
      {
        v7 = *i;
      }
      *(_BYTE *)(v18 + v25 + 1) = -v7;
    }
    v27 = AMLIGetNamedChild(*(_QWORD **)a4, 1397904223);
    if ( !v27 )
    {
      v6 = -1073741772;
      ExFreePoolWithTag(*((PVOID *)a4 + 3), 0);
      goto LABEL_45;
    }
    *((_QWORD *)a4 + 9) = *((_QWORD *)a4 + 3);
    *((_WORD *)a4 + 21) = 3;
    *((_DWORD *)a4 + 16) = v22;
    v6 = AMLIAsyncEvalObject(v27, 0LL, 1u, a4 + 40, LinkNodepRunSrsWorker, a4);
    AMLIDereferenceHandleEx((volatile signed __int32 *)v27);
    if ( v6 != 259 )
    {
      v4 = (volatile signed __int32 *)v8;
      if ( v6 >= 0 )
      {
        v6 = 0;
LABEL_43:
        ExFreePoolWithTag(*((PVOID *)a4 + 3), 0);
        goto LABEL_45;
      }
LABEL_46:
      a1 = v29;
      goto LABEL_47;
    }
    return 259LL;
  }
LABEL_47:
  if ( *v4 )
  {
    (*((void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))a4 + 10))(a1, (unsigned int)v6, 0LL, *((_QWORD *)a4 + 11));
  }
  ExFreePoolWithTag(a4, 0);
  return (unsigned int)v6;
}
