/*
 * XREFs of ?SetHidPOCountToTLCInfo@@YAXGKH@Z
 * Callers:
 *     ?DerefPageOnlyRequest@@YAXPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESS_HID_TABLE@@H@Z
 *     ?InsertProcRequest@@YAHPEAUtagPROCESSINFO@@PEBUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KHPEAUtagWND@@H@Z
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     FreeHidTLCInfo
 */

void __fastcall SetHidPOCountToTLCInfo(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  int v4; // esi
  __int16 v5; // bp
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  _BOOL8 v10; // rdi
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  _QWORD *v13; // rbx
  __int64 v14; // r8
  char v15; // [rsp+48h] [rbp+20h] BYREF

  v3 = a3;
  v4 = a2;
  v5 = a1;
  v6 = SGDGetUserSessionState(a1, a2, a3);
  RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v15, (struct _KTHREAD **)(v6 + 296));
  v10 = v3 && !v4;
  v13 = *(_QWORD **)(SGDGetUserSessionState(v8, v7, v9) + 384);
  while ( v13 != (_QWORD *)(SGDGetUserSessionState(v12, v11, v14) + 384) )
  {
    v12 = v13;
    v13 = (_QWORD *)*v13;
    if ( *((_WORD *)v12 + 8) == v5 )
    {
      *((_DWORD *)v12 + 8) = v4;
      if ( v10 )
      {
        v11 = v4 | *((_DWORD *)v12 + 5) | (unsigned int)(*((_DWORD *)v12 + 6) | *((_DWORD *)v12 + 9));
        if ( !(v4 | *((_DWORD *)v12 + 5) | *((_DWORD *)v12 + 6) | *((_DWORD *)v12 + 9)) )
        {
          FreeHidTLCInfo(v12, v11, v14);
        }
      }
    }
  }
  RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v15);
}
