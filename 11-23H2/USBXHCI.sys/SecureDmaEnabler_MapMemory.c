/*
 * XREFs of SecureDmaEnabler_MapMemory
 * Callers:
 *     SecureDmaEnabler_AllocateCommonBufferPage
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall SecureDmaEnabler_MapMemory(__int64 a1, _MDL *a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // rbx
  int v7; // edi
  NTSTATUS v8; // eax
  NTSTATUS v9; // eax
  __int64 v11; // rax
  __int64 v12; // [rsp+28h] [rbp-51h]
  HANDLE Handle; // [rsp+30h] [rbp-49h] BYREF
  char v14[16]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v15; // [rsp+50h] [rbp-29h]
  __int128 v16; // [rsp+58h] [rbp-21h] BYREF
  __int128 v17; // [rsp+68h] [rbp-11h]
  __int128 v18; // [rsp+78h] [rbp-1h]
  __int64 v19; // [rsp+88h] [rbp+Fh]

  v4 = (__int64 *)(a1 + 8);
  Handle = 0LL;
  v19 = 0LL;
  v16 = 0LL;
  LODWORD(v15) = 0;
  v17 = 0LL;
  v18 = 0LL;
  *(_OWORD *)v14 = 0LL;
  if ( a2->Next )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(*v4 + 72), 2u, 0x12u, 0xCu, (LPGUID)&WPP_bc1ad2459c543d2ca8270d8dd36787fb_Traceguids);
    }
    v7 = -1073741637;
  }
  else
  {
    v8 = VslCreateSecureSection(&Handle, *(PEPROCESS *)(*v4 + 624), a2, 4u, 1u);
    v7 = v8;
    if ( v8 >= 0 )
    {
      *((_QWORD *)&v17 + 1) = *(_QWORD *)(a1 + 16);
      *((_QWORD *)&v18 + 1) = Handle;
      v11 = *v4;
      LODWORD(v18) = 5;
      LODWORD(v19) = 4096;
      v7 = SecureChannel_SendRequestSynchronously(*(_QWORD *)(v11 + 112), &v16, 56LL, v14, 24);
      if ( v7 >= 0 )
      {
        if ( *(int *)v14 >= 0 )
        {
          *(_DWORD *)(a4 + 12) = 0;
          *(_QWORD *)a4 = *(_QWORD *)&v14[8];
          *(_QWORD *)(a4 + 16) = v15;
          *(_QWORD *)(a4 + 24) = Handle;
          *(_DWORD *)(a4 + 8) = 4096;
          return (unsigned int)v7;
        }
        v7 = *(_DWORD *)v14;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_d(
            *(PVOID *)(*v4 + 72),
            2u,
            0x12u,
            0xEu,
            (LPGUID)&WPP_bc1ad2459c543d2ca8270d8dd36787fb_Traceguids,
            *(_DWORD *)v14);
        }
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(*v4 + 72),
        2u,
        0x12u,
        0xDu,
        (LPGUID)&WPP_bc1ad2459c543d2ca8270d8dd36787fb_Traceguids,
        v8);
    }
  }
  if ( Handle )
  {
    v9 = VslDeleteSecureSection(Handle);
    if ( v9 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v12) = v9;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*v4 + 72),
        3u,
        0x12u,
        0xFu,
        (LPGUID)&WPP_bc1ad2459c543d2ca8270d8dd36787fb_Traceguids,
        v12);
    }
  }
  return (unsigned int)v7;
}
