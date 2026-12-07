/*
 * XREFs of AllocateAndLinkHidTLCInfo
 * Callers:
 *     ?InsertProcRequest@@YAHPEAUtagPROCESSINFO@@PEBUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KHPEAUtagWND@@H@Z
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 */

__int64 __fastcall AllocateAndLinkHidTLCInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // di
  __int16 v4; // si
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 *i; // rdi
  __int64 v18; // r8
  char v20; // [rsp+40h] [rbp+18h] BYREF

  v3 = a2;
  v4 = a1;
  v5 = SGDGetUserSessionState(a1, a2, a3);
  RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v20, (struct _KTHREAD **)(v5 + 296));
  v6 = Win32AllocPoolZInit(48LL, 1416131413LL);
  v10 = v6;
  if ( v6 )
  {
    *(_WORD *)(v6 + 16) = v4;
    *(_WORD *)(v6 + 18) = v3;
    v11 = SGDGetUserSessionState(v8, v7, v9) + 384;
    v14 = *(_QWORD *)v11;
    if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v10 = v14;
    *(_QWORD *)(v10 + 8) = v11;
    *(_QWORD *)(v14 + 8) = v10;
    *(_QWORD *)v11 = v10;
    for ( i = *(__int64 **)(SGDGetUserSessionState(v14, v12, v13) + 400);
          i != (__int64 *)(SGDGetUserSessionState(v16, v15, v18) + 400);
          i = (__int64 *)*i )
    {
      if ( *((_WORD *)i + 8) == v4 )
      {
        *(_DWORD *)(v10 + 32) = *((_DWORD *)i + 5);
        break;
      }
    }
    RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v20);
    return v10;
  }
  else
  {
    RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v20);
    return 0LL;
  }
}
