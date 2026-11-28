/*
 * XREFs of ?_ThreadProc@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ @ 0x180541C94
 * Callers:
 *     ?_ThreadProc@?$CComTaskThread@VCCscUiComTaskContext@@@@CAKPEAX@Z @ 0x180541E30 (-_ThreadProc@-$CComTaskThread@VCCscUiComTaskContext@@@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DoTask@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJXZ @ 0x180541298 (-_DoTask@-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJXZ.c)
 */

BOOL __fastcall CComTaskThread<CCscUiComTaskContext>::_ThreadProc(__int64 a1)
{
  DWORD CurrentThreadId; // eax
  __int64 v3; // rcx
  DWORD v4; // eax
  HRESULT v5; // eax
  int v6; // eax
  signed int LastError; // eax
  int v8; // edi
  int v9; // ecx
  DWORD dwindex; // [rsp+30h] [rbp-18h] BYREF

  CurrentThreadId = GetCurrentThreadId();
  v3 = *(_QWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 100) = CurrentThreadId;
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  v5 = CoInitializeEx(0LL, v4);
  *(_DWORD *)(a1 + 104) = v5;
  if ( v5 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 16LL))(*(_QWORD *)(a1 + 56));
    *(_DWORD *)(a1 + 104) = v6;
    if ( v6 >= 0 )
    {
      if ( SetEvent(*(HANDLE *)(a1 + 64)) )
      {
        v8 = 0;
        while ( !CoWaitForMultipleHandles(0, 0xFFFFFFFF, 1u, (LPHANDLE)(a1 + 72), &dwindex) )
        {
          ResetEvent(*(HANDLE *)(a1 + 72));
          v9 = *(_DWORD *)(a1 + 108);
          if ( v9 )
          {
            if ( v9 == 1 )
            {
              *(_DWORD *)(a1 + 104) = 0;
              v8 = 1;
            }
          }
          else
          {
            *(_DWORD *)(a1 + 104) = CComTaskThread<CCscUiComTaskContext>::_DoTask(a1);
          }
          SetEvent(*(HANDLE *)(a1 + 80));
          if ( v8 )
            goto LABEL_16;
        }
        *(_DWORD *)(a1 + 104) = -2147467259;
      }
      else
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        *(_DWORD *)(a1 + 104) = LastError;
      }
LABEL_16:
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 24LL))(*(_QWORD *)(a1 + 56));
    }
    CoUninitialize();
  }
  *(_DWORD *)(a1 + 100) = 0;
  return SetEvent(*(HANDLE *)(a1 + 64));
}
