/*
 * XREFs of Register_ReadSecureMmio
 * Callers:
 *     Controller_WdfEvtWatchdogTimerFunc
 *     RootHub_UcxEvtInterruptTransfer
 *     XilRegister_ReadBufferUlong
 *     XilRegister_ReadUchar
 *     XilRegister_ReadUlong
 *     XilRegister_ReadUlong64
 *     XilRegister_ReadUshort
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_L
 */

void __fastcall Register_ReadSecureMmio(__int64 a1, __int64 a2, int a3, unsigned int a4, void *a5)
{
  __int64 v8; // rdx
  __int64 v9; // rsi
  unsigned int v10; // edi
  __int64 v11; // rcx
  unsigned int v12; // eax
  unsigned __int64 v13; // rsi
  __int64 *Pool2; // rbx
  __int64 v15; // rax
  __int64 v17; // [rsp+38h] [rbp-49h]
  __int64 v18; // [rsp+40h] [rbp-41h] BYREF
  __int128 v19; // [rsp+48h] [rbp-39h]
  __int64 v20; // [rsp+58h] [rbp-29h]
  int v21; // [rsp+60h] [rbp-21h]
  int v22; // [rsp+64h] [rbp-1Dh]
  __int64 v23; // [rsp+68h] [rbp-19h]
  int v24; // [rsp+70h] [rbp-11h]
  unsigned int v25; // [rsp+74h] [rbp-Dh]
  __int64 v26; // [rsp+78h] [rbp-9h] BYREF
  int v27; // [rsp+80h] [rbp-1h]

  v26 = 0LL;
  v27 = 0;
  v8 = 8LL;
  v17 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 112LL);
  if ( a3 )
  {
    switch ( a3 )
    {
      case 1:
        v11 = 2LL;
        break;
      case 2:
        v11 = 4LL;
        break;
      case 3:
        v11 = 8LL;
        break;
      default:
        v9 = a4;
LABEL_6:
        v10 = 0;
        goto LABEL_7;
    }
  }
  else
  {
    v11 = 1LL;
  }
  v9 = a4;
  v12 = v11 * a4;
  if ( v11 * (unsigned __int64)a4 > 0xFFFFFFFF )
  {
    goto LABEL_6;
  }
  if ( !v12 )
  {
    goto LABEL_6;
  }
  v10 = v12 + 8;
  if ( v12 + 8 < v12 )
  {
    goto LABEL_6;
  }
  if ( v10 < 0x10 )
  {
    v10 = 16;
  }
LABEL_7:
  switch ( a3 )
  {
    case 0:
      v8 = 1LL;
LABEL_25:
      v13 = v8 * v9;
      if ( v13 <= 0xFFFFFFFF )
      {
        goto LABEL_27;
      }
      break;
    case 1:
      v8 = 2LL;
      goto LABEL_25;
    case 2:
      v8 = 4LL;
      goto LABEL_25;
    case 3:
      goto LABEL_25;
  }
  LODWORD(v13) = 0;
LABEL_27:
  if ( v10 <= 0x10 )
  {
    Pool2 = &v26;
    v10 = 16;
  }
  else
  {
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v10, 'ICHX');
    if ( !Pool2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_L(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          2u,
          6u,
          0x58u,
          (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
          v10);
      }
      return;
    }
  }
  v15 = *(_QWORD *)(a1 + 128);
  v18 = 0LL;
  v22 = 0;
  v20 = v15;
  v23 = a2;
  v19 = 0LL;
  v21 = 10;
  v24 = a3;
  v25 = a4;
  if ( (int)SecureChannel_SendRequestSynchronously(v17, &v18, 56LL, Pool2, v10) >= 0 )
  {
    if ( *(int *)Pool2 >= 0 )
    {
      memmove(a5, Pool2 + 1, (unsigned int)v13);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        6u,
        0x59u,
        (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
        *(_DWORD *)Pool2);
    }
  }
  if ( Pool2 && Pool2 != &v26 )
  {
    ExFreePoolWithTag(Pool2, 'ICHX');
  }
}
