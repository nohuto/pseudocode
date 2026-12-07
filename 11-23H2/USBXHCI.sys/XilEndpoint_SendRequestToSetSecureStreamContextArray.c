/*
 * XREFs of XilEndpoint_SendRequestToSetSecureStreamContextArray
 * Callers:
 *     XilEndpoint_CommitStreamContextArrayUpdates
 * Callees:
 *     memmove
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddL
 */

__int64 __fastcall XilEndpoint_SendRequestToSetSecureStreamContextArray(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        void *Src)
{
  __int64 v6; // rdi
  size_t v7; // rsi
  __int64 v9; // r12
  unsigned int v10; // ebx
  char *Pool2; // rax
  void *v12; // rbp
  int v13; // ebx
  const void *v14; // rdx
  USHORT v15; // r9
  char v17[4]; // [rsp+28h] [rbp-40h]
  char v18[4]; // [rsp+30h] [rbp-38h]
  int v19; // [rsp+80h] [rbp+18h] BYREF

  v19 = 0;
  v6 = *(_QWORD *)(a1 + 32);
  v7 = 16LL * a4;
  v9 = *(_QWORD *)(*(_QWORD *)v6 + 112LL);
  if ( v7 > 0xFFFFFFFF || (v10 = v7 + 48, (int)v7 + 48 < (unsigned int)v7) )
  {
    v10 = 0;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v10, 'ICHX');
  v12 = Pool2;
  if ( Pool2 )
  {
    v14 = Src;
    *((_DWORD *)Pool2 + 10) = 0;
    *((_DWORD *)Pool2 + 8) = 37;
    *((_QWORD *)Pool2 + 3) = a2;
    *((_DWORD *)Pool2 + 11) = a4;
    memmove(Pool2 + 48, v14, v7);
    v13 = SecureChannel_SendRequestSynchronously(v9, v12, v10, &v19, 4);
    if ( v13 >= 0 )
    {
      v13 = v19;
      if ( v19 >= 0 )
      {
        v13 = 0;
        goto LABEL_16;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v15 = 20;
        *(_DWORD *)v18 = *(_DWORD *)(v6 + 144);
        *(_DWORD *)v17 = *(unsigned __int8 *)(*(_QWORD *)(v6 + 16) + 135LL);
        goto LABEL_11;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = 19;
      *(_DWORD *)v18 = *(_DWORD *)(v6 + 144);
      *(_DWORD *)v17 = *(unsigned __int8 *)(*(_QWORD *)(v6 + 16) + 135LL);
LABEL_11:
      WPP_RECORDER_SF_dd(
        *(PVOID *)(v6 + 80),
        2u,
        0xDu,
        v15,
        (LPGUID)&WPP_21ddac9bc1473b1039e66530083bb77c_Traceguids,
        *(_DWORD *)v17,
        *(_DWORD *)v18);
    }
LABEL_16:
    ExFreePoolWithTag(v12, 'ICHX');
    return (unsigned int)v13;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddL(
      *(PVOID *)(v6 + 80),
      2u,
      0xDu,
      0x12u,
      (LPGUID)&WPP_21ddac9bc1473b1039e66530083bb77c_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(v6 + 16) + 135LL),
      *(_DWORD *)(v6 + 144),
      v10);
  }
  return (unsigned int)-1073741670;
}
