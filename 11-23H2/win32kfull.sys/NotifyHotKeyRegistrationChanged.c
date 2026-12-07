/*
 * XREFs of ?NotifyHotKeyRegistrationChanged@@YAXQEAUtagHOTKEY@@QEAUtagCHILDHOTKEY@@_N@Z
 * Callers:
 *     ?_RegisterHotKey@@YAHPEAUtagWND@@P6AX_K_J@ZHIIPEAUHWND__@@@Z
 *     ?HKAddChildHotkey@@YA_NPEAUtagTHREADINFO@@PEAUtagHOTKEY@@PEAUtagWND@@HGPEAUHWND__@@@Z
 *     ?HKRemoveHotkeyOrMakePlaceholder@@YA_NPEAPEAUtagHOTKEY@@@Z
 *     ?HKRemoveMatchingChildHotkeys@@YA_NPEAUtagHOTKEY@@PEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 *     _lambda_326ebf4bf0c0cd31d169d31c796367ee_::_lambda_invoker_cdecl_
 * Callees:
 *     __security_check_cookie
 */

void __fastcall NotifyHotKeyRegistrationChanged(
        struct tagHOTKEY *const a1,
        struct tagCHILDHOTKEY *const a2,
        unsigned __int8 a3)
{
  unsigned int ThreadId; // r9d
  int v4; // edi
  unsigned __int64 v6; // rax
  __int16 v7; // ax
  __int64 v8; // rdx
  char v9; // al
  _DWORD v10[3]; // [rsp+20h] [rbp-28h] BYREF
  __int16 v11; // [rsp+2Ch] [rbp-1Ch]
  char v12; // [rsp+2Eh] [rbp-1Ah]
  char v13; // [rsp+2Fh] [rbp-19h]

  ThreadId = 0;
  v4 = a3;
  if ( !*((_QWORD *)a1 + 1) )
  {
    v6 = *((_QWORD *)a1 + 2);
    if ( v6 < 0xFFFFFFFFFFFFFFFEuLL && v6 != 1 )
    {
      v7 = *((_WORD *)a1 + 17);
      if ( (v7 & 0x8C00) == 0 )
      {
        v13 = 0;
        if ( a2 )
        {
          v8 = *(_QWORD *)a2;
        }
        else
        {
          if ( (v7 & 0x300) != 0 )
          {
            return;
          }
          v8 = *(_QWORD *)a1;
        }
        v10[1] = *(_DWORD *)(*(_QWORD *)(v8 + 432) + 56LL);
        if ( v8 )
        {
          ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v8);
        }
        v11 = *((_WORD *)a1 + 16);
        v9 = *((_BYTE *)a1 + 36);
        v10[2] = ThreadId;
        v10[0] = v4;
        v12 = v9;
        SendMessageTo(14LL, (__int64)v10, 16LL);
      }
    }
  }
}
