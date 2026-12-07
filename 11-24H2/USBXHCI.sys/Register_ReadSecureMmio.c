/*
 * XREFs of Register_ReadSecureMmio
 * Callers:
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
 */

void __fastcall Register_ReadSecureMmio(__int64 a1, __int64 a2, int a3, unsigned int a4, void *a5)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rsi
  unsigned int v11; // eax
  unsigned int v12; // edi
  unsigned __int64 v13; // rsi
  __int64 *p_P; // rbx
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
  __int64 P; // [rsp+78h] [rbp-9h] BYREF
  int v27; // [rsp+80h] [rbp-1h]

  v27 = 0;
  P = 0LL;
  v8 = 8LL;
  v17 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 112LL);
  if ( a3 )
  {
    switch ( a3 )
    {
      case 1:
        v9 = 2LL;
        break;
      case 2:
        v9 = 4LL;
        break;
      case 3:
        v9 = 8LL;
        break;
      default:
        v10 = a4;
LABEL_6:
        v12 = 0;
        goto LABEL_7;
    }
  }
  else
  {
    v9 = 1LL;
  }
  v10 = a4;
  v11 = v9 * a4;
  if ( v9 * (unsigned __int64)a4 > 0xFFFFFFFF )
  {
    goto LABEL_6;
  }
  if ( !v11 )
  {
    goto LABEL_6;
  }
  v12 = v11 + 8;
  if ( v11 + 8 < v11 )
  {
    goto LABEL_6;
  }
  if ( v12 < 0x10 )
  {
    v12 = 16;
  }
LABEL_7:
  switch ( a3 )
  {
    case 0:
      v8 = 1LL;
      goto LABEL_11;
    case 1:
      v8 = 2LL;
      goto LABEL_11;
    case 2:
      v8 = 4LL;
      goto LABEL_11;
    case 3:
LABEL_11:
      v13 = v8 * v10;
      if ( v13 <= 0xFFFFFFFF )
      {
        goto LABEL_13;
      }
      break;
  }
  LODWORD(v13) = 0;
LABEL_13:
  if ( v12 <= 0x10 )
  {
    p_P = &P;
    v12 = 16;
LABEL_15:
    v15 = *(_QWORD *)(a1 + 128);
    v18 = 0LL;
    v22 = 0;
    v20 = v15;
    v23 = a2;
    v19 = 0LL;
    v21 = 10;
    v24 = a3;
    v25 = a4;
    if ( (int)SecureChannel_SendRequestSynchronously(v17, (GUID *)&v18, 56, (__int64)p_P, v12) >= 0 )
    {
      if ( *(int *)p_P < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_d(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            2u,
            6u,
            0x4Eu,
            (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
            *(_DWORD *)p_P);
        }
      }
      else
      {
        memmove(a5, p_P + 1, (unsigned int)v13);
      }
    }
    if ( p_P )
    {
      if ( p_P != &P )
      {
        ExFreePoolWithTag(p_P, 'ICHX');
      }
    }
    return;
  }
  p_P = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v12, 'ICHX');
  if ( p_P )
  {
    goto LABEL_15;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      2u,
      6u,
      0x4Du,
      (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
      v12);
  }
}
