/*
 * XREFs of ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z
 * Callers:
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ
 *     ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z
 *     ?SHTraceSQMStreamFour@@YAXPEBU_EVENT_DESCRIPTOR@@KKKKK@Z
 *     ?SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z
 *     _ShellExecuteRunApp
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall SHTraceSQMStream(
        PCEVENT_DESCRIPTOR EventDescriptor,
        int a2,
        struct _SHSQM_STREAM_ENTRY *a3,
        unsigned int a4)
{
  unsigned int v6; // r14d
  unsigned int v7; // r9d
  struct _SHSQM_STREAM_ENTRY *v8; // r11
  int v9; // r8d
  bool v10; // zf
  int *v11; // rdx
  int *v12; // rax
  __int64 v13; // rdx
  int *v14; // r10
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // [rsp+20h] [rbp-E0h] BYREF
  int v18; // [rsp+24h] [rbp-DCh] BYREF
  int v19; // [rsp+28h] [rbp-D8h] BYREF
  int v20; // [rsp+2Ch] [rbp-D4h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-D0h] BYREF
  int *v22; // [rsp+40h] [rbp-C0h]
  __int64 v23; // [rsp+48h] [rbp-B8h]
  int *v24; // [rsp+50h] [rbp-B0h]
  __int64 v25; // [rsp+58h] [rbp-A8h]
  unsigned int *v26; // [rsp+60h] [rbp-A0h]
  __int64 v27; // [rsp+68h] [rbp-98h]
  int v28; // [rsp+278h] [rbp+178h] BYREF
  unsigned int v29; // [rsp+288h] [rbp+188h] BYREF

  v29 = a4;
  v28 = a2;
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, EventDescriptor) )
  {
    memset_0(&UserData.Size, 0, 0x1E8uLL);
    v6 = v29;
    UserData.Ptr = (ULONGLONG)&g_SHSqmGlobalSession;
    v7 = 0;
    v19 = 11;
    v22 = &v28;
    v8 = a3;
    v20 = 0;
    v24 = &v19;
    v26 = &v29;
    v18 = 0;
    v17 = 48;
    *(_QWORD *)&UserData.Size = 16LL;
    v23 = 4LL;
    v25 = 4LL;
    v27 = 4LL;
    do
    {
      v9 = 3 * v7;
      *((_QWORD *)&UserData + 6 * v7 + 9) = 4LL;
      if ( v7 >= v6 )
      {
        *(&UserData.Ptr + 2 * (unsigned int)(v9 + 4)) = (ULONGLONG)&v20;
        v15 = 2LL * (unsigned int)(v9 + 5);
        v13 = -1LL;
        *(&UserData.Ptr + v15) = (ULONGLONG)&v18;
        *((_QWORD *)&UserData.Size + v15) = 4LL;
        do
        {
          ++v13;
        }
        while ( *((_WORD *)&v17 + v13) );
        v14 = &v17;
      }
      else
      {
        v10 = *(_DWORD *)a3 == 1;
        v11 = (int *)((char *)v8 + 4);
        *(&UserData.Ptr + 2 * (unsigned int)(v9 + 4)) = (ULONGLONG)v8;
        if ( !v10 )
        {
          v11 = &v18;
        }
        v12 = &v17;
        if ( *(_DWORD *)a3 == 2 )
        {
          v12 = (int *)((char *)v8 + 4);
        }
        *(&UserData.Ptr + 2 * (unsigned int)(v9 + 5)) = (ULONGLONG)v11;
        v13 = -1LL;
        *((_QWORD *)&UserData.Size + 2 * (unsigned int)(v9 + 5)) = 4LL;
        do
        {
          ++v13;
        }
        while ( *((_WORD *)v12 + v13) );
        v14 = &v17;
        if ( *(_DWORD *)a3 == 2 )
        {
          v14 = (int *)((char *)v8 + 4);
        }
      }
      ++v7;
      v16 = 2LL * (unsigned int)(v9 + 6);
      v8 = (struct _SHSQM_STREAM_ENTRY *)((char *)v8 + 132);
      a3 = (struct _SHSQM_STREAM_ENTRY *)((char *)a3 + 132);
      *(&UserData.Ptr + v16) = (ULONGLONG)v14;
      *((_QWORD *)&UserData.Size + v16) = (unsigned int)(2 * v13 + 2);
    }
    while ( v7 < 9 );
    EtwEventWrite(Microsoft_Windows_Shell_Core_Provider_Context, EventDescriptor, 0x1Fu, &UserData);
  }
}
