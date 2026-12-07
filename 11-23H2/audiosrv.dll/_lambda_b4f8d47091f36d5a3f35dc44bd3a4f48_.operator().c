/*
 * XREFs of _lambda_b4f8d47091f36d5a3f35dc44bd3a4f48_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_b4f8d47091f36d5a3f35dc44bd3a4f48__bool_ISaDeviceProxy___::_Do_call
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memcmp_0
 *     WPP_SF_qDD
 *     WPP_SF_qdd
 *     WPP_SF_qdddd
 *     WPP_SF_qii
 */

char __fastcall lambda_b4f8d47091f36d5a3f35dc44bd3a4f48_::operator()(__int64 *a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // edi
  __int64 v14; // rax
  __int64 v15; // rdi
  size_t v16; // rsi
  const void *v17; // rax
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  int v22; // [rsp+20h] [rbp-48h]
  int v23; // [rsp+20h] [rbp-48h]
  int v24; // [rsp+20h] [rbp-48h]
  int v25; // [rsp+28h] [rbp-40h]
  int v26; // [rsp+28h] [rbp-40h]
  int v27; // [rsp+28h] [rbp-40h]
  int v28; // [rsp+30h] [rbp-38h]
  int v29; // [rsp+38h] [rbp-30h]
  _BYTE v30[16]; // [rsp+40h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(*a1 + 32);
  if ( v4 == (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2) )
  {
    v8 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 40LL))(a2, v30);
    v9 = *a1;
    v10 = *(_QWORD *)(*a1 + 48) - *v8;
    if ( !v10 )
    {
      v10 = *(_QWORD *)(v9 + 56) - v8[1];
    }
    if ( v10 )
    {
      if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v25 = *(_DWORD *)(v9 + 48);
        v22 = *(_DWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 40LL))(a2, v30);
        WPP_SF_qDD(*((_QWORD *)WPP_GLOBAL_Control + 2), v11, v12, a2, v22, v25);
      }
    }
    else
    {
      v13 = *(_DWORD *)(v9 + 8);
      if ( v13 == (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 80LL))(a2) )
      {
        v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 48LL))(a2);
        v15 = *a1;
        v16 = *(unsigned __int16 *)(*(_QWORD *)(*a1 + 16) + 16LL) + 18LL;
        if ( v16 == *(unsigned __int16 *)(v14 + 16) + 18LL )
        {
          v17 = (const void *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 48LL))(a2);
          if ( !memcmp_0(*(const void **)(v15 + 16), v17, v16) )
          {
            return 1;
          }
        }
        if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v19 = *(_QWORD *)(v15 + 16);
          v29 = *(unsigned __int16 *)(v19 + 2);
          v28 = *(_DWORD *)(v19 + 4);
          v27 = *(unsigned __int16 *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 48LL))(a2) + 2);
          v24 = *(_DWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 48LL))(a2) + 4);
          WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 2), v20, v21, a2, v24, v27, v28, v29);
        }
      }
      else if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v26 = v13;
        v23 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 80LL))(a2);
        WPP_SF_qdd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCu,
          (__int64)&WPP_cde6b4e0c3b236ab5d448129360c4228_Traceguids,
          a2,
          v23,
          v26);
      }
    }
  }
  else if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2);
    WPP_SF_qii(*((_QWORD *)WPP_GLOBAL_Control + 2), v6, v7, a2, v5, v4);
  }
  return 0;
}
